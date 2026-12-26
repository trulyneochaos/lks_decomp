#include <revolution/OS.h>
#include <revolution/tpl.h>

#define TPL_VERSION 2142000

void TPLBind(TPLPalette* pal) {
    u16 i;

    // clang-format off
#line 25
    OS_ASSERT(pal->versionNumber == TPL_VERSION, "invalid version number for texture palette");
    // clang-format on

    pal->descriptorArray =
        (TPLDescriptor*)((char*)pal->descriptorArray + (u32)pal);

    for (i = 0; i < pal->numDescriptors; i++) {
        if (pal->descriptorArray[i].textureHeader != NULL) {
            // Convert header offset into pointer
            pal->descriptorArray[i].textureHeader =
                (TPLHeader*)((char*)pal +
                             (u32)pal->descriptorArray[i].textureHeader);

            if (!pal->descriptorArray[i].textureHeader->unpacked) {
                // Convert data offset into pointer
                pal->descriptorArray[i].textureHeader->data =
                    (char*)pal +
                    (u32)pal->descriptorArray[i].textureHeader->data;

                pal->descriptorArray[i].textureHeader->unpacked = TRUE;
            }
        }

        if (pal->descriptorArray[i].CLUTHeader != NULL) {
            // Convert header offset into pointer
            pal->descriptorArray[i].CLUTHeader =
                (TPLClutHeader*)((char*)pal +
                                 (u32)pal->descriptorArray[i].CLUTHeader);

            if (!pal->descriptorArray[i].CLUTHeader->unpacked) {
                // Convert data offset into pointer
                pal->descriptorArray[i].CLUTHeader->data =
                    (char*)pal + (u32)pal->descriptorArray[i].CLUTHeader->data;

                pal->descriptorArray[i].CLUTHeader->unpacked = TRUE;
            }
        }
    }
}

TPLDescriptor* TPLGet(TPLPalette* pal, u32 id) {
    id %= pal->numDescriptors;
    return &pal->descriptorArray[id];
}

void TPLGetGXTexObjFromPalette(TPLPalette* pal, GXTexObj* texObj, u32 id) {
    TPLDescriptor* descriptor = TPLGet(pal, id);
    GXBool hasMipMap = descriptor->textureHeader->minLOD == descriptor->textureHeader->maxLOD ? GX_FALSE : GX_TRUE;

    GXInitTexObj(texObj, descriptor->textureHeader->data, descriptor->textureHeader->width,
                 descriptor->textureHeader->height, descriptor->textureHeader->format,
                 descriptor->textureHeader->wrapS, descriptor->textureHeader->wrapT, hasMipMap);
    GXInitTexObjLOD(texObj, descriptor->textureHeader->minFilter, descriptor->textureHeader->magFilter,
                    descriptor->textureHeader->minLOD, descriptor->textureHeader->maxLOD,
                    descriptor->textureHeader->LODBias, GX_FALSE, descriptor->textureHeader->edgeLODEnable,
                    GX_ANISO_1);
}

void TPLGetGXTexObjFromPaletteCI(TPLPalette* pal, GXTexObj* texObj, GXTlutObj* tlutObj, GXTlut tlut, u32 id) {
    TPLDescriptor* descriptor = TPLGet(pal, id);
    GXBool hasMipMap;

    if (descriptor->textureHeader->minLOD == descriptor->textureHeader->maxLOD) {
        hasMipMap = GX_FALSE;
    } else {
        hasMipMap = GX_TRUE;
    }

    GXInitTlutObj(tlutObj, descriptor->CLUTHeader->data, descriptor->CLUTHeader->format,
                  descriptor->CLUTHeader->numEntries);
    GXInitTexObjCI(texObj, descriptor->textureHeader->data, descriptor->textureHeader->width,
                   descriptor->textureHeader->height, (GXCITexFmt)descriptor->textureHeader->format,
                   descriptor->textureHeader->wrapS, descriptor->textureHeader->wrapT, hasMipMap, tlut);
    GXInitTexObjLOD(texObj, descriptor->textureHeader->minFilter, descriptor->textureHeader->magFilter,
                    descriptor->textureHeader->minLOD, descriptor->textureHeader->maxLOD,
                    descriptor->textureHeader->LODBias, GX_FALSE, descriptor->textureHeader->edgeLODEnable,
                    GX_ANISO_1);
}

#include <nw4r/g3d/g3d_fog.h>
#include <nw4r/db_assert.h>

extern "C" {
extern const float lbl_8055E450;
extern char lbl_8048B9D0[];
}

#include <cstring>
namespace nw4r {
namespace g3d {

inline Fog::Fog(FogData* pData) : ResCommon<FogData>(pData) {}

void Fog::Init() {
    NW4R_ASSERT(IsValid(), lbl_8048B9D0, 0x20, lbl_8048B9D0 + 0xc);
    if (IsValid()) {
        FogData& r = ref();
        r.type = GX_FOG_NONE;
        r.startz = lbl_8055E450;
        r.endz = lbl_8055E450;
        r.nearz = lbl_8055E450;
        r.farz = lbl_8055E450;
        r.color.a = 0;
        r.color.b = 0;
        r.color.g = 0;
        r.color.r = 0;
        r.adjEnable = FALSE;
        r.PADDING_0x19 = 0;
        r.adjCenter = 0;
        for (int i = 0; i < 10; i++) {
            r.adjTable.r[i] = 0;
        }
    }
}

Fog Fog::CopyTo(void* pDst) const {
    NW4R_ASSERT(!(reinterpret_cast<u32>(pDst) & 0x3), lbl_8048B9D0, 0x3d,
                lbl_8048B9D0 + 0x2c);
    NW4R_ASSERT(IsValid(), lbl_8048B9D0, 0x3e, lbl_8048B9D0 + 0xc);
    if (pDst != NULL && IsValid()) {
        double* d = (double*)pDst;
        const double* sp = (const double*)ptr();
        d[0] = sp[0]; d[1] = sp[1]; d[2] = sp[2];
        d[3] = sp[3]; d[4] = sp[4]; d[5] = sp[5];
        return Fog(reinterpret_cast<FogData*>(pDst));
    }
    return Fog(NULL);
}

void Fog::SetFogRangeAdjParam(u16 width, u16 center,
                              const math::MTX44& rProjMtx) {
    NW4R_ASSERT(IsValid(), lbl_8048B9D0, 0x81, lbl_8048B9D0 + 0xc);
    if (IsValid()) {
        FogData& r = ref();
        r.adjCenter = center;
        GXInitFogAdjTable(&r.adjTable, width, rProjMtx);
    }
}

void Fog::SetGP() const {
    NW4R_ASSERT(IsValid(), lbl_8048B9D0, 0x8f, lbl_8048B9D0 + 0xc);
    if (IsValid()) {
        const FogData& r = ref();
        if (r.type != GX_FOG_NONE) {
            GXSetFogRangeAdj(r.adjEnable, r.adjCenter, &r.adjTable);
        }
        GXSetFog(r.type, r.color, r.startz, r.endz, r.nearz, r.farz);
    }
}

} // namespace g3d
} // namespace nw4r

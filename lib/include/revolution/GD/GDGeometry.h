#ifndef GDGEOMETRY_H
#define GDGEOMETRY_H

#include "revolution/GD/GDBase.h"
#include "revolution/GX/GXTypes.h"
#include "revolution/GX/GXTypes.h"
#include "revolution/types.h"
#include "revolution/GX/GXAttr.h"
#include "revolution/GX/GXGeometry.h"

#ifdef __cplusplus
extern "C" {
#endif

#ifndef GEN_MODE_ID
#define GEN_MODE_ID 0x00000000
#endif

#ifndef CP_MATINDEX_A_ID
#define CP_MATINDEX_A_ID 0x30
#endif
#ifndef CP_MATINDEX_B_ID
#define CP_MATINDEX_B_ID 0x40
#endif
#ifndef CP_VCD_LO_ID
#define CP_VCD_LO_ID 0x50
#endif
#ifndef CP_VCD_HI_ID
#define CP_VCD_HI_ID 0x60
#endif
#ifndef CP_VAT_A_ID
#define CP_VAT_A_ID 0x70
#endif
#ifndef CP_VAT_B_ID
#define CP_VAT_B_ID 0x80
#endif
#ifndef CP_VAT_C_ID
#define CP_VAT_C_ID 0x90
#endif
#ifndef CP_ARRAY_BASE_ID
#define CP_ARRAY_BASE_ID 0xa0
#endif
#ifndef CP_ARRAY_STRIDE_ID
#define CP_ARRAY_STRIDE_ID 0xb0
#endif

#ifndef XF_INVTXSPEC_ID
#define XF_INVTXSPEC_ID 0x1008
#endif
#ifndef XF_NUMCOLORS_ID
#define XF_NUMCOLORS_ID 0x1009
#endif
#ifndef XF_NUMTEX_ID
#define XF_NUMTEX_ID 0x103f
#endif
#ifndef XF_TEX0_ID
#define XF_TEX0_ID 0x1040
#endif
#ifndef XF_TEX1_ID
#define XF_TEX1_ID 0x1041
#endif
#ifndef XF_TEX2_ID
#define XF_TEX2_ID 0x1042
#endif
#ifndef XF_TEX3_ID
#define XF_TEX3_ID 0x1043
#endif
#ifndef XF_TEX4_ID
#define XF_TEX4_ID 0x1044
#endif
#ifndef XF_TEX5_ID
#define XF_TEX5_ID 0x1045
#endif
#ifndef XF_TEX6_ID
#define XF_TEX6_ID 0x1046
#endif
#ifndef XF_TEX7_ID
#define XF_TEX7_ID 0x1047
#endif
#ifndef XF_DUALTEX0_ID
#define XF_DUALTEX0_ID 0x1050
#endif
#ifndef XF_DUALTEX1_ID
#define XF_DUALTEX1_ID 0x1051
#endif
#ifndef XF_DUALTEX2_ID
#define XF_DUALTEX2_ID 0x1052
#endif
#ifndef XF_DUALTEX3_ID
#define XF_DUALTEX3_ID 0x1053
#endif
#ifndef XF_DUALTEX4_ID
#define XF_DUALTEX4_ID 0x1054
#endif
#ifndef XF_DUALTEX5_ID
#define XF_DUALTEX5_ID 0x1055
#endif
#ifndef XF_DUALTEX6_ID
#define XF_DUALTEX6_ID 0x1056
#endif
#ifndef XF_DUALTEX7_ID
#define XF_DUALTEX7_ID 0x1057
#endif

#ifndef XF_TEX_ST
#define XF_TEX_ST 0x00000000
#endif
#ifndef XF_TEX_STQ
#define XF_TEX_STQ 0x00000001
#endif

#ifndef XF_TEX_AB11
#define XF_TEX_AB11 0x00000000
#endif
#ifndef XF_TEX_ABC1
#define XF_TEX_ABC1 0x00000001
#endif

#ifndef XF_TEXGEN_REGULAR
#define XF_TEXGEN_REGULAR 0x00000000
#endif
#ifndef XF_TEXGEN_EMBOSS_MAP
#define XF_TEXGEN_EMBOSS_MAP 0x00000001
#endif
#ifndef XF_TEXGEN_COLOR_STRGBC0
#define XF_TEXGEN_COLOR_STRGBC0 0x00000002
#endif
#ifndef XF_TEXGEN_COLOR_STRGBC1
#define XF_TEXGEN_COLOR_STRGBC1 0x00000003
#endif

#ifndef XF_GEOM_INROW
#define XF_GEOM_INROW 0x00000000
#endif
#ifndef XF_NORMAL_INROW
#define XF_NORMAL_INROW 0x00000001
#endif
#ifndef XF_COLORS_INROW
#define XF_COLORS_INROW 0x00000002
#endif
#ifndef XF_BINORMAL_T_INROW
#define XF_BINORMAL_T_INROW 0x00000003
#endif
#ifndef XF_BINORMAL_B_INROW
#define XF_BINORMAL_B_INROW 0x00000004
#endif
#ifndef XF_TEX0_INROW
#define XF_TEX0_INROW 0x00000005
#endif
#ifndef XF_TEX1_INROW
#define XF_TEX1_INROW 0x00000006
#endif
#ifndef XF_TEX2_INROW
#define XF_TEX2_INROW 0x00000007
#endif
#ifndef XF_TEX3_INROW
#define XF_TEX3_INROW 0x00000008
#endif
#ifndef XF_TEX4_INROW
#define XF_TEX4_INROW 0x00000009
#endif
#ifndef XF_TEX5_INROW
#define XF_TEX5_INROW 0x0000000a
#endif
#ifndef XF_TEX6_INROW
#define XF_TEX6_INROW 0x0000000b
#endif
#ifndef XF_TEX7_INROW
#define XF_TEX7_INROW 0x0000000c
#endif

#ifndef CP_VCD_REG_LO_PMIDX_SHIFT
#define CP_VCD_REG_LO_PMIDX_SHIFT 0
#endif
#ifndef CP_VCD_REG_LO_T0MIDX_SHIFT
#define CP_VCD_REG_LO_T0MIDX_SHIFT 1
#endif
#ifndef CP_VCD_REG_LO_T1MIDX_SHIFT
#define CP_VCD_REG_LO_T1MIDX_SHIFT 2
#endif
#ifndef CP_VCD_REG_LO_T2MIDX_SHIFT
#define CP_VCD_REG_LO_T2MIDX_SHIFT 3
#endif
#ifndef CP_VCD_REG_LO_T3MIDX_SHIFT
#define CP_VCD_REG_LO_T3MIDX_SHIFT 4
#endif
#ifndef CP_VCD_REG_LO_T4MIDX_SHIFT
#define CP_VCD_REG_LO_T4MIDX_SHIFT 5
#endif
#ifndef CP_VCD_REG_LO_T5MIDX_SHIFT
#define CP_VCD_REG_LO_T5MIDX_SHIFT 6
#endif
#ifndef CP_VCD_REG_LO_T6MIDX_SHIFT
#define CP_VCD_REG_LO_T6MIDX_SHIFT 7
#endif
#ifndef CP_VCD_REG_LO_T7MIDX_SHIFT
#define CP_VCD_REG_LO_T7MIDX_SHIFT 8
#endif
#ifndef CP_VCD_REG_LO_POS_SHIFT
#define CP_VCD_REG_LO_POS_SHIFT 9
#endif
#ifndef CP_VCD_REG_LO_NRM_SHIFT
#define CP_VCD_REG_LO_NRM_SHIFT 11
#endif
#ifndef CP_VCD_REG_LO_COL0_SHIFT
#define CP_VCD_REG_LO_COL0_SHIFT 13
#endif
#ifndef CP_VCD_REG_LO_COL1_SHIFT
#define CP_VCD_REG_LO_COL1_SHIFT 15
#endif
#ifndef CP_VCD_REG_LO
#define CP_VCD_REG_LO(pmidx, t0midx, t1midx, t2midx, t3midx, t4midx, t5midx, t6midx, t7midx, pos, nrm, col0, col1)                                   \
    ((((unsigned long)(pmidx)) << CP_VCD_REG_LO_PMIDX_SHIFT) | (((unsigned long)(t0midx)) << CP_VCD_REG_LO_T0MIDX_SHIFT) |                           \
     (((unsigned long)(t1midx)) << CP_VCD_REG_LO_T1MIDX_SHIFT) | (((unsigned long)(t2midx)) << CP_VCD_REG_LO_T2MIDX_SHIFT) |                         \
     (((unsigned long)(t3midx)) << CP_VCD_REG_LO_T3MIDX_SHIFT) | (((unsigned long)(t4midx)) << CP_VCD_REG_LO_T4MIDX_SHIFT) |                         \
     (((unsigned long)(t5midx)) << CP_VCD_REG_LO_T5MIDX_SHIFT) | (((unsigned long)(t6midx)) << CP_VCD_REG_LO_T6MIDX_SHIFT) |                         \
     (((unsigned long)(t7midx)) << CP_VCD_REG_LO_T7MIDX_SHIFT) | (((unsigned long)(pos)) << CP_VCD_REG_LO_POS_SHIFT) |                               \
     (((unsigned long)(nrm)) << CP_VCD_REG_LO_NRM_SHIFT) | (((unsigned long)(col0)) << CP_VCD_REG_LO_COL0_SHIFT) |                                   \
     (((unsigned long)(col1)) << CP_VCD_REG_LO_COL1_SHIFT))
#endif

#ifndef CP_VCD_REG_LO_PS
#define CP_VCD_REG_LO_PS(pmidx, t76543210midx, pos, nrm, col0, col1)                                                                                 \
    ((((unsigned long)(pmidx)) << CP_VCD_REG_LO_PMIDX_SHIFT) | (((unsigned long)(t76543210midx)) << CP_VCD_REG_LO_T0MIDX_SHIFT) |                    \
     (((unsigned long)(pos)) << CP_VCD_REG_LO_POS_SHIFT) | (((unsigned long)(nrm)) << CP_VCD_REG_LO_NRM_SHIFT) |                                     \
     (((unsigned long)(col0)) << CP_VCD_REG_LO_COL0_SHIFT) | (((unsigned long)(col1)) << CP_VCD_REG_LO_COL1_SHIFT))
#endif

#ifndef CP_VCD_REG_HI_TEX0_SHIFT
#define CP_VCD_REG_HI_TEX0_SHIFT 0
#endif
#ifndef CP_VCD_REG_HI_TEX1_SHIFT
#define CP_VCD_REG_HI_TEX1_SHIFT 2
#endif
#ifndef CP_VCD_REG_HI_TEX2_SHIFT
#define CP_VCD_REG_HI_TEX2_SHIFT 4
#endif
#ifndef CP_VCD_REG_HI_TEX3_SHIFT
#define CP_VCD_REG_HI_TEX3_SHIFT 6
#endif
#ifndef CP_VCD_REG_HI_TEX4_SHIFT
#define CP_VCD_REG_HI_TEX4_SHIFT 8
#endif
#ifndef CP_VCD_REG_HI_TEX5_SHIFT
#define CP_VCD_REG_HI_TEX5_SHIFT 10
#endif
#ifndef CP_VCD_REG_HI_TEX6_SHIFT
#define CP_VCD_REG_HI_TEX6_SHIFT 12
#endif
#ifndef CP_VCD_REG_HI_TEX7_SHIFT
#define CP_VCD_REG_HI_TEX7_SHIFT 14
#endif
#ifndef CP_VCD_REG_HI
#define CP_VCD_REG_HI(tex0, tex1, tex2, tex3, tex4, tex5, tex6, tex7)                                                                                \
    ((((unsigned long)(tex0)) << CP_VCD_REG_HI_TEX0_SHIFT) | (((unsigned long)(tex1)) << CP_VCD_REG_HI_TEX1_SHIFT) |                                 \
     (((unsigned long)(tex2)) << CP_VCD_REG_HI_TEX2_SHIFT) | (((unsigned long)(tex3)) << CP_VCD_REG_HI_TEX3_SHIFT) |                                 \
     (((unsigned long)(tex4)) << CP_VCD_REG_HI_TEX4_SHIFT) | (((unsigned long)(tex5)) << CP_VCD_REG_HI_TEX5_SHIFT) |                                 \
     (((unsigned long)(tex6)) << CP_VCD_REG_HI_TEX6_SHIFT) | (((unsigned long)(tex7)) << CP_VCD_REG_HI_TEX7_SHIFT))
#endif

#ifndef XF_INVTXSPEC_HOST_COLORS_SHIFT
#define XF_INVTXSPEC_HOST_COLORS_SHIFT 0
#endif
#ifndef XF_INVTXSPEC_HOST_NORMAL_SHIFT
#define XF_INVTXSPEC_HOST_NORMAL_SHIFT 2
#endif
#ifndef XF_INVTXSPEC_HOST_TEXTURES_SHIFT
#define XF_INVTXSPEC_HOST_TEXTURES_SHIFT 4
#endif
#ifndef XF_INVTXSPEC
#define XF_INVTXSPEC(host_colors, host_normal, host_textures)                                                                                        \
    ((((unsigned long)(host_colors)) << XF_INVTXSPEC_HOST_COLORS_SHIFT) | (((unsigned long)(host_normal)) << XF_INVTXSPEC_HOST_NORMAL_SHIFT) |       \
     (((unsigned long)(host_textures)) << XF_INVTXSPEC_HOST_TEXTURES_SHIFT))
#endif

#ifndef CP_ARRAY_BASE_REG_BASE_SHIFT
#define CP_ARRAY_BASE_REG_BASE_SHIFT 0
#endif
#ifndef CP_ARRAY_BASE_REG
#define CP_ARRAY_BASE_REG(base) ((((unsigned long)(base)) << CP_ARRAY_BASE_REG_BASE_SHIFT))
#endif

#ifndef CP_ARRAY_STRIDE_REG_STRIDE_SHIFT
#define CP_ARRAY_STRIDE_REG_STRIDE_SHIFT 0
#endif
#ifndef CP_ARRAY_STRIDE_REG
#define CP_ARRAY_STRIDE_REG(stride) ((((unsigned long)(stride)) << CP_ARRAY_STRIDE_REG_STRIDE_SHIFT))
#endif

#ifndef XF_TEX_PROJECTION_SHIFT
#define XF_TEX_PROJECTION_SHIFT 1
#endif
#ifndef XF_TEX_INPUT_FORM_SHIFT
#define XF_TEX_INPUT_FORM_SHIFT 2
#endif
#ifndef XF_TEX_TEXGEN_TYPE_SHIFT
#define XF_TEX_TEXGEN_TYPE_SHIFT 4
#endif
#ifndef XF_TEX_SOURCE_ROW_SHIFT
#define XF_TEX_SOURCE_ROW_SHIFT 7
#endif
#ifndef XF_TEX_EMBOSS_SOURCE_SHIFT
#define XF_TEX_EMBOSS_SOURCE_SHIFT 12
#endif
#ifndef XF_TEX_EMBOSS_LIGHT_SHIFT
#define XF_TEX_EMBOSS_LIGHT_SHIFT 15
#endif
#ifndef XF_TEX
#define XF_TEX(projection, input_form, texgen_type, source_row, emboss_source, emboss_light)                                                         \
    ((((unsigned long)(projection)) << XF_TEX_PROJECTION_SHIFT) | (((unsigned long)(input_form)) << XF_TEX_INPUT_FORM_SHIFT) |                       \
     (((unsigned long)(texgen_type)) << XF_TEX_TEXGEN_TYPE_SHIFT) | (((unsigned long)(source_row)) << XF_TEX_SOURCE_ROW_SHIFT) |                     \
     (((unsigned long)(emboss_source)) << XF_TEX_EMBOSS_SOURCE_SHIFT) | (((unsigned long)(emboss_light)) << XF_TEX_EMBOSS_LIGHT_SHIFT))
#endif

#ifndef XF_DUALTEX_DUALMTX_SHIFT
#define XF_DUALTEX_DUALMTX_SHIFT 0
#endif
#ifndef XF_DUALTEX_NORMAL_ENABLE_SHIFT
#define XF_DUALTEX_NORMAL_ENABLE_SHIFT 8
#endif
#ifndef XF_DUALTEX
#define XF_DUALTEX(dualmtx, normal_enable)                                                                                                           \
    ((((unsigned long)(dualmtx)) << XF_DUALTEX_DUALMTX_SHIFT) | (((unsigned long)(normal_enable)) << XF_DUALTEX_NORMAL_ENABLE_SHIFT))
#endif

#ifndef GEN_MODE_NTEX_SHIFT
#define GEN_MODE_NTEX_SHIFT 0
#endif
#ifndef GEN_MODE_NCOL_SHIFT
#define GEN_MODE_NCOL_SHIFT 4
#endif
#ifndef GEN_MODE_MS_EN_SHIFT
#define GEN_MODE_MS_EN_SHIFT 9
#endif
#ifndef GEN_MODE_NTEV_SHIFT
#define GEN_MODE_NTEV_SHIFT 10
#endif
#ifndef GEN_MODE_REJECT_EN_SHIFT
#define GEN_MODE_REJECT_EN_SHIFT 14
#endif
#ifndef GEN_MODE_NBMP_SHIFT
#define GEN_MODE_NBMP_SHIFT 16
#endif
#ifndef GEN_MODE_ZFREEZE_SHIFT
#define GEN_MODE_ZFREEZE_SHIFT 19
#endif
#ifndef GEN_MODE_RID_SHIFT
#define GEN_MODE_RID_SHIFT 24
#endif
#ifndef GEN_MODE
#define GEN_MODE(ntex, ncol, ms_en, ntev, reject_en, nbmp, zfreeze, rid)                                                                             \
    ((((unsigned long)(ntex)) << GEN_MODE_NTEX_SHIFT) | (((unsigned long)(ncol)) << GEN_MODE_NCOL_SHIFT) |                                           \
     (((unsigned long)(ms_en)) << GEN_MODE_MS_EN_SHIFT) | (((unsigned long)(ntev)) << GEN_MODE_NTEV_SHIFT) |                                         \
     (((unsigned long)(reject_en)) << GEN_MODE_REJECT_EN_SHIFT) | (((unsigned long)(nbmp)) << GEN_MODE_NBMP_SHIFT) |                                 \
     (((unsigned long)(zfreeze)) << GEN_MODE_ZFREEZE_SHIFT) | (((unsigned long)(rid)) << GEN_MODE_RID_SHIFT))
#endif

#ifndef XF_NUMCOLORS_SHIFT
#define XF_NUMCOLORS_SHIFT 0
#endif
#ifndef XF_NUMCOLORS
#define XF_NUMCOLORS(numcolors) ((((unsigned long)(numcolors)) << XF_NUMCOLORS_SHIFT))
#endif

#ifndef XF_NUMTEX_SHIFT
#define XF_NUMTEX_SHIFT 0
#endif
#ifndef XF_NUMTEX
#define XF_NUMTEX(numtex) ((((unsigned long)(numtex)) << XF_NUMTEX_SHIFT))
#endif

static void GDBegin(GXPrimitive type, GXVtxFmt vtxfmt, u16 nverts) {
    GDWrite_u8(vtxfmt | type);
    GDWrite_u16(nverts);
}
static void GDEnd(void) {
}

#ifndef XF_REG_TEX
#define XF_REG_TEX(proj, form, tgType, row, embossRow, embossLit)                                                                                    \
    ((proj) << 1 | (form) << 2 | (tgType) << 4 | (row) << 7 | (embossRow) << 12 | (embossLit) << 15)
#endif

#ifndef XF_REG_DUALTEX
#define XF_REG_DUALTEX(mtx, normalize) ((mtx) << 0 | (normalize) << 8)
#endif

#ifndef BP_GEN_MODE
#define BP_GEN_MODE(nTexGens, nChans, nTevs, p4, nInds)                                                                                              \
    ((u32)(nTexGens) << 0 | (u32)(nChans) << 4 | (u32)(nTevs) << 10 | (u32)(p4) << 14 | (u32)(nInds) << 16)
#endif

#ifndef CP_REG_VAT_GRP0
#define CP_REG_VAT_GRP0(posCnt, posType, posFrac, nrmCnt, nrmType, c0Cnt, c0Type, c1Cnt, c1Type, tx0Cnt, tx0Type, tx0Frac, p12, nrmIdx3)             \
    ((posCnt) << 0 | (posType) << 1 | (posFrac) << 4 | (nrmCnt) << 9 | (nrmType) << 10 | (c0Cnt) << 13 | (c0Type) << 14 | (c1Cnt) << 17 |            \
     (c1Type) << 18 | (tx0Cnt) << 21 | (tx0Type) << 22 | (tx0Frac) << 25 | (p12) << 30 | (nrmIdx3) << 31)
#endif

#ifndef CP_REG_VAT_GRP1
#define CP_REG_VAT_GRP1(tx1Cnt, tx1Type, tx1Frac, tx2Cnt, tx2Type, tx2Frac, tx3Cnt, tx3Type, tx3Frac, tx4Cnt, tx4Type, p11)                          \
    ((tx1Cnt) << 0 | (tx1Type) << 1 | (tx1Frac) << 4 | (tx2Cnt) << 9 | (tx2Type) << 10 | (tx2Frac) << 13 | (tx3Cnt) << 18 | (tx3Type) << 19 |        \
     (tx3Frac) << 22 | (tx4Cnt) << 27 | (tx4Type) << 28 | p11 << 31)
#endif

#ifndef CP_REG_VAT_GRP2
#define CP_REG_VAT_GRP2(tx4Frac, tx5Cnt, tx5Type, tx5Frac, tx6Cnt, tx6Type, tx6Frac, tx7Cnt, tx7Type, tx7Frac)                                       \
    ((tx4Frac) << 0 | (tx5Cnt) << 5 | (tx5Type) << 6 | (tx5Frac) << 9 | (tx6Cnt) << 14 | (tx6Type) << 15 | (tx6Frac) << 18 | (tx7Cnt) << 23 |        \
     (tx7Type) << 24 | (tx7Frac) << 27)
#endif

void GDSetArray(GXAttr attr, const void* base_ptr, u8 stride);
void GDSetArrayRaw(GXAttr attr, u32 base_ptr_raw, u8 stride);
void GDSetVtxDescv(const GXVtxDescList* attrPtr);

#ifdef __cplusplus
}
#endif

#endif  // GDGEOMETRY_H

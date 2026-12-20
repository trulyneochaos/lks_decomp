#ifndef TEV_REG_H
#define TEV_REG_H

#ifndef TEV_COLOR_ENV_RID_SIZE
#define TEV_COLOR_ENV_RID_SIZE 8
#endif
#ifndef TEV_COLOR_ENV_RID_SHIFT
#define TEV_COLOR_ENV_RID_SHIFT 24
#endif
#ifndef TEV_COLOR_ENV_RID_MASK
#define TEV_COLOR_ENV_RID_MASK 0xff000000
#endif
#ifndef TEV_COLOR_ENV_GET_RID
#define TEV_COLOR_ENV_GET_RID(tev_color_env) ((((unsigned long)(tev_color_env)) & TEV_COLOR_ENV_RID_MASK) >> TEV_COLOR_ENV_RID_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_RID_SIZE
#define TEV_ALPHA_ENV_RID_SIZE 8
#endif
#ifndef TEV_ALPHA_ENV_RID_SHIFT
#define TEV_ALPHA_ENV_RID_SHIFT 24
#endif
#ifndef TEV_ALPHA_ENV_RID_MASK
#define TEV_ALPHA_ENV_RID_MASK 0xff000000
#endif
#ifndef TEV_ALPHA_ENV_GET_RID
#define TEV_ALPHA_ENV_GET_RID(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_RID_MASK) >> TEV_ALPHA_ENV_RID_SHIFT)
#endif

#ifndef TEV_KSEL_RID_SIZE
#define TEV_KSEL_RID_SIZE 8
#endif
#ifndef TEV_KSEL_RID_SHIFT
#define TEV_KSEL_RID_SHIFT 24
#endif
#ifndef TEV_KSEL_RID_MASK
#define TEV_KSEL_RID_MASK 0xff000000
#endif
#ifndef TEV_KSEL_GET_RID
#define TEV_KSEL_GET_RID(tev_ksel) ((((unsigned long)(tev_ksel)) & TEV_KSEL_RID_MASK) >> TEV_KSEL_RID_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_SELD_SIZE
#define TEV_ALPHA_ENV_SELD_SIZE 3
#endif
#ifndef TEV_ALPHA_ENV_SELD_SHIFT
#define TEV_ALPHA_ENV_SELD_SHIFT 4
#endif
#ifndef TEV_ALPHA_ENV_SELD_MASK
#define TEV_ALPHA_ENV_SELD_MASK 0x00000070
#endif
#ifndef TEV_ALPHA_ENV_GET_SELD
#define TEV_ALPHA_ENV_GET_SELD(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_SELD_MASK) >> TEV_ALPHA_ENV_SELD_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_SELC_SIZE
#define TEV_ALPHA_ENV_SELC_SIZE 3
#endif
#ifndef TEV_ALPHA_ENV_SELC_SHIFT
#define TEV_ALPHA_ENV_SELC_SHIFT 7
#endif
#ifndef TEV_ALPHA_ENV_SELC_MASK
#define TEV_ALPHA_ENV_SELC_MASK 0x00000380
#endif
#ifndef TEV_ALPHA_ENV_GET_SELC
#define TEV_ALPHA_ENV_GET_SELC(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_SELC_MASK) >> TEV_ALPHA_ENV_SELC_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_SELB_SIZE
#define TEV_ALPHA_ENV_SELB_SIZE 3
#endif
#ifndef TEV_ALPHA_ENV_SELB_SHIFT
#define TEV_ALPHA_ENV_SELB_SHIFT 10
#endif
#ifndef TEV_ALPHA_ENV_SELB_MASK
#define TEV_ALPHA_ENV_SELB_MASK 0x00001c00
#endif
#ifndef TEV_ALPHA_ENV_GET_SELB
#define TEV_ALPHA_ENV_GET_SELB(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_SELB_MASK) >> TEV_ALPHA_ENV_SELB_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_SELA_SIZE
#define TEV_ALPHA_ENV_SELA_SIZE 3
#endif
#ifndef TEV_ALPHA_ENV_SELA_SHIFT
#define TEV_ALPHA_ENV_SELA_SHIFT 13
#endif
#ifndef TEV_ALPHA_ENV_SELA_MASK
#define TEV_ALPHA_ENV_SELA_MASK 0x0000e000
#endif
#ifndef TEV_ALPHA_ENV_GET_SELA
#define TEV_ALPHA_ENV_GET_SELA(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_SELA_MASK) >> TEV_ALPHA_ENV_SELA_SHIFT)
#endif

#ifndef TEV_COLOR_ENV_SELD_SIZE
#define TEV_COLOR_ENV_SELD_SIZE 4
#endif
#ifndef TEV_COLOR_ENV_SELD_SHIFT
#define TEV_COLOR_ENV_SELD_SHIFT 0
#endif
#ifndef TEV_COLOR_ENV_SELD_MASK
#define TEV_COLOR_ENV_SELD_MASK 0x0000000f
#endif
#ifndef TEV_COLOR_ENV_GET_SELD
#define TEV_COLOR_ENV_GET_SELD(tev_color_env) ((((unsigned long)(tev_color_env)) & TEV_COLOR_ENV_SELD_MASK) >> TEV_COLOR_ENV_SELD_SHIFT)
#endif

#ifndef TEV_COLOR_ENV_SELC_SIZE
#define TEV_COLOR_ENV_SELC_SIZE 4
#endif
#ifndef TEV_COLOR_ENV_SELC_SHIFT
#define TEV_COLOR_ENV_SELC_SHIFT 4
#endif
#ifndef TEV_COLOR_ENV_SELC_MASK
#define TEV_COLOR_ENV_SELC_MASK 0x000000f0
#endif
#ifndef TEV_COLOR_ENV_GET_SELC
#define TEV_COLOR_ENV_GET_SELC(tev_color_env) ((((unsigned long)(tev_color_env)) & TEV_COLOR_ENV_SELC_MASK) >> TEV_COLOR_ENV_SELC_SHIFT)
#endif

#ifndef TEV_COLOR_ENV_SELB_SIZE
#define TEV_COLOR_ENV_SELB_SIZE 4
#endif
#ifndef TEV_COLOR_ENV_SELB_SHIFT
#define TEV_COLOR_ENV_SELB_SHIFT 8
#endif
#ifndef TEV_COLOR_ENV_SELB_MASK
#define TEV_COLOR_ENV_SELB_MASK 0x00000f00
#endif
#ifndef TEV_COLOR_ENV_GET_SELB
#define TEV_COLOR_ENV_GET_SELB(tev_color_env) ((((unsigned long)(tev_color_env)) & TEV_COLOR_ENV_SELB_MASK) >> TEV_COLOR_ENV_SELB_SHIFT)
#endif

#ifndef TEV_COLOR_ENV_SELA_SIZE
#define TEV_COLOR_ENV_SELA_SIZE 4
#endif
#ifndef TEV_COLOR_ENV_SELA_SHIFT
#define TEV_COLOR_ENV_SELA_SHIFT 12
#endif
#ifndef TEV_COLOR_ENV_SELA_MASK
#define TEV_COLOR_ENV_SELA_MASK 0x0000f000
#endif
#ifndef TEV_COLOR_ENV_GET_SELA
#define TEV_COLOR_ENV_GET_SELA(tev_color_env) ((((unsigned long)(tev_color_env)) & TEV_COLOR_ENV_SELA_MASK) >> TEV_COLOR_ENV_SELA_SHIFT)
#endif

#ifndef TEV_COLOR_ENV_BIAS_SIZE
#define TEV_COLOR_ENV_BIAS_SIZE 2
#endif
#ifndef TEV_COLOR_ENV_BIAS_SHIFT
#define TEV_COLOR_ENV_BIAS_SHIFT 16
#endif
#ifndef TEV_COLOR_ENV_BIAS_MASK
#define TEV_COLOR_ENV_BIAS_MASK 0x00030000
#endif
#ifndef TEV_COLOR_ENV_GET_BIAS
#define TEV_COLOR_ENV_GET_BIAS(tev_color_env) ((((unsigned long)(tev_color_env)) & TEV_COLOR_ENV_BIAS_MASK) >> TEV_COLOR_ENV_BIAS_SHIFT)
#endif

#ifndef TEV_COLOR_ENV_SUB_SIZE
#define TEV_COLOR_ENV_SUB_SIZE 1
#endif
#ifndef TEV_COLOR_ENV_SUB_SHIFT
#define TEV_COLOR_ENV_SUB_SHIFT 18
#endif
#ifndef TEV_COLOR_ENV_SUB_MASK
#define TEV_COLOR_ENV_SUB_MASK 0x00040000
#endif
#ifndef TEV_COLOR_ENV_GET_SUB
#define TEV_COLOR_ENV_GET_SUB(tev_color_env) ((((unsigned long)(tev_color_env)) & TEV_COLOR_ENV_SUB_MASK) >> TEV_COLOR_ENV_SUB_SHIFT)
#endif

#ifndef TEV_COLOR_ENV_CLAMP_SIZE
#define TEV_COLOR_ENV_CLAMP_SIZE 1
#endif
#ifndef TEV_COLOR_ENV_CLAMP_SHIFT
#define TEV_COLOR_ENV_CLAMP_SHIFT 19
#endif
#ifndef TEV_COLOR_ENV_CLAMP_MASK
#define TEV_COLOR_ENV_CLAMP_MASK 0x00080000
#endif
#ifndef TEV_COLOR_ENV_GET_CLAMP
#define TEV_COLOR_ENV_GET_CLAMP(tev_color_env) ((((unsigned long)(tev_color_env)) & TEV_COLOR_ENV_CLAMP_MASK) >> TEV_COLOR_ENV_CLAMP_SHIFT)
#endif

#ifndef TEV_COLOR_ENV_SHIFT_SIZE
#define TEV_COLOR_ENV_SHIFT_SIZE 2
#endif
#ifndef TEV_COLOR_ENV_SHIFT_SHIFT
#define TEV_COLOR_ENV_SHIFT_SHIFT 20
#endif
#ifndef TEV_COLOR_ENV_SHIFT_MASK
#define TEV_COLOR_ENV_SHIFT_MASK 0x00300000
#endif
#ifndef TEV_COLOR_ENV_GET_SHIFT
#define TEV_COLOR_ENV_GET_SHIFT(tev_color_env) ((((unsigned long)(tev_color_env)) & TEV_COLOR_ENV_SHIFT_MASK) >> TEV_COLOR_ENV_SHIFT_SHIFT)
#endif

#ifndef TEV_COLOR_ENV_DEST_SIZE
#define TEV_COLOR_ENV_DEST_SIZE 2
#endif
#ifndef TEV_COLOR_ENV_DEST_SHIFT
#define TEV_COLOR_ENV_DEST_SHIFT 22
#endif
#ifndef TEV_COLOR_ENV_DEST_MASK
#define TEV_COLOR_ENV_DEST_MASK 0x00c00000
#endif
#ifndef TEV_COLOR_ENV_GET_DEST
#define TEV_COLOR_ENV_GET_DEST(tev_color_env) ((((unsigned long)(tev_color_env)) & TEV_COLOR_ENV_DEST_MASK) >> TEV_COLOR_ENV_DEST_SHIFT)
#endif

#ifndef TEV_COLOR_ENV_RID_SIZE
#define TEV_COLOR_ENV_RID_SIZE 8
#endif
#ifndef TEV_COLOR_ENV_RID_SHIFT
#define TEV_COLOR_ENV_RID_SHIFT 24
#endif
#ifndef TEV_COLOR_ENV_RID_MASK
#define TEV_COLOR_ENV_RID_MASK 0xff000000
#endif
#ifndef TEV_COLOR_ENV_GET_RID
#define TEV_COLOR_ENV_GET_RID(tev_color_env) ((((unsigned long)(tev_color_env)) & TEV_COLOR_ENV_RID_MASK) >> TEV_COLOR_ENV_RID_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_MODE_SIZE
#define TEV_ALPHA_ENV_MODE_SIZE 2
#endif
#ifndef TEV_ALPHA_ENV_MODE_SHIFT
#define TEV_ALPHA_ENV_MODE_SHIFT 0
#endif
#ifndef TEV_ALPHA_ENV_MODE_MASK
#define TEV_ALPHA_ENV_MODE_MASK 0x00000003
#endif
#ifndef TEV_ALPHA_ENV_GET_MODE
#define TEV_ALPHA_ENV_GET_MODE(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_MODE_MASK) >> TEV_ALPHA_ENV_MODE_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_SWAP_SIZE
#define TEV_ALPHA_ENV_SWAP_SIZE 2
#endif
#ifndef TEV_ALPHA_ENV_SWAP_SHIFT
#define TEV_ALPHA_ENV_SWAP_SHIFT 2
#endif
#ifndef TEV_ALPHA_ENV_SWAP_MASK
#define TEV_ALPHA_ENV_SWAP_MASK 0x0000000c
#endif
#ifndef TEV_ALPHA_ENV_GET_SWAP
#define TEV_ALPHA_ENV_GET_SWAP(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_SWAP_MASK) >> TEV_ALPHA_ENV_SWAP_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_SELD_SIZE
#define TEV_ALPHA_ENV_SELD_SIZE 3
#endif
#ifndef TEV_ALPHA_ENV_SELD_SHIFT
#define TEV_ALPHA_ENV_SELD_SHIFT 4
#endif
#ifndef TEV_ALPHA_ENV_SELD_MASK
#define TEV_ALPHA_ENV_SELD_MASK 0x00000070
#endif
#ifndef TEV_ALPHA_ENV_GET_SELD
#define TEV_ALPHA_ENV_GET_SELD(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_SELD_MASK) >> TEV_ALPHA_ENV_SELD_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_SELC_SIZE
#define TEV_ALPHA_ENV_SELC_SIZE 3
#endif
#ifndef TEV_ALPHA_ENV_SELC_SHIFT
#define TEV_ALPHA_ENV_SELC_SHIFT 7
#endif
#ifndef TEV_ALPHA_ENV_SELC_MASK
#define TEV_ALPHA_ENV_SELC_MASK 0x00000380
#endif
#ifndef TEV_ALPHA_ENV_GET_SELC
#define TEV_ALPHA_ENV_GET_SELC(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_SELC_MASK) >> TEV_ALPHA_ENV_SELC_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_SELB_SIZE
#define TEV_ALPHA_ENV_SELB_SIZE 3
#endif
#ifndef TEV_ALPHA_ENV_SELB_SHIFT
#define TEV_ALPHA_ENV_SELB_SHIFT 10
#endif
#ifndef TEV_ALPHA_ENV_SELB_MASK
#define TEV_ALPHA_ENV_SELB_MASK 0x00001c00
#endif
#ifndef TEV_ALPHA_ENV_GET_SELB
#define TEV_ALPHA_ENV_GET_SELB(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_SELB_MASK) >> TEV_ALPHA_ENV_SELB_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_SELA_SIZE
#define TEV_ALPHA_ENV_SELA_SIZE 3
#endif
#ifndef TEV_ALPHA_ENV_SELA_SHIFT
#define TEV_ALPHA_ENV_SELA_SHIFT 13
#endif
#ifndef TEV_ALPHA_ENV_SELA_MASK
#define TEV_ALPHA_ENV_SELA_MASK 0x0000e000
#endif
#ifndef TEV_ALPHA_ENV_GET_SELA
#define TEV_ALPHA_ENV_GET_SELA(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_SELA_MASK) >> TEV_ALPHA_ENV_SELA_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_BIAS_SIZE
#define TEV_ALPHA_ENV_BIAS_SIZE 2
#endif
#ifndef TEV_ALPHA_ENV_BIAS_SHIFT
#define TEV_ALPHA_ENV_BIAS_SHIFT 16
#endif
#ifndef TEV_ALPHA_ENV_BIAS_MASK
#define TEV_ALPHA_ENV_BIAS_MASK 0x00030000
#endif
#ifndef TEV_ALPHA_ENV_GET_BIAS
#define TEV_ALPHA_ENV_GET_BIAS(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_BIAS_MASK) >> TEV_ALPHA_ENV_BIAS_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_SUB_SIZE
#define TEV_ALPHA_ENV_SUB_SIZE 1
#endif
#ifndef TEV_ALPHA_ENV_SUB_SHIFT
#define TEV_ALPHA_ENV_SUB_SHIFT 18
#endif
#ifndef TEV_ALPHA_ENV_SUB_MASK
#define TEV_ALPHA_ENV_SUB_MASK 0x00040000
#endif
#ifndef TEV_ALPHA_ENV_GET_SUB
#define TEV_ALPHA_ENV_GET_SUB(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_SUB_MASK) >> TEV_ALPHA_ENV_SUB_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_CLAMP_SIZE
#define TEV_ALPHA_ENV_CLAMP_SIZE 1
#endif
#ifndef TEV_ALPHA_ENV_CLAMP_SHIFT
#define TEV_ALPHA_ENV_CLAMP_SHIFT 19
#endif
#ifndef TEV_ALPHA_ENV_CLAMP_MASK
#define TEV_ALPHA_ENV_CLAMP_MASK 0x00080000
#endif
#ifndef TEV_ALPHA_ENV_GET_CLAMP
#define TEV_ALPHA_ENV_GET_CLAMP(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_CLAMP_MASK) >> TEV_ALPHA_ENV_CLAMP_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_SHIFT_SIZE
#define TEV_ALPHA_ENV_SHIFT_SIZE 2
#endif
#ifndef TEV_ALPHA_ENV_SHIFT_SHIFT
#define TEV_ALPHA_ENV_SHIFT_SHIFT 20
#endif
#ifndef TEV_ALPHA_ENV_SHIFT_MASK
#define TEV_ALPHA_ENV_SHIFT_MASK 0x00300000
#endif
#ifndef TEV_ALPHA_ENV_GET_SHIFT
#define TEV_ALPHA_ENV_GET_SHIFT(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_SHIFT_MASK) >> TEV_ALPHA_ENV_SHIFT_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_DEST_SIZE
#define TEV_ALPHA_ENV_DEST_SIZE 2
#endif
#ifndef TEV_ALPHA_ENV_DEST_SHIFT
#define TEV_ALPHA_ENV_DEST_SHIFT 22
#endif
#ifndef TEV_ALPHA_ENV_DEST_MASK
#define TEV_ALPHA_ENV_DEST_MASK 0x00c00000
#endif
#ifndef TEV_ALPHA_ENV_GET_DEST
#define TEV_ALPHA_ENV_GET_DEST(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_DEST_MASK) >> TEV_ALPHA_ENV_DEST_SHIFT)
#endif

#ifndef TEV_ALPHA_ENV_RID_SIZE
#define TEV_ALPHA_ENV_RID_SIZE 8
#endif
#ifndef TEV_ALPHA_ENV_RID_SHIFT
#define TEV_ALPHA_ENV_RID_SHIFT 24
#endif
#ifndef TEV_ALPHA_ENV_RID_MASK
#define TEV_ALPHA_ENV_RID_MASK 0xff000000
#endif
#ifndef TEV_ALPHA_ENV_GET_RID
#define TEV_ALPHA_ENV_GET_RID(tev_alpha_env) ((((unsigned long)(tev_alpha_env)) & TEV_ALPHA_ENV_RID_MASK) >> TEV_ALPHA_ENV_RID_SHIFT)
#endif

#ifndef TEV_REGISTERL_R_SIZE
#define TEV_REGISTERL_R_SIZE 11
#endif
#ifndef TEV_REGISTERL_R_SHIFT
#define TEV_REGISTERL_R_SHIFT 0
#endif
#ifndef TEV_REGISTERL_R_MASK
#define TEV_REGISTERL_R_MASK 0x000007ff
#endif
#ifndef TEV_REGISTERL_GET_R
#define TEV_REGISTERL_GET_R(tev_registerl) ((((unsigned long)(tev_registerl)) & TEV_REGISTERL_R_MASK) >> TEV_REGISTERL_R_SHIFT)
#endif

#ifndef TEV_REGISTERL_PAD0_SIZE
#define TEV_REGISTERL_PAD0_SIZE 1
#endif
#ifndef TEV_REGISTERL_PAD0_SHIFT
#define TEV_REGISTERL_PAD0_SHIFT 11
#endif
#ifndef TEV_REGISTERL_PAD0_MASK
#define TEV_REGISTERL_PAD0_MASK 0x00000800
#endif
#ifndef TEV_REGISTERL_GET_PAD0
#define TEV_REGISTERL_GET_PAD0(tev_registerl) ((((unsigned long)(tev_registerl)) & TEV_REGISTERL_PAD0_MASK) >> TEV_REGISTERL_PAD0_SHIFT)
#endif

#ifndef TEV_REGISTERL_A_SIZE
#define TEV_REGISTERL_A_SIZE 11
#endif
#ifndef TEV_REGISTERL_A_SHIFT
#define TEV_REGISTERL_A_SHIFT 12
#endif
#ifndef TEV_REGISTERL_A_MASK
#define TEV_REGISTERL_A_MASK 0x007ff000
#endif
#ifndef TEV_REGISTERL_GET_A
#define TEV_REGISTERL_GET_A(tev_registerl) ((((unsigned long)(tev_registerl)) & TEV_REGISTERL_A_MASK) >> TEV_REGISTERL_A_SHIFT)
#endif

#ifndef TEV_REGISTERL_PAD1_SIZE
#define TEV_REGISTERL_PAD1_SIZE 1
#endif
#ifndef TEV_REGISTERL_PAD1_SHIFT
#define TEV_REGISTERL_PAD1_SHIFT 23
#endif
#ifndef TEV_REGISTERL_PAD1_MASK
#define TEV_REGISTERL_PAD1_MASK 0x00800000
#endif
#ifndef TEV_REGISTERL_GET_PAD1
#define TEV_REGISTERL_GET_PAD1(tev_registerl) ((((unsigned long)(tev_registerl)) & TEV_REGISTERL_PAD1_MASK) >> TEV_REGISTERL_PAD1_SHIFT)
#endif

#ifndef TEV_REGISTERL_RID_SIZE
#define TEV_REGISTERL_RID_SIZE 8
#endif
#ifndef TEV_REGISTERL_RID_SHIFT
#define TEV_REGISTERL_RID_SHIFT 24
#endif
#ifndef TEV_REGISTERL_RID_MASK
#define TEV_REGISTERL_RID_MASK 0xff000000
#endif
#ifndef TEV_REGISTERL_GET_RID
#define TEV_REGISTERL_GET_RID(tev_registerl) ((((unsigned long)(tev_registerl)) & TEV_REGISTERL_RID_MASK) >> TEV_REGISTERL_RID_SHIFT)
#endif

#ifndef TEV_REGISTERL_TOTAL_SIZE
#define TEV_REGISTERL_TOTAL_SIZE 32
#endif
#ifndef TEV_REGISTERL
#define TEV_REGISTERL(r, a, rid)                                                                                                                     \
    ((((unsigned long)(r)) << TEV_REGISTERL_R_SHIFT) | (((unsigned long)(a)) << TEV_REGISTERL_A_SHIFT) |                                             \
     (((unsigned long)(rid)) << TEV_REGISTERL_RID_SHIFT))
#endif

#ifndef TEV_KREGISTERL_R_SIZE
#define TEV_KREGISTERL_R_SIZE 8
#endif
#ifndef TEV_KREGISTERL_R_SHIFT
#define TEV_KREGISTERL_R_SHIFT 0
#endif
#ifndef TEV_KREGISTERL_R_MASK
#define TEV_KREGISTERL_R_MASK 0x000000ff
#endif
#ifndef TEV_KREGISTERL_GET_R
#define TEV_KREGISTERL_GET_R(tev_kregisterl) ((((unsigned long)(tev_kregisterl)) & TEV_KREGISTERL_R_MASK) >> TEV_KREGISTERL_R_SHIFT)
#endif

#ifndef TEV_KREGISTERL_PAD0_SIZE
#define TEV_KREGISTERL_PAD0_SIZE 4
#endif
#ifndef TEV_KREGISTERL_PAD0_SHIFT
#define TEV_KREGISTERL_PAD0_SHIFT 8
#endif
#ifndef TEV_KREGISTERL_PAD0_MASK
#define TEV_KREGISTERL_PAD0_MASK 0x00000f00
#endif
#ifndef TEV_KREGISTERL_GET_PAD0
#define TEV_KREGISTERL_GET_PAD0(tev_kregisterl) ((((unsigned long)(tev_kregisterl)) & TEV_KREGISTERL_PAD0_MASK) >> TEV_KREGISTERL_PAD0_SHIFT)
#endif

#ifndef TEV_KREGISTERL_A_SIZE
#define TEV_KREGISTERL_A_SIZE 8
#endif
#ifndef TEV_KREGISTERL_A_SHIFT
#define TEV_KREGISTERL_A_SHIFT 12
#endif
#ifndef TEV_KREGISTERL_A_MASK
#define TEV_KREGISTERL_A_MASK 0x000ff000
#endif
#ifndef TEV_KREGISTERL_GET_A
#define TEV_KREGISTERL_GET_A(tev_kregisterl) ((((unsigned long)(tev_kregisterl)) & TEV_KREGISTERL_A_MASK) >> TEV_KREGISTERL_A_SHIFT)
#endif

#ifndef TEV_KREGISTERL_PAD1_SIZE
#define TEV_KREGISTERL_PAD1_SIZE 4
#endif
#ifndef TEV_KREGISTERL_PAD1_SHIFT
#define TEV_KREGISTERL_PAD1_SHIFT 20
#endif
#ifndef TEV_KREGISTERL_PAD1_MASK
#define TEV_KREGISTERL_PAD1_MASK 0x00f00000
#endif
#ifndef TEV_KREGISTERL_GET_PAD1
#define TEV_KREGISTERL_GET_PAD1(tev_kregisterl) ((((unsigned long)(tev_kregisterl)) & TEV_KREGISTERL_PAD1_MASK) >> TEV_KREGISTERL_PAD1_SHIFT)
#endif

#ifndef TEV_KREGISTERL_RID_SIZE
#define TEV_KREGISTERL_RID_SIZE 8
#endif
#ifndef TEV_KREGISTERL_RID_SHIFT
#define TEV_KREGISTERL_RID_SHIFT 24
#endif
#ifndef TEV_KREGISTERL_RID_MASK
#define TEV_KREGISTERL_RID_MASK 0xff000000
#endif
#ifndef TEV_KREGISTERL_GET_RID
#define TEV_KREGISTERL_GET_RID(tev_kregisterl) ((((unsigned long)(tev_kregisterl)) & TEV_KREGISTERL_RID_MASK) >> TEV_KREGISTERL_RID_SHIFT)
#endif

#ifndef TEV_KREGISTERL_TOTAL_SIZE
#define TEV_KREGISTERL_TOTAL_SIZE 32
#endif
#ifndef TEV_KREGISTERL
#define TEV_KREGISTERL(r, a, rid)                                                                                                                    \
    ((((unsigned long)(r)) << TEV_KREGISTERL_R_SHIFT) | (((unsigned long)(a)) << TEV_KREGISTERL_A_SHIFT) |                                           \
     (((unsigned long)(rid)) << TEV_KREGISTERL_RID_SHIFT))
#endif

#ifndef TEV_REGISTERH_B_SIZE
#define TEV_REGISTERH_B_SIZE 11
#endif
#ifndef TEV_REGISTERH_B_SHIFT
#define TEV_REGISTERH_B_SHIFT 0
#endif
#ifndef TEV_REGISTERH_B_MASK
#define TEV_REGISTERH_B_MASK 0x000007ff
#endif
#ifndef TEV_REGISTERH_GET_B
#define TEV_REGISTERH_GET_B(tev_registerh) ((((unsigned long)(tev_registerh)) & TEV_REGISTERH_B_MASK) >> TEV_REGISTERH_B_SHIFT)
#endif

#ifndef TEV_REGISTERH_PAD0_SIZE
#define TEV_REGISTERH_PAD0_SIZE 1
#endif
#ifndef TEV_REGISTERH_PAD0_SHIFT
#define TEV_REGISTERH_PAD0_SHIFT 11
#endif
#ifndef TEV_REGISTERH_PAD0_MASK
#define TEV_REGISTERH_PAD0_MASK 0x00000800
#endif
#ifndef TEV_REGISTERH_GET_PAD0
#define TEV_REGISTERH_GET_PAD0(tev_registerh) ((((unsigned long)(tev_registerh)) & TEV_REGISTERH_PAD0_MASK) >> TEV_REGISTERH_PAD0_SHIFT)
#endif

#ifndef TEV_REGISTERH_G_SIZE
#define TEV_REGISTERH_G_SIZE 11
#endif
#ifndef TEV_REGISTERH_G_SHIFT
#define TEV_REGISTERH_G_SHIFT 12
#endif
#ifndef TEV_REGISTERH_G_MASK
#define TEV_REGISTERH_G_MASK 0x007ff000
#endif
#ifndef TEV_REGISTERH_GET_G
#define TEV_REGISTERH_GET_G(tev_registerh) ((((unsigned long)(tev_registerh)) & TEV_REGISTERH_G_MASK) >> TEV_REGISTERH_G_SHIFT)
#endif

#ifndef TEV_REGISTERH_PAD1_SIZE
#define TEV_REGISTERH_PAD1_SIZE 1
#endif
#ifndef TEV_REGISTERH_PAD1_SHIFT
#define TEV_REGISTERH_PAD1_SHIFT 23
#endif
#ifndef TEV_REGISTERH_PAD1_MASK
#define TEV_REGISTERH_PAD1_MASK 0x00800000
#endif
#ifndef TEV_REGISTERH_GET_PAD1
#define TEV_REGISTERH_GET_PAD1(tev_registerh) ((((unsigned long)(tev_registerh)) & TEV_REGISTERH_PAD1_MASK) >> TEV_REGISTERH_PAD1_SHIFT)
#endif

#ifndef TEV_REGISTERH_RID_SIZE
#define TEV_REGISTERH_RID_SIZE 8
#endif
#ifndef TEV_REGISTERH_RID_SHIFT
#define TEV_REGISTERH_RID_SHIFT 24
#endif
#ifndef TEV_REGISTERH_RID_MASK
#define TEV_REGISTERH_RID_MASK 0xff000000
#endif
#ifndef TEV_REGISTERH_GET_RID
#define TEV_REGISTERH_GET_RID(tev_registerh) ((((unsigned long)(tev_registerh)) & TEV_REGISTERH_RID_MASK) >> TEV_REGISTERH_RID_SHIFT)
#endif

#ifndef TEV_REGISTERH_TOTAL_SIZE
#define TEV_REGISTERH_TOTAL_SIZE 32
#endif
#ifndef TEV_REGISTERH
#define TEV_REGISTERH(b, g, rid)                                                                                                                     \
    ((((unsigned long)(b)) << TEV_REGISTERH_B_SHIFT) | (((unsigned long)(g)) << TEV_REGISTERH_G_SHIFT) |                                             \
     (((unsigned long)(rid)) << TEV_REGISTERH_RID_SHIFT))
#endif

#ifndef TEV_KREGISTERH_B_SIZE
#define TEV_KREGISTERH_B_SIZE 8
#endif
#ifndef TEV_KREGISTERH_B_SHIFT
#define TEV_KREGISTERH_B_SHIFT 0
#endif
#ifndef TEV_KREGISTERH_B_MASK
#define TEV_KREGISTERH_B_MASK 0x000000ff
#endif
#ifndef TEV_KREGISTERH_GET_B
#define TEV_KREGISTERH_GET_B(tev_kregisterh) ((((unsigned long)(tev_kregisterh)) & TEV_KREGISTERH_B_MASK) >> TEV_KREGISTERH_B_SHIFT)
#endif

#ifndef TEV_KREGISTERH_PAD0_SIZE
#define TEV_KREGISTERH_PAD0_SIZE 4
#endif
#ifndef TEV_KREGISTERH_PAD0_SHIFT
#define TEV_KREGISTERH_PAD0_SHIFT 8
#endif
#ifndef TEV_KREGISTERH_PAD0_MASK
#define TEV_KREGISTERH_PAD0_MASK 0x00000f00
#endif
#ifndef TEV_KREGISTERH_GET_PAD0
#define TEV_KREGISTERH_GET_PAD0(tev_kregisterh) ((((unsigned long)(tev_kregisterh)) & TEV_KREGISTERH_PAD0_MASK) >> TEV_KREGISTERH_PAD0_SHIFT)
#endif

#ifndef TEV_KREGISTERH_G_SIZE
#define TEV_KREGISTERH_G_SIZE 8
#endif
#ifndef TEV_KREGISTERH_G_SHIFT
#define TEV_KREGISTERH_G_SHIFT 12
#endif
#ifndef TEV_KREGISTERH_G_MASK
#define TEV_KREGISTERH_G_MASK 0x000ff000
#endif
#ifndef TEV_KREGISTERH_GET_G
#define TEV_KREGISTERH_GET_G(tev_kregisterh) ((((unsigned long)(tev_kregisterh)) & TEV_KREGISTERH_G_MASK) >> TEV_KREGISTERH_G_SHIFT)
#endif

#ifndef TEV_KREGISTERH_PAD1_SIZE
#define TEV_KREGISTERH_PAD1_SIZE 4
#endif
#ifndef TEV_KREGISTERH_PAD1_SHIFT
#define TEV_KREGISTERH_PAD1_SHIFT 20
#endif
#ifndef TEV_KREGISTERH_PAD1_MASK
#define TEV_KREGISTERH_PAD1_MASK 0x00f00000
#endif
#ifndef TEV_KREGISTERH_GET_PAD1
#define TEV_KREGISTERH_GET_PAD1(tev_kregisterh) ((((unsigned long)(tev_kregisterh)) & TEV_KREGISTERH_PAD1_MASK) >> TEV_KREGISTERH_PAD1_SHIFT)
#endif

#ifndef TEV_KREGISTERH_RID_SIZE
#define TEV_KREGISTERH_RID_SIZE 8
#endif
#ifndef TEV_KREGISTERH_RID_SHIFT
#define TEV_KREGISTERH_RID_SHIFT 24
#endif
#ifndef TEV_KREGISTERH_RID_MASK
#define TEV_KREGISTERH_RID_MASK 0xff000000
#endif
#ifndef TEV_KREGISTERH_GET_RID
#define TEV_KREGISTERH_GET_RID(tev_kregisterh) ((((unsigned long)(tev_kregisterh)) & TEV_KREGISTERH_RID_MASK) >> TEV_KREGISTERH_RID_SHIFT)
#endif

#ifndef TEV_KREGISTERH_TOTAL_SIZE
#define TEV_KREGISTERH_TOTAL_SIZE 32
#endif
#ifndef TEV_KREGISTERH
#define TEV_KREGISTERH(b, g, rid)                                                                                                                    \
    ((((unsigned long)(b)) << TEV_KREGISTERH_B_SHIFT) | (((unsigned long)(g)) << TEV_KREGISTERH_G_SHIFT) |                                           \
     (((unsigned long)(rid)) << TEV_KREGISTERH_RID_SHIFT))
#endif

#ifndef TEV_KSEL_XRB_SIZE
#define TEV_KSEL_XRB_SIZE 2
#endif
#ifndef TEV_KSEL_XRB_SHIFT
#define TEV_KSEL_XRB_SHIFT 0
#endif
#ifndef TEV_KSEL_XRB_MASK
#define TEV_KSEL_XRB_MASK 0x00000003
#endif
#ifndef TEV_KSEL_GET_XRB
#define TEV_KSEL_GET_XRB(tev_ksel) ((((unsigned long)(tev_ksel)) & TEV_KSEL_XRB_MASK) >> TEV_KSEL_XRB_SHIFT)
#endif

#ifndef TEV_KSEL_XGA_SIZE
#define TEV_KSEL_XGA_SIZE 2
#endif
#ifndef TEV_KSEL_XGA_SHIFT
#define TEV_KSEL_XGA_SHIFT 2
#endif
#ifndef TEV_KSEL_XGA_MASK
#define TEV_KSEL_XGA_MASK 0x0000000c
#endif
#ifndef TEV_KSEL_GET_XGA
#define TEV_KSEL_GET_XGA(tev_ksel) ((((unsigned long)(tev_ksel)) & TEV_KSEL_XGA_MASK) >> TEV_KSEL_XGA_SHIFT)
#endif

#ifndef TEV_KSEL_KCSEL0_SIZE
#define TEV_KSEL_KCSEL0_SIZE 5
#endif
#ifndef TEV_KSEL_KCSEL0_SHIFT
#define TEV_KSEL_KCSEL0_SHIFT 4
#endif
#ifndef TEV_KSEL_KCSEL0_MASK
#define TEV_KSEL_KCSEL0_MASK 0x000001f0
#endif
#ifndef TEV_KSEL_GET_KCSEL0
#define TEV_KSEL_GET_KCSEL0(tev_ksel) ((((unsigned long)(tev_ksel)) & TEV_KSEL_KCSEL0_MASK) >> TEV_KSEL_KCSEL0_SHIFT)
#endif

#ifndef TEV_KSEL_KASEL0_SIZE
#define TEV_KSEL_KASEL0_SIZE 5
#endif
#ifndef TEV_KSEL_KASEL0_SHIFT
#define TEV_KSEL_KASEL0_SHIFT 9
#endif
#ifndef TEV_KSEL_KASEL0_MASK
#define TEV_KSEL_KASEL0_MASK 0x00003e00
#endif
#ifndef TEV_KSEL_GET_KASEL0
#define TEV_KSEL_GET_KASEL0(tev_ksel) ((((unsigned long)(tev_ksel)) & TEV_KSEL_KASEL0_MASK) >> TEV_KSEL_KASEL0_SHIFT)
#endif

#ifndef TEV_KSEL_KCSEL1_SIZE
#define TEV_KSEL_KCSEL1_SIZE 5
#endif
#ifndef TEV_KSEL_KCSEL1_SHIFT
#define TEV_KSEL_KCSEL1_SHIFT 14
#endif
#ifndef TEV_KSEL_KCSEL1_MASK
#define TEV_KSEL_KCSEL1_MASK 0x0007c000
#endif
#ifndef TEV_KSEL_GET_KCSEL1
#define TEV_KSEL_GET_KCSEL1(tev_ksel) ((((unsigned long)(tev_ksel)) & TEV_KSEL_KCSEL1_MASK) >> TEV_KSEL_KCSEL1_SHIFT)
#endif

#ifndef TEV_KSEL_KASEL1_SIZE
#define TEV_KSEL_KASEL1_SIZE 5
#endif
#ifndef TEV_KSEL_KASEL1_SHIFT
#define TEV_KSEL_KASEL1_SHIFT 19
#endif
#ifndef TEV_KSEL_KASEL1_MASK
#define TEV_KSEL_KASEL1_MASK 0x00f80000
#endif
#ifndef TEV_KSEL_GET_KASEL1
#define TEV_KSEL_GET_KASEL1(tev_ksel) ((((unsigned long)(tev_ksel)) & TEV_KSEL_KASEL1_MASK) >> TEV_KSEL_KASEL1_SHIFT)
#endif

#ifndef TEV_KSEL_RID_SIZE
#define TEV_KSEL_RID_SIZE 8
#endif
#ifndef TEV_KSEL_RID_SHIFT
#define TEV_KSEL_RID_SHIFT 24
#endif
#ifndef TEV_KSEL_RID_MASK
#define TEV_KSEL_RID_MASK 0xff000000
#endif
#ifndef TEV_KSEL_GET_RID
#define TEV_KSEL_GET_RID(tev_ksel) ((((unsigned long)(tev_ksel)) & TEV_KSEL_RID_MASK) >> TEV_KSEL_RID_SHIFT)
#endif

#ifndef TEV_ALPHAFUNC_A0_SIZE
#define TEV_ALPHAFUNC_A0_SIZE 8
#endif
#ifndef TEV_ALPHAFUNC_A0_SHIFT
#define TEV_ALPHAFUNC_A0_SHIFT 0
#endif
#ifndef TEV_ALPHAFUNC_A0_MASK
#define TEV_ALPHAFUNC_A0_MASK 0x000000ff
#endif
#ifndef TEV_ALPHAFUNC_GET_A0
#define TEV_ALPHAFUNC_GET_A0(tev_alphafunc) ((((unsigned long)(tev_alphafunc)) & TEV_ALPHAFUNC_A0_MASK) >> TEV_ALPHAFUNC_A0_SHIFT)
#endif

#ifndef TEV_ALPHAFUNC_A1_SIZE
#define TEV_ALPHAFUNC_A1_SIZE 8
#endif
#ifndef TEV_ALPHAFUNC_A1_SHIFT
#define TEV_ALPHAFUNC_A1_SHIFT 8
#endif
#ifndef TEV_ALPHAFUNC_A1_MASK
#define TEV_ALPHAFUNC_A1_MASK 0x0000ff00
#endif
#ifndef TEV_ALPHAFUNC_GET_A1
#define TEV_ALPHAFUNC_GET_A1(tev_alphafunc) ((((unsigned long)(tev_alphafunc)) & TEV_ALPHAFUNC_A1_MASK) >> TEV_ALPHAFUNC_A1_SHIFT)
#endif

#ifndef TEV_ALPHAFUNC_OP0_SIZE
#define TEV_ALPHAFUNC_OP0_SIZE 3
#endif
#ifndef TEV_ALPHAFUNC_OP0_SHIFT
#define TEV_ALPHAFUNC_OP0_SHIFT 16
#endif
#ifndef TEV_ALPHAFUNC_OP0_MASK
#define TEV_ALPHAFUNC_OP0_MASK 0x00070000
#endif
#ifndef TEV_ALPHAFUNC_GET_OP0
#define TEV_ALPHAFUNC_GET_OP0(tev_alphafunc) ((((unsigned long)(tev_alphafunc)) & TEV_ALPHAFUNC_OP0_MASK) >> TEV_ALPHAFUNC_OP0_SHIFT)
#endif

#ifndef TEV_ALPHAFUNC_OP1_SIZE
#define TEV_ALPHAFUNC_OP1_SIZE 3
#endif
#ifndef TEV_ALPHAFUNC_OP1_SHIFT
#define TEV_ALPHAFUNC_OP1_SHIFT 19
#endif
#ifndef TEV_ALPHAFUNC_OP1_MASK
#define TEV_ALPHAFUNC_OP1_MASK 0x00380000
#endif
#ifndef TEV_ALPHAFUNC_GET_OP1
#define TEV_ALPHAFUNC_GET_OP1(tev_alphafunc) ((((unsigned long)(tev_alphafunc)) & TEV_ALPHAFUNC_OP1_MASK) >> TEV_ALPHAFUNC_OP1_SHIFT)
#endif

#ifndef TEV_ALPHAFUNC_LOGIC_SIZE
#define TEV_ALPHAFUNC_LOGIC_SIZE 2
#endif
#ifndef TEV_ALPHAFUNC_LOGIC_SHIFT
#define TEV_ALPHAFUNC_LOGIC_SHIFT 22
#endif
#ifndef TEV_ALPHAFUNC_LOGIC_MASK
#define TEV_ALPHAFUNC_LOGIC_MASK 0x00c00000
#endif
#ifndef TEV_ALPHAFUNC_GET_LOGIC
#define TEV_ALPHAFUNC_GET_LOGIC(tev_alphafunc) ((((unsigned long)(tev_alphafunc)) & TEV_ALPHAFUNC_LOGIC_MASK) >> TEV_ALPHAFUNC_LOGIC_SHIFT)
#endif

#ifndef TEV_ALPHAFUNC_RID_SIZE
#define TEV_ALPHAFUNC_RID_SIZE 8
#endif
#ifndef TEV_ALPHAFUNC_RID_SHIFT
#define TEV_ALPHAFUNC_RID_SHIFT 24
#endif
#ifndef TEV_ALPHAFUNC_RID_MASK
#define TEV_ALPHAFUNC_RID_MASK 0xff000000
#endif
#ifndef TEV_ALPHAFUNC_GET_RID
#define TEV_ALPHAFUNC_GET_RID(tev_alphafunc) ((((unsigned long)(tev_alphafunc)) & TEV_ALPHAFUNC_RID_MASK) >> TEV_ALPHAFUNC_RID_SHIFT)
#endif

#ifndef TEV_Z_ENV_0_ZOFF_SIZE
#define TEV_Z_ENV_0_ZOFF_SIZE 24
#endif
#ifndef TEV_Z_ENV_0_ZOFF_SHIFT
#define TEV_Z_ENV_0_ZOFF_SHIFT 0
#endif
#ifndef TEV_Z_ENV_0_ZOFF_MASK
#define TEV_Z_ENV_0_ZOFF_MASK 0x00ffffff
#endif
#ifndef TEV_Z_ENV_0_GET_ZOFF
#define TEV_Z_ENV_0_GET_ZOFF(tev_z_env_0) ((((unsigned long)(tev_z_env_0)) & TEV_Z_ENV_0_ZOFF_MASK) >> TEV_Z_ENV_0_ZOFF_SHIFT)
#endif

#ifndef TEV_Z_ENV_0_RID_SIZE
#define TEV_Z_ENV_0_RID_SIZE 8
#endif
#ifndef TEV_Z_ENV_0_RID_SHIFT
#define TEV_Z_ENV_0_RID_SHIFT 24
#endif
#ifndef TEV_Z_ENV_0_RID_MASK
#define TEV_Z_ENV_0_RID_MASK 0xff000000
#endif
#ifndef TEV_Z_ENV_0_GET_RID
#define TEV_Z_ENV_0_GET_RID(tev_z_env_0) ((((unsigned long)(tev_z_env_0)) & TEV_Z_ENV_0_RID_MASK) >> TEV_Z_ENV_0_RID_SHIFT)
#endif

#ifndef TEV_Z_ENV_1_TYPE_SIZE
#define TEV_Z_ENV_1_TYPE_SIZE 2
#endif
#ifndef TEV_Z_ENV_1_TYPE_SHIFT
#define TEV_Z_ENV_1_TYPE_SHIFT 0
#endif
#ifndef TEV_Z_ENV_1_TYPE_MASK
#define TEV_Z_ENV_1_TYPE_MASK 0x00000003
#endif
#ifndef TEV_Z_ENV_1_GET_TYPE
#define TEV_Z_ENV_1_GET_TYPE(tev_z_env_1) ((((unsigned long)(tev_z_env_1)) & TEV_Z_ENV_1_TYPE_MASK) >> TEV_Z_ENV_1_TYPE_SHIFT)
#endif

#ifndef TEV_Z_ENV_1_OP_SIZE
#define TEV_Z_ENV_1_OP_SIZE 2
#endif
#ifndef TEV_Z_ENV_1_OP_SHIFT
#define TEV_Z_ENV_1_OP_SHIFT 2
#endif
#ifndef TEV_Z_ENV_1_OP_MASK
#define TEV_Z_ENV_1_OP_MASK 0x0000000c
#endif
#ifndef TEV_Z_ENV_1_GET_OP
#define TEV_Z_ENV_1_GET_OP(tev_z_env_1) ((((unsigned long)(tev_z_env_1)) & TEV_Z_ENV_1_OP_MASK) >> TEV_Z_ENV_1_OP_SHIFT)
#endif

#ifndef TEV_Z_ENV_1_PAD0_SIZE
#define TEV_Z_ENV_1_PAD0_SIZE 20
#endif
#ifndef TEV_Z_ENV_1_PAD0_SHIFT
#define TEV_Z_ENV_1_PAD0_SHIFT 4
#endif
#ifndef TEV_Z_ENV_1_PAD0_MASK
#define TEV_Z_ENV_1_PAD0_MASK 0x00fffff0
#endif
#ifndef TEV_Z_ENV_1_GET_PAD0
#define TEV_Z_ENV_1_GET_PAD0(tev_z_env_1) ((((unsigned long)(tev_z_env_1)) & TEV_Z_ENV_1_PAD0_MASK) >> TEV_Z_ENV_1_PAD0_SHIFT)
#endif

#ifndef TEV_Z_ENV_1_RID_SIZE
#define TEV_Z_ENV_1_RID_SIZE 8
#endif
#ifndef TEV_Z_ENV_1_RID_SHIFT
#define TEV_Z_ENV_1_RID_SHIFT 24
#endif
#ifndef TEV_Z_ENV_1_RID_MASK
#define TEV_Z_ENV_1_RID_MASK 0xff000000
#endif
#ifndef TEV_Z_ENV_1_GET_RID
#define TEV_Z_ENV_1_GET_RID(tev_z_env_1) ((((unsigned long)(tev_z_env_1)) & TEV_Z_ENV_1_RID_MASK) >> TEV_Z_ENV_1_RID_SHIFT)
#endif

#ifndef TEV_RANGE_ADJ_R0_SIZE
#define TEV_RANGE_ADJ_R0_SIZE 12
#endif
#ifndef TEV_RANGE_ADJ_R0_SHIFT
#define TEV_RANGE_ADJ_R0_SHIFT 0
#endif
#ifndef TEV_RANGE_ADJ_R0_MASK
#define TEV_RANGE_ADJ_R0_MASK 0x00000fff
#endif
#ifndef TEV_RANGE_ADJ_GET_R0
#define TEV_RANGE_ADJ_GET_R0(tev_range_adj) ((((unsigned long)(tev_range_adj)) & TEV_RANGE_ADJ_R0_MASK) >> TEV_RANGE_ADJ_R0_SHIFT)
#endif
#ifndef TEV_RANGE_ADJ_SET_R0
#define TEV_RANGE_ADJ_SET_R0(tev_range_adj, r0)                                                                                                      \
    {                                                                                                                                                \ tev_range_adj = (((unsigned long)(tev_range_adj)) & ~TEV_RANGE_ADJ_R0_MASK) | (((unsigned long)(r0)) << TEV_RANGE_ADJ_R0_SHIFT); }
#endif
#ifndef TEV_RANGE_ADJ_R1_SIZE
#define TEV_RANGE_ADJ_R1_SIZE 12
#endif
#ifndef TEV_RANGE_ADJ_R1_SHIFT
#define TEV_RANGE_ADJ_R1_SHIFT 12
#endif
#ifndef TEV_RANGE_ADJ_R1_MASK
#define TEV_RANGE_ADJ_R1_MASK 0x00fff000
#endif
#ifndef TEV_RANGE_ADJ_GET_R1
#define TEV_RANGE_ADJ_GET_R1(tev_range_adj) ((((unsigned long)(tev_range_adj)) & TEV_RANGE_ADJ_R1_MASK) >> TEV_RANGE_ADJ_R1_SHIFT)
#endif
#ifndef TEV_RANGE_ADJ_SET_R1
#define TEV_RANGE_ADJ_SET_R1(tev_range_adj, r1)                                                                                                      \
    {                                                                                                                                                \ tev_range_adj = (((unsigned long)(tev_range_adj)) & ~TEV_RANGE_ADJ_R1_MASK) | (((unsigned long)(r1)) << TEV_RANGE_ADJ_R1_SHIFT); }
#endif
#ifndef TEV_RANGE_ADJ_RID_SIZE
#define TEV_RANGE_ADJ_RID_SIZE 8
#endif
#ifndef TEV_RANGE_ADJ_RID_SHIFT
#define TEV_RANGE_ADJ_RID_SHIFT 24
#endif
#ifndef TEV_RANGE_ADJ_RID_MASK
#define TEV_RANGE_ADJ_RID_MASK 0xff000000
#endif
#ifndef TEV_RANGE_ADJ_GET_RID
#define TEV_RANGE_ADJ_GET_RID(tev_range_adj) ((((unsigned long)(tev_range_adj)) & TEV_RANGE_ADJ_RID_MASK) >> TEV_RANGE_ADJ_RID_SHIFT)
#endif
#ifndef TEV_RANGE_ADJ_SET_RID
#define TEV_RANGE_ADJ_SET_RID(tev_range_adj, rid)                                                                                                    \
    {                                                                                                                                                \ tev_range_adj = (((unsigned long)(tev_range_adj)) & ~TEV_RANGE_ADJ_RID_MASK) | (((unsigned long)(rid)) << TEV_RANGE_ADJ_RID_SHIFT); }
#endif

#ifndef TEV_RANGE_ADJ_C_CENTER_SIZE
#define TEV_RANGE_ADJ_C_CENTER_SIZE 10
#endif
#ifndef TEV_RANGE_ADJ_C_CENTER_SHIFT
#define TEV_RANGE_ADJ_C_CENTER_SHIFT 0
#endif
#ifndef TEV_RANGE_ADJ_C_CENTER_MASK
#define TEV_RANGE_ADJ_C_CENTER_MASK 0x000003ff
#endif
#ifndef TEV_RANGE_ADJ_C_GET_CENTER
#define TEV_RANGE_ADJ_C_GET_CENTER(tev_range_adj_c)                                                                                                  \
    ((((unsigned long)(tev_range_adj_c)) & TEV_RANGE_ADJ_C_CENTER_MASK) >> TEV_RANGE_ADJ_C_CENTER_SHIFT)
#endif
#ifndef TEV_RANGE_ADJ_C_SET_CENTER
#define TEV_RANGE_ADJ_C_SET_CENTER(tev_range_adj_c, center)                                                                                          \
    {                                                                                                                                                \
        tev_range_adj_c =                                                                                                                            \
            (((unsigned long)(tev_range_adj_c)) & ~TEV_RANGE_ADJ_C_CENTER_MASK) | (((unsigned long)(center)) << TEV_RANGE_ADJ_C_CENTER_SHIFT);       \
    }
#endif

#ifndef TEV_RANGE_ADJ_C_ENB_SIZE
#define TEV_RANGE_ADJ_C_ENB_SIZE 1
#endif
#ifndef TEV_RANGE_ADJ_C_ENB_SHIFT
#define TEV_RANGE_ADJ_C_ENB_SHIFT 10
#endif
#ifndef TEV_RANGE_ADJ_C_ENB_MASK
#define TEV_RANGE_ADJ_C_ENB_MASK 0x00000400
#endif
#ifndef TEV_RANGE_ADJ_C_GET_ENB
#define TEV_RANGE_ADJ_C_GET_ENB(tev_range_adj_c) ((((unsigned long)(tev_range_adj_c)) & TEV_RANGE_ADJ_C_ENB_MASK) >> TEV_RANGE_ADJ_C_ENB_SHIFT)
#endif
#ifndef TEV_RANGE_ADJ_C_SET_ENB
#define TEV_RANGE_ADJ_C_SET_ENB(tev_range_adj_c, enb)                                                                                                \
    { tev_range_adj_c = (((unsigned long)(tev_range_adj_c)) & ~TEV_RANGE_ADJ_C_ENB_MASK) | (((unsigned long)(enb)) << TEV_RANGE_ADJ_C_ENB_SHIFT); }
#endif

#ifndef TEV_RANGE_ADJ_C_RID_SIZE
#define TEV_RANGE_ADJ_C_RID_SIZE 8
#endif
#ifndef TEV_RANGE_ADJ_C_RID_SHIFT
#define TEV_RANGE_ADJ_C_RID_SHIFT 24
#endif
#ifndef TEV_RANGE_ADJ_C_RID_MASK
#define TEV_RANGE_ADJ_C_RID_MASK 0xff000000
#endif
#ifndef TEV_RANGE_ADJ_C_GET_RID
#define TEV_RANGE_ADJ_C_GET_RID(tev_range_adj_c) ((((unsigned long)(tev_range_adj_c)) & TEV_RANGE_ADJ_C_RID_MASK) >> TEV_RANGE_ADJ_C_RID_SHIFT)
#endif
#ifndef TEV_RANGE_ADJ_C_SET_RID
#define TEV_RANGE_ADJ_C_SET_RID(tev_range_adj_c, rid)                                                                                                \
    { tev_range_adj_c = (((unsigned long)(tev_range_adj_c)) & ~TEV_RANGE_ADJ_C_RID_MASK) | (((unsigned long)(rid)) << TEV_RANGE_ADJ_C_RID_SHIFT); }
#endif

#ifndef TEV_FOG_PARAM_1_B_MAG_SIZE
#define TEV_FOG_PARAM_1_B_MAG_SIZE 24
#endif
#ifndef TEV_FOG_PARAM_1_B_MAG_SHIFT
#define TEV_FOG_PARAM_1_B_MAG_SHIFT 0
#endif
#ifndef TEV_FOG_PARAM_1_B_MAG_MASK
#define TEV_FOG_PARAM_1_B_MAG_MASK 0x00ffffff
#endif
#ifndef TEV_FOG_PARAM_1_GET_B_MAG
#define TEV_FOG_PARAM_1_GET_B_MAG(tev_fog_param_1) ((((unsigned long)(tev_fog_param_1)) & TEV_FOG_PARAM_1_B_MAG_MASK) >> TEV_FOG_PARAM_1_B_MAG_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_1_SET_B_MAG
#define TEV_FOG_PARAM_1_SET_B_MAG(tev_fog_param_1, b_mag)                                                                                            \
    {                                                                                                                                                \
        tev_fog_param_1 =                                                                                                                            \
            (((unsigned long)(tev_fog_param_1)) & ~TEV_FOG_PARAM_1_B_MAG_MASK) | (((unsigned long)(b_mag)) << TEV_FOG_PARAM_1_B_MAG_SHIFT);          \
    }
#endif

#ifndef TEV_FOG_PARAM_1_RID_SIZE
#define TEV_FOG_PARAM_1_RID_SIZE 8
#endif
#ifndef TEV_FOG_PARAM_1_RID_SHIFT
#define TEV_FOG_PARAM_1_RID_SHIFT 24
#endif
#ifndef TEV_FOG_PARAM_1_RID_MASK
#define TEV_FOG_PARAM_1_RID_MASK 0xff000000
#endif
#ifndef TEV_FOG_PARAM_1_GET_RID
#define TEV_FOG_PARAM_1_GET_RID(tev_fog_param_1) ((((unsigned long)(tev_fog_param_1)) & TEV_FOG_PARAM_1_RID_MASK) >> TEV_FOG_PARAM_1_RID_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_1_SET_RID
#define TEV_FOG_PARAM_1_SET_RID(tev_fog_param_1, rid)                                                                                                \
    { tev_fog_param_1 = (((unsigned long)(tev_fog_param_1)) & ~TEV_FOG_PARAM_1_RID_MASK) | (((unsigned long)(rid)) << TEV_FOG_PARAM_1_RID_SHIFT); }
#endif
#ifndef TEV_FOG_PARAM_1_TOTAL_SIZE
#define TEV_FOG_PARAM_1_TOTAL_SIZE 32
#endif
#ifndef TEV_FOG_PARAM_1
#define TEV_FOG_PARAM_1(b_mag, rid)                                                                                                                  \
    ((((unsigned long)(b_mag)) << TEV_FOG_PARAM_1_B_MAG_SHIFT) | (((unsigned long)(rid)) << TEV_FOG_PARAM_1_RID_SHIFT))
#endif

#ifndef TEV_FOG_PARAM_2_B_SHF_SIZE
#define TEV_FOG_PARAM_2_B_SHF_SIZE 5
#endif
#ifndef TEV_FOG_PARAM_2_B_SHF_SHIFT
#define TEV_FOG_PARAM_2_B_SHF_SHIFT 0
#endif
#ifndef TEV_FOG_PARAM_2_B_SHF_MASK
#define TEV_FOG_PARAM_2_B_SHF_MASK 0x0000001f
#endif
#ifndef TEV_FOG_PARAM_2_GET_B_SHF
#define TEV_FOG_PARAM_2_GET_B_SHF(tev_fog_param_2) ((((unsigned long)(tev_fog_param_2)) & TEV_FOG_PARAM_2_B_SHF_MASK) >> TEV_FOG_PARAM_2_B_SHF_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_2_SET_B_SHF
#define TEV_FOG_PARAM_2_SET_B_SHF(tev_fog_param_2, b_shf)                                                                                            \
    {                                                                                                                                                \
        tev_fog_param_2 =                                                                                                                            \
            (((unsigned long)(tev_fog_param_2)) & ~TEV_FOG_PARAM_2_B_SHF_MASK) | (((unsigned long)(b_shf)) << TEV_FOG_PARAM_2_B_SHF_SHIFT);          \
    }
#endif
#ifndef TEV_FOG_PARAM_2_PAD0_SIZE
#define TEV_FOG_PARAM_2_PAD0_SIZE 19
#endif
#ifndef TEV_FOG_PARAM_2_PAD0_SHIFT
#define TEV_FOG_PARAM_2_PAD0_SHIFT 5
#endif
#ifndef TEV_FOG_PARAM_2_PAD0_MASK
#define TEV_FOG_PARAM_2_PAD0_MASK 0x00ffffe0
#endif
#ifndef TEV_FOG_PARAM_2_GET_PAD0
#define TEV_FOG_PARAM_2_GET_PAD0(tev_fog_param_2) ((((unsigned long)(tev_fog_param_2)) & TEV_FOG_PARAM_2_PAD0_MASK) >> TEV_FOG_PARAM_2_PAD0_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_2_SET_PAD0
#define TEV_FOG_PARAM_2_SET_PAD0(tev_fog_param_2, pad0)                                                                                              \
    { tev_fog_param_2 = (((unsigned long)(tev_fog_param_2)) & ~TEV_FOG_PARAM_2_PAD0_MASK) | (((unsigned long)(pad0)) << TEV_FOG_PARAM_2_PAD0_SHIFT); }
#endif
#ifndef TEV_FOG_PARAM_2_RID_SIZE
#define TEV_FOG_PARAM_2_RID_SIZE 8
#endif
#ifndef TEV_FOG_PARAM_2_RID_SHIFT
#define TEV_FOG_PARAM_2_RID_SHIFT 24
#endif
#ifndef TEV_FOG_PARAM_2_RID_MASK
#define TEV_FOG_PARAM_2_RID_MASK 0xff000000
#endif
#ifndef TEV_FOG_PARAM_2_GET_RID
#define TEV_FOG_PARAM_2_GET_RID(tev_fog_param_2) ((((unsigned long)(tev_fog_param_2)) & TEV_FOG_PARAM_2_RID_MASK) >> TEV_FOG_PARAM_2_RID_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_2_SET_RID
#define TEV_FOG_PARAM_2_SET_RID(tev_fog_param_2, rid)                                                                                                \
    { tev_fog_param_2 = (((unsigned long)(tev_fog_param_2)) & ~TEV_FOG_PARAM_2_RID_MASK) | (((unsigned long)(rid)) << TEV_FOG_PARAM_2_RID_SHIFT); }
#endif
#ifndef TEV_FOG_PARAM_2_TOTAL_SIZE
#define TEV_FOG_PARAM_2_TOTAL_SIZE 32
#endif
#ifndef TEV_FOG_PARAM_2
#define TEV_FOG_PARAM_2(b_shf, rid)                                                                                                                  \
    ((((unsigned long)(b_shf)) << TEV_FOG_PARAM_2_B_SHF_SHIFT) | (((unsigned long)(rid)) << TEV_FOG_PARAM_2_RID_SHIFT))
#endif
#ifndef TEV_FOG_PARAM_0_A_MANT_SIZE
#define TEV_FOG_PARAM_0_A_MANT_SIZE 11
#endif
#ifndef TEV_FOG_PARAM_0_A_MANT_SHIFT
#define TEV_FOG_PARAM_0_A_MANT_SHIFT 0
#endif
#ifndef TEV_FOG_PARAM_0_A_MANT_MASK
#define TEV_FOG_PARAM_0_A_MANT_MASK 0x000007ff
#endif
#ifndef TEV_FOG_PARAM_0_GET_A_MANT
#define TEV_FOG_PARAM_0_GET_A_MANT(tev_fog_param_0)                                                                                                  \
    ((((unsigned long)(tev_fog_param_0)) & TEV_FOG_PARAM_0_A_MANT_MASK) >> TEV_FOG_PARAM_0_A_MANT_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_0_SET_A_MANT
#define TEV_FOG_PARAM_0_SET_A_MANT(tev_fog_param_0, a_mant)                                                                                          \
    {                                                                                                                                                \
        tev_fog_param_0 =                                                                                                                            \
            (((unsigned long)(tev_fog_param_0)) & ~TEV_FOG_PARAM_0_A_MANT_MASK) | (((unsigned long)(a_mant)) << TEV_FOG_PARAM_0_A_MANT_SHIFT);       \
    }
#endif

#ifndef TEV_FOG_PARAM_0_A_EXPN_SIZE
#define TEV_FOG_PARAM_0_A_EXPN_SIZE 8
#endif
#ifndef TEV_FOG_PARAM_0_A_EXPN_SHIFT
#define TEV_FOG_PARAM_0_A_EXPN_SHIFT 11
#endif
#ifndef TEV_FOG_PARAM_0_A_EXPN_MASK
#define TEV_FOG_PARAM_0_A_EXPN_MASK 0x0007f800
#endif
#ifndef TEV_FOG_PARAM_0_GET_A_EXPN
#define TEV_FOG_PARAM_0_GET_A_EXPN(tev_fog_param_0)                                                                                                  \
    ((((unsigned long)(tev_fog_param_0)) & TEV_FOG_PARAM_0_A_EXPN_MASK) >> TEV_FOG_PARAM_0_A_EXPN_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_0_SET_A_EXPN
#define TEV_FOG_PARAM_0_SET_A_EXPN(tev_fog_param_0, a_expn)                                                                                          \
    {                                                                                                                                                \
        tev_fog_param_0 =                                                                                                                            \
            (((unsigned long)(tev_fog_param_0)) & ~TEV_FOG_PARAM_0_A_EXPN_MASK) | (((unsigned long)(a_expn)) << TEV_FOG_PARAM_0_A_EXPN_SHIFT);       \
    }
#endif

#ifndef TEV_FOG_PARAM_0_A_SIGN_SIZE
#define TEV_FOG_PARAM_0_A_SIGN_SIZE 1
#endif
#ifndef TEV_FOG_PARAM_0_A_SIGN_SHIFT
#define TEV_FOG_PARAM_0_A_SIGN_SHIFT 19
#endif
#ifndef TEV_FOG_PARAM_0_A_SIGN_MASK
#define TEV_FOG_PARAM_0_A_SIGN_MASK 0x00080000
#endif
#ifndef TEV_FOG_PARAM_0_GET_A_SIGN
#define TEV_FOG_PARAM_0_GET_A_SIGN(tev_fog_param_0)                                                                                                  \
    ((((unsigned long)(tev_fog_param_0)) & TEV_FOG_PARAM_0_A_SIGN_MASK) >> TEV_FOG_PARAM_0_A_SIGN_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_0_SET_A_SIGN
#define TEV_FOG_PARAM_0_SET_A_SIGN(tev_fog_param_0, a_sign)                                                                                          \
    {                                                                                                                                                \
        tev_fog_param_0 =                                                                                                                            \
            (((unsigned long)(tev_fog_param_0)) & ~TEV_FOG_PARAM_0_A_SIGN_MASK) | (((unsigned long)(a_sign)) << TEV_FOG_PARAM_0_A_SIGN_SHIFT);       \
    }
#endif

#ifndef TEV_FOG_PARAM_0_RID_SIZE
#define TEV_FOG_PARAM_0_RID_SIZE 8
#endif
#ifndef TEV_FOG_PARAM_0_RID_SHIFT
#define TEV_FOG_PARAM_0_RID_SHIFT 24
#endif
#ifndef TEV_FOG_PARAM_0_RID_MASK
#define TEV_FOG_PARAM_0_RID_MASK 0xff000000
#endif
#ifndef TEV_FOG_PARAM_0_GET_RID
#define TEV_FOG_PARAM_0_GET_RID(tev_fog_param_0) ((((unsigned long)(tev_fog_param_0)) & TEV_FOG_PARAM_0_RID_MASK) >> TEV_FOG_PARAM_0_RID_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_0_SET_RID
#define TEV_FOG_PARAM_0_SET_RID(tev_fog_param_0, rid)                                                                                                \
    { tev_fog_param_0 = (((unsigned long)(tev_fog_param_0)) & ~TEV_FOG_PARAM_0_RID_MASK) | (((unsigned long)(rid)) << TEV_FOG_PARAM_0_RID_SHIFT); }
#endif
#ifndef TEV_FOG_PARAM_3_C_MANT_SIZE
#define TEV_FOG_PARAM_3_C_MANT_SIZE 11
#endif
#ifndef TEV_FOG_PARAM_3_C_MANT_SHIFT
#define TEV_FOG_PARAM_3_C_MANT_SHIFT 0
#endif
#ifndef TEV_FOG_PARAM_3_C_MANT_MASK
#define TEV_FOG_PARAM_3_C_MANT_MASK 0x000007ff
#endif
#ifndef TEV_FOG_PARAM_3_GET_C_MANT
#define TEV_FOG_PARAM_3_GET_C_MANT(tev_fog_param_3)                                                                                                  \
    ((((unsigned long)(tev_fog_param_3)) & TEV_FOG_PARAM_3_C_MANT_MASK) >> TEV_FOG_PARAM_3_C_MANT_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_3_SET_C_MANT
#define TEV_FOG_PARAM_3_SET_C_MANT(tev_fog_param_3, c_mant)                                                                                          \
    {                                                                                                                                                \
        tev_fog_param_3 =                                                                                                                            \
            (((unsigned long)(tev_fog_param_3)) & ~TEV_FOG_PARAM_3_C_MANT_MASK) | (((unsigned long)(c_mant)) << TEV_FOG_PARAM_3_C_MANT_SHIFT);       \
    }
#endif

#ifndef TEV_FOG_PARAM_3_C_EXPN_SIZE
#define TEV_FOG_PARAM_3_C_EXPN_SIZE 8
#endif
#ifndef TEV_FOG_PARAM_3_C_EXPN_SHIFT
#define TEV_FOG_PARAM_3_C_EXPN_SHIFT 11
#endif
#ifndef TEV_FOG_PARAM_3_C_EXPN_MASK
#define TEV_FOG_PARAM_3_C_EXPN_MASK 0x0007f800
#endif
#ifndef TEV_FOG_PARAM_3_GET_C_EXPN
#define TEV_FOG_PARAM_3_GET_C_EXPN(tev_fog_param_3)                                                                                                  \
    ((((unsigned long)(tev_fog_param_3)) & TEV_FOG_PARAM_3_C_EXPN_MASK) >> TEV_FOG_PARAM_3_C_EXPN_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_3_SET_C_EXPN
#define TEV_FOG_PARAM_3_SET_C_EXPN(tev_fog_param_3, c_expn)                                                                                          \
    {                                                                                                                                                \
        tev_fog_param_3 =                                                                                                                            \
            (((unsigned long)(tev_fog_param_3)) & ~TEV_FOG_PARAM_3_C_EXPN_MASK) | (((unsigned long)(c_expn)) << TEV_FOG_PARAM_3_C_EXPN_SHIFT);       \
    }
#endif

#ifndef TEV_FOG_PARAM_3_C_SIGN_SIZE
#define TEV_FOG_PARAM_3_C_SIGN_SIZE 1
#endif
#ifndef TEV_FOG_PARAM_3_C_SIGN_SHIFT
#define TEV_FOG_PARAM_3_C_SIGN_SHIFT 19
#endif
#ifndef TEV_FOG_PARAM_3_C_SIGN_MASK
#define TEV_FOG_PARAM_3_C_SIGN_MASK 0x00080000
#endif
#ifndef TEV_FOG_PARAM_3_GET_C_SIGN
#define TEV_FOG_PARAM_3_GET_C_SIGN(tev_fog_param_3)                                                                                                  \
    ((((unsigned long)(tev_fog_param_3)) & TEV_FOG_PARAM_3_C_SIGN_MASK) >> TEV_FOG_PARAM_3_C_SIGN_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_3_SET_C_SIGN
#define TEV_FOG_PARAM_3_SET_C_SIGN(tev_fog_param_3, c_sign)                                                                                          \
    {                                                                                                                                                \
        tev_fog_param_3 =                                                                                                                            \
            (((unsigned long)(tev_fog_param_3)) & ~TEV_FOG_PARAM_3_C_SIGN_MASK) | (((unsigned long)(c_sign)) << TEV_FOG_PARAM_3_C_SIGN_SHIFT);       \
    }
#endif

#ifndef TEV_FOG_PARAM_3_PROJ_SIZE
#define TEV_FOG_PARAM_3_PROJ_SIZE 1
#endif
#ifndef TEV_FOG_PARAM_3_PROJ_SHIFT
#define TEV_FOG_PARAM_3_PROJ_SHIFT 20
#endif
#ifndef TEV_FOG_PARAM_3_PROJ_MASK
#define TEV_FOG_PARAM_3_PROJ_MASK 0x00100000
#endif
#ifndef TEV_FOG_PARAM_3_GET_PROJ
#define TEV_FOG_PARAM_3_GET_PROJ(tev_fog_param_3) ((((unsigned long)(tev_fog_param_3)) & TEV_FOG_PARAM_3_PROJ_MASK) >> TEV_FOG_PARAM_3_PROJ_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_3_SET_PROJ
#define TEV_FOG_PARAM_3_SET_PROJ(tev_fog_param_3, proj)                                                                                              \
    { tev_fog_param_3 = (((unsigned long)(tev_fog_param_3)) & ~TEV_FOG_PARAM_3_PROJ_MASK) | (((unsigned long)(proj)) << TEV_FOG_PARAM_3_PROJ_SHIFT); }
#endif

#ifndef TEV_FOG_PARAM_3_FSEL_SIZE
#define TEV_FOG_PARAM_3_FSEL_SIZE 3
#endif
#ifndef TEV_FOG_PARAM_3_FSEL_SHIFT
#define TEV_FOG_PARAM_3_FSEL_SHIFT 21
#endif
#ifndef TEV_FOG_PARAM_3_FSEL_MASK
#define TEV_FOG_PARAM_3_FSEL_MASK 0x00e00000
#endif
#ifndef TEV_FOG_PARAM_3_GET_FSEL
#define TEV_FOG_PARAM_3_GET_FSEL(tev_fog_param_3) ((((unsigned long)(tev_fog_param_3)) & TEV_FOG_PARAM_3_FSEL_MASK) >> TEV_FOG_PARAM_3_FSEL_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_3_SET_FSEL
#define TEV_FOG_PARAM_3_SET_FSEL(tev_fog_param_3, fsel)                                                                                              \
    { tev_fog_param_3 = (((unsigned long)(tev_fog_param_3)) & ~TEV_FOG_PARAM_3_FSEL_MASK) | (((unsigned long)(fsel)) << TEV_FOG_PARAM_3_FSEL_SHIFT); }
#endif

#ifndef TEV_FOG_PARAM_3_RID_SIZE
#define TEV_FOG_PARAM_3_RID_SIZE 8
#endif
#ifndef TEV_FOG_PARAM_3_RID_SHIFT
#define TEV_FOG_PARAM_3_RID_SHIFT 24
#endif
#ifndef TEV_FOG_PARAM_3_RID_MASK
#define TEV_FOG_PARAM_3_RID_MASK 0xff000000
#endif
#ifndef TEV_FOG_PARAM_3_GET_RID
#define TEV_FOG_PARAM_3_GET_RID(tev_fog_param_3) ((((unsigned long)(tev_fog_param_3)) & TEV_FOG_PARAM_3_RID_MASK) >> TEV_FOG_PARAM_3_RID_SHIFT)
#endif
#ifndef TEV_FOG_PARAM_3_SET_RID
#define TEV_FOG_PARAM_3_SET_RID(tev_fog_param_3, rid)                                                                                                \
    { tev_fog_param_3 = (((unsigned long)(tev_fog_param_3)) & ~TEV_FOG_PARAM_3_RID_MASK) | (((unsigned long)(rid)) << TEV_FOG_PARAM_3_RID_SHIFT); }
#endif

#ifndef TEV_FOG_COLOR_RID_SIZE
#define TEV_FOG_COLOR_RID_SIZE 8
#endif
#ifndef TEV_FOG_COLOR_RID_SHIFT
#define TEV_FOG_COLOR_RID_SHIFT 24
#endif
#ifndef TEV_FOG_COLOR_RID_MASK
#define TEV_FOG_COLOR_RID_MASK 0xff000000
#endif
#ifndef TEV_FOG_COLOR_GET_RID
#define TEV_FOG_COLOR_GET_RID(tev_fog_color) ((((unsigned long)(tev_fog_color)) & TEV_FOG_COLOR_RID_MASK) >> TEV_FOG_COLOR_RID_SHIFT)
#endif
#ifndef TEV_FOG_COLOR_SET_RID
#define TEV_FOG_COLOR_SET_RID(tev_fog_color, rid)                                                                                                    \
    { tev_fog_color = (((unsigned long)(tev_fog_color)) & ~TEV_FOG_COLOR_RID_MASK) | (((unsigned long)(rid)) << TEV_FOG_COLOR_RID_SHIFT); }
#endif

typedef struct {
    unsigned long rid : 8;
    unsigned long dest : 2;
    unsigned long shift : 2;
    unsigned long clamp : 1;
    unsigned long sub : 1;
    unsigned long bias : 2;
    unsigned long sela : 4;
    unsigned long selb : 4;
    unsigned long selc : 4;
    unsigned long seld : 4;
} tev_color_env_t;

typedef struct {
    unsigned long rid : 8;
    unsigned long dest : 2;
    unsigned long shift : 2;
    unsigned long clamp : 1;
    unsigned long sub : 1;
    unsigned long bias : 2;
    unsigned long sela : 3;
    unsigned long selb : 3;
    unsigned long selc : 3;
    unsigned long seld : 3;
    unsigned long swap : 2;
    unsigned long mode : 2;
} tev_alpha_env_t;

#endif  // TEV_REG_H

#ifndef XF_MEM_H
#define XF_MEM_H

#ifndef XF_TEXGEN_REGULAR
#define XF_TEXGEN_REGULAR	0x00000000
#endif
#ifndef XF_TEXGEN_BUMP_MAP
#define XF_TEXGEN_BUMP_MAP	0x00000001
#endif
#ifndef XF_TEXGEN_COLOR_STRGBC0
#define XF_TEXGEN_COLOR_STRGBC0	0x00000002
#endif
#ifndef XF_TEXGEN_COLOR_STRGBC1
#define XF_TEXGEN_COLOR_STRGBC1	0x00000003
#endif
#ifndef XF_TEX_TEXGEN_TYPE_F_UNUSED_4
#define XF_TEX_TEXGEN_TYPE_F_UNUSED_4	0x00000004
#endif
#ifndef XF_TEX_TEXGEN_TYPE_F_UNUSED_5
#define XF_TEX_TEXGEN_TYPE_F_UNUSED_5	0x00000005
#endif
#ifndef XF_TEX_TEXGEN_TYPE_F_UNUSED_6
#define XF_TEX_TEXGEN_TYPE_F_UNUSED_6	0x00000006
#endif
#ifndef XF_TEX_TEXGEN_TYPE_F_UNUSED_7
#define XF_TEX_TEXGEN_TYPE_F_UNUSED_7	0x00000007
#endif

#ifndef XF_ERROR_F_CTEX_BUG_ENABLE_SIZE
#define XF_ERROR_F_CTEX_BUG_ENABLE_SIZE	1
#endif
#ifndef XF_ERROR_F_CTEX_BUG_ENABLE_SHIFT
#define XF_ERROR_F_CTEX_BUG_ENABLE_SHIFT	0
#endif
#ifndef XF_ERROR_F_CTEX_BUG_ENABLE_MASK
#define XF_ERROR_F_CTEX_BUG_ENABLE_MASK	0x00000001
#endif
#ifndef XF_ERROR_F_GET_CTEX_BUG_ENABLE
#define XF_ERROR_F_GET_CTEX_BUG_ENABLE(xf_error_f) \
	((((unsigned long)(xf_error_f)) & XF_ERROR_F_CTEX_BUG_ENABLE_MASK) >> XF_ERROR_F_CTEX_BUG_ENABLE_SHIFT)
#endif

#ifndef XF_ERROR_F_TFAN4_BUG_ENABLE_SIZE
#define XF_ERROR_F_TFAN4_BUG_ENABLE_SIZE	1
#endif
#ifndef XF_ERROR_F_TFAN4_BUG_ENABLE_SHIFT
#define XF_ERROR_F_TFAN4_BUG_ENABLE_SHIFT	1
#endif
#ifndef XF_ERROR_F_TFAN4_BUG_ENABLE_MASK
#define XF_ERROR_F_TFAN4_BUG_ENABLE_MASK	0x00000002
#endif
#ifndef XF_ERROR_F_GET_TFAN4_BUG_ENABLE
#define XF_ERROR_F_GET_TFAN4_BUG_ENABLE(xf_error_f) \
	((((unsigned long)(xf_error_f)) & XF_ERROR_F_TFAN4_BUG_ENABLE_MASK) >> XF_ERROR_F_TFAN4_BUG_ENABLE_SHIFT)
#endif

#ifndef XF_ERROR_F_TFAN16_BUG_ENABLE_SIZE
#define XF_ERROR_F_TFAN16_BUG_ENABLE_SIZE	1
#endif
#ifndef XF_ERROR_F_TFAN16_BUG_ENABLE_SHIFT
#define XF_ERROR_F_TFAN16_BUG_ENABLE_SHIFT	2
#endif
#ifndef XF_ERROR_F_TFAN16_BUG_ENABLE_MASK
#define XF_ERROR_F_TFAN16_BUG_ENABLE_MASK	0x00000004
#endif
#ifndef XF_ERROR_F_GET_TFAN16_BUG_ENABLE
#define XF_ERROR_F_GET_TFAN16_BUG_ENABLE(xf_error_f) \
    ((((unsigned long)(xf_error_f)) & XF_ERROR_F_TFAN16_BUG_ENABLE_MASK) >> XF_ERROR_F_TFAN16_BUG_ENABLE_SHIFT)
#endif

#ifndef XF_ERROR_F_DUALTRAN_REG_ENABLE_SIZE
#define XF_ERROR_F_DUALTRAN_REG_ENABLE_SIZE	1
#endif
#ifndef XF_ERROR_F_DUALTRAN_REG_ENABLE_SHIFT
#define XF_ERROR_F_DUALTRAN_REG_ENABLE_SHIFT	3
#endif
#ifndef XF_ERROR_F_DUALTRAN_REG_ENABLE_MASK
#define XF_ERROR_F_DUALTRAN_REG_ENABLE_MASK	0x00000008
#endif
#ifndef XF_ERROR_F_GET_DUALTRAN_REG_ENABLE
#define XF_ERROR_F_GET_DUALTRAN_REG_ENABLE(xf_error_f) \
    ((((unsigned long)(xf_error_f)) & XF_ERROR_F_DUALTRAN_REG_ENABLE_MASK) >> XF_ERROR_F_DUALTRAN_REG_ENABLE_SHIFT)
#endif

#ifndef XF_ERROR_F_BYPASS_BUG_ENABLE_SIZE
#define XF_ERROR_F_BYPASS_BUG_ENABLE_SIZE	1
#endif
#ifndef XF_ERROR_F_BYPASS_BUG_ENABLE_SHIFT
#define XF_ERROR_F_BYPASS_BUG_ENABLE_SHIFT	4
#endif
#ifndef XF_ERROR_F_BYPASS_BUG_ENABLE_MASK
#define XF_ERROR_F_BYPASS_BUG_ENABLE_MASK	0x00000010
#endif
#ifndef XF_ERROR_F_GET_BYPASS_BUG_ENABLE
#define XF_ERROR_F_GET_BYPASS_BUG_ENABLE(xf_error_f) \
    ((((unsigned long)(xf_error_f)) & XF_ERROR_F_BYPASS_BUG_ENABLE_MASK) >> XF_ERROR_F_BYPASS_BUG_ENABLE_SHIFT)
#endif

#ifndef XF_ERROR_F_FAST_MATRIX_ENABLE_SIZE
#define XF_ERROR_F_FAST_MATRIX_ENABLE_SIZE	1
#endif
#ifndef XF_ERROR_F_FAST_MATRIX_ENABLE_SHIFT
#define XF_ERROR_F_FAST_MATRIX_ENABLE_SHIFT	5
#endif
#ifndef XF_ERROR_F_FAST_MATRIX_ENABLE_MASK
#define XF_ERROR_F_FAST_MATRIX_ENABLE_MASK	0x00000020
#endif
#ifndef XF_ERROR_F_GET_FAST_MATRIX_ENABLE
#define XF_ERROR_F_GET_FAST_MATRIX_ENABLE(xf_error_f) \
    ((((unsigned long)(xf_error_f)) & XF_ERROR_F_FAST_MATRIX_ENABLE_MASK) >> XF_ERROR_F_FAST_MATRIX_ENABLE_SHIFT)
#endif

#ifndef XF_DUALTEXTRAN_F_DUALTEXTRAN_ENABLE_SIZE
#define XF_DUALTEXTRAN_F_DUALTEXTRAN_ENABLE_SIZE	1
#endif
#ifndef XF_DUALTEXTRAN_F_DUALTEXTRAN_ENABLE_SHIFT
#define XF_DUALTEXTRAN_F_DUALTEXTRAN_ENABLE_SHIFT	0
#endif
#ifndef XF_DUALTEXTRAN_F_DUALTEXTRAN_ENABLE_MASK
#define XF_DUALTEXTRAN_F_DUALTEXTRAN_ENABLE_MASK	0x00000001
#endif
#ifndef XF_DUALTEXTRAN_F_GET_DUALTEXTRAN_ENABLE
#define XF_DUALTEXTRAN_F_GET_DUALTEXTRAN_ENABLE(xf_dualtextran_f) \
    ((((unsigned long)(xf_dualtextran_f)) & XF_DUALTEXTRAN_F_DUALTEXTRAN_ENABLE_MASK) >> XF_DUALTEXTRAN_F_DUALTEXTRAN_ENABLE_SHIFT)
#endif

#ifndef XF_PERF0_F
#define XF_PERF0_F(perf_a, perf_b, perf_c, perf_d) \
((((unsigned long)(perf_a)) << XF_PERF0_F_PERF_A_SHIFT) | \
    (((unsigned long)(perf_b)) << XF_PERF0_F_PERF_B_SHIFT) | \
    (((unsigned long)(perf_c)) << XF_PERF0_F_PERF_C_SHIFT) | \
    (((unsigned long)(perf_d)) << XF_PERF0_F_PERF_D_SHIFT))
#endif

#ifndef XF_INVERTEXSPEC_F_HOST_COLORS_SIZE
#define XF_INVERTEXSPEC_F_HOST_COLORS_SIZE	2
#endif
#ifndef XF_INVERTEXSPEC_F_HOST_COLORS_SHIFT
#define XF_INVERTEXSPEC_F_HOST_COLORS_SHIFT	0
#endif
#ifndef XF_INVERTEXSPEC_F_HOST_COLORS_MASK
#define XF_INVERTEXSPEC_F_HOST_COLORS_MASK	0x00000003
#endif
#ifndef XF_INVERTEXSPEC_F_GET_HOST_COLORS
#define XF_INVERTEXSPEC_F_GET_HOST_COLORS(xf_invertexspec_f) \
    ((((unsigned long)(xf_invertexspec_f)) & XF_INVERTEXSPEC_F_HOST_COLORS_MASK) >> XF_INVERTEXSPEC_F_HOST_COLORS_SHIFT)
#endif

#ifndef XF_INVERTEXSPEC_F_HOST_NORMAL_SIZE
#define XF_INVERTEXSPEC_F_HOST_NORMAL_SIZE	2
#endif
#ifndef XF_INVERTEXSPEC_F_HOST_NORMAL_SHIFT
#define XF_INVERTEXSPEC_F_HOST_NORMAL_SHIFT	2
#endif
#ifndef XF_INVERTEXSPEC_F_HOST_NORMAL_MASK
#define XF_INVERTEXSPEC_F_HOST_NORMAL_MASK	0x0000000c
#endif
#ifndef XF_INVERTEXSPEC_F_GET_HOST_NORMAL
#define XF_INVERTEXSPEC_F_GET_HOST_NORMAL(xf_invertexspec_f) \
    ((((unsigned long)(xf_invertexspec_f)) & XF_INVERTEXSPEC_F_HOST_NORMAL_MASK) >> XF_INVERTEXSPEC_F_HOST_NORMAL_SHIFT)
#endif

#ifndef XF_INVERTEXSPEC_F_HOST_TEXTURES_SIZE
#define XF_INVERTEXSPEC_F_HOST_TEXTURES_SIZE	4
#endif
#ifndef XF_INVERTEXSPEC_F_HOST_TEXTURES_SHIFT
#define XF_INVERTEXSPEC_F_HOST_TEXTURES_SHIFT	4
#endif
#ifndef XF_INVERTEXSPEC_F_HOST_TEXTURES_MASK
#define XF_INVERTEXSPEC_F_HOST_TEXTURES_MASK	0x000000f0
#endif
#ifndef XF_INVERTEXSPEC_F_GET_HOST_TEXTURES
#define XF_INVERTEXSPEC_F_GET_HOST_TEXTURES(xf_invertexspec_f) \
    ((((unsigned long)(xf_invertexspec_f)) & XF_INVERTEXSPEC_F_HOST_TEXTURES_MASK) >> XF_INVERTEXSPEC_F_HOST_TEXTURES_SHIFT)
#endif

#ifndef XF_INVERTEXSPEC_F_TOTAL_SIZE
#define XF_INVERTEXSPEC_F_TOTAL_SIZE	8
#endif
#ifndef XF_INVERTEXSPEC_F_UNUSED_SIZE
#define XF_INVERTEXSPEC_F_UNUSED_SIZE	24
#endif

#ifndef XF_INVERTEXSPEC_F
#define XF_INVERTEXSPEC_F(host_colors, host_normal, host_textures) \
    ((((unsigned long)(host_colors)) << XF_INVERTEXSPEC_F_HOST_COLORS_SHIFT) | \
    (((unsigned long)(host_normal)) << XF_INVERTEXSPEC_F_HOST_NORMAL_SHIFT) | \
    (((unsigned long)(host_textures)) << XF_INVERTEXSPEC_F_HOST_TEXTURES_SHIFT))
#endif
             
#ifndef XF_TEX_RESERVED0_SIZE
#define XF_TEX_RESERVED0_SIZE	1
#endif
#ifndef XF_TEX_RESERVED0_SHIFT
#define XF_TEX_RESERVED0_SHIFT	0
#endif
#ifndef XF_TEX_RESERVED0_MASK
#define XF_TEX_RESERVED0_MASK	0x00000001
#endif
#ifndef XF_TEX_GET_RESERVED0
#define XF_TEX_GET_RESERVED0(xf_tex) \
    ((((unsigned long)(xf_tex)) & XF_TEX_RESERVED0_MASK) >> XF_TEX_RESERVED0_SHIFT)
#endif

#ifndef XF_TEX_PROJECTION_SIZE
#define XF_TEX_PROJECTION_SIZE	1
#endif
#ifndef XF_TEX_PROJECTION_SHIFT
#define XF_TEX_PROJECTION_SHIFT	1
#endif
#ifndef XF_TEX_PROJECTION_MASK
#define XF_TEX_PROJECTION_MASK	0x00000002
#endif
#ifndef XF_TEX_GET_PROJECTION
#define XF_TEX_GET_PROJECTION(xf_tex) \
    ((((unsigned long)(xf_tex)) & XF_TEX_PROJECTION_MASK) >> XF_TEX_PROJECTION_SHIFT)
#endif

#ifndef XF_TEX_INPUT_FORM_SIZE
#define XF_TEX_INPUT_FORM_SIZE	1
#endif
#ifndef XF_TEX_INPUT_FORM_SHIFT
#define XF_TEX_INPUT_FORM_SHIFT	2
#endif
#ifndef XF_TEX_INPUT_FORM_MASK
#define XF_TEX_INPUT_FORM_MASK	0x00000004
#endif
#ifndef XF_TEX_GET_INPUT_FORM
#define XF_TEX_GET_INPUT_FORM(xf_tex) \
    ((((unsigned long)(xf_tex)) & XF_TEX_INPUT_FORM_MASK) >> XF_TEX_INPUT_FORM_SHIFT)
#endif

#ifndef XF_TEX_RESERVED1_SIZE
#define XF_TEX_RESERVED1_SIZE	1
#endif
#ifndef XF_TEX_RESERVED1_SHIFT
#define XF_TEX_RESERVED1_SHIFT	3
#endif
#ifndef XF_TEX_RESERVED1_MASK
#define XF_TEX_RESERVED1_MASK	0x00000008
#endif
#ifndef XF_TEX_GET_RESERVED1
#define XF_TEX_GET_RESERVED1(xf_tex) \
    ((((unsigned long)(xf_tex)) & XF_TEX_RESERVED1_MASK) >> XF_TEX_RESERVED1_SHIFT)
#endif

#ifndef XF_TEX_TEXGEN_TYPE_SIZE
#define XF_TEX_TEXGEN_TYPE_SIZE	3
#endif
#ifndef XF_TEX_TEXGEN_TYPE_SHIFT
#define XF_TEX_TEXGEN_TYPE_SHIFT	4
#endif
#ifndef XF_TEX_TEXGEN_TYPE_MASK
#define XF_TEX_TEXGEN_TYPE_MASK	0x00000070
#endif
#ifndef XF_TEX_GET_TEXGEN_TYPE
#define XF_TEX_GET_TEXGEN_TYPE(xf_tex) \
    ((((unsigned long)(xf_tex)) & XF_TEX_TEXGEN_TYPE_MASK) >> XF_TEX_TEXGEN_TYPE_SHIFT)
#endif

#ifndef XF_TEX_SOURCE_ROW_SIZE
#define XF_TEX_SOURCE_ROW_SIZE	5
#endif
#ifndef XF_TEX_SOURCE_ROW_SHIFT
#define XF_TEX_SOURCE_ROW_SHIFT	7
#endif
#ifndef XF_TEX_SOURCE_ROW_MASK
#define XF_TEX_SOURCE_ROW_MASK	0x00000f80
#endif
#ifndef XF_TEX_GET_SOURCE_ROW
#define XF_TEX_GET_SOURCE_ROW(xf_tex) \
    ((((unsigned long)(xf_tex)) & XF_TEX_SOURCE_ROW_MASK) >> XF_TEX_SOURCE_ROW_SHIFT)
#endif

#ifndef XF_TEX_BUMP_MAP_SOURCE_SIZE
#define XF_TEX_BUMP_MAP_SOURCE_SIZE	3
#endif
#ifndef XF_TEX_BUMP_MAP_SOURCE_SHIFT
#define XF_TEX_BUMP_MAP_SOURCE_SHIFT	12
#endif
#ifndef XF_TEX_BUMP_MAP_SOURCE_MASK
#define XF_TEX_BUMP_MAP_SOURCE_MASK	0x00007000
#endif
#ifndef XF_TEX_GET_BUMP_MAP_SOURCE
#define XF_TEX_GET_BUMP_MAP_SOURCE(xf_tex) \
    ((((unsigned long)(xf_tex)) & XF_TEX_BUMP_MAP_SOURCE_MASK) >> XF_TEX_BUMP_MAP_SOURCE_SHIFT)
#endif

#ifndef XF_TEX_BUMP_MAP_LIGHT_SIZE
#define XF_TEX_BUMP_MAP_LIGHT_SIZE	3
#endif
#ifndef XF_TEX_BUMP_MAP_LIGHT_SHIFT
#define XF_TEX_BUMP_MAP_LIGHT_SHIFT	15
#endif
#ifndef XF_TEX_BUMP_MAP_LIGHT_MASK
#define XF_TEX_BUMP_MAP_LIGHT_MASK	0x00038000
#endif
#ifndef XF_TEX_GET_BUMP_MAP_LIGHT
#define XF_TEX_GET_BUMP_MAP_LIGHT(xf_tex) \
    ((((unsigned long)(xf_tex)) & XF_TEX_BUMP_MAP_LIGHT_MASK) >> XF_TEX_BUMP_MAP_LIGHT_SHIFT)
#endif

#ifndef XF_TEX_TOTAL_SIZE
#define XF_TEX_TOTAL_SIZE	18
#endif
#ifndef XF_TEX_UNUSED_SIZE
#define XF_TEX_UNUSED_SIZE	14
#endif

#ifndef XF_TEX
#define XF_TEX(reserved0, projection, input_form, reserved1, texgen_type, source_row, bump_map_source, bump_map_light) \
    ((((unsigned long)(reserved0)) << XF_TEX_RESERVED0_SHIFT) | \
        (((unsigned long)(projection)) << XF_TEX_PROJECTION_SHIFT) | \
        (((unsigned long)(input_form)) << XF_TEX_INPUT_FORM_SHIFT) | \
        (((unsigned long)(reserved1)) << XF_TEX_RESERVED1_SHIFT) | \
        (((unsigned long)(texgen_type)) << XF_TEX_TEXGEN_TYPE_SHIFT) | \
        (((unsigned long)(source_row)) << XF_TEX_SOURCE_ROW_SHIFT) | \
        (((unsigned long)(bump_map_source)) << XF_TEX_BUMP_MAP_SOURCE_SHIFT) | \
        (((unsigned long)(bump_map_light)) << XF_TEX_BUMP_MAP_LIGHT_SHIFT))
#endif
    
#ifndef XF_DUALTEX_F_DUALMATRIX_ADRS_SIZE
#define XF_DUALTEX_F_DUALMATRIX_ADRS_SIZE	6
#endif
#ifndef XF_DUALTEX_F_DUALMATRIX_ADRS_SHIFT
#define XF_DUALTEX_F_DUALMATRIX_ADRS_SHIFT	0
#endif
#ifndef XF_DUALTEX_F_DUALMATRIX_ADRS_MASK
#define XF_DUALTEX_F_DUALMATRIX_ADRS_MASK	0x0000003f
#endif
#ifndef XF_DUALTEX_F_GET_DUALMATRIX_ADRS
#define XF_DUALTEX_F_GET_DUALMATRIX_ADRS(xf_dualtex_f) \
    ((((unsigned long)(xf_dualtex_f)) & XF_DUALTEX_F_DUALMATRIX_ADRS_MASK) >> XF_DUALTEX_F_DUALMATRIX_ADRS_SHIFT)
#endif

#ifndef XF_DUALTEX_F_RESERVED0_SIZE
#define XF_DUALTEX_F_RESERVED0_SIZE	2
#endif
#ifndef XF_DUALTEX_F_RESERVED0_SHIFT
#define XF_DUALTEX_F_RESERVED0_SHIFT	6
#endif
#ifndef XF_DUALTEX_F_RESERVED0_MASK
#define XF_DUALTEX_F_RESERVED0_MASK	0x000000c0
#endif
#ifndef XF_DUALTEX_F_GET_RESERVED0
#define XF_DUALTEX_F_GET_RESERVED0(xf_dualtex_f) \
    ((((unsigned long)(xf_dualtex_f)) & XF_DUALTEX_F_RESERVED0_MASK) >> XF_DUALTEX_F_RESERVED0_SHIFT)
#endif

#ifndef XF_DUALTEX_F_NORMAL_ENABLE_SIZE
#define XF_DUALTEX_F_NORMAL_ENABLE_SIZE	1
#endif
#ifndef XF_DUALTEX_F_NORMAL_ENABLE_SHIFT
#define XF_DUALTEX_F_NORMAL_ENABLE_SHIFT	8
#endif
#ifndef XF_DUALTEX_F_NORMAL_ENABLE_MASK
#define XF_DUALTEX_F_NORMAL_ENABLE_MASK	0x00000100
#endif
#ifndef XF_DUALTEX_F_GET_NORMAL_ENABLE
#define XF_DUALTEX_F_GET_NORMAL_ENABLE(xf_dualtex_f) \
    ((((unsigned long)(xf_dualtex_f)) & XF_DUALTEX_F_NORMAL_ENABLE_MASK) >> XF_DUALTEX_F_NORMAL_ENABLE_SHIFT)
#endif

#ifndef XF_DUALTEX_F_TOTAL_SIZE
#define XF_DUALTEX_F_TOTAL_SIZE	9
#endif
#ifndef XF_DUALTEX_F_UNUSED_SIZE
#define XF_DUALTEX_F_UNUSED_SIZE	23
#endif

#ifndef XF_DUALTEX_F
#define XF_DUALTEX_F(dualmatrix_adrs, reserved0, normal_enable) \
    ((((unsigned long)(dualmatrix_adrs)) << XF_DUALTEX_F_DUALMATRIX_ADRS_SHIFT) | \
        (((unsigned long)(reserved0)) << XF_DUALTEX_F_RESERVED0_SHIFT) | \
        (((unsigned long)(normal_enable)) << XF_DUALTEX_F_NORMAL_ENABLE_SHIFT))
#endif

#ifndef XF_PERF0_F_PERF_A_SIZE
#define XF_PERF0_F_PERF_A_SIZE	5
#endif
#ifndef XF_PERF0_F_PERF_A_SHIFT
#define XF_PERF0_F_PERF_A_SHIFT	0
#endif
#ifndef XF_PERF0_F_PERF_A_MASK
#define XF_PERF0_F_PERF_A_MASK	0x0000001f
#endif
#ifndef XF_PERF0_F_GET_PERF_A
#define XF_PERF0_F_GET_PERF_A(xf_perf0_f) \
    ((((unsigned long)(xf_perf0_f)) & XF_PERF0_F_PERF_A_MASK) >> XF_PERF0_F_PERF_A_SHIFT)
#endif

#ifndef XF_PERF0_F_PERF_B_SIZE
#define XF_PERF0_F_PERF_B_SIZE	5
#endif
#ifndef XF_PERF0_F_PERF_B_SHIFT
#define XF_PERF0_F_PERF_B_SHIFT	5
#endif
#ifndef XF_PERF0_F_PERF_B_MASK
#define XF_PERF0_F_PERF_B_MASK	0x000003e0
#endif
#ifndef XF_PERF0_F_GET_PERF_B
#define XF_PERF0_F_GET_PERF_B(xf_perf0_f) \
    ((((unsigned long)(xf_perf0_f)) & XF_PERF0_F_PERF_B_MASK) >> XF_PERF0_F_PERF_B_SHIFT)
#endif

#ifndef XF_PERF0_F_PERF_C_SIZE
#define XF_PERF0_F_PERF_C_SIZE	5
#endif
#ifndef XF_PERF0_F_PERF_C_SHIFT
#define XF_PERF0_F_PERF_C_SHIFT	10
#endif
#ifndef XF_PERF0_F_PERF_C_MASK
#define XF_PERF0_F_PERF_C_MASK	0x00007c00
#endif
#ifndef XF_PERF0_F_GET_PERF_C
#define XF_PERF0_F_GET_PERF_C(xf_perf0_f) \
    ((((unsigned long)(xf_perf0_f)) & XF_PERF0_F_PERF_C_MASK) >> XF_PERF0_F_PERF_C_SHIFT)
#endif

#ifndef XF_PERF0_F_PERF_D_SIZE
#define XF_PERF0_F_PERF_D_SIZE	5
#endif
#ifndef XF_PERF0_F_PERF_D_SHIFT
#define XF_PERF0_F_PERF_D_SHIFT	15
#endif
#ifndef XF_PERF0_F_PERF_D_MASK
#define XF_PERF0_F_PERF_D_MASK	0x000f8000
#endif
#ifndef XF_PERF0_F_GET_PERF_D
#define XF_PERF0_F_GET_PERF_D(xf_perf0_f) \
    ((((unsigned long)(xf_perf0_f)) & XF_PERF0_F_PERF_D_MASK) >> XF_PERF0_F_PERF_D_SHIFT)
#endif

#ifndef XF_PERF0_F_TOTAL_SIZE
#define XF_PERF0_F_TOTAL_SIZE	20
#endif
#ifndef XF_PERF0_F_UNUSED_SIZE
#define XF_PERF0_F_UNUSED_SIZE	12
#endif

#ifndef XF_PERF0_F
#define XF_PERF0_F(perf_a, perf_b, perf_c, perf_d) \
    ((((unsigned long)(perf_a)) << XF_PERF0_F_PERF_A_SHIFT) | \
        (((unsigned long)(perf_b)) << XF_PERF0_F_PERF_B_SHIFT) | \
        (((unsigned long)(perf_c)) << XF_PERF0_F_PERF_C_SHIFT) | \
        (((unsigned long)(perf_d)) << XF_PERF0_F_PERF_D_SHIFT))
#endif

#ifndef XF_PERF1_F_PERF_TARGET_SIZE
#define XF_PERF1_F_PERF_TARGET_SIZE	7
#endif
#ifndef XF_PERF1_F_PERF_TARGET_SHIFT
#define XF_PERF1_F_PERF_TARGET_SHIFT	0
#endif
#ifndef XF_PERF1_F_PERF_TARGET_MASK
#define XF_PERF1_F_PERF_TARGET_MASK	0x0000007f
#endif
#ifndef XF_PERF1_F_GET_PERF_TARGET
#define XF_PERF1_F_GET_PERF_TARGET(xf_perf1_f) \
    ((((unsigned long)(xf_perf1_f)) & XF_PERF1_F_PERF_TARGET_MASK) >> XF_PERF1_F_PERF_TARGET_SHIFT)
#endif

#ifndef XF_PERF1_F_TOTAL_SIZE
#define XF_PERF1_F_TOTAL_SIZE	7
#endif
#ifndef XF_PERF1_F_UNUSED_SIZE
#define XF_PERF1_F_UNUSED_SIZE	25
#endif

#ifndef XF_PERF1_F
#define XF_PERF1_F(perf_target) \
    ((((unsigned long)(perf_target)) << XF_PERF1_F_PERF_TARGET_SHIFT))
#endif

#ifndef XF_MATERIAL0_F_ALPHA_SIZE
#define XF_MATERIAL0_F_ALPHA_SIZE	8
#endif
#ifndef XF_MATERIAL0_F_ALPHA_SHIFT
#define XF_MATERIAL0_F_ALPHA_SHIFT	0
#endif
#ifndef XF_MATERIAL0_F_ALPHA_MASK
#define XF_MATERIAL0_F_ALPHA_MASK	0x000000ff
#endif
#ifndef XF_MATERIAL0_F_GET_ALPHA
#define XF_MATERIAL0_F_GET_ALPHA(xf_material0_f) \
	((((unsigned long)(xf_material0_f)) & XF_MATERIAL0_F_ALPHA_MASK) >> XF_MATERIAL0_F_ALPHA_SHIFT)
#endif
#ifndef XF_MATERIAL0_F_SET_ALPHA
#define XF_MATERIAL0_F_SET_ALPHA(xf_material0_f, alpha) { \
	xf_material0_f = (((unsigned long)(xf_material0_f)) & ~XF_MATERIAL0_F_ALPHA_MASK) | (((unsigned long)(alpha)) << XF_MATERIAL0_F_ALPHA_SHIFT);\
}
#endif
#ifndef XF_MATERIAL0_F_BLUE_SIZE
#define XF_MATERIAL0_F_BLUE_SIZE	8
#endif
#ifndef XF_MATERIAL0_F_BLUE_SHIFT
#define XF_MATERIAL0_F_BLUE_SHIFT	8
#endif
#ifndef XF_MATERIAL0_F_BLUE_MASK
#define XF_MATERIAL0_F_BLUE_MASK	0x0000ff00
#endif
#ifndef XF_MATERIAL0_F_GET_BLUE
#define XF_MATERIAL0_F_GET_BLUE(xf_material0_f) \
	((((unsigned long)(xf_material0_f)) & XF_MATERIAL0_F_BLUE_MASK) >> XF_MATERIAL0_F_BLUE_SHIFT)
#endif
#ifndef XF_MATERIAL0_F_SET_BLUE
#define XF_MATERIAL0_F_SET_BLUE(xf_material0_f, blue) { \
	xf_material0_f = (((unsigned long)(xf_material0_f)) & ~XF_MATERIAL0_F_BLUE_MASK) | (((unsigned long)(blue)) << XF_MATERIAL0_F_BLUE_SHIFT);\

#endif
#ifndef XF_MATERIAL0_F_GREEN_SIZE
#define XF_MATERIAL0_F_GREEN_SIZE	8
#endif
#ifndef XF_MATERIAL0_F_GREEN_SHIFT
#define XF_MATERIAL0_F_GREEN_SHIFT	16
#endif
#ifndef XF_MATERIAL0_F_GREEN_MASK
#define XF_MATERIAL0_F_GREEN_MASK	0x00ff0000
#endif
#ifndef XF_MATERIAL0_F_GET_GREEN
#define XF_MATERIAL0_F_GET_GREEN(xf_material0_f) \
	((((unsigned long)(xf_material0_f)) & XF_MATERIAL0_F_GREEN_MASK) >> XF_MATERIAL0_F_GREEN_SHIFT)
#endif
#ifndef XF_MATERIAL0_F_SET_GREEN
#define XF_MATERIAL0_F_SET_GREEN(xf_material0_f, green) { \
	xf_material0_f = (((unsigned long)(xf_material0_f)) & ~XF_MATERIAL0_F_GREEN_MASK) | (((unsigned long)(green)) << XF_MATERIAL0_F_GREEN_SHIFT);\
}
#endif

#ifndef XF_MATERIAL0_F_RED_SIZE
#define XF_MATERIAL0_F_RED_SIZE	8
#endif
#ifndef XF_MATERIAL0_F_RED_SHIFT
#define XF_MATERIAL0_F_RED_SHIFT	24
#endif
#ifndef XF_MATERIAL0_F_RED_MASK
#define XF_MATERIAL0_F_RED_MASK	0xff000000
#endif
#ifndef XF_MATERIAL0_F_GET_RED
#define XF_MATERIAL0_F_GET_RED(xf_material0_f) \
	((((unsigned long)(xf_material0_f)) & XF_MATERIAL0_F_RED_MASK) >> XF_MATERIAL0_F_RED_SHIFT)
#endif
#ifndef XF_MATERIAL0_F_SET_RED
#define XF_MATERIAL0_F_SET_RED(xf_material0_f, red) { \
	xf_material0_f = (((unsigned long)(xf_material0_f)) & ~XF_MATERIAL0_F_RED_MASK) | (((unsigned long)(red)) << XF_MATERIAL0_F_RED_SHIFT);\
}
#endif
#ifndef XF_MATERIAL0_F_TOTAL_SIZE
#define XF_MATERIAL0_F_TOTAL_SIZE	32
#endif
#ifndef XF_MATERIAL0_F
#define XF_MATERIAL0_F(alpha, blue, green, red) \
	((((unsigned long)(alpha)) << XF_MATERIAL0_F_ALPHA_SHIFT) | \
	 (((unsigned long)(blue)) << XF_MATERIAL0_F_BLUE_SHIFT) | \
	 (((unsigned long)(green)) << XF_MATERIAL0_F_GREEN_SHIFT) | \
	 (((unsigned long)(red)) << XF_MATERIAL0_F_RED_SHIFT))
#endif

#ifndef XF_MATERIAL1_F_ALPHA_SIZE
#define XF_MATERIAL1_F_ALPHA_SIZE	8
#endif
#ifndef XF_MATERIAL1_F_ALPHA_SHIFT
#define XF_MATERIAL1_F_ALPHA_SHIFT	0
#endif
#ifndef XF_MATERIAL1_F_ALPHA_MASK
#define XF_MATERIAL1_F_ALPHA_MASK	0x000000ff
#endif
#ifndef XF_MATERIAL1_F_GET_ALPHA
#define XF_MATERIAL1_F_GET_ALPHA(xf_material1_f) \
	((((unsigned long)(xf_material1_f)) & XF_MATERIAL1_F_ALPHA_MASK) >> XF_MATERIAL1_F_ALPHA_SHIFT)
#endif
#ifndef XF_MATERIAL1_F_SET_ALPHA
#define XF_MATERIAL1_F_SET_ALPHA(xf_material1_f, alpha) { \
	xf_material1_f = (((unsigned long)(xf_material1_f)) & ~XF_MATERIAL1_F_ALPHA_MASK) | (((unsigned long)(alpha)) << XF_MATERIAL1_F_ALPHA_SHIFT);\
}
#endif
#ifndef XF_MATERIAL1_F_BLUE_SIZE
#define XF_MATERIAL1_F_BLUE_SIZE	8
#endif
#ifndef XF_MATERIAL1_F_BLUE_SHIFT
#define XF_MATERIAL1_F_BLUE_SHIFT	8
#endif
#ifndef XF_MATERIAL1_F_BLUE_MASK
#define XF_MATERIAL1_F_BLUE_MASK	0x0000ff00
#endif
#ifndef XF_MATERIAL1_F_GET_BLUE
#define XF_MATERIAL1_F_GET_BLUE(xf_material1_f) \
	((((unsigned long)(xf_material1_f)) & XF_MATERIAL1_F_BLUE_MASK) >> XF_MATERIAL1_F_BLUE_SHIFT)
#endif
#ifndef XF_MATERIAL1_F_SET_BLUE
#define XF_MATERIAL1_F_SET_BLUE(xf_material1_f, blue) { \
	xf_material1_f = (((unsigned long)(xf_material1_f)) & ~XF_MATERIAL1_F_BLUE_MASK) | (((unsigned long)(blue)) << XF_MATERIAL1_F_BLUE_SHIFT);\
}
#endif
#ifndef XF_MATERIAL1_F_GREEN_SIZE
#define XF_MATERIAL1_F_GREEN_SIZE	8
#endif
#ifndef XF_MATERIAL1_F_GREEN_SHIFT
#define XF_MATERIAL1_F_GREEN_SHIFT	16
#endif
#ifndef XF_MATERIAL1_F_GREEN_MASK
#define XF_MATERIAL1_F_GREEN_MASK	0x00ff0000
#endif
#ifndef XF_MATERIAL1_F_GET_GREEN
#define XF_MATERIAL1_F_GET_GREEN(xf_material1_f) \
	((((unsigned long)(xf_material1_f)) & XF_MATERIAL1_F_GREEN_MASK) >> XF_MATERIAL1_F_GREEN_SHIFT)
#endif
#ifndef XF_MATERIAL1_F_SET_GREEN
#define XF_MATERIAL1_F_SET_GREEN(xf_material1_f, green) { \
	xf_material1_f = (((unsigned long)(xf_material1_f)) & ~XF_MATERIAL1_F_GREEN_MASK) | (((unsigned long)(green)) << XF_MATERIAL1_F_GREEN_SHIFT);\
}
#endif
#ifndef XF_MATERIAL1_F_RED_SIZE
#define XF_MATERIAL1_F_RED_SIZE	8
#endif
#ifndef XF_MATERIAL1_F_RED_SHIFT
#define XF_MATERIAL1_F_RED_SHIFT	24
#endif
#ifndef XF_MATERIAL1_F_RED_MASK
#define XF_MATERIAL1_F_RED_MASK	0xff000000
#endif
#ifndef XF_MATERIAL1_F_GET_RED
#define XF_MATERIAL1_F_GET_RED(xf_material1_f) \
	((((unsigned long)(xf_material1_f)) & XF_MATERIAL1_F_RED_MASK) >> XF_MATERIAL1_F_RED_SHIFT)
#endif
#ifndef XF_MATERIAL1_F_SET_RED
#define XF_MATERIAL1_F_SET_RED(xf_material1_f, red) { \
	xf_material1_f = (((unsigned long)(xf_material1_f)) & ~XF_MATERIAL1_F_RED_MASK) | (((unsigned long)(red)) << XF_MATERIAL1_F_RED_SHIFT);\
}
#endif
#ifndef XF_MATERIAL1_F_TOTAL_SIZE
#define XF_MATERIAL1_F_TOTAL_SIZE	32
#endif
#ifndef XF_MATERIAL1_F
#define XF_MATERIAL1_F(alpha, blue, green, red) \
	((((unsigned long)(alpha)) << XF_MATERIAL1_F_ALPHA_SHIFT) | \
	 (((unsigned long)(blue)) << XF_MATERIAL1_F_BLUE_SHIFT) | \
	 (((unsigned long)(green)) << XF_MATERIAL1_F_GREEN_SHIFT) | \
	 (((unsigned long)(red)) << XF_MATERIAL1_F_RED_SHIFT))
#endif

#ifndef XF_COLOR0CNTRL_F_MATERIAL_SRC_SIZE
#define XF_COLOR0CNTRL_F_MATERIAL_SRC_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_MATERIAL_SRC_SHIFT
#define XF_COLOR0CNTRL_F_MATERIAL_SRC_SHIFT	0
#endif
#ifndef XF_COLOR0CNTRL_F_MATERIAL_SRC_MASK
#define XF_COLOR0CNTRL_F_MATERIAL_SRC_MASK	0x00000001
#endif
#ifndef XF_COLOR0CNTRL_F_GET_MATERIAL_SRC
#define XF_COLOR0CNTRL_F_GET_MATERIAL_SRC(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_MATERIAL_SRC_MASK) >> XF_COLOR0CNTRL_F_MATERIAL_SRC_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_MATERIAL_SRC
#define XF_COLOR0CNTRL_F_SET_MATERIAL_SRC(xf_color0cntrl_f, material_src) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_MATERIAL_SRC_MASK) | (((unsigned long)(material_src)) << XF_COLOR0CNTRL_F_MATERIAL_SRC_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_LIGHTFUNC_SIZE
#define XF_COLOR0CNTRL_F_LIGHTFUNC_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHTFUNC_SHIFT
#define XF_COLOR0CNTRL_F_LIGHTFUNC_SHIFT	1
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHTFUNC_MASK
#define XF_COLOR0CNTRL_F_LIGHTFUNC_MASK	0x00000002
#endif
#ifndef XF_COLOR0CNTRL_F_GET_LIGHTFUNC
#define XF_COLOR0CNTRL_F_GET_LIGHTFUNC(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_LIGHTFUNC_MASK) >> XF_COLOR0CNTRL_F_LIGHTFUNC_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_LIGHTFUNC
#define XF_COLOR0CNTRL_F_SET_LIGHTFUNC(xf_color0cntrl_f, lightfunc) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_LIGHTFUNC_MASK) | (((unsigned long)(lightfunc)) << XF_COLOR0CNTRL_F_LIGHTFUNC_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_AMBIENT_SRC_SIZE
#define XF_COLOR0CNTRL_F_AMBIENT_SRC_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_AMBIENT_SRC_SHIFT
#define XF_COLOR0CNTRL_F_AMBIENT_SRC_SHIFT	6
#endif
#ifndef XF_COLOR0CNTRL_F_AMBIENT_SRC_MASK
#define XF_COLOR0CNTRL_F_AMBIENT_SRC_MASK	0x00000040
#endif
#ifndef XF_COLOR0CNTRL_F_GET_AMBIENT_SRC
#define XF_COLOR0CNTRL_F_GET_AMBIENT_SRC(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_AMBIENT_SRC_MASK) >> XF_COLOR0CNTRL_F_AMBIENT_SRC_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_AMBIENT_SRC
#define XF_COLOR0CNTRL_F_SET_AMBIENT_SRC(xf_color0cntrl_f, ambient_src) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_AMBIENT_SRC_MASK) | (((unsigned long)(ambient_src)) << XF_COLOR0CNTRL_F_AMBIENT_SRC_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_DIFFUSEATTEN_SIZE
#define XF_COLOR0CNTRL_F_DIFFUSEATTEN_SIZE	2
#endif
#ifndef XF_COLOR0CNTRL_F_DIFFUSEATTEN_SHIFT
#define XF_COLOR0CNTRL_F_DIFFUSEATTEN_SHIFT	7
#endif
#ifndef XF_COLOR0CNTRL_F_DIFFUSEATTEN_MASK
#define XF_COLOR0CNTRL_F_DIFFUSEATTEN_MASK	0x00000180
#endif
#ifndef XF_COLOR0CNTRL_F_GET_DIFFUSEATTEN
#define XF_COLOR0CNTRL_F_GET_DIFFUSEATTEN(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_DIFFUSEATTEN_MASK) >> XF_COLOR0CNTRL_F_DIFFUSEATTEN_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_DIFFUSEATTEN
#define XF_COLOR0CNTRL_F_SET_DIFFUSEATTEN(xf_color0cntrl_f, diffuseatten) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_DIFFUSEATTEN_MASK) | (((unsigned long)(diffuseatten)) << XF_COLOR0CNTRL_F_DIFFUSEATTEN_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_LIGHT0_SIZE
#define XF_COLOR0CNTRL_F_LIGHT0_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT0_SHIFT
#define XF_COLOR0CNTRL_F_LIGHT0_SHIFT	2
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT0_MASK
#define XF_COLOR0CNTRL_F_LIGHT0_MASK	0x00000004
#endif
#ifndef XF_COLOR0CNTRL_F_GET_LIGHT0
#define XF_COLOR0CNTRL_F_GET_LIGHT0(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_LIGHT0_MASK) >> XF_COLOR0CNTRL_F_LIGHT0_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_LIGHT0
#define XF_COLOR0CNTRL_F_SET_LIGHT0(xf_color0cntrl_f, light0) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_LIGHT0_MASK) | (((unsigned long)(light0)) << XF_COLOR0CNTRL_F_LIGHT0_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_LIGHT1_SIZE
#define XF_COLOR0CNTRL_F_LIGHT1_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT1_SHIFT
#define XF_COLOR0CNTRL_F_LIGHT1_SHIFT	3
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT1_MASK
#define XF_COLOR0CNTRL_F_LIGHT1_MASK	0x00000008
#endif
#ifndef XF_COLOR0CNTRL_F_GET_LIGHT1
#define XF_COLOR0CNTRL_F_GET_LIGHT1(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_LIGHT1_MASK) >> XF_COLOR0CNTRL_F_LIGHT1_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_LIGHT1
#define XF_COLOR0CNTRL_F_SET_LIGHT1(xf_color0cntrl_f, light1) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_LIGHT1_MASK) | (((unsigned long)(light1)) << XF_COLOR0CNTRL_F_LIGHT1_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_LIGHT2_SIZE
#define XF_COLOR0CNTRL_F_LIGHT2_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT2_SHIFT
#define XF_COLOR0CNTRL_F_LIGHT2_SHIFT	4
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT2_MASK
#define XF_COLOR0CNTRL_F_LIGHT2_MASK	0x00000010
#endif
#ifndef XF_COLOR0CNTRL_F_GET_LIGHT2
#define XF_COLOR0CNTRL_F_GET_LIGHT2(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_LIGHT2_MASK) >> XF_COLOR0CNTRL_F_LIGHT2_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_LIGHT2
#define XF_COLOR0CNTRL_F_SET_LIGHT2(xf_color0cntrl_f, light2) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_LIGHT2_MASK) | (((unsigned long)(light2)) << XF_COLOR0CNTRL_F_LIGHT2_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_LIGHT3_SIZE
#define XF_COLOR0CNTRL_F_LIGHT3_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT3_SHIFT
#define XF_COLOR0CNTRL_F_LIGHT3_SHIFT	5
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT3_MASK
#define XF_COLOR0CNTRL_F_LIGHT3_MASK	0x00000020
#endif
#ifndef XF_COLOR0CNTRL_F_GET_LIGHT3
#define XF_COLOR0CNTRL_F_GET_LIGHT3(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_LIGHT3_MASK) >> XF_COLOR0CNTRL_F_LIGHT3_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_LIGHT3
#define XF_COLOR0CNTRL_F_SET_LIGHT3(xf_color0cntrl_f, light3) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_LIGHT3_MASK) | (((unsigned long)(light3)) << XF_COLOR0CNTRL_F_LIGHT3_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_LIGHT4_SIZE
#define XF_COLOR0CNTRL_F_LIGHT4_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT4_SHIFT
#define XF_COLOR0CNTRL_F_LIGHT4_SHIFT	11
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT4_MASK
#define XF_COLOR0CNTRL_F_LIGHT4_MASK	0x00000800
#endif
#ifndef XF_COLOR0CNTRL_F_GET_LIGHT4
#define XF_COLOR0CNTRL_F_GET_LIGHT4(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_LIGHT4_MASK) >> XF_COLOR0CNTRL_F_LIGHT4_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_LIGHT4
#define XF_COLOR0CNTRL_F_SET_LIGHT4(xf_color0cntrl_f, light4) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_LIGHT4_MASK) | (((unsigned long)(light4)) << XF_COLOR0CNTRL_F_LIGHT4_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_LIGHT5_SIZE
#define XF_COLOR0CNTRL_F_LIGHT5_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT5_SHIFT
#define XF_COLOR0CNTRL_F_LIGHT5_SHIFT	12
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT5_MASK
#define XF_COLOR0CNTRL_F_LIGHT5_MASK	0x00001000
#endif
#ifndef XF_COLOR0CNTRL_F_GET_LIGHT5
#define XF_COLOR0CNTRL_F_GET_LIGHT5(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_LIGHT5_MASK) >> XF_COLOR0CNTRL_F_LIGHT5_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_LIGHT5
#define XF_COLOR0CNTRL_F_SET_LIGHT5(xf_color0cntrl_f, light5) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_LIGHT5_MASK) | (((unsigned long)(light5)) << XF_COLOR0CNTRL_F_LIGHT5_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_LIGHT6_SIZE
#define XF_COLOR0CNTRL_F_LIGHT6_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT6_SHIFT
#define XF_COLOR0CNTRL_F_LIGHT6_SHIFT	13
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT6_MASK
#define XF_COLOR0CNTRL_F_LIGHT6_MASK	0x00002000
#endif
#ifndef XF_COLOR0CNTRL_F_GET_LIGHT6
#define XF_COLOR0CNTRL_F_GET_LIGHT6(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_LIGHT6_MASK) >> XF_COLOR0CNTRL_F_LIGHT6_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_LIGHT6
#define XF_COLOR0CNTRL_F_SET_LIGHT6(xf_color0cntrl_f, light6) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_LIGHT6_MASK) | (((unsigned long)(light6)) << XF_COLOR0CNTRL_F_LIGHT6_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_LIGHT7_SIZE
#define XF_COLOR0CNTRL_F_LIGHT7_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT7_SHIFT
#define XF_COLOR0CNTRL_F_LIGHT7_SHIFT	14
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT7_MASK
#define XF_COLOR0CNTRL_F_LIGHT7_MASK	0x00004000
#endif
#ifndef XF_COLOR0CNTRL_F_GET_LIGHT7
#define XF_COLOR0CNTRL_F_GET_LIGHT7(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_LIGHT7_MASK) >> XF_COLOR0CNTRL_F_LIGHT7_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_LIGHT7
#define XF_COLOR0CNTRL_F_SET_LIGHT7(xf_color0cntrl_f, light7) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_LIGHT7_MASK) | (((unsigned long)(light7)) << XF_COLOR0CNTRL_F_LIGHT7_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_ATTENENABLE_SIZE
#define XF_COLOR0CNTRL_F_ATTENENABLE_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_ATTENENABLE_SHIFT
#define XF_COLOR0CNTRL_F_ATTENENABLE_SHIFT	9
#endif
#ifndef XF_COLOR0CNTRL_F_ATTENENABLE_MASK
#define XF_COLOR0CNTRL_F_ATTENENABLE_MASK	0x00000200
#endif
#ifndef XF_COLOR0CNTRL_F_GET_ATTENENABLE
#define XF_COLOR0CNTRL_F_GET_ATTENENABLE(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_ATTENENABLE_MASK) >> XF_COLOR0CNTRL_F_ATTENENABLE_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_ATTENENABLE
#define XF_COLOR0CNTRL_F_SET_ATTENENABLE(xf_color0cntrl_f, attenenable) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_ATTENENABLE_MASK) | (((unsigned long)(attenenable)) << XF_COLOR0CNTRL_F_ATTENENABLE_SHIFT);\
}
#endif

#ifndef XF_COLOR0CNTRL_F_ATTENSELECT_SIZE
#define XF_COLOR0CNTRL_F_ATTENSELECT_SIZE	1
#endif
#ifndef XF_COLOR0CNTRL_F_ATTENSELECT_SHIFT
#define XF_COLOR0CNTRL_F_ATTENSELECT_SHIFT	10
#endif
#ifndef XF_COLOR0CNTRL_F_ATTENSELECT_MASK
#define XF_COLOR0CNTRL_F_ATTENSELECT_MASK	0x00000400
#endif
#ifndef XF_COLOR0CNTRL_F_GET_ATTENSELECT
#define XF_COLOR0CNTRL_F_GET_ATTENSELECT(xf_color0cntrl_f) \
	((((unsigned long)(xf_color0cntrl_f)) & XF_COLOR0CNTRL_F_ATTENSELECT_MASK) >> XF_COLOR0CNTRL_F_ATTENSELECT_SHIFT)
#endif
#ifndef XF_COLOR0CNTRL_F_SET_ATTENSELECT
#define XF_COLOR0CNTRL_F_SET_ATTENSELECT(xf_color0cntrl_f, attenselect) { \
	xf_color0cntrl_f = (((unsigned long)(xf_color0cntrl_f)) & ~XF_COLOR0CNTRL_F_ATTENSELECT_MASK) | (((unsigned long)(attenselect)) << XF_COLOR0CNTRL_F_ATTENSELECT_SHIFT);\
}
#endif

#endif // XF_MEM_H

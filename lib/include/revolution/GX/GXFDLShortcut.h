#ifndef GXFDLSHORTCUT_h
#ifndef GXFDLSHORTCUT_H
#define GXFDLSHORTCUT_H
#endif

#if __MWERKS__
#ifndef FAST_GPFLAGSET
#define FAST_GPFLAGSET(regOrg, newFlag, regName)                                                                                                     \
    do {                                                                                                                                             \
        (regOrg) =                                                                                                                                   \
            (u32)__rlwimi((int)(regOrg), (int)(newFlag), (regName##_SHIFT), (32 - (regName##_SHIFT) - (regName##_SIZE)), (31 - (regName##_SHIFT)));  \
    } while (0)
#endif
#else
#ifndef FAST_GPFLAGSET
#define FAST_GPFLAGSET(regOrg, newFlag, regName)
#endif
#endif

#ifndef CP_VCD_REG_HI_TEXALL_MASK
#define CP_VCD_REG_HI_TEXALL_MASK ((1UL << CP_VCD_REG_HI_TOTAL_SIZE) - 1)
#endif
#ifndef CP_VCD_REG_HI_TEXALL_SHIFT
#define CP_VCD_REG_HI_TEXALL_SHIFT CP_VCD_REG_HI_TEX0_SHIFT
#endif
#ifndef CP_VCD_REG_LO_COLALL_MASK
#define CP_VCD_REG_LO_COLALL_MASK (CP_VCD_REG_LO_COL0_MASK | CP_VCD_REG_LO_COL1_MASK)
#endif
#ifndef CP_VCD_REG_LO_COLALL_SHIFT
#define CP_VCD_REG_LO_COLALL_SHIFT CP_VCD_REG_LO_COL0_SHIFT
#endif

#ifndef TEV_REGISTERL_R8_SIZE
#define TEV_REGISTERL_R8_SIZE TEV_KREGISTERL_R_SIZE
#endif
#ifndef TEV_REGISTERL_R8_SHIFT
#define TEV_REGISTERL_R8_SHIFT TEV_KREGISTERL_R_SHIFT
#endif
#ifndef TEV_REGISTERL_R8_MASK
#define TEV_REGISTERL_R8_MASK TEV_KREGISTERL_R_MASK
#endif
#ifndef SC_TEV_REGISTERL_SET_R8
#define SC_TEV_REGISTERL_SET_R8(tev_registerl, r8) FAST_GPFLAGSET(tev_registerl, r8, TEV_REGISTERL_R8)
#endif

#ifndef TEV_REGISTERL_A8_SIZE
#define TEV_REGISTERL_A8_SIZE TEV_KREGISTERL_A_SIZE
#endif
#ifndef TEV_REGISTERL_A8_SHIFT
#define TEV_REGISTERL_A8_SHIFT TEV_KREGISTERL_A_SHIFT
#endif
#ifndef TEV_REGISTERL_A8_MASK
#define TEV_REGISTERL_A8_MASK TEV_KREGISTERL_A_MASK
#endif
#ifndef SC_TEV_REGISTERL_SET_A8
#define SC_TEV_REGISTERL_SET_A8(tev_registerl, a8) FAST_GPFLAGSET(tev_registerl, a8, TEV_REGISTERL_A8)
#endif

#ifndef TEV_REGISTERH_B8_SIZE
#define TEV_REGISTERH_B8_SIZE TEV_KREGISTERH_B_SIZE
#endif
#ifndef TEV_REGISTERH_B8_SHIFT
#define TEV_REGISTERH_B8_SHIFT TEV_KREGISTERH_B_SHIFT
#endif
#ifndef TEV_REGISTERH_B8_MASK
#define TEV_REGISTERH_B8_MASK TEV_KREGISTERH_B_MASK
#endif
#ifndef SC_TEV_REGISTERH_SET_B8
#define SC_TEV_REGISTERH_SET_B8(tev_registerh, b8) FAST_GPFLAGSET(tev_registerh, b8, TEV_REGISTERH_B8)
#endif

#ifndef TEV_REGISTERH_G8_SIZE
#define TEV_REGISTERH_G8_SIZE TEV_KREGISTERH_G_SIZE
#endif
#ifndef TEV_REGISTERH_G8_SHIFT
#define TEV_REGISTERH_G8_SHIFT TEV_KREGISTERH_G_SHIFT
#endif
#ifndef TEV_REGISTERH_G8_MASK
#define TEV_REGISTERH_G8_MASK TEV_KREGISTERH_G_MASK
#endif
#ifndef SC_TEV_REGISTERH_SET_G8
#define SC_TEV_REGISTERH_SET_G8(tev_registerh, g8) FAST_GPFLAGSET(tev_registerh, g8, TEV_REGISTERH_G8)
#endif

#ifndef TEV_REGISTERL_R8_SIZE
#define TEV_REGISTERL_R8_SIZE TEV_KREGISTERL_R_SIZE
#endif
#ifndef TEV_REGISTERL_R8_SHIFT
#define TEV_REGISTERL_R8_SHIFT TEV_KREGISTERL_R_SHIFT
#endif
#ifndef TEV_REGISTERL_R8_MASK
#define TEV_REGISTERL_R8_MASK TEV_KREGISTERL_R_MASK
#endif
#ifndef SC_TEV_REGISTERL_SET_R8
#define SC_TEV_REGISTERL_SET_R8(tev_registerl, r8) FAST_GPFLAGSET(tev_registerl, r8, TEV_REGISTERL_R8)
#endif

#ifndef TEV_REGISTERL_A8_SIZE
#define TEV_REGISTERL_A8_SIZE TEV_KREGISTERL_A_SIZE
#endif
#ifndef TEV_REGISTERL_A8_SHIFT
#define TEV_REGISTERL_A8_SHIFT TEV_KREGISTERL_A_SHIFT
#endif
#ifndef TEV_REGISTERL_A8_MASK
#define TEV_REGISTERL_A8_MASK TEV_KREGISTERL_A_MASK
#endif
#ifndef SC_TEV_REGISTERL_SET_A8
#define SC_TEV_REGISTERL_SET_A8(tev_registerl, a8) FAST_GPFLAGSET(tev_registerl, a8, TEV_REGISTERL_A8)
#endif

#ifndef TEV_REGISTERH_B8_SIZE
#define TEV_REGISTERH_B8_SIZE TEV_KREGISTERH_B_SIZE
#endif
#ifndef TEV_REGISTERH_B8_SHIFT
#define TEV_REGISTERH_B8_SHIFT TEV_KREGISTERH_B_SHIFT
#endif
#ifndef TEV_REGISTERH_B8_MASK
#define TEV_REGISTERH_B8_MASK TEV_KREGISTERH_B_MASK
#endif
#ifndef SC_TEV_REGISTERH_SET_B8
#define SC_TEV_REGISTERH_SET_B8(tev_registerh, b8) FAST_GPFLAGSET(tev_registerh, b8, TEV_REGISTERH_B8)
#endif

#ifndef TEV_REGISTERH_G8_SIZE
#define TEV_REGISTERH_G8_SIZE TEV_KREGISTERH_G_SIZE
#endif
#ifndef TEV_REGISTERH_G8_SHIFT
#define TEV_REGISTERH_G8_SHIFT TEV_KREGISTERH_G_SHIFT
#endif
#ifndef TEV_REGISTERH_G8_MASK
#define TEV_REGISTERH_G8_MASK TEV_KREGISTERH_G_MASK
#endif
#ifndef SC_TEV_REGISTERH_SET_G8
#define SC_TEV_REGISTERH_SET_G8(tev_registerh, g8) FAST_GPFLAGSET(tev_registerh, g8, TEV_REGISTERH_G8)
#endif

#ifndef XF_AMBIENT0_F_RGBA_SIZE
#define XF_AMBIENT0_F_RGBA_SIZE ((XF_AMBIENT0_F_ALPHA_SIZE) + (XF_AMBIENT0_F_BLUE_SIZE) + (XF_AMBIENT0_F_GREEN_SIZE) + (XF_AMBIENT0_F_RED_SIZE))
#endif
#ifndef XF_AMBIENT0_F_RGBA_SHIFT
#define XF_AMBIENT0_F_RGBA_SHIFT XF_AMBIENT0_F_ALPHA_SHIFT
#endif
#ifndef XF_AMBIENT0_F_RGBA_MASK
#define XF_AMBIENT0_F_RGBA_MASK ((XF_AMBIENT0_F_ALPHA_MASK) | (XF_AMBIENT0_F_BLUE_MASK) | (XF_AMBIENT0_F_GREEN_MASK) | (XF_AMBIENT0_F_RED_MASK))
#endif
#ifndef SC_XF_AMBIENT0_F_SET_RGBA
#define SC_XF_AMBIENT0_F_SET_RGBA(xf_ambient0_f, rgba)                                                                                               \
    { xf_ambient0_f = (((unsigned long)(xf_ambient0_f)) & ~XF_AMBIENT0_F_RGBA_MASK) | (((unsigned long)(rgba)) << XF_AMBIENT0_F_RGBA_SHIFT); }
#endif

#ifndef XF_AMBIENT0_F_ALPHA_SIZE
#define XF_AMBIENT0_F_ALPHA_SIZE 8
#endif
#ifndef XF_AMBIENT0_F_ALPHA_SHIFT
#define XF_AMBIENT0_F_ALPHA_SHIFT 0
#endif
#ifndef XF_AMBIENT0_F_ALPHA_MASK
#define XF_AMBIENT0_F_ALPHA_MASK 0x000000ff
#endif
#ifndef XF_AMBIENT0_F_GET_ALPHA
#define XF_AMBIENT0_F_GET_ALPHA(xf_ambient0_f) ((((unsigned long)(xf_ambient0_f)) & XF_AMBIENT0_F_ALPHA_MASK) >> XF_AMBIENT0_F_ALPHA_SHIFT)
#endif
#ifndef XF_AMBIENT0_F_SET_ALPHA
#define XF_AMBIENT0_F_SET_ALPHA(xf_ambient0_f, alpha)                                                                                                \
    { xf_ambient0_f = (((unsigned long)(xf_ambient0_f)) & ~XF_AMBIENT0_F_ALPHA_MASK) | (((unsigned long)(alpha)) << XF_AMBIENT0_F_ALPHA_SHIFT); }
#endif
#ifndef XF_AMBIENT0_F_BLUE_SIZE
#define XF_AMBIENT0_F_BLUE_SIZE 8
#endif
#ifndef XF_AMBIENT0_F_BLUE_SHIFT
#define XF_AMBIENT0_F_BLUE_SHIFT 8
#endif
#ifndef XF_AMBIENT0_F_BLUE_MASK
#define XF_AMBIENT0_F_BLUE_MASK 0x0000ff00
#endif
#ifndef XF_AMBIENT0_F_GET_BLUE
#define XF_AMBIENT0_F_GET_BLUE(xf_ambient0_f) ((((unsigned long)(xf_ambient0_f)) & XF_AMBIENT0_F_BLUE_MASK) >> XF_AMBIENT0_F_BLUE_SHIFT)
#endif
#ifndef XF_AMBIENT0_F_SET_BLUE
#define XF_AMBIENT0_F_SET_BLUE(xf_ambient0_f, blue)                                                                                                  \
    { xf_ambient0_f = (((unsigned long)(xf_ambient0_f)) & ~XF_AMBIENT0_F_BLUE_MASK) | (((unsigned long)(blue)) << XF_AMBIENT0_F_BLUE_SHIFT); }
#endif
#ifndef XF_AMBIENT0_F_GREEN_SIZE
#define XF_AMBIENT0_F_GREEN_SIZE 8
#endif
#ifndef XF_AMBIENT0_F_GREEN_SHIFT
#define XF_AMBIENT0_F_GREEN_SHIFT 16
#endif
#ifndef XF_AMBIENT0_F_GREEN_MASK
#define XF_AMBIENT0_F_GREEN_MASK 0x00ff0000
#endif
#ifndef XF_AMBIENT0_F_GET_GREEN
#define XF_AMBIENT0_F_GET_GREEN(xf_ambient0_f) ((((unsigned long)(xf_ambient0_f)) & XF_AMBIENT0_F_GREEN_MASK) >> XF_AMBIENT0_F_GREEN_SHIFT)
#endif
#ifndef XF_AMBIENT0_F_SET_GREEN
#define XF_AMBIENT0_F_SET_GREEN(xf_ambient0_f, green)                                                                                                \
    { xf_ambient0_f = (((unsigned long)(xf_ambient0_f)) & ~XF_AMBIENT0_F_GREEN_MASK) | (((unsigned long)(green)) << XF_AMBIENT0_F_GREEN_SHIFT); }
#endif
#ifndef XF_AMBIENT0_F_RED_SIZE
#define XF_AMBIENT0_F_RED_SIZE 8
#endif
#ifndef XF_AMBIENT0_F_RED_SHIFT
#define XF_AMBIENT0_F_RED_SHIFT 24
#endif
#ifndef XF_AMBIENT0_F_RED_MASK
#define XF_AMBIENT0_F_RED_MASK 0xff000000
#endif
#ifndef XF_AMBIENT0_F_GET_RED
#define XF_AMBIENT0_F_GET_RED(xf_ambient0_f) ((((unsigned long)(xf_ambient0_f)) & XF_AMBIENT0_F_RED_MASK) >> XF_AMBIENT0_F_RED_SHIFT)
#endif
#ifndef XF_AMBIENT0_F_SET_RED
#define XF_AMBIENT0_F_SET_RED(xf_ambient0_f, red)                                                                                                    \
    { xf_ambient0_f = (((unsigned long)(xf_ambient0_f)) & ~XF_AMBIENT0_F_RED_MASK) | (((unsigned long)(red)) << XF_AMBIENT0_F_RED_SHIFT); }
#endif

#ifndef XF_AMBIENT0_F_RGB_SIZE
#define XF_AMBIENT0_F_RGB_SIZE ((XF_AMBIENT0_F_BLUE_SIZE) + (XF_AMBIENT0_F_GREEN_SIZE) + (XF_AMBIENT0_F_RED_SIZE))
#endif
#ifndef XF_AMBIENT0_F_RGB_SHIFT
#define XF_AMBIENT0_F_RGB_SHIFT XF_AMBIENT0_F_BLUE_SHIFT
#endif
#ifndef XF_AMBIENT0_F_RGB_MASK
#define XF_AMBIENT0_F_RGB_MASK ((XF_AMBIENT0_F_BLUE_MASK) | (XF_AMBIENT0_F_GREEN_MASK) | (XF_AMBIENT0_F_RED_MASK))
#endif

#ifndef SC_XF_AMBIENT0_F_SET_RGB
#define SC_XF_AMBIENT0_F_SET_RGB(xf_ambient0_f, rgb) FAST_GPFLAGSET(xf_ambient0_f, rgb, XF_AMBIENT0_F_RGB)
#endif

#ifndef XF_AMBIENT1_F_RGBA_SIZE
#define XF_AMBIENT1_F_RGBA_SIZE ((XF_AMBIENT1_F_ALPHA_SIZE) + (XF_AMBIENT1_F_BLUE_SIZE) + (XF_AMBIENT1_F_GREEN_SIZE) + (XF_AMBIENT1_F_RED_SIZE))
#endif
#ifndef XF_AMBIENT1_F_RGBA_SHIFT
#define XF_AMBIENT1_F_RGBA_SHIFT XF_AMBIENT1_F_ALPHA_SHIFT
#endif
#ifndef XF_AMBIENT1_F_RGBA_MASK
#define XF_AMBIENT1_F_RGBA_MASK ((XF_AMBIENT1_F_ALPHA_MASK) | (XF_AMBIENT1_F_BLUE_MASK) | (XF_AMBIENT1_F_GREEN_MASK) | (XF_AMBIENT1_F_RED_MASK))
#endif
#ifndef SC_XF_AMBIENT1_F_SET_RGBA
#define SC_XF_AMBIENT1_F_SET_RGBA(xf_ambient1_f, rgba)                                                                                               \
    { xf_ambient1_f = (((unsigned long)(xf_ambient1_f)) & ~XF_AMBIENT1_F_RGBA_MASK) | (((unsigned long)(rgba)) << XF_AMBIENT1_F_RGBA_SHIFT); }
#endif

#ifndef XF_AMBIENT1_F_ALPHA_SIZE
#define XF_AMBIENT1_F_ALPHA_SIZE 8
#endif
#ifndef XF_AMBIENT1_F_ALPHA_SHIFT
#define XF_AMBIENT1_F_ALPHA_SHIFT 0
#endif
#ifndef XF_AMBIENT1_F_ALPHA_MASK
#define XF_AMBIENT1_F_ALPHA_MASK 0x000000ff
#endif
#ifndef XF_AMBIENT1_F_GET_ALPHA
#define XF_AMBIENT1_F_GET_ALPHA(xf_ambient1_f) ((((unsigned long)(xf_ambient1_f)) & XF_AMBIENT1_F_ALPHA_MASK) >> XF_AMBIENT1_F_ALPHA_SHIFT)
#endif
#ifndef XF_AMBIENT1_F_SET_ALPHA
#define XF_AMBIENT1_F_SET_ALPHA(xf_ambient1_f, alpha)                                                                                                \
    { xf_ambient1_f = (((unsigned long)(xf_ambient1_f)) & ~XF_AMBIENT1_F_ALPHA_MASK) | (((unsigned long)(alpha)) << XF_AMBIENT1_F_ALPHA_SHIFT); }
#endif
#ifndef XF_AMBIENT1_F_BLUE_SIZE
#define XF_AMBIENT1_F_BLUE_SIZE 8
#endif
#ifndef XF_AMBIENT1_F_BLUE_SHIFT
#define XF_AMBIENT1_F_BLUE_SHIFT 8
#endif
#ifndef XF_AMBIENT1_F_BLUE_MASK
#define XF_AMBIENT1_F_BLUE_MASK 0x0000ff00
#endif
#ifndef XF_AMBIENT1_F_GET_BLUE
#define XF_AMBIENT1_F_GET_BLUE(xf_ambient1_f) ((((unsigned long)(xf_ambient1_f)) & XF_AMBIENT1_F_BLUE_MASK) >> XF_AMBIENT1_F_BLUE_SHIFT)
#endif
#ifndef XF_AMBIENT1_F_SET_BLUE
#define XF_AMBIENT1_F_SET_BLUE(xf_ambient1_f, blue)                                                                                                  \
    { xf_ambient1_f = (((unsigned long)(xf_ambient1_f)) & ~XF_AMBIENT1_F_BLUE_MASK) | (((unsigned long)(blue)) << XF_AMBIENT1_F_BLUE_SHIFT); }
#endif
#ifndef XF_AMBIENT1_F_GREEN_SIZE
#define XF_AMBIENT1_F_GREEN_SIZE 8
#endif
#ifndef XF_AMBIENT1_F_GREEN_SHIFT
#define XF_AMBIENT1_F_GREEN_SHIFT 16
#endif
#ifndef XF_AMBIENT1_F_GREEN_MASK
#define XF_AMBIENT1_F_GREEN_MASK 0x00ff0000
#endif
#ifndef XF_AMBIENT1_F_GET_GREEN
#define XF_AMBIENT1_F_GET_GREEN(xf_ambient1_f) ((((unsigned long)(xf_ambient1_f)) & XF_AMBIENT1_F_GREEN_MASK) >> XF_AMBIENT1_F_GREEN_SHIFT)
#endif
#ifndef XF_AMBIENT1_F_SET_GREEN
#define XF_AMBIENT1_F_SET_GREEN(xf_ambient1_f, green)                                                                                                \
    { xf_ambient1_f = (((unsigned long)(xf_ambient1_f)) & ~XF_AMBIENT1_F_GREEN_MASK) | (((unsigned long)(green)) << XF_AMBIENT1_F_GREEN_SHIFT); }
#endif
#ifndef XF_AMBIENT1_F_RED_SIZE
#define XF_AMBIENT1_F_RED_SIZE 8
#endif
#ifndef XF_AMBIENT1_F_RED_SHIFT
#define XF_AMBIENT1_F_RED_SHIFT 24
#endif
#ifndef XF_AMBIENT1_F_RED_MASK
#define XF_AMBIENT1_F_RED_MASK 0xff000000
#endif
#ifndef XF_AMBIENT1_F_GET_RED
#define XF_AMBIENT1_F_GET_RED(xf_ambient1_f) ((((unsigned long)(xf_ambient1_f)) & XF_AMBIENT1_F_RED_MASK) >> XF_AMBIENT1_F_RED_SHIFT)
#endif
#ifndef XF_AMBIENT1_F_SET_RED
#define XF_AMBIENT1_F_SET_RED(xf_ambient1_f, red)                                                                                                    \
    { xf_ambient1_f = (((unsigned long)(xf_ambient1_f)) & ~XF_AMBIENT1_F_RED_MASK) | (((unsigned long)(red)) << XF_AMBIENT1_F_RED_SHIFT); }
#endif

#ifndef XF_AMBIENT1_F_RGB_SIZE
#define XF_AMBIENT1_F_RGB_SIZE ((XF_AMBIENT1_F_BLUE_SIZE) + (XF_AMBIENT1_F_GREEN_SIZE) + (XF_AMBIENT1_F_RED_SIZE))
#endif
#ifndef XF_AMBIENT1_F_RGB_SHIFT
#define XF_AMBIENT1_F_RGB_SHIFT XF_AMBIENT1_F_BLUE_SHIFT
#endif
#ifndef XF_AMBIENT1_F_RGB_MASK
#define XF_AMBIENT1_F_RGB_MASK ((XF_AMBIENT1_F_BLUE_MASK) | (XF_AMBIENT1_F_GREEN_MASK) | (XF_AMBIENT1_F_RED_MASK))
#endif
#ifndef SC_XF_AMBIENT1_F_SET_RGB
#define SC_XF_AMBIENT1_F_SET_RGB(xf_ambient1_f, rgb) FAST_GPFLAGSET(xf_ambient1_f, rgb, XF_AMBIENT1_F_RGB)
#endif

#ifndef XF_MATERIAL0_F_RGBA_SIZE
#define XF_MATERIAL0_F_RGBA_SIZE ((XF_MATERIAL0_F_ALPHA_SIZE) + (XF_MATERIAL0_F_BLUE_SIZE) + (XF_MATERIAL0_F_GREEN_SIZE) + (XF_MATERIAL0_F_RED_SIZE))
#endif
#ifndef XF_MATERIAL0_F_RGBA_SHIFT
#define XF_MATERIAL0_F_RGBA_SHIFT XF_MATERIAL0_F_ALPHA_SHIFT
#endif
#ifndef XF_MATERIAL0_F_RGBA_MASK
#define XF_MATERIAL0_F_RGBA_MASK ((XF_MATERIAL0_F_ALPHA_MASK) | (XF_MATERIAL0_F_BLUE_MASK) | (XF_MATERIAL0_F_GREEN_MASK) | (XF_MATERIAL0_F_RED_MASK))
#endif
#ifndef SC_XF_MATERIAL0_F_SET_RGBA
#define SC_XF_MATERIAL0_F_SET_RGBA(xf_material0_f, rgba)                                                                                             \
    { xf_material0_f = (((unsigned long)(xf_material0_f)) & ~XF_MATERIAL0_F_RGBA_MASK) | (((unsigned long)(rgba)) << XF_MATERIAL0_F_RGBA_SHIFT); }
#endif

#ifndef XF_MATERIAL0_F_RGBA_SIZE
#define XF_MATERIAL0_F_RGBA_SIZE ((XF_MATERIAL0_F_ALPHA_SIZE) + (XF_MATERIAL0_F_BLUE_SIZE) + (XF_MATERIAL0_F_GREEN_SIZE) + (XF_MATERIAL0_F_RED_SIZE))
#endif
#ifndef XF_MATERIAL0_F_RGBA_SHIFT
#define XF_MATERIAL0_F_RGBA_SHIFT XF_MATERIAL0_F_ALPHA_SHIFT
#endif
#ifndef XF_MATERIAL0_F_RGBA_MASK
#define XF_MATERIAL0_F_RGBA_MASK ((XF_MATERIAL0_F_ALPHA_MASK) | (XF_MATERIAL0_F_BLUE_MASK) | (XF_MATERIAL0_F_GREEN_MASK) | (XF_MATERIAL0_F_RED_MASK))
#endif

#ifndef XF_MATERIAL0_F_RGB_SIZE
#define XF_MATERIAL0_F_RGB_SIZE ((XF_MATERIAL0_F_BLUE_SIZE) + (XF_MATERIAL0_F_GREEN_SIZE) + (XF_MATERIAL0_F_RED_SIZE))
#endif
#ifndef XF_MATERIAL0_F_RGB_SHIFT
#define XF_MATERIAL0_F_RGB_SHIFT XF_MATERIAL0_F_BLUE_SHIFT
#endif
#ifndef XF_MATERIAL0_F_RGB_MASK
#define XF_MATERIAL0_F_RGB_MASK ((XF_MATERIAL0_F_BLUE_MASK) | (XF_MATERIAL0_F_GREEN_MASK) | (XF_MATERIAL0_F_RED_MASK))
#endif
#ifndef SC_XF_MATERIAL0_F_SET_RGB
#define SC_XF_MATERIAL0_F_SET_RGB(xf_material0_f, rgb) FAST_GPFLAGSET(xf_material0_f, rgb, XF_MATERIAL0_F_RGB)
#endif

#ifndef XF_MATERIAL0_F_RGB_SIZE
#define XF_MATERIAL0_F_RGB_SIZE ((XF_MATERIAL0_F_BLUE_SIZE) + (XF_MATERIAL0_F_GREEN_SIZE) + (XF_MATERIAL0_F_RED_SIZE))
#endif
#ifndef XF_MATERIAL0_F_RGB_SHIFT
#define XF_MATERIAL0_F_RGB_SHIFT XF_MATERIAL0_F_BLUE_SHIFT
#endif
#ifndef XF_MATERIAL0_F_RGB_MASK
#define XF_MATERIAL0_F_RGB_MASK ((XF_MATERIAL0_F_BLUE_MASK) | (XF_MATERIAL0_F_GREEN_MASK) | (XF_MATERIAL0_F_RED_MASK))
#endif
#ifndef SC_XF_MATERIAL0_F_SET_RGB
#define SC_XF_MATERIAL0_F_SET_RGB(xf_material0_f, rgb) FAST_GPFLAGSET(xf_material0_f, rgb, XF_MATERIAL0_F_RGB)
#endif

#ifndef XF_MATERIAL1_F_RGBA_SIZE
#define XF_MATERIAL1_F_RGBA_SIZE ((XF_MATERIAL1_F_ALPHA_SIZE) + (XF_MATERIAL1_F_BLUE_SIZE) + (XF_MATERIAL1_F_GREEN_SIZE) + (XF_MATERIAL1_F_RED_SIZE))
#endif
#ifndef XF_MATERIAL1_F_RGBA_SHIFT
#define XF_MATERIAL1_F_RGBA_SHIFT XF_MATERIAL1_F_ALPHA_SHIFT
#endif
#ifndef XF_MATERIAL1_F_RGBA_MASK
#define XF_MATERIAL1_F_RGBA_MASK ((XF_MATERIAL1_F_ALPHA_MASK) | (XF_MATERIAL1_F_BLUE_MASK) | (XF_MATERIAL1_F_GREEN_MASK) | (XF_MATERIAL1_F_RED_MASK))
#endif
#ifndef SC_XF_MATERIAL1_F_SET_RGBA
#define SC_XF_MATERIAL1_F_SET_RGBA(xf_material1_f, rgba)                                                                                             \
    { xf_material1_f = (((unsigned long)(xf_material1_f)) & ~XF_MATERIAL1_F_RGBA_MASK) | (((unsigned long)(rgba)) << XF_MATERIAL1_F_RGBA_SHIFT); }
#endif

#ifndef XF_MATERIAL1_F_RGB_SIZE
#define XF_MATERIAL1_F_RGB_SIZE ((XF_MATERIAL1_F_BLUE_SIZE) + (XF_MATERIAL1_F_GREEN_SIZE) + (XF_MATERIAL1_F_RED_SIZE))
#endif
#ifndef XF_MATERIAL1_F_RGB_SHIFT
#define XF_MATERIAL1_F_RGB_SHIFT XF_MATERIAL1_F_BLUE_SHIFT
#endif
#ifndef XF_MATERIAL1_F_RGB_MASK
#define XF_MATERIAL1_F_RGB_MASK ((XF_MATERIAL1_F_BLUE_MASK) | (XF_MATERIAL1_F_GREEN_MASK) | (XF_MATERIAL1_F_RED_MASK))
#endif
#ifndef SC_XF_MATERIAL1_F_SET_RGB
#define SC_XF_MATERIAL1_F_SET_RGB(xf_material1_f, rgb) FAST_GPFLAGSET(xf_material1_f, rgb, XF_MATERIAL1_F_RGB)
#endif

#ifndef XF_COLOR0CNTRL_F_LIGHT0123_SIZE
#define XF_COLOR0CNTRL_F_LIGHT0123_SIZE                                                                                                              \
    ((XF_COLOR0CNTRL_F_LIGHT0_SIZE) + (XF_COLOR0CNTRL_F_LIGHT1_SIZE) + (XF_COLOR0CNTRL_F_LIGHT2_SIZE) + (XF_COLOR0CNTRL_F_LIGHT3_SIZE))
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT0123_SHIFT
#define XF_COLOR0CNTRL_F_LIGHT0123_SHIFT XF_COLOR0CNTRL_F_LIGHT0_SHIFT
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT0123_MASK
#define XF_COLOR0CNTRL_F_LIGHT0123_MASK                                                                                                              \
    ((XF_COLOR0CNTRL_F_LIGHT0_MASK) | (XF_COLOR0CNTRL_F_LIGHT1_MASK) | (XF_COLOR0CNTRL_F_LIGHT2_MASK) | (XF_COLOR0CNTRL_F_LIGHT3_MASK))
#endif
#ifndef SC_XF_COLOR0CNTRL_F_SET_LIGHT0123
#define SC_XF_COLOR0CNTRL_F_SET_LIGHT0123(xf_color0cntrl_f, light0123) FAST_GPFLAGSET(xf_color0cntrl_f, light0123, XF_COLOR0CNTRL_F_LIGHT0123)
#endif

#ifndef XF_COLOR0CNTRL_F_LIGHT4567_SIZE
#define XF_COLOR0CNTRL_F_LIGHT4567_SIZE                                                                                                              \
    ((XF_COLOR0CNTRL_F_LIGHT4_SIZE) + (XF_COLOR0CNTRL_F_LIGHT5_SIZE) + (XF_COLOR0CNTRL_F_LIGHT6_SIZE) + (XF_COLOR0CNTRL_F_LIGHT7_SIZE))
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT4567_SHIFT
#define XF_COLOR0CNTRL_F_LIGHT4567_SHIFT XF_COLOR0CNTRL_F_LIGHT4_SHIFT
#endif
#ifndef XF_COLOR0CNTRL_F_LIGHT4567_MASK
#define XF_COLOR0CNTRL_F_LIGHT4567_MASK                                                                                                              \
    ((XF_COLOR0CNTRL_F_LIGHT4_MASK) | (XF_COLOR0CNTRL_F_LIGHT5_MASK) | (XF_COLOR0CNTRL_F_LIGHT6_MASK) | (XF_COLOR0CNTRL_F_LIGHT7_MASK))
#endif
#ifndef SC_XF_COLOR0CNTRL_F_SET_LIGHT4567
#define SC_XF_COLOR0CNTRL_F_SET_LIGHT4567(xf_color0cntrl_f, light4567) FAST_GPFLAGSET(xf_color0cntrl_f, light4567, XF_COLOR0CNTRL_F_LIGHT4567)
#endif

#ifndef TEV_FOG_COLOR_RGB_SIZE
#define TEV_FOG_COLOR_RGB_SIZE ((8) + (8) + (8))
#endif
#ifndef TEV_FOG_COLOR_RGB_SHIFT
#define TEV_FOG_COLOR_RGB_SHIFT 0
#endif
#ifndef TEV_FOG_COLOR_RGB_MASK
#define TEV_FOG_COLOR_RGB_MASK ((TEV_FOG_COLOR_R_MASK) | (TEV_FOG_COLOR_G_MASK) | (TEV_FOG_COLOR_B_MASK))
#endif
#ifndef SC_TEV_FOG_COLOR_SET_RGB
#define SC_TEV_FOG_COLOR_SET_RGB(tev_fog_color, rgb) FAST_GPFLAGSET(tev_fog_color, rgb, TEV_FOG_COLOR_RGB)
#endif

#endif  // GXFDLSHORTCUT_H

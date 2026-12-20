#ifndef RVL_SDK_VI_PUBLIC_TYPES_H
#define RVL_SDK_VI_PUBLIC_TYPES_H

// Merge format/mode to one value for TV info (see GXRenderModeObj)
#ifndef VI_TV_INFO
#define VI_TV_INFO(format, mode) (((format) << 2) + (mode))
#endif
// Get TV format from TV info
#ifndef VI_TV_INFO_FMT
#define VI_TV_INFO_FMT(info) ((info) >> 2)
#endif
// Get TV scan mode from TV info
#ifndef VI_TV_INFO_MODE
#define VI_TV_INFO_MODE(info) ((info) & 0b00000011)
#endif

#ifndef VI_INTERLACE
#define VI_INTERLACE 0
#endif
#ifndef VI_NON_INTERLACE
#define VI_NON_INTERLACE 1
#endif
#ifndef VI_PROGRESSIVE
#define VI_PROGRESSIVE 2
#endif
#ifndef VI_3D
#define VI_3D 3
#endif

#ifndef VI_NTSC
#define VI_NTSC 0
#endif
#ifndef VI_PAL
#define VI_PAL 1
#endif
#ifndef VI_MPAL
#define VI_MPAL 2
#endif
#ifndef VI_DEBUG
#define VI_DEBUG 3
#endif
#ifndef VI_DEBUG_PAL
#define VI_DEBUG_PAL 4
#endif
#ifndef VI_EURGB60
#define VI_EURGB60 5
#endif
#ifndef VI_GCA
#define VI_GCA 6
#endif

#ifndef VI_TVMODE
#define VI_TVMODE(FMT, INT) (((FMT) << 2) + (INT))
#endif

typedef unsigned char VIBool;
#ifndef VI_FALSE
#define VI_FALSE ((VIBool)0)
#endif
#ifndef VI_TRUE
#define VI_TRUE ((VIBool)1)
#endif
#ifndef VI_DISABLE
#define VI_DISABLE ((VIBool)0)
#endif
#ifndef VI_ENABLE
#define VI_ENABLE ((VIBool)1)
#endif

#ifndef VI_TVMODE_NTSC_3D
#define VI_TVMODE_NTSC_3D ((VITVMode)VI_TVMODE(VI_NTSC, VI_3D))
#endif
#ifndef VI_TVMODE_GCA_INT
#define VI_TVMODE_GCA_INT (VITVMode) VI_TVMODE(VI_GCA, VI_INTERLACE)
#endif
#ifndef VI_TVMODE_GCA_PROG
#define VI_TVMODE_GCA_PROG (VITVMode) VI_TVMODE(VI_GCA, VI_PROGRESSIVE)
#endif
#ifndef VI_TVMODE_PAL_PROG
#define VI_TVMODE_PAL_PROG (VITVMode)6
#endif

#ifndef VI_EXTRA
#define VI_EXTRA 7
#endif
#ifndef VI_TVMODE_EXTRA_INT
#define VI_TVMODE_EXTRA_INT ((VITVMode)VI_TVMODE(VI_EXTRA, VI_INTERLACE))
#endif
#ifndef VI_TVMODE_EXTRA_DS
#define VI_TVMODE_EXTRA_DS ((VITVMode)VI_TVMODE(VI_EXTRA, VI_NON_INTERLACE))
#endif
#ifndef VI_TVMODE_EXTRA_PROG
#define VI_TVMODE_EXTRA_PROG ((VITVMode)VI_TVMODE(VI_EXTRA, VI_PROGRESSIVE))
#endif

#ifndef VI_HD720
#define VI_HD720 8
#endif
#ifndef VI_TVMODE_HD720_PROG
#define VI_TVMODE_HD720_PROG ((VITVMode)VI_TVMODE(VI_HD720, VI_PROGRESSIVE))
#endif

typedef enum  {
    VI_TVMODE_NTSC_INT = 0,
    VI_TVMODE_NTSC_DS = 1,
    VI_TVMODE_NTSC_PROG = 2,
    VI_TVMODE_PAL_INT = 4,
    VI_TVMODE_PAL_DS = 5,
    VI_TVMODE_EURGB60_INT = 20,
    VI_TVMODE_EURGB60_DS = 21,
    VI_TVMODE_EURGB60_PROG = 22,
    VI_TVMODE_MPAL_INT = 8,
    VI_TVMODE_MPAL_DS = 9,
    VI_TVMODE_MPAL_PROG = 10,
    VI_TVMODE_DEBUG_INT = 12,
    VI_TVMODE_DEBUG_PAL_INT = 16,
    VI_TVMODE_DEBUG_PAL_DS = 17,
} VITVMode;

typedef enum  {
    VI_TV_FMT_NTSC ,
    VI_TV_FMT_PAL ,
    VI_TV_FMT_MPAL ,
    VI_TV_FMT_DEBUG ,
    VI_TV_FMT_DEBUG_PAL ,
    VI_TV_FMT_EURGB60 ,
    VI_TV_FMT_6 ,
    VI_TV_FMT_7 ,
    VI_TV_FMT_8 ,
} VITvFormat;

typedef enum VIScanMode {
    VI_SCAN_MODE_INT ,
    VI_SCAN_MODE_DS ,
    VI_SCAN_MODE_PROG ,
} VIScanMode;

typedef enum VIXFBMode {
    VI_XFB_MODE_SF ,
    VI_XFB_MODE_DF ,
} VIXFBMode;

typedef enum _VITimeToDIM {
    VI_DM_DEFAULT = 0,
    VI_DM_10M ,
    VI_DM_15M ,
} VITimeToDIM;

#endif

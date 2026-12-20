#ifndef PI_REG_H
#define PI_REG_H

#ifndef PI_REG_INTSR
#define PI_REG_INTSR	0x000
#endif
#ifndef PI_REG_INTMSK
#define PI_REG_INTMSK	0x004
#endif
#ifndef PI_REG_CPBAS
#define PI_REG_CPBAS	0x00C
#endif
#ifndef PI_REG_CPTOP
#define PI_REG_CPTOP	0x010
#endif
#ifndef PI_REG_CPWRT
#define PI_REG_CPWRT	0x014
#endif
#ifndef PI_REG_CPABT
#define PI_REG_CPABT	0x018
#endif
#ifndef PI_REG_PIESR
#define PI_REG_PIESR	0x01C
#endif
#ifndef PI_REG_PIEAR
#define PI_REG_PIEAR	0x020
#endif
#ifndef PI_REG_CONFIG
#define PI_REG_CONFIG	0x024
#endif
#ifndef PI_REG_DURAR
#define PI_REG_DURAR	0x028
#endif
#ifndef PI_REG_CHIPID
#define PI_REG_CHIPID	0x02C
#endif
#ifndef PI_REG_STRGTH
#define PI_REG_STRGTH	0x030
#endif
#ifndef PI_REG_CPUDBB
#define PI_REG_CPUDBB	0x034
#endif

#ifndef PI_REGSP_CP
#define PI_REGSP_CP	0x0C000000
#endif
#ifndef PI_REGSP_PE
#define PI_REGSP_PE	0x0C001000
#endif
#ifndef PI_REGSP_VI
#define PI_REGSP_VI	0x0C002000
#endif
#ifndef PI_REGSP_PI
#define PI_REGSP_PI	0x0C003000
#endif
#ifndef PI_REGSP_MEM
#define PI_REGSP_MEM	0x0C004000
#endif
#ifndef PI_REGSP_DSP
#define PI_REGSP_DSP	0x0C005000
#endif
#ifndef PI_REGSP_IO
#define PI_REGSP_IO	0x0C006000
#endif
#ifndef PI_GFXSP
#define PI_GFXSP	0x0C008000
#endif

#ifndef PI_CPWRT_REG_CPWRT_SIZE
#define PI_CPWRT_REG_CPWRT_SIZE	24
#endif
#ifndef PI_CPWRT_REG_CPWRT_SHIFT
#define PI_CPWRT_REG_CPWRT_SHIFT	5
#endif
#ifndef PI_CPWRT_REG_CPWRT_MASK
#define PI_CPWRT_REG_CPWRT_MASK	0x1fffffe0
#endif
#ifndef PI_CPWRT_REG_GET_CPWRT
#define PI_CPWRT_REG_GET_CPWRT(pi_cpwrt_reg) \
	((((unsigned long)(pi_cpwrt_reg)) & PI_CPWRT_REG_CPWRT_MASK) >> PI_CPWRT_REG_CPWRT_SHIFT)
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

#ifndef PI_CPWRT_REG_CPWRAP_SIZE
#define PI_CPWRT_REG_CPWRAP_SIZE	1
#endif
#ifndef PI_CPWRT_REG_CPWRAP_SHIFT
#define PI_CPWRT_REG_CPWRAP_SHIFT	29
#endif
#ifndef PI_CPWRT_REG_CPWRAP_MASK
#define PI_CPWRT_REG_CPWRAP_MASK	0x20000000
#endif
#ifndef PI_CPWRT_REG_GET_CPWRAP
#define PI_CPWRT_REG_GET_CPWRAP(pi_cpwrt_reg) \
	((((unsigned long)(pi_cpwrt_reg)) & PI_CPWRT_REG_CPWRAP_MASK) >> PI_CPWRT_REG_CPWRAP_SHIFT)
#endif
#endif // PI_REG_H

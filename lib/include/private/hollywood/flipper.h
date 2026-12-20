#ifndef PRIVATE_FLIPPER_H
#define PRIVATE_FLIPPER_H

#include <revolution/OS.h>

#include <private/bus.h>

#ifndef __flipper_set_bit
#define __flipper_set_bit(x, b) SET_FLAG(x, b)
#endif
#ifndef __flipper_clear_bit
#define __flipper_clear_bit(x, b) CLEAR_FLAG(x, b)
#endif
#ifndef __flipper_has_bit
#define __flipper_has_bit(x, b) HAS_FLAG(x, b)
#endif

/* Video Interface */

#ifndef VI_REG_ADDRESS
#define VI_REG_ADDRESS 0x0C002000
#endif
#ifndef VI_I2C_REGISTER_ADDR
#define VI_I2C_REGISTER_ADDR 0xCD8000C0
#endif
vu16 __VIRegs[59] ADDRESS(OS_BASE_UNCACHED + VI_REG_ADDRESS);
volatile u32 __I2CRegs[4] ADDRESS(VI_I2C_REGISTER_ADDR);

// TODO: Clean up this (later in the SDK rework)

#include <private/hollywood/flipper/vi_reg.h>

/* Processor Interface */

#ifndef PI_REG_ADDRESS
#define PI_REG_ADDRESS 0x0C003000
#endif
vu32 __PIRegs[64] ADDRESS(OS_BASE_UNCACHED + PI_REG_ADDRESS);

#ifndef PI_WRITE_REG
#define PI_WRITE_REG(x, v) __PIRegs[(x) >> 2] = ((u32)v)
#endif
#ifndef PI_READ_REG
#define PI_READ_REG(x) __PIRegs[(x) >> 2]
#endif

#ifndef PI_SET_REG_F
#define PI_SET_REG_F(x, v) __flipper_set_bit(__PIRegs[(x) >> 2], v)
#endif
#ifndef PI_DEL_REG_F
#define PI_DEL_REG_F(x, v) __flipper_clear_bit(__PIRegs[(x) >> 2], v)
#endif
#ifndef PI_HAS_REG_F
#define PI_HAS_REG_F(x, v) __flipper_has_bit(__PIRegs[(x) >> 2], v)
#endif

#include <private/hollywood/flipper/pi_reg.h>

/* Audio DSP */

#ifndef DSP_REG_ADDRESS
#define DSP_REG_ADDRESS 0x0C005000
#endif
vu16 __DSPRegs[128] ADDRESS(OS_BASE_UNCACHED + DSP_REG_ADDRESS);

#ifndef DSP_WRITE_REG
#define DSP_WRITE_REG(x, v) __DSPRegs[(x) >> 1] = (v)
#endif
#ifndef DSP_READ_REG
#define DSP_READ_REG(x) __DSPRegs[(x) >> 1]
#endif

#ifndef DSP_WRITE_REG32
#define DSP_WRITE_REG32(x, v) *(u32*)&__DSPRegs[(x) >> 1] = (v)
#endif
#ifndef DSP_READ_REG32
#define DSP_READ_REG32(x) *(u32*)&__DSPRegs[(x) >> 1]
#endif

#ifndef DSP_SET_REG_F
#define DSP_SET_REG_F(x, v) __flipper_set_bit(__DSPRegs[(x) >> 1], v)
#endif
#ifndef DSP_DEL_REG_F
#define DSP_DEL_REG_F(x, v) __flipper_clear_bit(__DSPRegs[(x) >> 1], v)
#endif
#ifndef DSP_HAS_REG_F
#define DSP_HAS_REG_F(x, v) __flipper_has_bit(__DSPRegs[(x) >> 1], v)
#endif

#include <private/hollywood/flipper/dsp_reg.h>

/* Audio Inerface */

#ifndef AI_REG_ADDRESS
#define AI_REG_ADDRESS 0x0D006C00
#endif
vu32 __AIRegs[8] ADDRESS(OS_BASE_UNCACHED + AI_REG_ADDRESS);

#ifndef AI_WRITE_REG
#define AI_WRITE_REG(x, v) __AIRegs[(x) >> 2] = ((u32)v)
#endif
#ifndef AI_READ_REG
#define AI_READ_REG(x) __AIRegs[(x) >> 2]
#endif

#ifndef AI_SET_REG_F
#define AI_SET_REG_F(x, v) __flipper_set_bit(__AIRegs[(x) >> 2], v)
#endif
#ifndef AI_DEL_REG_F
#define AI_DEL_REG_F(x, v) __flipper_clear_bit(__AIRegs[(x) >> 2], v)
#endif
#ifndef AI_HAS_REG_F
#define AI_HAS_REG_F(x, v) __flipper_has_bit(__AIRegs[(x) >> 2], v)
#endif

#include <private/hollywood/flipper/ai_reg.h>

/* External Inerface */

#ifndef EXI_REG_ADDRESS
#define EXI_REG_ADDRESS 0x0D006800
#endif
vu32 __EXIRegs[30] ADDRESS(OS_BASE_UNCACHED + EXI_REG_ADDRESS);

#ifndef EXI_WRITE_REG
#define EXI_WRITE_REG(x, v) __EXIRegs[(x) >> 2] = ((u32)v)
#endif
#ifndef EXI_READ_REG
#define EXI_READ_REG(x) __EXIRegs[(x) >> 2]
#endif

#ifndef EXI_SET_REG_F
#define EXI_SET_REG_F(x, v) __flipper_set_bit(__EXIRegs[(x) >> 2], v)
#endif
#ifndef EXI_DEL_REG_F
#define EXI_DEL_REG_F(x, v) __flipper_clear_bit(__EXIRegs[(x) >> 2], v)
#endif
#ifndef EXI_HAS_REG_F
#define EXI_HAS_REG_F(x, v) __flipper_has_bit(__EXIRegs[(x) >> 2], v)
#endif

#include <private/hollywood/flipper/exi_reg.h>

/* Memory Interface */

#ifndef MEM_REG_ADDRESS
#define MEM_REG_ADDRESS 0x0C004000
#endif
vu16 __MEMRegs[52] ADDRESS(OS_BASE_UNCACHED + MEM_REG_ADDRESS);

#ifndef MEM_WRITE_REG
#define MEM_WRITE_REG(x, v) __MEMRegs[(x) >> 1] = ((u16)v)
#endif
#ifndef MEM_READ_REG
#define MEM_READ_REG(x) __MEMRegs[(x) >> 1]
#endif

#ifndef MEM_SET_REG_F
#define MEM_SET_REG_F(x, v) __flipper_set_bit(__MEMRegs[(x) >> 2], v)
#endif
#ifndef MEM_DEL_REG_F
#define MEM_DEL_REG_F(x, v) __flipper_clear_bit(__MEMRegs[(x) >> 2], v)
#endif
#ifndef MEM_HAS_REG_F
#define MEM_HAS_REG_F(x, v) __flipper_has_bit(__MEMRegs[(x) >> 2], v)
#endif

#include <private/hollywood/flipper/mem_reg.h>

/* Drive Interface */

#ifndef DI_REG_ADDRESS
#define DI_REG_ADDRESS 0x0D006000
#endif
vu32 __DIRegs[16] ADDRESS(OS_BASE_UNCACHED + DI_REG_ADDRESS);

#ifndef DI_WRITE_REG
#define DI_WRITE_REG(x, v) __DIRegs[(x) >> 2] = ((u32)v)
#endif
#ifndef DI_READ_REG
#define DI_READ_REG(x) __DIRegs[(x) >> 2]
#endif

#ifndef DI_SET_REG_F
#define DI_SET_REG_F(x, v) __flipper_set_bit(__DIRegs[(x) >> 2], v)
#endif
#ifndef DI_DEL_REG_F
#define DI_DEL_REG_F(x, v) __flipper_clear_bit(__DIRegs[(x) >> 2], v)
#endif
#ifndef DI_HAS_REG_F
#define DI_HAS_REG_F(x, v) __flipper_has_bit(__DIRegs[(x) >> 2], v)
#endif

#include <private/hollywood/flipper/di_reg.h>

/* Serial Interface */

#ifndef SI_REG_ADDRESS
#define SI_REG_ADDRESS 0x0D006400
#endif
vu32 __SIRegs[64] ADDRESS(OS_BASE_UNCACHED + SI_REG_ADDRESS);

#ifndef SI_WRITE_REG
#define SI_WRITE_REG(x, v) __SIRegs[(x) >> 2] = ((u32)v)
#endif
#ifndef SI_READ_REG
#define SI_READ_REG(x) __SIRegs[(x) >> 2]
#endif

#ifndef SI_SET_REG_F
#define SI_SET_REG_F(x, v) __flipper_set_bit(__SIRegs[(x) >> 2], v)
#endif
#ifndef SI_DEL_REG_F
#define SI_DEL_REG_F(x, v) __flipper_clear_bit(__SIRegs[(x) >> 2], v)
#endif
#ifndef SI_HAS_REG_F
#define SI_HAS_REG_F(x, v) __flipper_has_bit(__SIRegs[(x) >> 2], v)
#endif

#include <private/hollywood/flipper/si_reg.h>

#endif  // PRIVATE_FLIPPER_H

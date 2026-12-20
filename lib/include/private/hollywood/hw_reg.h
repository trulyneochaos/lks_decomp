#ifndef PRIVATE_HOLLYWOOD_REGISTERS_H
#define PRIVATE_HOLLYWOOD_REGISTERS_H

#include <revolution/OS.h>

#include <private/bus.h>

#ifndef __hw_set_bit
#define __hw_set_bit(x, b) SET_FLAG(x, b)
#endif
#ifndef __hw_clear_bit
#define __hw_clear_bit(x, b) CLEAR_FLAG(x, b)
#endif
#ifndef __hw_has_bit
#define __hw_has_bit(x, b) HAS_FLAG(x, b)
#endif

/* IPC */
#ifndef HW_IPC_PPCMSG
#define HW_IPC_PPCMSG 0x000
#endif
#ifndef HW_IPC_PPCCTRL
#define HW_IPC_PPCCTRL 0x004
#endif
#ifndef HW_IPC_ARMMSG
#define HW_IPC_ARMMSG 0x008
#endif
#ifndef HW_IPC_ARMCTRL
#define HW_IPC_ARMCTRL 0x00C
#endif

/* IOP (Starlet) Timer */
#ifndef HW_TIMER
#define HW_TIMER 0x010
#endif
#ifndef HW_ALARM
#define HW_ALARM 0x014
#endif

/* Video related */
#ifndef HW_VI1CFG
#define HW_VI1CFG 0x018
#endif
#ifndef HW_VIDIM
#define HW_VIDIM 0x01C
#endif
#ifndef HW_VISOLID
#define HW_VISOLID 0x024
#endif

/* IRQ Controllers */
#ifndef HW_PPCIRQFLAG
#define HW_PPCIRQFLAG 0x030
#endif
#ifndef HW_PPCIRQMASK
#define HW_PPCIRQMASK 0x034
#endif
#ifndef HW_ARMIRQFLAG
#define HW_ARMIRQFLAG 0x038
#endif
#ifndef HW_ARMIRQMASK
#define HW_ARMIRQMASK 0x03C
#endif
#ifndef HW_ARMFIQMASK
#define HW_ARMFIQMASK 0x040
#endif
#ifndef HW_IOPINTPPC
#define HW_IOPINTPPC 0x044
#endif
#ifndef HW_WDGINTSTS
#define HW_WDGINTSTS 0x048
#endif
#ifndef HW_WDGCFG
#define HW_WDGCFG 0x04C
#endif
#ifndef HW_DMAADRINTSTS
#define HW_DMAADRINTSTS 0x050
#endif
#ifndef HW_CPUADRINTSTS
#define HW_CPUADRINTSTS 0x054
#endif
#ifndef HW_DBGINTSTS
#define HW_DBGINTSTS 0x058
#endif
#ifndef HW_DBGINTEN
#define HW_DBGINTEN 0x05C
#endif

/* Bus controlling */
#ifndef HW_SRNPROT
#define HW_SRNPROT 0x060
#endif
#ifndef HW_AHBPROT
#define HW_AHBPROT 0x064
#endif

#ifndef HW_I2CIOPINTEN
#define HW_I2CIOPINTEN 0x068
#endif
#ifndef HW_I2CIOPINTSTS
#define HW_I2CIOPINTSTS 0x06C
#endif

#ifndef HW_AIPPROT
#define HW_AIPPROT 0x070
#endif
#ifndef HW_AIPIOCTRL
#define HW_AIPIOCTRL 0x074
#endif

#ifndef HW_VIINTEN
#define HW_VIINTEN 0x078
#endif
#ifndef HW_VIINTSTS
#define HW_VIINTSTS 0x07C
#endif

/* USB related */
#ifndef HW_USBDBG0
#define HW_USBDBG0 0x080
#endif
#ifndef HW_USBDBG1
#define HW_USBDBG1 0x084
#endif
#ifndef HW_USBFRCRST
#define HW_USBFRCRST 0x088
#endif
#ifndef HW_USBIOTEST
#define HW_USBIOTEST 0x08C
#endif

/* "Embedded logic-analyzer" stuff */
#ifndef HW_ELA_REG_ADDR
#define HW_ELA_REG_ADDR 0x090
#endif
#ifndef HW_ELA_REG_DATA
#define HW_ELA_REG_DATA 0x094
#endif

#ifndef HW_MEMTSTN
#define HW_MEMTSTN 0x098
#endif
#ifndef HW_MEMTSTP
#define HW_MEMTSTP 0x09C
#endif

/* Hollywood GPIOs */
#ifndef HW_GPIOB_OUT
#define HW_GPIOB_OUT 0x0C0
#endif
#ifndef HW_GPIOB_OUT_SENSOR_BAR
#define HW_GPIOB_OUT_SENSOR_BAR 8
#endif
#ifndef HW_GPIOB_DIR
#define HW_GPIOB_DIR 0x0C4
#endif
#ifndef HW_GPIOB_IN
#define HW_GPIOB_IN 0x0C8
#endif
#ifndef HW_GPIOB_INTLVL
#define HW_GPIOB_INTLVL 0x0CC
#endif
#ifndef HW_GPIOB_INTFLAG
#define HW_GPIOB_INTFLAG 0x0D0
#endif
#ifndef HW_GPIOB_INTMASK
#define HW_GPIOB_INTMASK 0x0D4
#endif
#ifndef HW_GPIOB_STRAPS
#define HW_GPIOB_STRAPS 0x0D8
#endif
#ifndef HW_GPIO_ENABLE
#define HW_GPIO_ENABLE 0x0DC
#endif
#ifndef HW_GPIO_OUT
#define HW_GPIO_OUT 0x0E0
#endif
#ifndef HW_GPIO_DIR
#define HW_GPIO_DIR 0x0E4
#endif
#ifndef HW_GPIO_IN
#define HW_GPIO_IN 0x0E8
#endif
#ifndef HW_GPIO_INTLVL
#define HW_GPIO_INTLVL 0x0EC
#endif
#ifndef HW_GPIO_INTFLAG
#define HW_GPIO_INTFLAG 0x0F0
#endif
#ifndef HW_GPIO_INTMASK
#define HW_GPIO_INTMASK 0x0F4
#endif
#ifndef HW_GPIO_STRAPS
#define HW_GPIO_STRAPS 0x0F8
#endif
#ifndef HW_GPIO_OWNER
#define HW_GPIO_OWNER 0x0FC
#endif

#ifndef HW_GPIOPIN_EJECT_DISC
#define HW_GPIOPIN_EJECT_DISC 9
#endif

/* AHB related? */
#ifndef HW_ARB_CFG_M0
#define HW_ARB_CFG_M0 0x100
#endif
#ifndef HW_ARB_CFG_M1
#define HW_ARB_CFG_M1 0x104
#endif
#ifndef HW_ARB_CFG_M2
#define HW_ARB_CFG_M2 0x108
#endif
#ifndef HW_ARB_CFG_M3
#define HW_ARB_CFG_M3 0x10C
#endif
#ifndef HW_ARB_CFG_M4
#define HW_ARB_CFG_M4 0x110
#endif
#ifndef HW_ARB_CFG_M5
#define HW_ARB_CFG_M5 0x114
#endif
#ifndef HW_ARB_CFG_M6
#define HW_ARB_CFG_M6 0x118
#endif
#ifndef HW_ARB_CFG_M7
#define HW_ARB_CFG_M7 0x11C
#endif
#ifndef HW_ARB_CFG_M8
#define HW_ARB_CFG_M8 0x120
#endif
#ifndef HW_ARB_CFG_M9
#define HW_ARB_CFG_M9 0x124
#endif
#ifndef HW_ARB_CFG_MA
#define HW_ARB_CFG_MA 0x128 /* \ Not documented anywhere but assuming they exist  */
#endif
#ifndef HW_ARB_CFG_MB
#define HW_ARB_CFG_MB 0x12C /* /                                                  */
#endif
#ifndef HW_ARB_CFG_MC
#define HW_ARB_CFG_MC 0x130
#endif
#ifndef HW_ARB_CFG_MD
#define HW_ARB_CFG_MD 0x134
#endif
#ifndef HW_ARB_CFG_ME
#define HW_ARB_CFG_ME 0x138
#endif
#ifndef HW_ARB_CFG_MF
#define HW_ARB_CFG_MF 0x13C
#endif
#ifndef HW_ARB_CFG_CPU
#define HW_ARB_CFG_CPU 0x140
#endif
#ifndef HW_ARB_CFG_DMA
#define HW_ARB_CFG_DMA 0x144
#endif
#ifndef HW_ARB_PCNTCFG
#define HW_ARB_PCNTCFG 0x148
#endif
#ifndef HW_ARB_PCNTSTS
#define HW_ARB_PCNTSTS 0x14C
#endif

#ifndef HW_I2CSCTRL
#define HW_I2CSCTRL 0x150
#endif
#ifndef HW_I2CSSTS
#define HW_I2CSSTS 0x154
#endif
#ifndef HW_I2CSRDEN
#define HW_I2CSRDEN 0x158
#endif
#ifndef HW_I2CSTRAP
#define HW_I2CSTRAP 0x160
#endif
#ifndef HW_I2CSCTRL_MIRROR
#define HW_I2CSCTRL_MIRROR 0x164 /* Apparently */
#endif
#ifndef HW_I2CSVISETYUV
#define HW_I2CSVISETYUV 0x168
#endif
#ifndef HW_I2CSVISETFILT
#define HW_I2CSVISETFILT 0x16C
#endif

#ifndef HW_SPARE2
#define HW_SPARE2 0x170
#endif
#ifndef HW_SPARE3
#define HW_SPARE3 0x174
#endif

/* Some system related stuff */
#ifndef HW_COMPAT
#define HW_COMPAT 0x180
#endif
#ifndef HW_RESET_AHB
#define HW_RESET_AHB 0x184
#endif
#ifndef HW_SPARE0
#define HW_SPARE0 0x188
#endif
#ifndef HW_BOOT0
#define HW_BOOT0 0x18C
#endif
#ifndef HW_CLOCKS
#define HW_CLOCKS 0x190
#endif
#ifndef HW_RESETS
#define HW_RESETS 0x194
#endif
#ifndef HW_IFPOWER
#define HW_IFPOWER 0x198
#endif

/* PLL/Clock related(?) */
#ifndef HW_PLLDR
#define HW_PLLDR 0x19C
#endif
#ifndef HW_PLLSYSEXT1
#define HW_PLLSYSEXT1 0x1A0
#endif
#ifndef HW_PLLSYSEXT2
#define HW_PLLSYSEXT2 0x1A4
#endif
#ifndef HW_PLLAIEXT1
#define HW_PLLAIEXT1 0x1A8
#endif
#ifndef HW_PLLATEXT2
#define HW_PLLATEXT2 0x1AC
#endif
#ifndef HW_PLLSYS
#define HW_PLLSYS 0x1B0
#endif
#ifndef HW_PLLSYSEXT
#define HW_PLLSYSEXT 0x1B4
#endif
#ifndef HW_PLLDSK
#define HW_PLLDSK 0x1B8
#endif
#ifndef HW_PLLDDR
#define HW_PLLDDR 0x1BC
#endif
#ifndef HW_PLLDDREXT
#define HW_PLLDDREXT 0x1C0
#endif
#ifndef HW_PLLVI
#define HW_PLLVI 0x1C4
#endif
#ifndef HW_PLLVIEXT
#define HW_PLLVIEXT 0x1C8
#endif
#ifndef HW_PLLAI
#define HW_PLLAI 0x1CC
#endif

#ifndef HW_PLLAIEXT
#define HW_PLLAIEXT 0x1D0
#endif
#ifndef HW_PLLAIEXT_PLL_A
#define HW_PLLAIEXT_PLL_A 30
#endif
#ifndef HW_PLLAIEXT_PLL_B
#define HW_PLLAIEXT_PLL_B 31
#endif

#ifndef HW_PLLUSB
#define HW_PLLUSB 0x1D4
#endif
#ifndef HW_PLLUSBEXT
#define HW_PLLUSBEXT 0x1D8
#endif

#ifndef HW_IOPWRCTRL
#define HW_IOPWRCTRL 0x1DC
#endif

/* More clock related? */
#ifndef HW_IOSTRCTRL0
#define HW_IOSTRCTRL0 0x1E0
#endif
#ifndef HW_IOSTRCTRL1
#define HW_IOSTRCTRL1 0x1E4
#endif
#ifndef HW_CLKSTRCTRL
#define HW_CLKSTRCTRL 0x1E8
#endif

/* OTP related */
#ifndef HW_OTPCMD
#define HW_OTPCMD 0x1EC
#endif
#ifndef HW_OTPDATA
#define HW_OTPDATA 0x1F0
#endif

/* Debug related */
#ifndef HW_DBGCLK
#define HW_DBGCLK 0x1F4
#endif
#ifndef HW_OBSCLKOCTRL
#define HW_OBSCLKOCTRL 0x1F8
#endif
#ifndef HW_OBSCLKICTRL
#define HW_OBSCLKICTRL 0x1FC
#endif
#ifndef HW_DBGPORT
#define HW_DBGPORT 0x200
#endif

/* SI Related */
#ifndef HW_SICLKDIV
#define HW_SICLKDIV 0x204
#endif
#ifndef HW_SICTRL
#define HW_SICTRL 0x208
#endif
#ifndef HW_SIDATA
#define HW_SIDATA 0x20C
#endif
#ifndef HW_SIINT
#define HW_SIINT 0x210
#endif

#ifndef HW_VERSION
#define HW_VERSION 0x214
#endif

#ifndef HW_DBGBUSRD
#define HW_DBGBUSRD 0x218
#endif

/* Hollywood Registers Maros */

#ifndef ACR_REG_ADDRESS
#define ACR_REG_ADDRESS 0x0D000000
#endif
vu32 __ACRRegs[256] ADDRESS(OS_BASE_UNCACHED + ACR_REG_ADDRESS);

#ifndef ACR_WRITE_REG32
#define ACR_WRITE_REG32(x, v) __ACRRegs[x >> 2] = v
#endif
#ifndef ACR_READ_REG32
#define ACR_READ_REG32(x) __ACRRegs[x >> 2]
#endif

#ifndef ACR_SET_REG_F
#define ACR_SET_REG_F(x, v) __hw_set_bit(__ACRRegs[x >> 2], v)
#endif
#ifndef ACR_DEL_REG_F
#define ACR_DEL_REG_F(x, v) __hw_clear_bit(__ACRRegs[x >> 2], v)
#endif
#ifndef ACR_HAS_REG_F
#define ACR_HAS_REG_F(x, v) __hw_has_bit(__ACRRegs[x >> 2], v)
#endif

// From the PPC, this would do nothing different and act the same as `__ACRRegs`.
// But the SDK, which is from the PPC, still chooses to use this.

#ifndef AHB_TRUSTED_OFFSET
#define AHB_TRUSTED_OFFSET 0x00800000
#endif
vu32 __ACRIOPRegs[256] ADDRESS(OS_BASE_UNCACHED + ACR_REG_ADDRESS + AHB_TRUSTED_OFFSET);

#ifndef ACRIOP_WRITE_REG32
#define ACRIOP_WRITE_REG32(x, v) __ACRIOPRegs[x >> 2] = v
#endif
#ifndef ACRIOP_READ_REG32
#define ACRIOP_READ_REG32(x) __ACRIOPRegs[x >> 2]
#endif

#ifndef ACRIOP_SET_REG_F
#define ACRIOP_SET_REG_F(x, v) __hw_set_bit(__ACRIOPRegs[x >> 2], v)
#endif
#ifndef ACRIOP_DEL_REG_F
#define ACRIOP_DEL_REG_F(x, v) __hw_clear_bit(__ACRIOPRegs[x >> 2], v)
#endif
#ifndef ACRIOP_HAS_REG_F
#define ACRIOP_HAS_REG_F(x, v) __hw_has_bit(__ACRIOPRegs[x >> 2], v)
#endif

// these are for WPAD only
inline u32 ACRReadReg(u32 offset) {
    return ACR_READ_REG32(offset);
}
inline void ACRWriteReg(u32 offset, u32 val) {
    ACR_WRITE_REG32(offset, val);
}

#endif  // PRIVATE_HOLLYWOOD_REGISTERS_H

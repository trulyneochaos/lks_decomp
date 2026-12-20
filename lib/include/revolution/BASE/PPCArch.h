#ifndef RVL_SDK_PPC_ARCH_H
#define RVL_SDK_PPC_ARCH_H
#include <types.h>
#ifdef __cplusplus
extern "C" {
#endif

u32 PPCMfmsr(void);
void PPCMtmsr(u32 val);

u32 PPCMfhid0(void);
void PPCMthid0(u32 val);

u32 PPCMfl2cr(void);
void PPCMtl2cr(u32 val);

void PPCMtdec(u32 val);

void PPCSync(void);
void PPCHalt(void);

void PPCMtmmcr0(u32 val);
void PPCMtmmcr1(u32 val);

void PPCMtpmc1(u32 val);
void PPCMtpmc2(u32 val);
void PPCMtpmc3(u32 val);
void PPCMtpmc4(u32 val);

u32 PPCMffpscr(void);
void PPCMtfpscr(u32 val);

u32 PPCMfhid2(void);
void PPCMthid2(u32 val);

u32 PPCMfwpar(void);
void PPCMtwpar(u32 val);

void PPCDisableSpeculation(void);
void PPCSetFpNonIEEEMode(void);

void PPCMthid4(u32 val);

#ifdef __cplusplus
}
#endif
#endif

/**
 * MSR
 * Machine Status Register
 */
// Power management enable
#ifndef MSR_POW
#define MSR_POW (1 << (31 - 13))
#endif
// Exception little-endian mode
#ifndef MSR_ILE
#define MSR_ILE (1 << (31 - 15))
#endif
// External interrupt enable
#ifndef MSR_EE
#define MSR_EE (1 << (31 - 16))
#endif
// Privilege level
#ifndef MSR_PR
#define MSR_PR (1 << (31 - 17))
#endif
// Floating-point available
#ifndef MSR_FP
#define MSR_FP (1 << (31 - 18))
#endif
// Machine check enable
#ifndef MSR_ME
#define MSR_ME (1 << (31 - 19))
#endif
// IEEE floating-point exception mode 0
#ifndef MSR_FE0
#define MSR_FE0 (1 << (31 - 20))
#endif
// Single-step trace enable
#ifndef MSR_SE
#define MSR_SE (1 << (31 - 21))
#endif
// Branch trace enable
#ifndef MSR_BE
#define MSR_BE (1 << (31 - 22))
#endif
// IEEE floating-point exception mode 1
#ifndef MSR_FE1
#define MSR_FE1 (1 << (31 - 23))
#endif
// Exception prefix
#ifndef MSR_IP
#define MSR_IP (1 << (31 - 25))
#endif
// Instruction address translation
#ifndef MSR_IR
#define MSR_IR (1 << (31 - 26))
#endif
// Data address translation
#ifndef MSR_DR
#define MSR_DR (1 << (31 - 27))
#endif
// Performance monitor marked mode
#ifndef MSR_PM
#define MSR_PM (1 << (31 - 29))
#endif
// Indicates whether system reset or machine check exception is recoverable
#ifndef MSR_RI
#define MSR_RI (1 << (31 - 30))
#endif
// Little-endian mode enable
#ifndef MSR_LE
#define MSR_LE (1 << (31 - 31))
#endif

/**
 * HID0
 * Hardware Implementation-Dependent Register 0
 */
// Enable MCP
#ifndef HID0_EMCP
#define HID0_EMCP (1 << (31 - 0))
#endif
// Enable/disable 60x bus address and data parity generation
#ifndef HID0_DBP
#define HID0_DBP (1 << (31 - 1))
#endif
// Enable/disable 60x bus address parity checking
#ifndef HID0_EBA
#define HID0_EBA (1 << (31 - 2))
#endif
// Enable 60x bus data parity checking
#ifndef HID0_EBD
#define HID0_EBD (1 << (31 - 3))
#endif
// CLK_OUT enable
#ifndef HID0_BCLK
#define HID0_BCLK (1 << (31 - 4))
#endif
// CLK_OUT enable
#ifndef HID0_ECLK
#define HID0_ECLK (1 << (31 - 6))
#endif
// Disable precharge of ARTRY
#ifndef HID0_PAR
#define HID0_PAR (1 << (31 - 7))
#endif
// Doze mode enable
#ifndef HID0_DOZE
#define HID0_DOZE (1 << (31 - 8))
#endif
// Nap mode enable
#ifndef HID0_NAP
#define HID0_NAP (1 << (31 - 9))
#endif
// Sleep mode enable
#ifndef HID0_SLEEP
#define HID0_SLEEP (1 << (31 - 10))
#endif
// Dynamic power management enable
#ifndef HID0_DPM
#define HID0_DPM (1 << (31 - 11))
#endif
// Not hard reset (software-use only)
#ifndef HID0_NHR
#define HID0_NHR (1 << (31 - 15))
#endif
// Instruction cache enable
#ifndef HID0_ICE
#define HID0_ICE (1 << (31 - 16))
#endif
// Data cache enable
#ifndef HID0_DCE
#define HID0_DCE (1 << (31 - 17))
#endif
// Instruction cache lock
#ifndef HID0_ILOCK
#define HID0_ILOCK (1 << (31 - 18))
#endif
// Data cache lock
#ifndef HID0_DLOCK
#define HID0_DLOCK (1 << (31 - 19))
#endif
// Instruction cache flash invalidate
#ifndef HID0_ICFI
#define HID0_ICFI (1 << (31 - 20))
#endif
// Data cache flash invalidate
#ifndef HID0_DCFI
#define HID0_DCFI (1 << (31 - 21))
#endif
// Speculative cache access disable
#ifndef HID0_SPD
#define HID0_SPD (1 << (31 - 22))
#endif
// Enable M bit on bus for instruction fetches
#ifndef HID0_IFEM
#define HID0_IFEM (1 << (31 - 23))
#endif
// Store gathering enable
#ifndef HID0_SGE
#define HID0_SGE (1 << (31 - 24))
#endif
// Data cache flush assist
#ifndef HID0_DCFA
#define HID0_DCFA (1 << (31 - 25))
#endif
// Branch Target Instruction Cache enable
#ifndef HID0_BTIC
#define HID0_BTIC (1 << (31 - 26))
#endif
// Address broadcast enable
#ifndef HID0_ABE
#define HID0_ABE (1 << (31 - 28))
#endif
// Branch history table enable
#ifndef HID0_BHT
#define HID0_BHT (1 << (31 - 29))
#endif
// No-op the data cache touch instructions
#ifndef HID0_NOOPTI
#define HID0_NOOPTI (1 << (31 - 31))
#endif

/**
 * HID1
 * Hardware Implementation-Dependent Register 1
 */
// PLL configuration bits (read-only)
#ifndef HID1_PC0
#define HID1_PC0 (1 << (31 - 0))
#endif
#ifndef HID1_PC1
#define HID1_PC1 (1 << (31 - 1))
#endif
#ifndef HID1_PC2
#define HID1_PC2 (1 << (31 - 2))
#endif
#ifndef HID1_PC3
#define HID1_PC3 (1 << (31 - 3))
#endif
#ifndef HID1_PC4
#define HID1_PC4 (1 << (31 - 4))
#endif

/**
 * L2CR
 * L2 Control Register
 */
// L2 enable
#ifndef L2CR_L2E
#define L2CR_L2E (1 << (31 - 0))
#endif
// L2 Checkstop enable
#ifndef L2CR_L2CE
#define L2CR_L2CE (1 << (31 - 1))
#endif
// L2 data-only
#ifndef L2CR_L2DO
#define L2CR_L2DO (1 << (31 - 9))
#endif
// L2 global invalidate
#ifndef L2CR_L2I
#define L2CR_L2I (1 << (31 - 10))
#endif
// L2 write-through
#ifndef L2CR_L2WT
#define L2CR_L2WT (1 << (31 - 12))
#endif
// L2 test support
#ifndef L2CR_L2TS
#define L2CR_L2TS (1 << (31 - 13))
#endif
// L2 global invalidate in progress (read only)
#ifndef L2CR_L2IP
#define L2CR_L2IP (1 << (31 - 31))
#endif

/**
 * PMC1-PMC4
 * Performance Monitor Counter Registers
 */
// Overflow
#ifndef PMC_OV
#define PMC_OV (1 << (31 - 0))
#endif

/**
 * FPSCR
 * Floating-Point Status and Control Register
 */
// Floating-point exception summary
#ifndef FPSCR_FX
#define FPSCR_FX (1 << (31 - 0))
#endif
// Floating-point enabled exception summary
#ifndef FPSCR_FEX
#define FPSCR_FEX (1 << (31 - 1))
#endif
// Floating-point invalid operation exception summary
#ifndef FPSCR_VX
#define FPSCR_VX (1 << (31 - 2))
#endif
// Floating-point overflow exception
#ifndef FPSCR_OX
#define FPSCR_OX (1 << (31 - 3))
#endif
// Floating-point underflow exception
#ifndef FPSCR_UX
#define FPSCR_UX (1 << (31 - 4))
#endif
// Floating-point zero divide exception
#ifndef FPSCR_ZX
#define FPSCR_ZX (1 << (31 - 5))
#endif
// Floating-point inexact exception
#ifndef FPSCR_XX
#define FPSCR_XX (1 << (31 - 6))
#endif
// Floating-point invalid operation exception for SNaN
#ifndef FPSCR_VXSNAN
#define FPSCR_VXSNAN (1 << (31 - 7))
#endif
// Floating-point invalid operation exception for (inf - inf)
#ifndef FPSCR_VXISI
#define FPSCR_VXISI (1 << (31 - 8))
#endif
// Floating-point invalid operation exception for (inf / inf)
#ifndef FPSCR_VXIDI
#define FPSCR_VXIDI (1 << (31 - 9))
#endif
// Floating-point invalid operation exception for (0 / 0)
#ifndef FPSCR_VXZDZ
#define FPSCR_VXZDZ (1 << (31 - 10))
#endif
// Floating-point invalid operation exception for (inf * 0)
#ifndef FPSCR_VXIMZ
#define FPSCR_VXIMZ (1 << (31 - 11))
#endif
// Floating-point invalid operation exception for invalid compare
#ifndef FPSCR_VXVC
#define FPSCR_VXVC (1 << (31 - 12))
#endif
// Floating-point fraction rounded
#ifndef FPSCR_FR
#define FPSCR_FR (1 << (31 - 13))
#endif
// Floating-point fraction inexact
#ifndef FPSCR_FI
#define FPSCR_FI (1 << (31 - 14))
#endif
// Floating-point result flags
#ifndef FPSCR_FPRF
#define FPSCR_FPRF (0b11111 << (31 - 19))
#endif
// Unknown
#ifndef FPSCR_UNK20
#define FPSCR_UNK20 (1 << (31 - 20))
#endif
// Floating-point invalid operation exception for software request
#ifndef FPSCR_VXSOFT
#define FPSCR_VXSOFT (1 << (31 - 21))
#endif
// Floating-point invalid operation exception for invalid square root
#ifndef FPSCR_VXSQRT
#define FPSCR_VXSQRT (1 << (31 - 22))
#endif
// Floating-point invalid operation exception for invalid integer convert
#ifndef FPSCR_VXCVI
#define FPSCR_VXCVI (1 << (31 - 23))
#endif
// Floating-point invalid operation exception enable
#ifndef FPSCR_VE
#define FPSCR_VE (1 << (31 - 24))
#endif
// IEEE floating-point overflow exception enable
#ifndef FPSCR_OE
#define FPSCR_OE (1 << (31 - 25))
#endif
//  IEEE floating-point underflow exception enable
#ifndef FPSCR_UE
#define FPSCR_UE (1 << (31 - 26))
#endif
// IEEE floating-point zero divide exception enable
#ifndef FPSCR_ZE
#define FPSCR_ZE (1 << (31 - 27))
#endif
// Floating-point inexact exception enable
#ifndef FPSCR_XE
#define FPSCR_XE (1 << (31 - 28))
#endif
// Floating-point non-IEEE mode
#ifndef FPSCR_NI
#define FPSCR_NI (1 << (31 - 29))
#endif
// Floating-point rounding control
#ifndef FPSCR_RN
#define FPSCR_RN (0b11 << (31 - 31))
#endif

/**
 * HID2
 * Hardware Implementation-Dependent Register 2
 */
// Write pipe enable
#ifndef HID2_WPE
#define HID2_WPE (1 << (31 - 1))
#endif
// Paired-single enable
#ifndef HID2_PSE
#define HID2_PSE (1 << (31 - 2))
#endif
// Locked cache enable
#ifndef HID2_LCE
#define HID2_LCE (1 << (31 - 3))
#endif
// DMA queue length (read only)
#ifndef HID2_DMAQL
#define HID2_DMAQL                                                             \
    ((1 << (31 - 4)) | (1 << (31 - 5)) | (1 << (31 - 6)) | (1 << (31 - 7)))
#endif
// dcbz_l cache hit error
#ifndef HID2_DCHERR
#define HID2_DCHERR (1 << (31 - 8))
#endif
// DMA access to normal cache error
#ifndef HID2_DNCERR
#define HID2_DNCERR (1 << (31 - 9))
#endif
// DMA cache miss error
#ifndef HID2_DCMERR
#define HID2_DCMERR (1 << (31 - 10))
#endif
// DMA queue overflow error
#ifndef HID2_DQOERR
#define HID2_DQOERR (1 << (31 - 11))
#endif
// dcbz_l cache hit error enable
#ifndef HID2_DCHEE
#define HID2_DCHEE (1 << (31 - 12))
#endif
// DMA access to normal cache error enable
#ifndef HID2_DNCEE
#define HID2_DNCEE (1 << (31 - 13))
#endif
// DMA cache miss error enable
#ifndef HID2_DCMEE
#define HID2_DCMEE (1 << (31 - 14))
#endif
// DMA queue overflow error enable
#ifndef HID2_DQOEE
#define HID2_DQOEE (1 << (31 - 15))
#endif

/**
 * WPAR
 * Write Pipe Address Register
 */
// High order address bits of the data to be gathered
#ifndef WPAR_GB_ADDR
#define WPAR_GB_ADDR (0x07FFFFFF << (31 - 26))
#endif
// Buffer not empty (read only)
#ifndef WPAR_BNE
#define WPAR_BNE (1 << (31 - 31))
#endif

/**
 * DMAU
 * Direct Memory Access Upper Register
 */
// High order address bits of starting address in external memory of the DMA
// transfer
#ifndef DMAU_MEM_ADDR
#define DMAU_MEM_ADDR (0x07FFFFFF << (31 - 26))
#endif
// High order bits of transfer length, in cache lines. Low order bits are in
// DMAL
#ifndef DMAU_DMA_LEN_U
#define DMAU_DMA_LEN_U (0x0000001F << (31 - 31))
#endif

/**
 * DMAL
 * Direct Memory Access Lower Register
 */
// High order address bits of starting address in locked cache of the DMA
// transfer
#ifndef DMAL_LC_ADDR
#define DMAL_LC_ADDR (0x07FFFFFF << (31 - 26))
#endif
// DMA load command
#ifndef DMAL_DMA_LD
#define DMAL_DMA_LD (1 << (31 - 27))
#endif
// Low order bits of transfer length, in cache lines. High order bits are in
// DMAU
#ifndef DMAL_DMA_LEN_L
#define DMAL_DMA_LEN_L (0b11 << (31 - 29))
#endif
// Trigger bit
#ifndef DMAL_DMA_T
#define DMAL_DMA_T (1 << (31 - 30))
#endif
// Flush bit
#ifndef DMAL_DMA_F
#define DMAL_DMA_F (1 << (31 - 31))
#endif

/**
 * PVR
 * Processor Version Register
 */
// A 16-bit number that uniquely identifies a particular processor version
#ifndef PVR_VER
#define PVR_VER (0xFFFF0000)
#endif
// A 16-bit number that distinguishes between various releases of a particular
// version (that is, an engineering change level)
#ifndef PVR_REV
#define PVR_REV (0x0000FFFF)
#endif

/**
 * HID4
 * Hardware Implementation-Dependent Register 4
 */
// Unknown
#ifndef HID4_H4A
#define HID4_H4A (1 << (31 - 0))
#endif
// L2 fetch mode
#ifndef HID4_L2FM
#define HID4_L2FM (0b11 << (31 - 2))
#endif
// Bus pipeline depth
#ifndef HID4_BPD
#define HID4_BPD (0b11 << (31 - 4))
#endif
// L2 second castout buffer enable
#ifndef HID4_BCO
#define HID4_BCO (1 << (31 - 5))
#endif
// Secondary BAT enable
#ifndef HID4_SBE
#define HID4_SBE (1 << (31 - 6))
#endif
// Paired-singles control bit 1
#ifndef HID4_PS1_CTL
#define HID4_PS1_CTL (1 << (31 - 7))
#endif
// Data bus parking
#ifndef HID4_DBP
#define HID4_DBP (1 << (31 - 9))
#endif
// L2 MUM enable
#ifndef HID4_L2MUM
#define HID4_L2MUM (1 << (31 - 10))
#endif
// L2CFI - L2 complete castout prior to L2 flash invalidate
#ifndef HID4_L2_CCFI
#define HID4_L2_CCFI (1 << (31 - 11))
#endif
// Paired-singles control bit 2
#ifndef HID4_PSS2_CTL
#define HID4_PSS2_CTL (1 << (31 - 12))
#endif

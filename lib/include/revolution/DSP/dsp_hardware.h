#ifndef RVL_SDK_DSP_HARDWARE_H
#define RVL_SDK_DSP_HARDWARE_H
#include <types.h>
#ifdef __cplusplus
extern "C" {
#endif

/**
 * DSP hardware registers
 */
volatile u16 DSP_HW_REGS[] DECL_ADDRESS(0xCC005000);

/**
 * Hardware register indexes
 */
typedef enum  {
    DSP_DSPMBOX_H ,
    DSP_DSPMBOX_L ,
    DSP_CPUMBOX_H ,
    DSP_CPUMBOX_L ,
    DSP_REG_0x8 ,
    DSP_CSR ,
    DSP_REG_0xC ,
    DSP_REG_0xE ,
    DSP_REG_0x10 ,
    DSP_AR_SIZE ,
    DSP_REG_0x14 ,
    DSP_AR_MODE ,
    DSP_REG_0x18 ,
    DSP_AR_REFRESH ,
    DSP_REG_0x1C ,
    DSP_REG_0x1E ,
    DSP_AR_DMA_MMADDR_H ,
    DSP_AR_DMA_MMADDR_L ,
    DSP_AR_DMA_ARADDR_H ,
    DSP_AR_DMA_ARADDR_L ,
    DSP_AR_DMA_CNT_H ,
    DSP_AR_DMA_CNT_L ,
    DSP_REG_0x2C ,
    DSP_REG_0x2E ,
    DSP_AI_DMA_START_H ,
    DSP_AI_DMA_START_L ,
    DSP_REG_0x34 ,
    DSP_AI_DMA_CSR ,
    DSP_REG_0x38 ,
    DSP_AI_DMA_BYTES_LEFT ,
} DSPHwReg;

// DSPMBOX_H - DSP Mailbox High (to DSP)
#ifndef DSP_DSPMBOX_H_STATUS
#define DSP_DSPMBOX_H_STATUS (1 << 15)
#endif

// CPUMBOX_H - CPU Mailbox High (from DSP)
#ifndef DSP_CPUMBOX_H_STATUS
#define DSP_CPUMBOX_H_STATUS (1 << 15)
#endif

// CSR - Control Status Register
#ifndef DSP_CSR_RES
#define DSP_CSR_RES (1 << 11)
#endif
#ifndef DSP_CSR_DMAINT
#define DSP_CSR_DMAINT (1 << 9)
#endif
#ifndef DSP_CSR_DSPINTMSK
#define DSP_CSR_DSPINTMSK (1 << 8)
#endif
#ifndef DSP_CSR_DSPINT
#define DSP_CSR_DSPINT (1 << 7)
#endif
#ifndef DSP_CSR_ARINTMSK
#define DSP_CSR_ARINTMSK (1 << 6)
#endif
#ifndef DSP_CSR_ARINT
#define DSP_CSR_ARINT (1 << 5)
#endif
#ifndef DSP_CSR_AIDINTMSK
#define DSP_CSR_AIDINTMSK (1 << 4)
#endif
#ifndef DSP_CSR_AIDINT
#define DSP_CSR_AIDINT (1 << 3)
#endif
#ifndef DSP_CSR_HALT
#define DSP_CSR_HALT (1 << 2)
#endif
#ifndef DSP_CSR_PIINT
#define DSP_CSR_PIINT (1 << 1)
#endif

// AI_DMA_CSR - AI DMA Control Status Register
#ifndef DSP_AI_DMA_CSR_PLAY
#define DSP_AI_DMA_CSR_PLAY (1 << 15)
#endif

#ifdef __cplusplus
}
#endif
#endif

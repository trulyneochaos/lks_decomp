#ifndef RVL_SDK_OS_CONTEXT_H
#define RVL_SDK_OS_CONTEXT_H
#include <types.h>
#ifdef __cplusplus
extern "C" {
#endif

typedef enum  {
    OS_CONTEXT_STATE_FP_SAVED = (1 << 0),
} OSContextState;

/* OSContext offsets and state bits, for the assembly in OSContext.c. */
#ifndef __OS_CONTEXT_FRAME
#define __OS_CONTEXT_FRAME 768
#endif

#ifndef OS_CONTEXT_R0
#define OS_CONTEXT_R0 0
#endif
#ifndef OS_CONTEXT_R1
#define OS_CONTEXT_R1 4
#endif
#ifndef OS_CONTEXT_R2
#define OS_CONTEXT_R2 8
#endif
#ifndef OS_CONTEXT_R3
#define OS_CONTEXT_R3 12
#endif
#ifndef OS_CONTEXT_R4
#define OS_CONTEXT_R4 16
#endif
#ifndef OS_CONTEXT_R5
#define OS_CONTEXT_R5 20
#endif
#ifndef OS_CONTEXT_R6
#define OS_CONTEXT_R6 24
#endif
#ifndef OS_CONTEXT_R7
#define OS_CONTEXT_R7 28
#endif
#ifndef OS_CONTEXT_R8
#define OS_CONTEXT_R8 32
#endif
#ifndef OS_CONTEXT_R9
#define OS_CONTEXT_R9 36
#endif
#ifndef OS_CONTEXT_R10
#define OS_CONTEXT_R10 40
#endif
#ifndef OS_CONTEXT_R11
#define OS_CONTEXT_R11 44
#endif
#ifndef OS_CONTEXT_R12
#define OS_CONTEXT_R12 48
#endif
#ifndef OS_CONTEXT_R13
#define OS_CONTEXT_R13 52
#endif
#ifndef OS_CONTEXT_R14
#define OS_CONTEXT_R14 56
#endif
#ifndef OS_CONTEXT_R15
#define OS_CONTEXT_R15 60
#endif
#ifndef OS_CONTEXT_R16
#define OS_CONTEXT_R16 64
#endif
#ifndef OS_CONTEXT_R17
#define OS_CONTEXT_R17 68
#endif
#ifndef OS_CONTEXT_R18
#define OS_CONTEXT_R18 72
#endif
#ifndef OS_CONTEXT_R19
#define OS_CONTEXT_R19 76
#endif
#ifndef OS_CONTEXT_R20
#define OS_CONTEXT_R20 80
#endif
#ifndef OS_CONTEXT_R21
#define OS_CONTEXT_R21 84
#endif
#ifndef OS_CONTEXT_R22
#define OS_CONTEXT_R22 88
#endif
#ifndef OS_CONTEXT_R23
#define OS_CONTEXT_R23 92
#endif
#ifndef OS_CONTEXT_R24
#define OS_CONTEXT_R24 96
#endif
#ifndef OS_CONTEXT_R25
#define OS_CONTEXT_R25 100
#endif
#ifndef OS_CONTEXT_R26
#define OS_CONTEXT_R26 104
#endif
#ifndef OS_CONTEXT_R27
#define OS_CONTEXT_R27 108
#endif
#ifndef OS_CONTEXT_R28
#define OS_CONTEXT_R28 112
#endif
#ifndef OS_CONTEXT_R29
#define OS_CONTEXT_R29 116
#endif
#ifndef OS_CONTEXT_R30
#define OS_CONTEXT_R30 120
#endif
#ifndef OS_CONTEXT_R31
#define OS_CONTEXT_R31 124
#endif

#ifndef OS_CONTEXT_CR
#define OS_CONTEXT_CR 128
#endif
#ifndef OS_CONTEXT_LR
#define OS_CONTEXT_LR 132
#endif
#ifndef OS_CONTEXT_CTR
#define OS_CONTEXT_CTR 136
#endif
#ifndef OS_CONTEXT_XER
#define OS_CONTEXT_XER 140
#endif

#ifndef OS_CONTEXT_FPR0
#define OS_CONTEXT_FPR0 144
#endif
#ifndef OS_CONTEXT_FPR1
#define OS_CONTEXT_FPR1 152
#endif
#ifndef OS_CONTEXT_FPR2
#define OS_CONTEXT_FPR2 160
#endif
#ifndef OS_CONTEXT_FPR3
#define OS_CONTEXT_FPR3 168
#endif
#ifndef OS_CONTEXT_FPR4
#define OS_CONTEXT_FPR4 176
#endif
#ifndef OS_CONTEXT_FPR5
#define OS_CONTEXT_FPR5 184
#endif
#ifndef OS_CONTEXT_FPR6
#define OS_CONTEXT_FPR6 192
#endif
#ifndef OS_CONTEXT_FPR7
#define OS_CONTEXT_FPR7 200
#endif
#ifndef OS_CONTEXT_FPR8
#define OS_CONTEXT_FPR8 208
#endif
#ifndef OS_CONTEXT_FPR9
#define OS_CONTEXT_FPR9 216
#endif
#ifndef OS_CONTEXT_FPR10
#define OS_CONTEXT_FPR10 224
#endif
#ifndef OS_CONTEXT_FPR11
#define OS_CONTEXT_FPR11 232
#endif
#ifndef OS_CONTEXT_FPR12
#define OS_CONTEXT_FPR12 240
#endif
#ifndef OS_CONTEXT_FPR13
#define OS_CONTEXT_FPR13 248
#endif
#ifndef OS_CONTEXT_FPR14
#define OS_CONTEXT_FPR14 256
#endif
#ifndef OS_CONTEXT_FPR15
#define OS_CONTEXT_FPR15 264
#endif
#ifndef OS_CONTEXT_FPR16
#define OS_CONTEXT_FPR16 272
#endif
#ifndef OS_CONTEXT_FPR17
#define OS_CONTEXT_FPR17 280
#endif
#ifndef OS_CONTEXT_FPR18
#define OS_CONTEXT_FPR18 288
#endif
#ifndef OS_CONTEXT_FPR19
#define OS_CONTEXT_FPR19 296
#endif
#ifndef OS_CONTEXT_FPR20
#define OS_CONTEXT_FPR20 304
#endif
#ifndef OS_CONTEXT_FPR21
#define OS_CONTEXT_FPR21 312
#endif
#ifndef OS_CONTEXT_FPR22
#define OS_CONTEXT_FPR22 320
#endif
#ifndef OS_CONTEXT_FPR23
#define OS_CONTEXT_FPR23 328
#endif
#ifndef OS_CONTEXT_FPR24
#define OS_CONTEXT_FPR24 336
#endif
#ifndef OS_CONTEXT_FPR25
#define OS_CONTEXT_FPR25 344
#endif
#ifndef OS_CONTEXT_FPR26
#define OS_CONTEXT_FPR26 352
#endif
#ifndef OS_CONTEXT_FPR27
#define OS_CONTEXT_FPR27 360
#endif
#ifndef OS_CONTEXT_FPR28
#define OS_CONTEXT_FPR28 368
#endif
#ifndef OS_CONTEXT_FPR29
#define OS_CONTEXT_FPR29 376
#endif
#ifndef OS_CONTEXT_FPR30
#define OS_CONTEXT_FPR30 384
#endif
#ifndef OS_CONTEXT_FPR31
#define OS_CONTEXT_FPR31 392
#endif

#ifndef OS_CONTEXT_FPSCR
#define OS_CONTEXT_FPSCR 400
#endif

#ifndef OS_CONTEXT_SRR0
#define OS_CONTEXT_SRR0 408
#endif
#ifndef OS_CONTEXT_SRR1
#define OS_CONTEXT_SRR1 412
#endif

#ifndef OS_CONTEXT_MODE
#define OS_CONTEXT_MODE 416
#endif
#ifndef OS_CONTEXT_STATE
#define OS_CONTEXT_STATE 418
#endif

#ifndef OS_CONTEXT_GQR0
#define OS_CONTEXT_GQR0 420
#endif
#ifndef OS_CONTEXT_GQR1
#define OS_CONTEXT_GQR1 424
#endif
#ifndef OS_CONTEXT_GQR2
#define OS_CONTEXT_GQR2 428
#endif
#ifndef OS_CONTEXT_GQR3
#define OS_CONTEXT_GQR3 432
#endif
#ifndef OS_CONTEXT_GQR4
#define OS_CONTEXT_GQR4 436
#endif
#ifndef OS_CONTEXT_GQR5
#define OS_CONTEXT_GQR5 440
#endif
#ifndef OS_CONTEXT_GQR6
#define OS_CONTEXT_GQR6 444
#endif
#ifndef OS_CONTEXT_GQR7
#define OS_CONTEXT_GQR7 448
#endif
#ifndef __OSCONTEXT_PADDING
#define __OSCONTEXT_PADDING 452
#endif

#ifndef OS_CONTEXT_PSF0
#define OS_CONTEXT_PSF0 456
#endif
#ifndef OS_CONTEXT_PSF1
#define OS_CONTEXT_PSF1 464
#endif
#ifndef OS_CONTEXT_PSF2
#define OS_CONTEXT_PSF2 472
#endif
#ifndef OS_CONTEXT_PSF3
#define OS_CONTEXT_PSF3 480
#endif
#ifndef OS_CONTEXT_PSF4
#define OS_CONTEXT_PSF4 488
#endif
#ifndef OS_CONTEXT_PSF5
#define OS_CONTEXT_PSF5 496
#endif
#ifndef OS_CONTEXT_PSF6
#define OS_CONTEXT_PSF6 504
#endif
#ifndef OS_CONTEXT_PSF7
#define OS_CONTEXT_PSF7 512
#endif
#ifndef OS_CONTEXT_PSF8
#define OS_CONTEXT_PSF8 520
#endif
#ifndef OS_CONTEXT_PSF9
#define OS_CONTEXT_PSF9 528
#endif
#ifndef OS_CONTEXT_PSF10
#define OS_CONTEXT_PSF10 536
#endif
#ifndef OS_CONTEXT_PSF11
#define OS_CONTEXT_PSF11 544
#endif
#ifndef OS_CONTEXT_PSF12
#define OS_CONTEXT_PSF12 552
#endif
#ifndef OS_CONTEXT_PSF13
#define OS_CONTEXT_PSF13 560
#endif
#ifndef OS_CONTEXT_PSF14
#define OS_CONTEXT_PSF14 568
#endif
#ifndef OS_CONTEXT_PSF15
#define OS_CONTEXT_PSF15 576
#endif
#ifndef OS_CONTEXT_PSF16
#define OS_CONTEXT_PSF16 584
#endif
#ifndef OS_CONTEXT_PSF17
#define OS_CONTEXT_PSF17 592
#endif
#ifndef OS_CONTEXT_PSF18
#define OS_CONTEXT_PSF18 600
#endif
#ifndef OS_CONTEXT_PSF19
#define OS_CONTEXT_PSF19 608
#endif
#ifndef OS_CONTEXT_PSF20
#define OS_CONTEXT_PSF20 616
#endif
#ifndef OS_CONTEXT_PSF21
#define OS_CONTEXT_PSF21 624
#endif
#ifndef OS_CONTEXT_PSF22
#define OS_CONTEXT_PSF22 632
#endif
#ifndef OS_CONTEXT_PSF23
#define OS_CONTEXT_PSF23 640
#endif
#ifndef OS_CONTEXT_PSF24
#define OS_CONTEXT_PSF24 648
#endif
#ifndef OS_CONTEXT_PSF25
#define OS_CONTEXT_PSF25 656
#endif
#ifndef OS_CONTEXT_PSF26
#define OS_CONTEXT_PSF26 664
#endif
#ifndef OS_CONTEXT_PSF27
#define OS_CONTEXT_PSF27 672
#endif
#ifndef OS_CONTEXT_PSF28
#define OS_CONTEXT_PSF28 680
#endif
#ifndef OS_CONTEXT_PSF29
#define OS_CONTEXT_PSF29 688
#endif
#ifndef OS_CONTEXT_PSF30
#define OS_CONTEXT_PSF30 696
#endif
#ifndef OS_CONTEXT_PSF31
#define OS_CONTEXT_PSF31 704
#endif
#ifndef OS_CONTEXT_STATE_EXC
#define OS_CONTEXT_STATE_EXC 0x02u
#endif

#ifndef OS_CONTEXT_STATE_FPSAVED
#define OS_CONTEXT_STATE_FPSAVED 0x01u
#endif

/* Each register array has two names (gprs/gpr, fprs/fpr, gqrs/gqr, psfs/psf): an anonymous union, the same
 * offsets. */
typedef struct OSContext {
    union { u32 gprs[32]; u32 gpr[32]; }; // at 0x0
    u32 cr;        // at 0x80
    u32 lr;        // at 0x84
    u32 ctr;       // at 0x88
    u32 xer;       // at 0x8C
    union { f64 fprs[32]; f64 fpr[32]; }; // at 0x90
    u32 fpscr_pad; // at 0x190
    u32 fpscr;     // at 0x194
    u32 srr0;      // at 0x198
    u32 srr1;      // at 0x19C
    u16 mode;      // at 0x1A0
    u16 state;     // at 0x1A2
    union { u32 gqrs[8]; u32 gqr[8]; }; // at 0x1A4
    u32 psf_pad;   // at 0x1C4
    union { f64 psfs[32]; f64 psf[32]; }; // at 0x1C8
} OSContext;

void OSSaveFPUContext(OSContext* ctx);
void OSSetCurrentContext(OSContext* ctx);
OSContext* OSGetCurrentContext(void);
BOOL OSSaveContext(OSContext* ctx);
void OSLoadContext(OSContext* ctx);
void* OSGetStackPointer(void);
void OSSwitchFiber(void* func, void* stack);
int OSSwitchFiberEx(u32 arg0, u32 arg1, u32 arg2, u32 arg3, u32 pc, u32 newsp);
void OSClearContext(OSContext* ctx);
void OSInitContext(OSContext* ctx, void* _srr0, void* stack);
void OSDumpContext(const OSContext* ctx);
void __OSContextInit(void);
void OSFillFPUContext(OSContext* ctx);

#ifdef __cplusplus
}
#endif
#endif

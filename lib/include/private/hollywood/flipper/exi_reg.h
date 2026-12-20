#ifndef PRIVATE_HOLLYWOOD_FLIPPER_EXI_REGS_H
#define PRIVATE_HOLLYWOOD_FLIPPER_EXI_REGS_H

#ifndef DEFINED_EXI_CHANS
#define DEFINED_EXI_CHANS
#ifndef EXI_CHAN_0
#define EXI_CHAN_0 0
#endif
#ifndef EXI_CHAN_1
#define EXI_CHAN_1 1
#endif
#ifndef EXI_CHAN_2
#define EXI_CHAN_2 2
#endif
#ifndef EXI_CHAN_MAX
#define EXI_CHAN_MAX 3
#endif
#endif  // DEFINED_EXI_CHANS

#ifndef EXI_CHAN_PARAM
#define EXI_CHAN_PARAM 0x0000
#endif
#ifndef EXI_MEM_ADDRESS
#define EXI_MEM_ADDRESS 0x0004
#endif
#ifndef EXI_LENGTH
#define EXI_LENGTH 0x0008
#endif
#ifndef EXI_CONTROL
#define EXI_CONTROL 0x000C
#endif
#ifndef EXI_DATA
#define EXI_DATA 0x0010
#endif

#ifndef EXI_REG_SIZE
#define EXI_REG_SIZE 0x0014
#endif

#ifndef EXI_0_CHAN_PARAM
#define EXI_0_CHAN_PARAM 0x0000
#endif
#ifndef EXI_0_MEM_ADDRESS
#define EXI_0_MEM_ADDRESS 0x0004
#endif
#ifndef EXI_0_LENGTH
#define EXI_0_LENGTH 0x0008
#endif
#ifndef EXI_0_CONTROL
#define EXI_0_CONTROL 0x000C
#endif
#ifndef EXI_0_DATA
#define EXI_0_DATA 0x0010
#endif

#ifndef EXI_1_CHAN_PARAM
#define EXI_1_CHAN_PARAM 0x0014
#endif
#ifndef EXI_1_MEM_ADDRESS
#define EXI_1_MEM_ADDRESS 0x0018
#endif
#ifndef EXI_1_LENGTH
#define EXI_1_LENGTH 0x001C
#endif
#ifndef EXI_1_CONTROL
#define EXI_1_CONTROL 0x0020
#endif
#ifndef EXI_1_DATA
#define EXI_1_DATA 0x0024
#endif

#ifndef EXI_2_CHAN_PARAM
#define EXI_2_CHAN_PARAM 0x0028
#endif
#ifndef EXI_2_MEM_ADDRESS
#define EXI_2_MEM_ADDRESS 0x002C
#endif
#ifndef EXI_2_LENGTH
#define EXI_2_LENGTH 0x0030
#endif
#ifndef EXI_2_CONTROL
#define EXI_2_CONTROL 0x0034
#endif
#ifndef EXI_2_DATA
#define EXI_2_DATA 0x0038
#endif

#ifndef EXI_CHAN_PARAM_INTMASK
#define EXI_CHAN_PARAM_INTMASK 0
#endif
#ifndef EXI_CHAN_PARAM_INT
#define EXI_CHAN_PARAM_INT 1
#endif
#ifndef EXI_CHAN_PARAM_TCINTMASK
#define EXI_CHAN_PARAM_TCINTMASK 2
#endif
#ifndef EXI_CHAN_PARAM_TCINT
#define EXI_CHAN_PARAM_TCINT 3
#endif
#ifndef EXI_CHAN_PARAM_CLK
#define EXI_CHAN_PARAM_CLK 4
#endif
#ifndef EXI_CHAN_PARAM_CS
#define EXI_CHAN_PARAM_CS 7
#endif
#ifndef EXI_CHAN_PARAM_EXTINTMASK
#define EXI_CHAN_PARAM_EXTINTMASK 10
#endif
#ifndef EXI_CHAN_PARAM_EXTINT
#define EXI_CHAN_PARAM_EXTINT 11
#endif
#ifndef EXI_CHAN_PARAM_EXT
#define EXI_CHAN_PARAM_EXT 12
#endif
#ifndef EXI_CHAN_PARAM_ROMDIS
#define EXI_CHAN_PARAM_ROMDIS 13 /* For Gekko, this was the GC's IPL. But for hollywood, this is unknown. */
#endif

#ifndef EXI_CONTROL_TSTART
#define EXI_CONTROL_TSTART 0
#endif
#ifndef EXI_CONTROL_DMA
#define EXI_CONTROL_DMA 1
#endif
#ifndef EXI_CONTROL_RW
#define EXI_CONTROL_RW 2
#endif
#ifndef EXI_CONTROL_TLEN
#define EXI_CONTROL_TLEN 4
#endif

#endif  // PRIVATE_HOLLYWOOD_FLIPPER_EXI_REGS_H

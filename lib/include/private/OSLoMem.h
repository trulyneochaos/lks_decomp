#ifndef OSLOMEM_H
#define OSLOMEM_H

// these are mainly mappings to the Wii Memory

#ifndef OS_CURRENTCONTEXT_ADDR
#define OS_CURRENTCONTEXT_ADDR      0x00D4
#endif
#ifndef OS_FPUCONTEXT_ADDR
#define OS_FPUCONTEXT_ADDR          0x00D8
#endif
#ifndef OS_ACTIVETHREADQUEUE_ADDR
#define OS_ACTIVETHREADQUEUE_ADDR   0x00DC
#endif
#ifndef OS_CURRENTTHREAD_ADDR
#define OS_CURRENTTHREAD_ADDR       0x00E4 
#endif

#endif // OSLOMEM_H

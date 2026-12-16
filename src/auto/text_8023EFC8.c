// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern void fn_8023E790(void *);
extern void fn_8023E110(void *qdb, int n, void *entry);
extern int fn_80241E3C(void *, void *);
extern void fn_8023FA34(void *, unsigned int);
extern void fn_802405B0(void *);
extern void *memset(void *dst, int val, unsigned long n);

#define SID(p, k) (*(u16 *)((p) + (k) * 12 + 0x20))
#define SST(p, k) (*(u16 *)((p) + (k) * 12 + 0x22))

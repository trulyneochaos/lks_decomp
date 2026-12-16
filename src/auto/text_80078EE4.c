// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#include <string.h>

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef int s32;
typedef float f32;

typedef struct {
    u8 f0;
    u8 f1;
    u8 count;
    u8 pad3;
    f32 x;
    f32 y;
    f32 z;
    u8 pad10[0x5c - 0x10];
    u8 unk5c;
    s8 unk5d;
    u8 pad5e[0x18c - 0x5e];
    s8 f18c;
    u8 f18d;
    u8 f18e;
    u8 f18f;
    u8 pad190[0x1a0 - 0x190];
} Ctrl;

extern char *fn_8042B8D8(int chan, char *a, int n);
extern void *fn_804293EC(int a);
extern int WPADGetLatestIndexInBuf(void);
extern void fn_80078C58(void *slot, f32 *v);

extern char lbl_80558A20[];
extern char lbl_80558A24[];
extern char lbl_80558A28[];
extern unsigned int lbl_80555048;
extern unsigned int lbl_8055504C;

#define F(a) (*(f32 *)(a))
#define U(a) (*(unsigned int *)(a))

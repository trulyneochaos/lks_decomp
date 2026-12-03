// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef unsigned char u8;

typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;

typedef struct {
    Vec a;        /* 0x00 */
    Vec b;        /* 0x0c */
    Vec c;        /* 0x18 */
    Vec d;        /* 0x24 */
    Vec e;        /* 0x30 */
    Vec f;        /* 0x3c */
    u8  pad48[8]; /* 0x48 */
    u8  flag;     /* 0x50 */
    u8  pad51[3];
    Vec g;        /* 0x54 */
    Vec h;        /* 0x60 */
    Vec i;        /* 0x6c */
    Vec j;        /* 0x78 */
} Struct;

int fn_800A3234();


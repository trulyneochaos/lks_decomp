// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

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
    Vec g;        /* 0x48 */
} Inner;

typedef struct {
    u8 pad0[0x2d0];
    int id;       /* 0x2d0 */
    u8 pad2[0x54];
    Inner in;     /* 0x328 */
} Outer;

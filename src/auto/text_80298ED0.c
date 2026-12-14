// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804810C4[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

typedef unsigned char u8;
typedef float f32;

typedef struct Voice {
    u8 pad0[0x8c];
    int channelCount;      /* 0x8c */
    int voiceOutCount;     /* 0x90 */
    int unk94;             /* 0x94 */
    int unk98;             /* 0x98 */
    u8 pad9c[0x9e - 0x9c];
    u8 b9e;                /* 0x9e */
    u8 b9f;                /* 0x9f */
    u8 ba0;                /* 0xa0 */
    u8 ba1;                /* 0xa1 */
    u8 ba2;                /* 0xa2 */
    u8 ba3;                /* 0xa3 */
    u8 padA4[0xa8 - 0xa4];
    f32 fa8;               /* 0xa8 */
    f32 fac;               /* 0xac */
    f32 fb0;               /* 0xb0 */
    int ib4;               /* 0xb4 */
    f32 fb8;               /* 0xb8 */
    f32 fbc;               /* 0xbc */
    f32 fc0;               /* 0xc0 */
    f32 fc4;               /* 0xc4 */
    f32 fc8;               /* 0xc8 */
    f32 fcc;               /* 0xcc */
    f32 fd0;               /* 0xd0 */
    f32 fd4;               /* 0xd4 */
    f32 fd8;               /* 0xd8 */
    f32 fdc;               /* 0xdc */
    f32 fe0;               /* 0xe0 */
    f32 fe4;               /* 0xe4 */
    f32 fe8;               /* 0xe8 */
    f32 fec;               /* 0xec */
    f32 ff0;               /* 0xf0 */
    f32 ff4;               /* 0xf4 */
    f32 ff8;               /* 0xf8 */
    f32 ffc;               /* 0xfc */
    f32 f100;              /* 0x100 */
    f32 f104;              /* 0x104 */
    f32 f108;              /* 0x108 */
    u8 pad10c[4];
    int i10c;              /* 0x10c */
    int i110;              /* 0x110 */
} Voice;

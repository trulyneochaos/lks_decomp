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
    int i10c;              /* 0x10c */
    int i110;              /* 0x110 */
} Voice;

void fn_80298ED0(Voice *self, int channelCount, int voiceOutCount, int a3, int a4)
{
    int ok;

    ok = (channelCount >= 1 && channelCount <= 2);
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x7d, lbl_804810C4 + 0xe, channelCount, 1, 2);
    }
    ok = (voiceOutCount >= 1 && voiceOutCount <= 4);
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804810C4, 0x7e, lbl_804810C4 + 0x58, voiceOutCount, 1, 4);
    }

    self->channelCount = channelCount;
    self->voiceOutCount = voiceOutCount;
    self->unk94 = a3;
    self->unk98 = a4;
    self->ba2 = 0;
    self->b9f = 0;
    self->ba0 = 0;
    self->b9e = 0;
    self->ba1 = 0;
    self->f100 = 1.0f;
    self->f104 = 0.0f;
    self->f108 = 1.0f;
    self->fb0 = 1.0f;
    self->fa8 = 0.0f;
    self->fac = 0.0f;
    self->ib4 = 1;
    self->fb8 = 1.0f;
    self->fbc = 1.0f;
    self->fc0 = 0.0f;
    self->fc4 = 0.0f;
    self->fc8 = 0.0f;
    self->fcc = 1.0f;
    self->fdc = 1.0f;
    self->fec = 0.0f;
    self->fd0 = 1.0f;
    self->fe0 = 1.0f;
    self->ff0 = 0.0f;
    self->fd4 = 1.0f;
    self->fe4 = 1.0f;
    self->ff4 = 0.0f;
    self->fd8 = 1.0f;
    self->fe8 = 1.0f;
    self->ff8 = 0.0f;
    self->ffc = 1.0f;
    self->ba3 = 0;
    self->i10c = 0;
    self->i110 = 0;
}

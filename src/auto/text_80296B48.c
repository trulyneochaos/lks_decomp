// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct Self Self;
struct Self {
    u32 pad0;
    u32 pad4;
    u32 pad8;
    u32 padc;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u32 f20;
    u32 f24;
    u8 f28;
};

extern int fn_80295090(u32, u32, u32, u32, u32, u32, u8);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern void fn_8045BE3C(const char *, int, const char *) __attribute__((noreturn));
extern void fn_804537D4(void *, void *);
extern void fn_802806A4(void *, Self *);

extern char lbl_804AA740[];
extern char lbl_804AA71C[];

void fn_80296B48(Self *self)
{
    int enabled;
    int *p;

    enabled = fn_80295090(self->f10, self->f14, self->f1c, self->f18, self->f20, self->f24, self->f28);
    if (enabled == 0) {
        *(u8 *)(self->f10 + 0x120) = 1;
    }
    p = (int *)(self->f10 + 0x190);
    if (self == 0) {
        fn_8045BE3C(lbl_804AA740, 0x233, lbl_804AA71C);
    }
    fn_804537D4(p, (void *)((char *)self + 0x2c));
    p = (int *)(self->f10 + 0x19c);
    if (self != 0) {
        (*(void (**)(Self *, int))(*(u32 *)self + 8))(self, -1);
        fn_802806A4(p, self);
    }
    p = (int *)self->f10;
    p[0x59] = p[0x59] - 1;
}

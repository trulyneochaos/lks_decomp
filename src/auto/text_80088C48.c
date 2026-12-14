// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;

extern char lbl_80460DA4[];
extern char lbl_805551A0[];

extern void OSReport(const char *fmt, ...);
extern void *fn_800730CC(void *);
extern void *fn_802F6F2C(void *, void *, void *);
extern void *fn_803033EC(void *, void *, void *, int);
extern void *fn_80307CB0(void *, void *, void *, int);

typedef struct {
    u32 unk00;
    u32 unk04;
    u32 unk08;
    u32 unk0C;
    u32 unk10;
    u32 unk14;
    u32 unk18;
    u32 unk1C;
} Arg;

void fn_80088C48(char *this, void *a1, Arg *a2, int a3, int a4)
{
    u32 tmp0, tmp1;
    void *p;

    if (*(u32 *)(this + 8) != 0 || a1 == 0) {
        return;
    }
    tmp0 = a2->unk00;
    *(signed char *)(this + 4) = a3;
    *(u32 *)(this + 0x1c) = tmp0;
    switch (a3) {
    case 0:
        *(u32 *)&this[0] = tmp0;
        break;
    case 1:
        tmp0 = a2->unk00;
        p = fn_800730CC(a1);
        *(u32 *)(this + 8) = (u32)fn_802F6F2C(p, (char *)&this[0x18], (char *)&tmp0);
        break;
    case 2:
        tmp0 = a2->unk00;
        p = fn_800730CC(a1);
        *(u32 *)(this + 8) = (u32)fn_803033EC(p, (char *)&this[0x18], (char *)&tmp0, 4);
        break;
    default:
        tmp0 = a2->unk00;
        p = fn_800730CC(a1);
        *(u32 *)(this + 8) = (u32)fn_80307CB0(p, (char *)&this[0x18], (char *)&tmp0, 4);
        break;
    }
    if (*(u32 *)(this + 8) != 0) {
        tmp1 = a2->unk00;
        {
            void (*fn)(void *, void *, int) = (void (*)(void *, void *, int))((void **)*(void **)(this + 8))[0xc];
            fn(*(void **)(this + 8), &tmp1, a3);
        }
    }
}

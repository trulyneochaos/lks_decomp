// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_80090740(void *);
extern char lbl_8049A854[];

typedef struct Unk800C3758 {
    void *vtable;        /* 0x00 */
    char pad_04[0x15];
    unsigned char unk19; /* 0x19 */
    char pad_1A[0x6];
    unsigned char unk20; /* 0x20 */
    char pad_21[0x3];
    int unk24;           /* 0x24 */
    int unk28;           /* 0x28 */
    char pad_2C[0x10];
    int unk3C;           /* 0x3C */
    char pad_40[0x4];
    int unk44;           /* 0x44 */
} Unk800C3758;

Unk800C3758 *fn_800C3758(Unk800C3758 *p) {
    fn_80090740(p);
    p->vtable = lbl_8049A854;
    p->unk24 = 0;
    p->unk28 = -1;
    p->unk20 = 0;
    p->unk19 = 1;
    p->unk3C = 0;
    p->unk44 = -1;
    return p;
}

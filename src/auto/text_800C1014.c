// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct S800C1014 {
    void* vtbl;                 /* 0x00 */
    char pad_04[0x15];          /* 0x04 */
    unsigned char f19;          /* 0x19 */
    char pad_1a[0x1e];          /* 0x1a */
    unsigned char f38;          /* 0x38 */
    float f3c;                  /* 0x3c */
    unsigned char f40;          /* 0x40 */
    char pad_41[0x1f];          /* 0x41 */
    unsigned char f60;          /* 0x60 */
    char pad_61[0x1f];          /* 0x61 */
    unsigned char f80;          /* 0x80 */
    unsigned char f81;          /* 0x81 */
    unsigned char f82;          /* 0x82 */
    int f84;                    /* 0x84 */
    unsigned short f88;         /* 0x88 */
    char pad_8a[1];             /* 0x8a */
    unsigned char f8b;          /* 0x8b */
    unsigned char f8c;          /* 0x8c */
    char pad_8d[3];             /* 0x8d */
    int f90;                    /* 0x90 */
};

extern char lbl_8049A8EC[];
extern const float lbl_805594A4;
void fn_80090740(void*);

void* fn_800C1014(struct S800C1014* self)
{
    fn_80090740(self);
    self->f19 = 1;
    self->vtbl = lbl_8049A8EC;
    self->f38 = 1;
    self->f3c = lbl_805594A4;
    self->f40 = 0;
    self->f60 = 0;
    self->f82 = 0;
    self->f81 = 0;
    self->f80 = 0;
    self->f88 = 0;
    self->f84 = 0;
    self->f8b = 0;
    self->f8c = 0;
    self->f90 = 0;
    return self;
}

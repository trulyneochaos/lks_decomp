// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void fn_800721C0(void *);
int fn_800F9E84(void *, int, int, int, int, int, int, int, int, int, char *, int, int);
void fn_800FA070(void);

extern char lbl_804D846C[];

typedef struct {
    char pad0[0xd4];
    int unk_d4;
    char pad_d8[0x13c0 - 0xd8];
    int unk_13c0;
    char pad_13c4[0x13f8 - 0x13c4];
    unsigned char unk_13f8;
    unsigned char unk_13f9;
    unsigned char unk_13fa;
    unsigned char unk_13fb;
    unsigned char unk_13fc;
    unsigned char unk_13fd;
    unsigned char unk_13fe;
    unsigned char unk_13ff;
} UnkStruct;

int fn_800F7934(UnkStruct *arg0, int a, int b, int c, int d)
{
    char buf[4];

    if (arg0->unk_d4 == 1) {
        fn_800721C0((void *)lbl_804D846C);
        buf[0] = arg0->unk_13fc;
        buf[1] = arg0->unk_13fd;
        buf[2] = arg0->unk_13fe;
        buf[3] = arg0->unk_13ff;
        arg0->unk_d4 = fn_800F9E84(arg0, a, b, c, d, (c - a) / 2, (d - b) / 2,
                                   arg0->unk_13fa, arg0->unk_13fb, arg0->unk_13f8,
                                   buf, 0, 0);
        fn_800FA070();
    }
    return 0;
}

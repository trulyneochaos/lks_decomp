// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk8055AFC {
    int pad[4];
    float v[3];
    float *f;
} Unk8055AFC;

extern int fn_80166CB8(void *a, void *b);
extern float *fn_8004CCE0(float *p, float a, float b, float c);
extern int fn_8029FA08(void *self, void *a, int b, void *c, int d, int e, float f);
extern void fn_80164BD8(void *o, int a, const char *s);
extern void fn_80164D88(void *o, int a, void *b, float f, int c);
extern int sprintf(char *, const char *, ...);
extern const float lbl_8055E164;
extern const float lbl_8055E178;
extern const float lbl_8055E190;
extern void *lbl_80556978;
extern char lbl_80487457[];
void fn_802EBE68(char *self)
{
    char *o;
    float pos[3];
    char buf[0x100];
    unsigned short type;

    o = (char *)fn_80166CB8(*(void **)(self + 0x78), *(void **)(self + 0x7c));
    if (!o)
        return;
    *(unsigned char *)(self + 0x88) = 1;
    fn_8004CCE0(pos, lbl_8055E164, lbl_8055E164, lbl_8055E164);
    if (!fn_8029FA08(self, *(void **)(self + 0x7c), 0, lbl_80556978, 0, 3, lbl_8055E178))
        return;
    *(int *)(self + 0x10) = 3;
    if (!*(unsigned char *)(self + 0x89))
        return;
    if (*(unsigned char *)(*(char **)(*(char **)(self + 0x84) + 0x14) + 0x88) == 4)
        return;
    type = *(unsigned short *)(*(char **)(self + 0x80) + 2);
    switch (type) {
    case 1:
    case 2:
        sprintf(buf, lbl_80487457 + 0x62);
        fn_80164BD8(o, 0, lbl_80487457 + 0x67);
        break;
    case 3:
        break;
    case 0x100:
        sprintf(buf, lbl_80487457 + 0x67);
        fn_80164BD8(o, 0, lbl_80487457 + 0x62);
        break;
    default:
        goto out;
    }
    fn_80164BD8(o, 1, buf);
    fn_80164D88(o, 2, lbl_80556978, lbl_8055E190, 1);
out:
    ;
}

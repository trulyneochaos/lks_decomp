// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern char lbl_80483E60[];
extern double lbl_8055D998;
extern float lbl_8055D9A4;
void fn_80079C94(void *, int);
char *fn_80169180(void);
void fn_802124EC(void *, int);
void fn_80212668(void *, float);
int fn_80166CB8(void *, int);
int fn_80166D34(void *, void *);
void Set__Q34nw4r3lyt6TexMapFP10TPLPaletteUl(void *, void *, int);
int fn_80165250(void *, void *, const char *);
int fn_801655CC(void *, void *, int, void **);
int fn_80165370(void *, int, const char *);
void *fn_80059AB4(void);
void fn_8009FE20(char *);
int fn_802250C0(void *);
void fn_80225044(void *);
void *fn_800AEE70(void);
void *fn_800B3CE4(void *, int);
struct TexInfo {
    unsigned int flags;         /* 0x00 */
    float x;                    /* 0x04 */
    float y;                    /* 0x08 */
    char pad[0x14];             /* 0x0c */
    unsigned short w;           /* 0x20 */
    unsigned short h;           /* 0x22 */
};
void fn_802C18AC(char *self)
{
    char *p;
    int obj;
    char buf[0x28];
    unsigned int flags;

    self[0xc] = 0;
    fn_80079C94(lbl_804D8578, 0);
    self[0x42] = 0;
    p = (char *)fn_80169180() + 0x25c;
    fn_802124EC(p, 0);
    fn_80212668(p, lbl_8055D9A4);
    obj = fn_80166CB8(*(void **)(self + 4), 3);
    if (obj == 0) {
        return;
    }
    {
        void *tex = (void *)fn_80166D34(*(void **)(self + 4), lbl_80483E60 + 0x1c);
        if (tex != 0) {
            float x, y;
            Set__Q34nw4r3lyt6TexMapFP10TPLPaletteUl(buf, tex, 0);
            flags = *(unsigned int *)(buf + 0x20);
            x = (float)*(unsigned short *)(buf + 0x12) - lbl_8055D998;
            y = (float)*(unsigned short *)(buf + 0x10) - lbl_8055D998;
            flags &= 0x3ffff;
            *(float *)(buf + 4) = y;
            *(float *)buf = x;
            *(unsigned int *)(buf + 0x20) = flags;
            fn_80165250((void *)obj, buf, lbl_80483E60 + 0x2b);
            fn_801655CC((void *)obj, lbl_80483E60 + 0x2b, 0, &tex);
            fn_80165370((void *)obj, 0xff, lbl_80483E60 + 0x35);
        }
        if (fn_802250C0((char *)fn_80059AB4() + 0x2524) != 0) {
            fn_8009FE20(fn_80059AB4());
            fn_80225044((char *)fn_80059AB4() + 0x2524);
        }
        {
            void *e = fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0x4c));
            if (e != 0) {
                *(unsigned int *)((char *)e + 0x220) |= 6;
            }
        }
    }
}

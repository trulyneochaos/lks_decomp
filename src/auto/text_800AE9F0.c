// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memcpy(void *, void *, unsigned long);

void *fn_800A224C(void *p);

extern void fn_802317C4(void *);
extern void fn_802317D0(void *, unsigned short);
extern void *lbl_805576A8;
extern void *fn_8008B3B8(void);
extern void fn_800A2078(void *, void *);
extern void *fn_800A224C(void *);
extern void *memcpy(void *, void *, unsigned long);
extern void fn_8009B2F0(void *);
extern void fn_8009B3D8(void *, void *);
void fn_800AE9F0(char *p)
{
    char key[8];
    unsigned short id;
    int i;
    char *e;
    char *q;
    void *dst;
    void *src;
    int len;

    fn_802317C4(key);
    id = *(unsigned short *)(p + 0xa0);
    fn_802317D0(key, id);
    id = *(unsigned short *)(p + 0xa0);
    q = (char *)lbl_805576A8;
    e = 0;
    for (i = 0; i < 0x28; i++, q += 0x2f0) {
        if (id == *(int *)(q + 0x1b8)) {
            e = (char *)lbl_805576A8 + i * 0x2f0 + 0x164;
            break;
        }
    }
    if (e == 0) {
        fn_800A2078(p, fn_8008B3B8());
    }
    else {
        dst = fn_800A224C(p);
        src = *(void **)(e + 0x58);
        len = *(int *)(e + 0x5c);
        memcpy(dst, src, len);
        fn_8009B2F0(e);
        fn_8009B3D8((char *)lbl_805576A8 + 0x7830, e);
    }
    *(int *)(p + 0x80) = 4;
}

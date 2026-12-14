// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned long u32;
extern char lbl_80498416[];
extern char lbl_804983FC[];
extern unsigned int lbl_805550CF;
extern int lbl_80556D38;
extern void Panic(const char *file, int line, const char *msg, ...);
extern void *fn_80336D80(void *self, void *p);
extern void *fn_803305B8(void *p, void *out);
extern void *fn_8007C260(void *out, void *p);
void *fn_80336E58(void *self, void *src)
{
    void *tmp;
    void *out;

    out = *(void **)src;
    if (*(void **)self == 0)
        Panic(lbl_80498416, 0x72, lbl_804983FC, lbl_805550CF, lbl_80556D38);
    tmp = (void *)fn_80336D80(*(void **)self, *(void **)((char *)*(void **)self + 0x14));
    tmp = (void *)fn_803305B8((char *)&tmp + 4, tmp);
    tmp = (void *)fn_8007C260((char *)&tmp + 8, tmp);
    return *(void **)tmp;
}

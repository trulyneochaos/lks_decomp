// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80460328[];
extern int fn_80073208(void *);
extern int fn_800731B4(void *);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern int fn_8027D548(void *, char *);
extern int fn_8027D9A4(void *, void *, unsigned int);
extern int fn_8027DA94(void *, void *, unsigned long);
extern int fn_8028CFBC(void *, void *);
extern int fn_8028D114(void *, void *);
extern int fn_8028CBF8(void *, void *, void *, void *, void *, unsigned int, void *);
extern void fn_803C7660(int, int, int);
extern void *fn_80072F54(void *, int, char);
extern void __ct__Q34nw4r3snd15DvdSoundArchiveFv(void *);
extern void Create__Q34nw4r3snd9SoundHeapFPvUl(void *, void *, unsigned long);
#pragma use_lmw_stmw on
int fn_80081458(char *self, char *info)
{
    void *arc;
    void *a;
    int a0;
    void *p;
    int xs;
    int v;
    int data;
    unsigned int bsz;
    int lim;
    unsigned int sz;
    int b;
    int (**vt)(void *, int);
    int r;
    int ok;
    int c;

    arc = *(void **)(info + 0);
    if (arc == 0) {
        return 0;
    }
    a0 = fn_80073208(arc);
    p = fn_800733DC(0x18c, arc);
    if (p != 0) {
        __ct__Q34nw4r3snd15DvdSoundArchiveFv(p);
        fn_8007347C(p, arc);
        fn_803C7660(0, 0, 0);
    }
    *(void **)(self + 4) = p;
    if (fn_8027D548(p, info + 0xc) == 0) {
        OSReport(lbl_80460328, info + 0xc);
        return 0;
    }
    v = *(int *)((char *)p + 0x124);
    c = 0x20;
    if (fn_8027D9A4(p, fn_80072F54(arc, v, c), v) == 0) {
        OSReport(lbl_80460328 + 0x19, info + 0xc);
        return 0;
    }
    xs = 0;
    if (*(unsigned char *)(info + 0x8c) != 0) {
        xs = *(int *)((char *)p + 0x11c);
        if (xs == 0) {
            OSReport(lbl_80460328 + 0x31, info + 0xc);
            return 0;
        }
        if (fn_8027DA94(p, fn_80072F54(arc, xs, c), xs) == 0) {
            OSReport(lbl_80460328 + 0x53, info + 0xc);
            return 0;
        }
    }
    bsz = *(unsigned int *)(info + 8);
    ok = 0;
    if (*(void **)(self + 4) != 0) {
        data = fn_8028CFBC(self + 8, *(void **)(self + 4));
        lim = fn_8028D114(self + 8, *(void **)(self + 4));
        if (bsz != 0 && (unsigned int)lim < bsz) {
            OSReport(lbl_80460328 + 0x76, bsz);
            lim = bsz;
        }
        vt = (int (**)(void *, int))*(void **)((char *)(*(void **)(info + 0)) + 0x20);
        a = (void *)vt[3](*(void **)(info + 0), (int)bsz);
        b = vt[3](*(void **)(info + 0), lim);
        if (fn_8028CBF8(self + 8, *(void **)(self + 4), (void *)bsz, a, (void *)b, lim, (void *)xs) == 0) {
            ok = 0;
        } else {
            ok = 1;
            OSReport(lbl_80460328 + 0x83, (unsigned int)lim >> 10);
        }
    }
    if (ok == 0) {
        OSReport(lbl_80460328 + 0x9d, info + 0xc);
        return 0;
    }
    sz = *(unsigned int *)(info + 4);
    r = fn_800731B4(*(void **)(info + 0));
    if ((unsigned int)r < sz) {
        sz = r;
    }
    vt = (int (**)(void *, int))*(void **)((char *)(*(void **)(info + 0)) + 0x20);
    Create__Q34nw4r3snd9SoundHeapFPvUl(self + 0xf0, (void *)vt[3](*(void **)(info + 0), sz), sz);
    if (*(int *)(self + 0x10c) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80460328 + 0xbe, 0xfa, lbl_80460328 + 0xd7);
    }
    *(int *)(self + 0) = 1;
    OSReport(lbl_80460328 + 0x102);
    OSReport(lbl_80460328 + 0x11d, v);
    OSReport(lbl_80460328 + 0x12a, xs);
    OSReport(lbl_80460328 + 0x144, info + 0xc, (unsigned int)(fn_80073208(*(void **)(info + 0)) - a0) >> 10);
    return 1;
}

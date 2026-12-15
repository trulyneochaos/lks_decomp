// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
extern char lbl_80557828[];
extern char lbl_804D9398[];
extern const char lbl_804985B0[], lbl_8049858C[];
extern const char *lbl_80555B74[], *lbl_80555B6C[];
extern const float lbl_8055AA98, lbl_8055AA9C;
extern int sprintf(char *, const char *, ...);
extern void *fn_8023976C(void);
extern void fn_800809D8(char *, u32, void *);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, void *, int, int);
extern void fn_80239AB8(void *, u32, const int *, int, const char *, void *, void *, void *, int, int);
extern void fn_8007347C(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void fn_80239D00(void *, u32, void *, const float *, void *);
void fn_8015CD94(char *self, int idx)
{
    char buf[256];
    int flags[32];
    float vec[3];
    void *ctx;
    u32 id;
    char *base;
    char *entry;
    char *list;
    int i;

    ctx = fn_8023976C();
    id = idx + 0x10;
    fn_800809D8(lbl_804D9398, (u8)id, 0);
    if ((u32)*(int *)self >= 0x3e8)
        sprintf(buf, *lbl_80555B74, *(int *)(lbl_80557828 + 0x2734 + *(int *)self * 4));
    else
        sprintf(buf, *lbl_80555B6C);
    *(int *)(*(char **)(self + 0x10)) = 0;
    fn_800728C0(*(void **)(self + 0x1c));
    fn_800728E4(*(void **)(self + 0x1c), *(void **)(self + 0x14), *(int *)(self + 0x18), 1);
    for (i = 1; i < 32; i++)
        flags[i] = 0;
    flags[6] = *(int *)self;
    if ((u32)*(int *)self >= 0x3e8)
        flags[6] = 0;
    fn_80239AB8(ctx, id, flags, 1, buf, 0, 0, *(void **)(self + 0x1c), 0, 0);
    base = lbl_80557828;
    entry = base + id * 0x78;
    if (*(void **)(entry + 0x480)) {
        fn_8007347C(*(void **)(entry + 0x480), base + 0x1068);
        *(void **)(entry + 0x480) = 0;
    }
    if (*(void **)(entry + 0x4ec)) {
        fn_8007347C(*(void **)(entry + 0x4ec), base + 0x1068);
        *(void **)(entry + 0x4ec) = 0;
    }
    list = *(char **)(entry + 0x47c);
    if (list) {
        if (!(entry + 0x484))
            Panic__Q24nw4r2dbFPCciPCce(lbl_804985B0, 0x233, lbl_8049858C);
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(list + 12, entry + 0x4e0);
        fn_8007347C(*(void **)(entry + 0x47c), base + 0x1068);
        *(void **)(entry + 0x47c) = 0;
    }
    vec[0] = lbl_8055AA98;
    vec[1] = lbl_8055AA9C;
    vec[2] = lbl_8055AA98;
    fn_80239D00(fn_8023976C(), id, entry + 0x478, vec, *(void **)(self + 0x10));
}

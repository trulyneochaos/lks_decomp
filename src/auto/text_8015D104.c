// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;
extern char *lbl_80557828;
extern char lbl_804D9398[];
extern const char lbl_804985B0[], lbl_8049858C[];
extern const char *lbl_80555B74[];
extern const char lbl_804680E8[];
extern const char *const lbl_80555B6C;
extern const float lbl_8055AA98, lbl_8055AA9C;
extern int sprintf(char *, const char *, ...);
extern void *fn_8023976C(void);
extern void fn_800809D8(char *, u32, void *);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, u32, u32, int);
extern void fn_80239AB8(void *, u32, const int *, int, const char *, void *, void *, int, int);
extern void fn_8007347C(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void fn_80239D00(void *, u32, void *, const float *, void *);
void fn_8015D104(char *self)
{
    char buf[256];
    int flags[32];
    int id;
    void *ctx;
    char *base;
    char *entry;
    char *list;
    char *heap;
    float vec[3];

    ctx = fn_8023976C();
    fn_800809D8(lbl_804D9398, 0x11, 0);
    if (*(u32 *)self < 0x3e8)
        sprintf(buf, lbl_80555B6C, "");
    else
        sprintf(buf, *lbl_80555B74, *(u32 *)(lbl_80557828 + 0x2734 + 0x19ec));
    *(int *)(*(char **)(self + 0x10)) = 0;
    fn_800728C0(*(void **)(self + 0x1c));
    fn_800728E4(*(void **)(self + 0x1c), *(u32 *)(self + 0x14), *(u32 *)(self + 0x18), 1);
    {
        int i;
        for (i = 0; i < 32; i++)
            flags[i] = 0;
    }
    id = *(int *)self;
    if (*(u32 *)self >= 0x3e8)
        id = 0;
    fn_80239AB8(ctx, 0x11, &id, 1, buf, 0, 0, (int)*(void **)(self + 0x1c), 0);
    base = lbl_80557828;
    heap = base + 0x1068;
    entry = base + 0x11 * 0x78;
    if (*(void **)(entry + 0x480)) {
        fn_8007347C(*(void **)(entry + 0x480), heap);
        *(void **)(entry + 0x480) = 0;
    }
    if (*(void **)(entry + 0x4ec)) {
        fn_8007347C(*(void **)(entry + 0x4ec), heap);
        *(void **)(entry + 0x4ec) = 0;
    }
    list = *(char **)(entry + 0x47c);
    if (list) {
        if (!(entry + 0x484))
            Panic__Q24nw4r2dbFPCciPCce(lbl_804985B0, 0x233, lbl_8049858C);
        Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(list + 12, entry + 0x4e0);
        fn_8007347C(*(void **)(entry + 0x47c), heap);
        *(void **)(entry + 0x47c) = 0;
    }
    vec[2] = lbl_8055AA98;
    vec[1] = lbl_8055AA98;
    vec[0] = lbl_8055AA9C;
    fn_80239D00(fn_8023976C(), 0x11, entry + 0x478, vec, *(void **)(self + 0x10));
}

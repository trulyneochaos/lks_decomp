// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

extern char *lbl_80557828;
extern char lbl_804D9398[];
extern const char lbl_804985B0[], lbl_8049858C[];
extern const char *lbl_80555B74[];
extern const char lbl_804680E8[];
extern const float lbl_8055AA98, lbl_8055AA9C;
extern int sprintf(char *, const char *, ...);
extern void *fn_8023976C(void);
extern void fn_800809D8(char *, u32, void *);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, int, int, int);
extern void fn_80239AB8(void *, u32, const int *, int, const char *, void *, void *, int, int);
extern void fn_8007347C(void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(void *, void *);
extern void fn_80239D00(void *, u32, void *, const float *, void *);

void fn_8015BF28(char *self, int idx)
{
    char buf[256];
    int flags[4];
    float vec[3];
    void *ctx;
    u32 id;
    int n;
    char *base;
    char *entry;
    char *list;

    ctx = fn_8023976C();
    id = idx + 8;
    fn_800809D8(lbl_804D9398, (u8)id, 0);
    n = *(int *)self;
    if ((u32)n < *(u32 *)(lbl_80557828 + 0x2730))
        sprintf(buf, *lbl_80555B74, *(int *)(lbl_80557828 + 0x2734 + n * 4));
    else
        sprintf(buf, lbl_804680E8 + 0x29, "");
    flags[0] = 0;
    flags[1] = 0;
    flags[2] = 0;
    flags[3] = 0;
    *(int *)(*(char **)(self + 0x10)) = 0;
    fn_800728C0(*(void **)(self + 0x1c));
    fn_800728E4(*(void **)(self + 0x1c), *(int *)(self + 0x14), *(int *)(self + 0x18), 1);
    fn_80239AB8(ctx, id, flags, 1, buf, 0, 0, (int)*(void **)(self + 0x1c), 0);
    base = lbl_80557828;
    entry = base + (u8)id * 0x78;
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
    vec[0] = lbl_8055AA9C;
    vec[1] = lbl_8055AA98;
    vec[2] = lbl_8055AA98;
    fn_80239D00(fn_8023976C(), id, entry + 0x478, vec, *(void **)(self + 0x10));
}

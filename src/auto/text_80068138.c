// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80059AB4(void);
extern void fn_8005E10C(void *, int);
extern void GXDrawDone(void);
extern void fn_800FD608(void *);
extern void fn_800FF210(void *);
extern void fn_801082F4(void *);
extern void fn_800E7858(void);
extern void fn_800682A0(void *);
extern void fn_80068058(void *, void *);
extern char *fn_8008B3B8(void);
extern int fn_8008AED8(void *, void *);
extern int fn_8008B0C0(void *, void *);
extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void *fn_803C7660(void);
extern void *memcpy(void *, const void *, unsigned long);
extern void *fn_8008FBA8(void *, void *);
extern void *fn_8008FB58(void *, unsigned int);
extern void dtor_80068304(void *, int);
#pragma use_lmw_stmw on
int fn_80068138(char *self, char *arg)
{
    void *o;
    void *node;
    char entry[0xac];
    char *g;

    fn_80059AB4();
    fn_8005E10C(0, 1);
    GXDrawDone();
    fn_800FD608(self + 4);
    fn_800FF210(self + 4);
    fn_801082F4(self + 0xc8);
    fn_800E7858();
    fn_800682A0(&entry[0x20]);
    fn_80068058(&entry[0x20], arg);
    g = fn_8008B3B8();
    if (fn_8008AED8(g, &entry[0x3c]) == 0) {
        o = 0;
        goto out;
    }
    if (fn_8008B0C0(g, &entry[0x3c]) == 0) {
        return 0;
    }
    if (*(unsigned char *)(g + 0x34) == 0) {
        o = 0;
        goto out;
    }
    o = fn_800733DC(0xac, g + 0x10);
    if (o != 0) {
        fn_800682A0(&entry[0x20]);
    } else {
        fn_8007347C(o, g + 0x10);
    }
    fn_803C7660();
    if (o != 0) {
        memcpy(o, &entry[0x20], 0xac);
    }
out:
    node = fn_8008FBA8(g, o);
    o = fn_8008FB58(g, (unsigned int)node);
    *(void **)(self + 0x17f8) = o;
    *(int *)(*(int *)(self + 0x17fc) + 0x5a8) = 1;
    dtor_80068304(&entry[0x20], 0);
    return 1;
}
typedef struct Entry80068138 { int a[2]; void *item; int unk8; char pad[0xac - 0xc]; } Entry80068138;

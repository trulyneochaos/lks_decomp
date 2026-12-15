// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on

extern int OSReport(const char *, ...);
extern void *fn_8008B3B8(void);
extern void fn_801857B0(void *);
extern void fn_800A21A0(void *);
extern void fn_800A21DC(void *, void *, int, int);
extern int fn_8008AED8(void *, void *);
extern int fn_8008B0C0(void *, void *);
extern void *fn_800733DC(unsigned long, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void *memcpy(void *, const void *, unsigned long);
extern void *fn_8008FBA8(void *, void *);
extern void *fn_8008FB58(void *, unsigned int);
extern void fn_801851EC(void *, void *);
extern void dtor_80068304(void *, int);
extern char lbl_8046DC1A[];
int fn_80185604(char *self, char *arg2, void *arg3)
{
    char *g;
    char entry[0xac];
    void *o;
    void *node;
    void *p;

    if (*(int *)(self + 0xc) != 0) {
        OSReport(lbl_8046DC1A + 0x5e);
        return 0;
    }
    g = fn_8008B3B8();
    fn_801857B0(&entry[0x20]);
    fn_800A21A0(&entry[0x20]);
    fn_800A21DC(&entry[0x20], arg2, -1, 0x40);
    *(int *)(entry + 0xa0) = 1;
    if (fn_8008AED8(g, &entry[0x3c]) != 0) {
        if (fn_8008B0C0(g, &entry[0x3c]) != 0) {
            if (*(unsigned char *)(g + 0x34) != 0) {
                o = fn_800733DC(0xa0, g + 0x10);
                if (o != 0) {
                    fn_801857B0(self + 0x1c);
                }
                fn_8007347C(o, g + 0x10);
                fn_803C7660(0, 0, 0);
                if (o != 0) {
                    memcpy(o, &entry[0x20], 0xa0);
                }
            } else {
                o = 0;
            }
        } else {
            return 0;
        }
    } else {
        o = 0;
    }
    node = fn_8008FBA8(g, o);
    p = fn_8008FB58(g, (unsigned int)node);
    *(void **)(self + 0xc) = p;
    *(void **)(self + 0x10) = arg3;
    fn_801851EC(self, arg3);
    if (*(int *)(self + 0xc) == 0) {
        OSReport(lbl_8046DC1A + 0x90, arg2);
    }
    dtor_80068304(&entry[0x20], 0);
    return 1;
}

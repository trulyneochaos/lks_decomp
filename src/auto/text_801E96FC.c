// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct Unk8C {
    char pad[0x8c];
};


extern int sprintf(char *, const char *, ...);
extern int OSReport(const char *, ...);
extern void fn_801813B0(void *, void *);
extern void fn_803435A8(char *, const void *);
struct N { const char *n[4]; };
extern const struct N lbl_804734A0;
extern char lbl_804E6F14[];
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern char lbl_8049D6D8[];
int fn_801E96FC(unsigned char *p, int count)
{
    struct V3 { int x, y, z; } t, u;
    char buf[0x48];
    int i;

    if (count < 4) {
        return 1;
    }
    if (*(int *)p == 0) {
        i = *(int *)(p + 4);
    } else {
        struct N names = lbl_804734A0;
        sprintf(buf, lbl_8049D6D8, names.n[*(int *)p]);
        if (lbl_805575D8) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport("tfsVMStack:%s\n", buf);
        OSReport(lbl_80555040);
        i = 0;
    }
    if ((unsigned int)i > 3) {
        return 1;
    }
    fn_801813B0(p + 8, &t);
    u = t;
    fn_803435A8(lbl_804E6F14 + i * 0x8c, &u);
    return 1;
}

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern int fn_8008B0CC(int, int, int *, int *);
extern void *fn_8007342C(unsigned int, void *);
extern void *fn_800733DC(unsigned int, void *);
extern void fn_80135084(void *, void *);
extern void *fn_80135C68(void *, unsigned int);
extern int OSReport(const char *, ...);
extern char lbl_80466FBF[];
extern void *memcpy(void *, const void *, int);
extern void *memset(void *, int, int);
int fn_80135960(char *self, void *a, void *b, char *c)
{
    int handle = 0;
    int len = 0;
    char *data;
    char *e;
    char *p;
    unsigned int i;

    if (fn_8008B0CC((int)self, (int)a, &len, &handle) != 0)
        return 0;

    data = (char *)(*(void *(*)(char *, int))(*(char **)(c + 0x20) + 0xc))(c, handle);
    *(int *)(self + 0x20) = (int)data;
    memcpy(data, b, len);
    OSReport(lbl_80466FBF, data + 4, *(int *)data);

    *(void **)(self + 0x24) = fn_8007342C(*(unsigned int *)((char *)data + 0x14) << 2, c);

    e = data + *(unsigned int *)((char *)data + 0x18);
    for (i = 0; i < *(unsigned int *)((char *)data + 0x14); i++) {
        p = (char *)fn_800733DC(0x20, c);
        ((void **)*(void **)(self + 0x24))[i] = p;
        memset(p, 0, 0x20);
        fn_80135084(((void **)*(void **)(self + 0x24))[i], e);
        e = e + *(unsigned int *)(e + 0x1c);
    }

    e = data + *(unsigned int *)((char *)data + 0x18);
    for (i = 0; i < *(unsigned int *)((char *)data + 0x14); i++) {
        *(unsigned int *)(((char **)*(void **)(self + 0x24))[i] + 8) = (unsigned int)fn_80135C68(self, *(unsigned int *)(e + 8));
        *(unsigned int *)(((char **)*(void **)(self + 0x24))[i] + 0xc) = (unsigned int)fn_80135C68(self, *(unsigned int *)(e + 0xc));
        e = e + *(unsigned int *)(e + 0x1c);
    }
    return 1;
}

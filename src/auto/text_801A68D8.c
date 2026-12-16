// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AAD18[];
extern char lbl_804A5098[];
void fn_8029ED78(void *);
void fn_801C41A4(void *);
void fn_801A68D8(char *p) {
    int i;
    char *q;
    fn_8029ED78(p);
    *(char **)p = lbl_804AAD18;
    fn_801C41A4(p + 0x7c);
    *(char **)p = lbl_804A5098;
    for (i = 0; i < 3; i++) {
        ((int *)(p + 0x127c))[i] = 0;
    }
    for (i = 0; i < 6; i++) {
        ((int *)(p + 0x128c))[i] = 0;
    }
    for (q = p + 0x12a4; q < p + 0x31bc; q += 4) {
        *(int *)q = 0;
    }
    ((void (**)(char *))p)[4](p);
}
typedef unsigned int size_t;
void *memset(void *, int, size_t);

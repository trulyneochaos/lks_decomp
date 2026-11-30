// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
typedef struct DtorObj {
    int unk0;
    char pad[0x8c];
    int unk90;
} DtorObj;

void __dl__FPv(void *);
void fn_80064BC0(char **);
void fn_80064934(void *, int);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void *dtor_80064984(void *p, int f) {
    if (p != 0) {
        fn_80064BC0((char **)p);
        *(int *)p = 0;
        fn_80064934((int *)p + 0x24, -1);
        if (f > 0) __dl__FPv(p);
    }
    return p;
}

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S { char pad[0x3c]; unsigned int cnt : 4; unsigned int rest : 28; } S;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_804A2676[];
extern char lbl_804A2643[];
void fn_8045BE3C(char *, int, char *, ...);
char *fn_80386BC0(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
char *fn_80166254(char *self, int idx)
{
    unsigned int n = *(unsigned int *)(self + 0x3c) >> 28;
    if ((unsigned int)idx >= n) {
        fn_8045BE3C(lbl_804A2676, 0x79, lbl_804A2643);
    }
    return fn_80386BC0(self) + idx * 0x1c;
}


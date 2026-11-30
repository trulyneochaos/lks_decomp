// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int lbl_80555F58;
extern char lbl_80472BDD[];
extern int fn_801CB904(int, int);
extern int sprintf(char *, const char *, ...);
extern unsigned strlen(const char *);
extern void *memcpy(void *, const void *, unsigned);
void fn_801CB154(char *self, int arg) {
    char buf[0x40];
    unsigned n;
    sprintf(buf, lbl_80472BDD + 0x130, fn_801CB904(arg, lbl_80555F58));
    n = strlen(buf);
    memcpy(*(void **)(self + 0xc), buf, n);
    *(int *)(self + 0xc) += n;
}

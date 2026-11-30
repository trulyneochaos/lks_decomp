// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern char lbl_80555EC8;
typedef struct S801BD1A4 { char e[0x168]; char t[4]; int a; char b; } S801BD1A4;
void fn_801BD208(void *);
void *memcpy(void *, const void *, unsigned long);
void *fn_801BD1A4(char *self) {
    char *p = self;
    do {
        fn_801BD208(p);
        p += 0x48;
    } while (p < self + 0x168);
    memcpy(self + 0x168, &lbl_80555EC8, 4);
    ((int *)self)[0x16c / 4] = 0;
    ((char *)self)[0x170] = 0;
    return self;
}

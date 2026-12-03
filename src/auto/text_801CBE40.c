// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_80084044(char *p);
extern void fn_800840C8(char *p);
extern void fn_8008404C(char *p);
extern void fn_80084128(char *p);
extern int fn_80247AA0(char *p);
extern void fn_80247AD8(char *p);
extern void fn_801CBA98(char *p);
void fn_801CBE40(char *self)
{
    char *p = self + 0x10;
    int i = 0;
    do {
        if (*(unsigned char *)(p + 0x179) != 0) {
            if (fn_80084044(p + 0x15c) != 0) {
                fn_800840C8(p + 0x15c);
                fn_8008404C(p + 0x15c);
                fn_80084128(p + 0x15c);
            }
            if (fn_80247AA0(p + 0x168) != 0) {
                fn_80247AD8(p + 0x168);
            }
        }
        fn_801CBA98(p);
        i++;
        p += 0x1e4;
    } while (i < 0x48);
}
#pragma optimize_for_size on
#pragma use_lmw_stmw on

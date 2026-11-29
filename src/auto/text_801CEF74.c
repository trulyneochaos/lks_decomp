// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_8055797C[8];
extern int fn_80247AA0(void *);
extern void fn_80247AD8(void *);
int fn_801CEF74(void)
{
    unsigned char **state = (unsigned char **)(lbl_8055797C + 4);
    if (fn_80247AA0(*state + 0x168))
        fn_80247AD8(*state + 0x168);
    return 1;
}

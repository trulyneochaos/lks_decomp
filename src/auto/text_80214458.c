// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80474DE0[];
extern char lbl_804DF5B8[];
char *strcpy(char *, const char *);
void fn_8029EE30(void *);
void fn_80272500(void *, int, int);
void fn_80215C30(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80214458(char *self)
{
    fn_8029EE30(self);
    strcpy(self + 0x126c, lbl_80474DE0 + 0x26);
    *(int *)(self + 0x1290) = 0;
    *(int *)(self + 0x1288) = 0;
    fn_80272500(self + 0x18, 1, 0);
    *(int *)(self + 0x1284) = 0;
    *(int *)(self + 0x1280) = 0;
    *(int *)(self + 0x127c) = 4;
    self[0x129c] = 0;
    *(int *)(self + 0x1298) = 0;
    *(int *)(self + 0x1294) = 0;
    *(int *)(self + 0x128c) = 0;
    fn_80215C30(self);
    strcpy(lbl_804DF5B8, lbl_80474DE0 + 0x26);
    *(int *)(self + 0x12a0) = 0;
    *(int *)(self + 0x12a4) = 0;
    self[0x129d] = 1;
    return 1;
}

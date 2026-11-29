// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80126508(void *);
void *fn_80126544(void *);
void fn_8012658C(void *);
extern char lbl_8049EFEC[];
extern float lbl_8055A5E8;
extern float lbl_8055A618;
void *fn_801275C4(char *p)
{
    fn_80126508(p);
    *(char **)p = lbl_8049EFEC;
    fn_80126544(p + 0x10);
    *(float *)(p + 0x84) = lbl_8055A5E8;
    fn_8012658C(p + 0x10);
    *(float *)(p + 0x90) = lbl_8055A618;
    return p;
}

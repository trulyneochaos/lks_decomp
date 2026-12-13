// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma global_optimizer off
extern char lbl_80498362[], lbl_80498348[], lbl_8049833E[];
extern char lbl_80556D78;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma global_optimizer off
void fn_8033AA64(int *param_1, int *param_2, unsigned char *param_3)
{
    if (param_2 != 0) {
        (void)(*param_1 != 0 || (Panic__Q24nw4r2dbFPCciPCce(lbl_80498362, 0x27, lbl_80498348, lbl_8049833E, &lbl_80556D78), 0));
        *param_2 = *(int *)(*param_1 + 8) != 0 ? *param_1 + *(int *)(*param_1 + 8) : 0;
    }
    if (param_3 != 0) {
        (void)(*param_1 != 0 || (Panic__Q24nw4r2dbFPCciPCce(lbl_80498362, 0x27, lbl_80498348, lbl_8049833E, &lbl_80556D78), 0));
        *param_3 = *(unsigned char *)(*param_1 + 0x1d);
    }
}

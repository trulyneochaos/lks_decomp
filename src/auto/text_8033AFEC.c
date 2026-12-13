// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AFD58[], lbl_804AFD38[], lbl_804AFCF8[];
extern char lbl_80556D90;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
#pragma global_optimizer off
void fn_8033AFEC(int *param_1, int *param_2, unsigned char *param_3)
{
    if (param_2 != 0) {
        (void)(*param_1 != 0 || (Panic__Q24nw4r2dbFPCciPCce(lbl_804AFD58, 0xd3, lbl_804AFD38, lbl_804AFCF8, &lbl_80556D90), 0));
        *param_2 = *(int *)(*param_1 + 8) != 0 ? *param_1 + *(int *)(*param_1 + 8) : 0;
    }
    if (param_3 != 0) {
        (void)(*param_1 != 0 || (Panic__Q24nw4r2dbFPCciPCce(lbl_804AFD58, 0xd3, lbl_804AFD38, lbl_804AFCF8, &lbl_80556D90), 0));
        *param_3 = *(unsigned char *)(*param_1 + 0x1d);
    }
}

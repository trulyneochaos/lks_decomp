// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_804AE848[];
extern const char lbl_804AE828[];
extern const char lbl_804AE7F0[];
extern const char lbl_80556D88[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_8033AE7C(int *param_1, int *param_2, unsigned char *param_3)
{
    if (param_2 != 0) {
        (void)(*param_1 != 0 || (Panic__Q24nw4r2dbFPCciPCce(lbl_804AE848, 0x9a, lbl_804AE828, lbl_804AE7F0, &lbl_80556D88), 0));
        *param_2 = *(int *)(*param_1 + 8) != 0 ? *param_1 + *(int *)(*param_1 + 8) : 0;
    }
    if (param_3 != 0) {
        (void)(*param_1 != 0 || (Panic__Q24nw4r2dbFPCciPCce(lbl_804AE848, 0x9a, lbl_804AE828, lbl_804AE7F0, &lbl_80556D88), 0));
        *param_3 = *(unsigned char *)(*param_1 + 0x1c);
    }
}

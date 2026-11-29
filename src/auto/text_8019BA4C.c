// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A4D8C[0x100];
void fn_8019B678(void *);
void fn_8007288C(void *);
void fn_801C41A4(void *);
void fn_80346B3C(void *);
void *fn_8019BA4C(void *param_1)
{
    fn_8019B678(param_1);
    *(void **)param_1 = &lbl_804A4D8C;
    fn_8007288C((char *)param_1 + 0xb80);
    fn_801C41A4((char *)param_1 + 0xbe8);
    fn_80346B3C((char *)param_1 + 0x1dd8);
    return param_1;
}

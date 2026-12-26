// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(int, int, int);
extern char lbl_80556510;
extern const char lbl_804A9CA0[];
int fn_8028B5FC(int param_1)
{
    char *p = *(char **)(param_1 + 0x28);
    int *res;

    if (*(unsigned char *)(p + 0x11) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(&lbl_80556510, 0x88, lbl_804A9CA0);
    }
    res = (int *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char *)(p + 0x10), *(int *)(p + 0x14), (int)p);
    if (res == 0) {
        return 0;
    }
    return *res;
}
} // extern "C"

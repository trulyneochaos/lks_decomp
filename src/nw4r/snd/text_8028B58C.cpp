// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {

extern char lbl_80556538;
extern char lbl_804A9D68[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
extern int GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(int, int, int);
int fn_8028B58C(char *self)
{
    unsigned char *p = *(unsigned char **)(self + 0x28);
    int *r;

    if (p[1] != 0) {
        Panic__Q24nw4r2dbFPCciPCce(&lbl_80556538, 0x88, lbl_804A9D68);
    }
    r = (int *)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(p[0], *(int *)(p + 4), (int)p);
    if (r == 0) {
        return 0;
    }
    return *r;
}

} // extern "C"

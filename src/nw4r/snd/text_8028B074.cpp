// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(int, int, void *);
extern char lbl_80556510;
extern char lbl_805564B8;
extern char lbl_804A9CA0[];
extern char lbl_804A9AE8[];
int fn_8028B074(int a, unsigned int idx, unsigned int *out)
{
    int s = *(int *)(a + 0x28);
    void *res;
    int v;

    if (*(unsigned char *)(s + 0x11) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(0, 0x88, lbl_804A9CA0);    }
    res = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char *)(s + 0x10), *(int *)(s + 0x14), (void *)s);
    if (res == 0) {
        v = 0;
    } else if (idx >= *(unsigned int *)res) {
        v = 0;
    } else {
        int s2 = *(int *)(a + 0x28);
        if (*(unsigned char *)((char *)res + idx * 8 + 5) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(0, 0x88, lbl_804A9AE8);
        }
        v = (int)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char *)((char *)res + idx * 8 + 4),
                             *(int *)((char *)res + idx * 8 + 8), (void *)s2);
    }
    if (v != 0) {
        *out = *(unsigned char *)(v + 4);
        out[1] = *(unsigned int *)(v + 8);
        return 1;
    }
    return 0;
}
} // extern "C"

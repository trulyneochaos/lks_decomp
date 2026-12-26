// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(int, int, void *);
extern char lbl_80556538;
extern char lbl_80556540;
extern char lbl_804A9D68[];
extern char lbl_804A9D90[];
#pragma optimization_level 2
#pragma use_lmw_stmw on
unsigned int *fn_8028B6E0(int a, unsigned int idx)
{
    int s;
    void *res;
    int v;
    unsigned int off;

    if (*(unsigned char *)((s = *(int *)(a + 0x28)) + 1) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(&lbl_80556538, 0x88, lbl_804A9D68);
    }
    res = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char *)s, *(int *)(s + 4), (void *)s);
    if (res == 0) {
        return 0;
    }
    if (idx >= *(unsigned int *)res) {
        return 0;
    }
    if (*(unsigned short *)(a + 6) >= 0x101) {
        off = idx * 8;
        s = *(int *)(a + 0x28);
        if (*(unsigned char *)((char *)res + off + 5) != 0) {
            Panic__Q24nw4r2dbFPCciPCce(&lbl_80556540, 0x88, lbl_804A9D90);
        }
        v = (int)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char *)((char *)res + off + 4),
                             *(int *)((char *)res + off + 8), (void *)s);
    } else {
        int t;
        t = *(int *)((char *)res + (off = idx * 8) + 8);
        v = *(int *)(a + 0x28) + t;
        if (v == 0) {
            return 0;
        }
    }
    return (unsigned int *)*(unsigned int *)(v + 0x20);
}

} // extern "C"

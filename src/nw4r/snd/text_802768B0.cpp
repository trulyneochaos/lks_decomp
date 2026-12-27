// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(int, int, void *);
extern char lbl_80556508;
extern char lbl_805564B0;
extern char lbl_80556528;
extern char lbl_80556358;
extern char lbl_804A9C78[];
extern char lbl_804A9AC0[];
extern char lbl_804A9D18[];
extern char lbl_804A8C10[];
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(int a, unsigned int idx, char *out)
{
    int s = *(int *)(a + 0x28);
    unsigned int off;
    int r1;
    int p;
    void *r2;

    if (*(unsigned char *)(s + 0x21) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(&lbl_80556508, 0x88, lbl_804A9C78);
    }
    r1 = (int)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char *)(s + 0x20), *(int *)(s + 0x24), (void *)s);
    if (r1 == 0) {
        return 0;
    }
    if (idx >= *(unsigned int *)r1) {
        return 0;
    }
    off = idx * 8;
    s = *(int *)(a + 0x28);
    if (*(unsigned char *)(r1 + off + 5) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(&lbl_805564B0, 0x88, lbl_804A9AC0);
    }
    p = (int)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char *)(r1 + off + 4), *(int *)(r1 + off + 8), (void *)s);
    if (p == 0) {
        return 0;
    }
    if (*(unsigned char *)(p + 0x21) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(&lbl_80556528, 0x88, lbl_804A9D18);
    }
    r2 = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char *)(p + 0x20), *(int *)(p + 0x24), (void *)s);
    if (r2 == 0) {
        return 0;
    }
    if (*(unsigned char *)(p + 9) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(&lbl_80556358, 0x88, lbl_804A8C10);
    }
    *(int *)(out + 4) = (int)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char *)(p + 8), *(int *)(p + 0xc), (void *)s);
    *(int *)(out + 8) = *(int *)(p + 0x10);
    *(int *)(out + 0xc) = *(int *)(p + 0x14);
    *(int *)(out + 0x10) = *(int *)(p + 0x18);
    *(int *)(out + 0x14) = *(int *)(p + 0x1c);
    *(int *)out = *(int *)r2;
    return 1;
}

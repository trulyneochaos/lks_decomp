// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct S8023F89C {
    int a;
    int b;
    int c;
    int d;
    int e;
    unsigned char *ptr;
};

struct H8023F89C {
    unsigned char pad[0x64];
    unsigned short list[18];
    unsigned char pad2[0x96 - 0x88];
    unsigned char flag;
};

extern void memset(void *p, int c, unsigned int n);
extern void fn_8023E110(void *self, int idx, void *out);
extern int fn_80231C54(void *p);
extern int fn_80231CC0(void *p);
extern int fn_80231CD8(void *p);
extern void *fn_8005FE94(int a);
extern void fn_80181F60(void *a, int b);
extern int lbl_804973C0;
int fn_8023F89C(unsigned char *self, unsigned int idx)
{
    unsigned char buf[0x18];
    unsigned short list[18];
    unsigned char item[8];
    unsigned short *p;
    unsigned char *q;
    int i;
    int j;

    if (idx >= 0x3e8) {
        return 0;
    }
    memset(buf, 0, 0x18);
    fn_8023E110(self + 0x1c4c, idx, buf);
    q = *(unsigned char **)(buf + 0x14);
    if (q[0x96] != 1) {
        return 0;
    }
    for (i = 0; i < 18; i++) {
        list[i] = ((unsigned short *)(q + 0x64))[i];
    }
    for (i = 0; i < 0x12; i++) {
        if (list[i] == 0xffff) {
            continue;
        }
        *(void **)buf = &lbl_804973C0;
        *(int *)(buf + 4) = i;
        fn_80231C54(buf);
        if (*(int *)(buf + 4) != 0) {
            *(unsigned short *)(item + 0) = fn_80231CC0(buf);
            *(unsigned short *)(item + 2) = fn_80231CD8(buf);
            p = (unsigned short *)item;
            for (j = 0; j < 2; j++, p++) {
                if (*p != 0xffff) {
                    fn_80181F60((unsigned char *)fn_8005FE94(0) + 0x32030, *p);
                }
            }
        }
    }
    return 1;
}

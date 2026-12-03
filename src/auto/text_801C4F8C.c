// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_80557960;
extern void *lbl_80557568;
extern int lbl_804A5B88[];
extern int fn_8005733C(void *p, int v);
extern char *fn_8005FE94(int v);
extern int fn_8016CDD8(int *p);
extern int fn_8023E494();
extern int fn_80242B9C(unsigned char *p);
extern int fn_80242BE4(unsigned char *p);
extern int fn_80181F60(char *p, int n);
void fn_801C4F8C(char *self)
{
    int a, b, c, d, e, count, i;

    if (lbl_80557960) {
        a = fn_8005733C(lbl_80557568, 0);
        b = fn_8016CDD8((int *)(fn_8005FE94(0) + 0x32a4c));
        fn_8023E494();
        c = fn_80242B9C(0);
        fn_8023E494();
        d = fn_80242BE4(0);
        e = c - d;
        count = 0;
        for (i = 0; i < 10; i++) {
            if (fn_80181F60(fn_8005FE94(0) + 0x32030, lbl_804A5B88[i]) != 0) {
                count++;
            }
        }
        *(int *)(self + 0x448) = a;
        *(int *)(self + 0x44c) = b;
        *(int *)(self + 0x450) = c;
        *(int *)(self + 0x454) = d;
        *(int *)(self + 0x458) = e;
        *(int *)(self + 0x45c) = count;
    }
}

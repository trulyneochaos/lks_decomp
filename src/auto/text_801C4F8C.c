// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_80557960;
extern void *lbl_80557568;
extern int lbl_804A5B88[];
extern unsigned long fn_8005733C(void *p, int v);
extern unsigned long fn_8005FE94();
extern int fn_8016CDD8(int *p);
extern void *fn_8023E494(void);
extern int fn_80242B9C(void *p);
extern int fn_80242BE4(void *p);
extern int fn_80181F60(unsigned int addr, int id);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801C4F8C(char *self)
{
    int a, b, c, d, e, count, i;

    if (lbl_80557960) {
        a = fn_8005733C(lbl_80557568, 0);
        b = fn_8016CDD8((int *)(fn_8005FE94(0) + 0x32a4c));
        fn_8023E494();
        c = fn_80242B9C(fn_8023E494());
        d = fn_80242BE4(fn_8023E494());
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
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset

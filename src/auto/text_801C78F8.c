// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557568[];
extern void fn_802F2F20();
extern void *fn_80056614();
extern void fn_8004C1FC();
void fn_801C78F8(unsigned char *p)
{
    int k = *(int *)(p + 0xe60);
    if (k != 5 && k != 6) {
        unsigned short v;
        void *a;
        fn_802F2F20(p + 0xe88);
        v = *(unsigned short *)(p + 0xe8e);
        if ((short)v == -1)
            return;
        a = fn_80056614(lbl_80557568);
        if (a == 0)
            return;
        fn_8004C1FC(a, 0);
    }
}

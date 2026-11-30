// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_802B7FA0(void);
extern unsigned int fn_802B7FF0(void);
extern char *fn_8005FE94(int);
extern void fn_80181F4C(char *, int, int);
void fn_801AD2F4(char *self, unsigned int idx)
{
    if (idx < 0x60) {
        char *e = self + idx * 8;
        unsigned int a;
        e[4] |= 1;
        a = fn_802B7FA0();
        if (a == fn_802B7FF0() - 1) {
            char *q = fn_8005FE94(0);
            fn_80181F4C(q + 0x32030, 0x1d7, 1);
        }
    }
}

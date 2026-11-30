// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_8029EF28(void);
extern char *fn_802E4520(void *);
extern void fn_8029FB1C(void *, int, int, int, int, int, float);
extern const float lbl_8055E020;
void fn_802E4348(unsigned char *p)
{
    if (fn_8029EF28() == 0x51) {
        int result = (int)fn_802E4520(p);
        fn_8029FB1C(p, *(int *)(p + 0x68), 2, result, 1, 0, lbl_8055E020);
    } else {
        *(unsigned int *)(p + 0x10) = 0;
    }
}

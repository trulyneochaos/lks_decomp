// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned fn_802B67F0(void);
extern void *fn_802BC3A8(void);
extern int fn_802BC77C(void *, int, unsigned, void *, int);
extern void fn_802BCC34(void *, int, float);
extern unsigned char lbl_80557B3C;
int fn_802A640C(void *a, int b, float value)
{
    unsigned id = fn_802B67F0();
    int ok;

    if (id == 0x15) {
        return -1;
    }
    lbl_80557B3C = (unsigned char)(lbl_80557B3C + 1) % 10;
    ok = fn_802BC77C(fn_802BC3A8(), lbl_80557B3C + 10, id, a, b);
    if (ok != 0) {
        fn_802BCC34(fn_802BC3A8(), lbl_80557B3C + 10, value);
        return lbl_80557B3C + 10;
    }
    return -1;
}

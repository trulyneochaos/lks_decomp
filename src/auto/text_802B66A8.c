// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80081EA0(void *);
extern unsigned int fn_802B67F0(void *);
extern void dtor_80081EAC(void *, int);
extern void *fn_80158654(void);
extern int fn_8015B3AC(void *, int);
extern void fn_8015F80C(void *);
extern void fn_80159B90(void *, unsigned char, void *, void *, void *);
extern int fn_80081F30(void *);
int fn_802B66A8(void *a, void *b)
{
    char buf[8];
    unsigned int r;
    int ok = 0;

    fn_80081EA0(buf);
    r = fn_802B67F0(a);
    if (r == 0x15) {
        dtor_80081EAC(buf, -1);
        return 0;
    }
    if (fn_8015B3AC(fn_80158654(), 0) == 0) {
        dtor_80081EAC(buf, -1);
        return 0;
    }
    fn_8015F80C(fn_80158654());
    fn_80159B90(fn_80158654(), r & 0xff, a, b, buf);
    if (fn_80081F30(buf) != 0) {
        ok = 1;
    }
    dtor_80081EAC(buf, -1);
    return ok;
}

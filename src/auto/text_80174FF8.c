// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef unsigned char u8;
extern short fn_8016FEB0(void);
extern void *fn_80186BE4(void);
extern void *fn_801870AC(void *, int);
extern void fn_801813B0(void *, void *);
extern void fn_8018699C(void *, void *);

int fn_80174FF8(void *self, int mode)
{
    u8 buf[0x10];
    void *obj;
    int s;

    if (mode != 4) {
        return 0;
    }
    s = (short)fn_8016FEB0();
    obj = fn_801870AC(fn_80186BE4(), s);
    fn_801813B0((char *)self + 8, buf);
    fn_8018699C(obj, buf);
    return 1;
}

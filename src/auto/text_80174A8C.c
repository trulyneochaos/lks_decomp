// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

#pragma cplusplus on
class Dispatch80174A8C {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10();
    virtual void unk_0x14(); virtual void unk_0x18(); virtual void unk_0x1C();
    virtual int unk_0x20();
};
#pragma cplusplus reset

extern int fn_8016FEB0(void *);
extern unsigned long fn_80186BE4(void);
extern void *fn_801870AC(unsigned long, short);
extern void fn_801703C8(void *, int);
#pragma cplusplus on
extern "C" int fn_80174A8C(char *self, int a2)
{
    int s;
    Dispatch80174A8C *q;

    if (a2 != 2) {
        return 0;
    }
    s = fn_8016FEB0(self);
    q = (Dispatch80174A8C *)fn_801870AC(fn_80186BE4(), s);
    if (q == 0) {
        return 0;
    }
    fn_801703C8(self + 8, q->unk_0x20());
    return 1;
}
#pragma cplusplus reset

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_80065528(void *, int);
extern void dtor_801BCF7C(void *, int);
extern void __dl__FPv(void *);
void *fn_801BCF08(char *self, int f)
{
    if (self != 0) {
        dtor_80065528(self + 0x10000 - 0x7e0, -1);
        dtor_80065528(self + 0x10000 - 0x7fc, -1);
        dtor_801BCF7C(self, 0);
        if (f > 0) __dl__FPv(self);
    }
    return self;
}

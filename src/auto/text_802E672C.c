// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
char *fn_802E672C(char *self, int deleting)
{
    char *s = self;

    if (self != 0) {
        dtor_80065528(self + 0x644, -1);
        dtor_800728BC(self + 0x620, -1);
        dtor_800728BC(self + 0x5fc, -1);
        dtor_80065528(self + 0x5dc, -1);
        dtor_800728BC(self + 0x80, -1);
        dtor_800A2160(self + 0x7c, 0);
        dtor_8029EDD0(self, 0);
        if (deleting > 0)
            __dl__FPv(self);
    }
    return s;
}

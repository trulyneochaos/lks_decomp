// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern int lbl_804D8578[];
int fn_80079CD0(int *, int, int);
int fn_802E3DC8(int, int);
int fn_80272328(unsigned char *self, int arg1) {
    int r0;
    int r1;
    int r2;
    int r3;
    int r;

    r0 = 0;
    r1 = 0;
    r2 = 0;
    r3 = 0;
    if (arg1 == 0) {
        r = fn_80079CD0(lbl_804D8578, 0, 0);
        if (r != 0) {
            r0 = 1;
        }
        r = fn_80079CD0(lbl_804D8578, 0, 1);
        if (r != 0) {
            r1 = 1;
        }
        r = fn_80079CD0(lbl_804D8578, 0, 2);
        if (r != 0) {
            r2 = 1;
        }
        r = fn_80079CD0(lbl_804D8578, 0, 3);
        if (r != 0) {
            r3 = 1;
        }
    } else {
        r = fn_802E3DC8(0, 0);
        if (r != 0) {
            r0 = 1;
        }
        r = fn_802E3DC8(0, 1);
        if (r != 0) {
            r1 = 1;
        }
        r = fn_802E3DC8(0, 2);
        if (r != 0) {
            r2 = 1;
        }
        r = fn_802E3DC8(0, 3);
        if (r != 0) {
            r3 = 1;
        }
    }
    if (self[0x38] != 0) {
        if (r1 == 0 && r3 == 0 && r2 != 0) {
            self[0x38] = 0;
        }
    }
    if (self[0x39] != 0) {
        if (r2 == 0 && r0 == 0 && r3 != 0) {
            self[0x39] = 0;
        }
    }
    if (self[0x3b] != 0) {
        if (r0 == 0 && r2 == 0 && r1 != 0) {
            self[0x3b] = 0;
        }
    }
    if (self[0x3a] != 0) {
        if (r1 == 0 && r3 == 0 && r0 != 0) {
            self[0x3a] = 0;
        }
    }
    return 1;
}

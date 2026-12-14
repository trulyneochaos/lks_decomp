// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804D8578[];
int fn_80079D48(int *, int, int);
int fn_802E3F4C(int, int);
int fn_802721C8(unsigned char *self, int arg1) {
    int r;

    if (*(int *)(self + 0x3c) >= 0x3c) {
        self[0x38] = 1;
    }
    if (*(int *)(self + 0x40) >= 0x3c) {
        self[0x39] = 1;
    }

    if (arg1 == 0) {
        r = fn_80079D48(lbl_804D8578, 0, 0);
        if (r != 0) {
            self[0x38] = 1;
        }
        r = fn_80079D48(lbl_804D8578, 0, 1);
        if (r != 0) {
            self[0x39] = 1;
        }
        r = fn_80079D48(lbl_804D8578, 0, 2);
        if (r != 0) {
            self[0x3a] = 1;
        }
        r = fn_80079D48(lbl_804D8578, 0, 3);
        if (r != 0) {
            self[0x3b] = 1;
        }
    } else {
        r = fn_802E3F4C(0, 0);
        if (r != 0) {
            self[0x38] = 1;
        }
        r = fn_802E3F4C(0, 1);
        if (r != 0) {
            self[0x39] = 1;
        }
        r = fn_802E3F4C(0, 2);
        if (r != 0) {
            self[0x3a] = 1;
        }
        r = fn_802E3F4C(0, 3);
        if (r != 0) {
            self[0x3b] = 1;
        }
    }
    return 1;
}

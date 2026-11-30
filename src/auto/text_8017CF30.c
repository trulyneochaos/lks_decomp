// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80169180(void);
void fn_802E3924(int);
void *fn_80059AB4(void);
int fn_8017CF30(void) {
    int p = 0;
    int r = fn_80169180();
    if (r != 0) {
        p = r + 0x808C;
    }
    if (p != 0) {
        fn_802E3924(p);
    }
    *(unsigned int *)((char *)fn_80059AB4() + 0x84) &= 0xFDFFFFFF;
    return 1;
}

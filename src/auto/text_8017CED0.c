// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80169180(void);
void fn_802E3918(void *);
void *fn_80059AB4(void);
int fn_8017CED0(void)
{
    char *p = 0;
    void *r;

    r = fn_80169180();
    if (r != 0) {
        p = (char *)r + 0x808c;
    }
    if (p != 0) {
        fn_802E3918(p);
    }
    *(unsigned *)((char *)fn_80059AB4() + 0x84) |= 0x2000000;
    return 1;
}

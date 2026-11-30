// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090738(void*, int);
void fn_8005E10C(char* p, unsigned int flag) {
    if (flag == 1) {
        fn_80090738(p + 0x164c, 0);
        fn_80090738(p + 0x1684, 0);
    } else {
        fn_80090738(p + 0x164c, 1);
        fn_80090738(p + 0x1684, 1);
    }
}

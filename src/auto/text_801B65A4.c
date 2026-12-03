// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

void fn_801B65A4(int self, char value) {
    char buf[0x24];
    char *obj;
    char *desc;
    char *p;

    if (fn_801B6684() == 0) {
        fn_800CD378(buf);
        fn_800CD3CC(buf, value);
        obj = (char *)fn_80059AB4() + 0x1614;
        if (*(unsigned char *)(obj + 0x34) != 0) {
            desc = obj + 0x10;
            p = (char *)fn_800733DC(0x24, desc);
            if (p != 0) {
                fn_800CD378();
            }
            fn_8007347C(p, desc);
            fn_803C7660(0, 0, 0);
            if (p != 0) {
                memcpy(p, buf, 0x24);
                fn_8008FBA8(obj, p);
            }
        }
        dtor_800D6AE0(buf, -1);
    }
}

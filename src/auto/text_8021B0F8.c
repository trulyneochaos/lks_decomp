// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8021B0F8(int self) {
    int mgr = fn_8023E494();
    unsigned count = fn_80242B9C(mgr);
    unsigned i;
    *(int *)(self + 0xA58) = 0;
    for (i = 0; i < count; i++) {
        int data = fn_80242800(mgr, i);
        int entry = fn_802428F8(mgr, i);
        if (*(unsigned short *)(entry + 2) != 0) {
            fn_8005FE94(0);
            fn_8021B1C0();
            if (fn_802B9610(*(unsigned short *)entry) != 0) {
                *(int *)(self + *(int *)(self + 0xA58) * 8 + 0xF0) = entry;
                *(int *)(self + *(int *)(self + 0xA58) * 8 + 0xF4) = data;
                (*(int *)(self + 0xA58))++;
            }
        }
    }
}
#pragma use_lmw_stmw on


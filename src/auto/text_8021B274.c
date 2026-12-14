// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8023E494(void);
unsigned fn_80242B9C(int);
int fn_802428F8(int, unsigned);
int fn_80242800(int, unsigned);
void fn_8021B274(int self) {
    int mgr = fn_8023E494();
    unsigned count = fn_80242B9C(mgr);
    unsigned i;
    *(int *)(self + 0xA58) = 0;
    for (i = 0; i < count; i++) {
        int entry = fn_802428F8(mgr, i);
        int data = fn_80242800(mgr, i);
        if (*(unsigned short *)(entry + 2) == 2 || *(unsigned short *)(entry + 2) == 0x100) {
            *(int *)(self + *(int *)(self + 0xA58) * 8 + 0xF0) = entry;
            *(int *)(self + *(int *)(self + 0xA58) * 8 + 0xF4) = data;
            (*(int *)(self + 0xA58))++;
        }
    }
}

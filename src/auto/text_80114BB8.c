// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_80341FC4(void* entry);
unsigned int fn_80341F8C(void* entry);
#pragma use_lmw_stmw on
unsigned int fn_80114BB8(char* self, void** out, unsigned int max) {
    void** p = out;
    unsigned int count = 0;
    unsigned int i;
    for (i = 0; i < *(unsigned int*)(self + 0x56c); i++) {
        if (fn_80341FC4(*(char**)(self + 0x568) + i * 0x20) != 0 &&
            self[0x824] == (*(char**)(self + 0x568))[i * 0x20 + 0x13] &&
            fn_80341F8C(*(char**)(self + 0x568) + i * 0x20) == 0) {
            if (out != 0) {
                *p = *(char**)(self + 0x568) + i * 0x20;
            }
            count++;
            p++;
            if (max <= count) {
                break;
            }
        }
    }
    return count;
}

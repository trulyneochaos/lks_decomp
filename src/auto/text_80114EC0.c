// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned int fn_80341FA8(void* entry);
#pragma use_lmw_stmw on
unsigned int fn_80114EC0(char* self, void** out, unsigned int max) {
    void** p = out;
    unsigned int count = 0;
    unsigned int i;
    for (i = 0; i < *(unsigned int*)(self + 0x56c); i++) {
        if (self[0x824] == (*(char**)(self + 0x568))[i * 0x20 + 0x13] &&
            fn_80341FA8(*(char**)(self + 0x568) + i * 0x20) == 1) {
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
typedef struct {
    char pad0[0x13];
    signed char unk13;
    char pad14[0xc];
} UnkEntry;

typedef struct {
    char pad0[0x568];
    UnkEntry* unk568;
    unsigned int unk56C;
    char pad570[0x824 - 0x570];
    signed char unk824;
} UnkOwner;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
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

unsigned int fn_80341F8C(UnkEntry* e);

#pragma use_lmw_stmw on

unsigned int fn_80114E14(UnkOwner* self, UnkEntry** out, unsigned int max) {
    UnkEntry** p = out;
    unsigned int count = 0;
    unsigned int i;
    for (i = 0; i < self->unk56C; i++) {
        if (self->unk824 == self->unk568[i].unk13 && fn_80341F8C(&self->unk568[i]) == 1) {
            if (out != 0) {
                *p = &self->unk568[i];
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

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

int fn_80341F8C(UnkEntry* e);

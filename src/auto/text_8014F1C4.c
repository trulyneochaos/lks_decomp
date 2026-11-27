// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk8014F1C4 {
    unsigned char pad_00[0xE8];
    void *unk_E8;
} Unk8014F1C4;

void fn_8014CD3C(void*);

void fn_8014F1C4(Unk8014F1C4 **arg) {
    int i;
    for (i = 0; i < 0x144; i++) {
        fn_8014CD3C(arg[i]->unk_E8);
    }
}

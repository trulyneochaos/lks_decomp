// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk8014F1C4 {
    unsigned char pad_00[0xE8];
    void *unk_E8;
} Unk8014F1C4;

typedef struct Unk8014F1C4List {
    Unk8014F1C4 *unk_00[0x144];
} Unk8014F1C4List;

void fn_8014CD3C(void*);

void fn_8014F1C4(Unk8014F1C4 **arg) {
    int i;
    int off;
    for (i = 0, off = 0; i < 0x144; i++, off += 4) {
        fn_8014CD3C((*(Unk8014F1C4**)((char*)arg + off))->unk_E8);
    }
}

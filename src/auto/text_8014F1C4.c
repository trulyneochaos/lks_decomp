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

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8014F1C4(Unk8014F1C4List *list) {
    int i;
    for (i = 0; i < 0x144; i++) {
        fn_8014CD3C(list->unk_00[i]->unk_E8);
    }
}
#pragma pop

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    short unk0;
    short unk2;
    short unk4;
} UnkState_805576D0;

extern UnkState_805576D0 lbl_805576D0;
extern int lbl_805576D8;

void fn_800C0668(short arg0) {
    lbl_805576D0.unk4 = 0;
    lbl_805576D0.unk0 = lbl_805576D0.unk2;
    lbl_805576D0.unk2 = arg0;
}

void fn_800C0684(int arg0) {
    lbl_805576D8 = arg0;
}


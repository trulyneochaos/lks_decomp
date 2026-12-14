// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804ADA60[];
extern const float lbl_8055E234;
void fn_802F0A58(void *object) {
    unsigned char *bytes = object;
    *(float *)(bytes + 0x4) = lbl_8055E234;
    *(void **)bytes = lbl_804ADA60;
    *(int *)(bytes + 0x8) = 0;
    *(float *)(bytes + 0xc) = lbl_8055E234;
    *(int *)(bytes + 0x10) = 0;
}

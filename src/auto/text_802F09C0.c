// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804ADA48[];
extern char lbl_804ADA54[];
extern const float lbl_8055E234;
extern void fn_802F0A58(void *);
void *fn_802F09C0(void *object) {
    unsigned char *bytes = object;
    *(void **)bytes = lbl_804ADA48;
    fn_802F0A58(bytes + 0x18);
    fn_802F0A58(bytes + 0x34);
    fn_802F0A58(bytes + 0x48);
    fn_802F0A58(bytes + 0x5c);
    fn_802F0A58(bytes + 0x70);
    fn_802F0A58(bytes + 0x88);
    fn_802F0A58(bytes + 0x9c);
    fn_802F0A58(bytes + 0xb4);
    *(void **)(bytes + 0xd0) = lbl_804ADA54;
    *(float *)(bytes + 0xd4) = lbl_8055E234;
    *(float *)(bytes + 0xd8) = lbl_8055E234;
    *(int *)(bytes + 0xdc) = 0;
    return object;
}

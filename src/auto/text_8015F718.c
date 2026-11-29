// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char pad[0x28]; char *tbl; } Lbl_804D9398;
extern Lbl_804D9398 lbl_804D9398;

int fn_8015F718(int a, int i) {
    return *(int *)(lbl_804D9398.tbl + i * 0x150 + 0x40);
}

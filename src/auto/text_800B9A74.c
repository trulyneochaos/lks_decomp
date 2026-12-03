// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char pad[0x24];
    short (*fn_24)(void *);
    char pad2[0x7c - 0x28];
    void (*fn_7c)(void *);
} VT;

extern short lbl_8055AA38;

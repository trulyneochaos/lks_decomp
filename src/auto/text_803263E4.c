// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad0[0x27];
    unsigned char a[0x11];
    unsigned char pad1;
    unsigned char b[0x10];
    unsigned char c;
} Blah;

extern unsigned char lbl_804E6C74[];

void fn_803263E4(Blah *s);

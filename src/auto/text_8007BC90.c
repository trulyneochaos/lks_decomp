// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_805550C4;
void fn_8007BC90(char* p) {
    *(unsigned char*)(p + 0x18) = 1;
    *(unsigned char*)(p + 0x19) = 0;
    *(int*)(p + 0x1c) = 2;
    *(int*)(p + 0x20) = 0x734f;
    *(int*)(p + 0x24) = lbl_805550C4;
    *(int*)(p + 0x28) = 0;
    *(int*)(p + 0x2c) = 4;
}
typedef struct { char pad[0x18]; unsigned char a, b; int c, d, e, f, g; } S_8007BC90;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { unsigned char a; unsigned char b; short c; float d; float e; } Ent;
void fn_8014CC68(void *);
#pragma global_optimizer off
void fn_8014A88C(char *p, int i) {
    if (i < 0) return;
    if (i >= 1) return;
    fn_8014CC68(p + i * 0xc + 0x394);
}
#pragma global_optimizer reset

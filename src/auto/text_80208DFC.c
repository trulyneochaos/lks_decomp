// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned char *fn_80208BB0(void);
unsigned char fn_80208DFC(void) {
    unsigned char *p = fn_80208BB0();
    if (p == 0) return 0;
    return p[0x18] >> 4;
}
typedef struct { unsigned char pad[0x18]; unsigned char hi:4; unsigned char lo:4; } S80208;

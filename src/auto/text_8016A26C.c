// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { unsigned char pad[0xbb]; unsigned char f7 : 7; unsigned char f0 : 1; } S;
void fn_8016A26C(char *p) { unsigned char *q = *(unsigned char **)(p + 0x18); q[0xbb] = q[0xbb] & 0xfe; }

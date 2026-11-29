// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct BF { unsigned char pad[3]; unsigned char b : 8; } BF;
extern void fn_800604E4(char*);
void fn_800607C0(char* p) { fn_800604E4(p + 4); ((BF*)p)->b = 0; }

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029EE30();
int fn_8022D468(char *p) {
    fn_8029EE30();
    *(volatile char *)(p + 0x84) = 0;
    p[0x8c] = 0;
    return 1;
}
typedef struct { char pad[0x84]; unsigned char a; char pad2[7]; unsigned char b; } S_8022D468;
void fn_8029EE30();

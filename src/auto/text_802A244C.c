// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_8005FE94(int);
extern void* memcpy(void*, const void*, unsigned long);
void fn_802A244C(char* p) {
    p[0x24] = 1;
    memcpy(p + 0x26, fn_8005FE94(0) + 0x50, 0x10);
}

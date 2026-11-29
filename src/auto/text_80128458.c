// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8004BDB4(char*, char*);
void fn_80128458(char* p, char* q) {
    *(char**)(p + 0x10) = q;
    if (q == 0) {
        return;
    }
    fn_8004BDB4(p + 0x18, q + 0x24);
}

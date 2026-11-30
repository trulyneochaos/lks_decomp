// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046E058[];
void OSReport(const char*, ...);
char* fn_8018EDB0(int* self, unsigned int idx) {
    unsigned int* t = (unsigned int*)*self;
    if (t == 0)
        return 0;
    if (*t <= idx) {
        OSReport(lbl_8046E058 + 0x2b);
        return 0;
    }
    return (char*)t + idx * 32 + 0x10;
}

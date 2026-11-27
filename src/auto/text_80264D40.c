// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80231BAC(unsigned short);
void fn_800F154C(void*);
void fn_80264D40(char* p) {
    fn_80231BAC(*(unsigned short*)(p + 0x658));
}

void fn_80264D48(char* p) {
    *(unsigned char*)(p + 0x715) = 1;
}


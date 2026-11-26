// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8012D470(void *object, unsigned int value)
{
    *(unsigned int *)((unsigned char *)object + 0xC) = value;
}

int fn_8012D478(char* p) {
    return *(int*)(p + 0x18);
}

unsigned short fn_8012D480(char* p) {
    return *(unsigned short*)(p + 0x1c);
}

unsigned char fn_8012D488(char* p) {
    return *(unsigned char*)(p + 0x2d);
}


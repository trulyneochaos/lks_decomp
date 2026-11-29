// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_8006F24C(char* p);
char* fn_8008A5F0(char* self)
{
    int index = *(int*)(self + 4);
    return fn_8006F24C(self + index * 0x38 + 8);
}

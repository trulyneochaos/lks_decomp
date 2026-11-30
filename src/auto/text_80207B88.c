// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80473CA8[];
extern int sprintf(char*, const char*, ...);
int fn_80207B88(void* self, char* out)
{
    char* p = *(char**)((char*)self + 8);

    if (out == 0) {
        return 0;
    }
    if (p[0x18] == 0) {
        return 0;
    }
    sprintf(out, lbl_80473CA8, p + 0x18);
    return 1;
}

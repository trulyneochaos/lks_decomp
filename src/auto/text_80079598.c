// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void* memcpy(void*, const void*, unsigned long);
int fn_80079598(char* self, char* dst)
{
    float* s;
    float* d;

    if (self[0x190] != 0 || dst == 0)
        return 0;
    memcpy(dst, self + 4, 0x84);
    s = (float*)(self + 0x194);
    d = (float*)(dst + 0x84);
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
    return 1;
}

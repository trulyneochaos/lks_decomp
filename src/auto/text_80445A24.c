// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" int fn_80447E7C(char *p, unsigned int i);

#pragma cplusplus on
extern "C" int fn_80447E7C(char *p, unsigned int i)
{
    if (i >= *(unsigned char *)(p + 0x100)) {
        return 0;
    }
    return *(int *)(*(char **)(p + 0xfc) + i * 8 + 4);
}


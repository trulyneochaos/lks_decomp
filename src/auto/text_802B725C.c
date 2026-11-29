// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_802B7180(int);
int fn_802B725C(short id, int fallback)
{
    char *entry = fn_802B7180(id);
    if (entry != 0 && *(int *)(entry + 0x3c) != 0)
        fallback = *(int *)(entry + 0x3c);
    return fallback;
}

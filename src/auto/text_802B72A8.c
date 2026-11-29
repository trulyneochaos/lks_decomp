// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_802B7180(int);
int fn_802B72A8(short id, int def)
{
    char* p = fn_802B7180(id);
    int value;

    if (p != 0 && (value = *(int*)(p + 0x38)) != 0) {
        def = value;
    }
    return def;
}

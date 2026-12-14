// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80336F78(void *, int);
int fn_80318598(int *out, unsigned char *obj, int arg)
{
    int ok = 0;
    int base;
    int local;

    if (obj != 0) {
        local = *(int *)(obj + 0xec);
        if (fn_80336F78(&local, arg))
            ok = 1;
    }
    if (ok) {
        out[0] = (int)obj;
        out[1] = arg;
        base = *(int *)(obj + 0x14c);
        if (base != 0)
            out[2] = base + arg;
        else
            out[2] = 0;
    } else {
        out[1] = arg;
        out[0] = 0;
        out[2] = 0;
    }
    return (int)out;
}

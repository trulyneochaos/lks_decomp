// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8016FEB0(void *);
extern void *fn_802EF168(void);
int fn_80173478(void *object, int event)
{
    void *value;
    if (event != 1)
        return 0;
    value = fn_8016FEB0(object);
    *(void **)((char *)fn_802EF168() + 0xcc) = value;
    return 1;
}

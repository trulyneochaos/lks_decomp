// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj16D { char pad[0x408]; short arr[0x40]; } Obj16D;
extern int fn_8016C2D4(void *);
short *fn_8016D104(Obj16D *p, unsigned int i)
{
    if (i >= 0x40)
        return 0;
    {
        short *r = &p->arr[i];
        if (fn_8016C2D4(r) != 0)
            return r;
    }
    return 0;
}


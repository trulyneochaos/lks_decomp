// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80231BE4(unsigned int flags);
extern int fn_802311EC(void *);
int fn_80116C80(unsigned char *self)
{
    if (self[0x709] != 0)
        return 1;
    if (fn_80231BE4(*(unsigned short *)(self + 0x658)) != 0)
        return 1;
    return fn_802311EC(self + 0x360);
}

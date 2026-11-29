// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern char *fn_80056614(void *, int);
void *fn_8023AD68(const short *indices, unsigned int index)
{
    char *object;
    if (index < 16 && lbl_80557568 != 0 &&
        (object = fn_80056614(lbl_80557568, indices[index])) != 0) {
        return **(void ***)(object + 0x3bc);
    }
    return 0;
}

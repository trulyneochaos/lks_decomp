// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80126864(void *);
extern void fn_8009A6D0(void *);
void fn_800EB034(void *p)
{
    fn_80126864((char *)p + 0x16c);
}

void fn_800EB03C(void *p)
{
    fn_8009A6D0((char *)p + 0x178);
}

int fn_800EB044(const void *object)
{
    const unsigned char *p = object;

    if (*(const void *const *)(p + 0x168) != 0 &&
        (*(const unsigned int *)((const unsigned char *)*(const void *const *)(p + 0x168) + 0x68) & 2) != 0) {
        return 1;
    }
    return 0;
}


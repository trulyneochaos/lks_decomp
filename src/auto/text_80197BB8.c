// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80195EB0(void *, void *, void *);
void fn_80197BB8(void)
{
}

void fn_80197BBC(void *object, void *a, void *b)
{
    fn_80195EB0((char *)object - 0x90, a, b);
}

extern void dtor_801937A0(void *, void *, void *);
void fn_80197BC4(void *object, void *a, void *b)
{
    dtor_801937A0((char *)object - 0x90, a, b);
}


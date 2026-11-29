// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_800FEC88(void *p);
void fn_801003DC(void* p)
{
    dtor_800FEC88((char*)p - 0x18);
}

extern void fn_80105634(void *p);
void fn_801003E4(void *p)
{
    void *object = *(void **)((char *)p + 4);
    if (object == 0)
        return;
    if (*(void **)((char *)object + 0x9B0) == 0)
        return;
    fn_80105634(object);
}


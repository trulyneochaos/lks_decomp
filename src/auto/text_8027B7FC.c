// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80290394(void*);
int fn_8027B7FC(void* self, int arg)
{
    void** obj = *(void***)self;
    if (obj == 0) {
        return 0;
    }
    return ((int (*)(void*, int, int))obj[4])(obj, *(int*)((char*)self + 0xc), arg);
}

void fn_8027B830(void)
{
}

void fn_8027B85C(void* p)
{
    fn_80290394(((void**)p)[2]);
}

void fn_8027B864(void* p)
{
    fn_80290394(((void**)p)[3]);
}

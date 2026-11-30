// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_801C24A4(void* p);
extern void fn_802BB984(void* p);

void fn_801C8044(char* self)
{
    char* p;
    unsigned int i;
    void* q;

    i = *(unsigned char*)(self + 0xc);
    p = self + i * 4;
    for (; i < *(unsigned int*)(self + 4); p += 4, i++) {
        q = *(void**)(p + 0x10);
        if (q != 0)
            fn_801C24A4(q);
    }
    q = *(void**)(self + 0xf0);
    if (q != 0)
        fn_802BB984(q);
}

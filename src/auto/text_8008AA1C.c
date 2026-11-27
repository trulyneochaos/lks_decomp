// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800728E4(void*, int, int, int);
void* fn_8008AA1C(void* self)
{
    void* p = *(void**)((char*)self + 0x4);
    if (p == 0) {
        return 0;
    }
    *(void**)((char*)self + 0x4) = *(void**)((char*)p + 0x8);
    return p;
}

void fn_8008AA40(void* self, int a, int b)
{
    *(int*)((char*)self + 0x40) = a;
    *(int*)((char*)self + 0x44) = b;
    fn_800728E4((char*)self + 0x48, a, b, 2);
}

void fn_8008AA54(void* self, void* arg)
{
    void* vt = *(void**)((char*)self + 0x68);
    ((void(*)(void*, void*, int))*(void**)((char*)vt + 0x10))((char*)self + 0x48, arg, 0);
}

void fn_8008AA6C(void* self)
{
    void* vt = *(void**)((char*)self + 0x68);
    ((void(*)(void*))*(void**)((char*)vt + 0x14))((char*)self + 0x48);
}


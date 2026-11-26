// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8020B8D4(void* self, int a, int b, void* c);
void* fn_8020C23C(void* self, unsigned int idx)
{
    char* p = *(char**)((char*)self + 0x30);
    if (p != 0 && idx < *(unsigned int*)p) {
        return p + 0x10 + idx * 0x20;
    }
    return 0;
}

void* fn_8020C26C(void* self, unsigned int id)
{
    char* p = *(char**)((char*)self + 0x30);
    unsigned int i;
    unsigned int n;
    if (p == 0) {
        return 0;
    }
    n = *(unsigned int*)p;
    for (i = 0; i < n; i++) {
        if (id == *(unsigned int*)(p + 0x10 + i * 0x20)) {
            return p + 0x10 + i * 0x20;
        }
    }
    return 0;
}

void* fn_8020C2AC(void* self)
{
    char* p = *(char**)((char*)self + 0x30);
    if (p == 0) {
        return 0;
    }
    return *(void**)p;
}

int fn_8020C310(void* self)
{
    return *(int*)((char*)self + 0x48);
}

int fn_8020C318(void* self, int a, int b, void* c)
{
    return fn_8020B8D4((char*)self + 0x44, a, b, c);
}

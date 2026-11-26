// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_801857F4(void *p);
void fn_8018632C(void* p, int v) {
    *(int*)((char*)p + 0x18) = v;
}

int fn_80186334(void* p, int v) {
    return *(int*)((char*)p + 0x18) == v;
}

int fn_80186348(char* p) {
    return *(int*)(p + 0x18);
}

void fn_80186350(void* p)
{
    dtor_801857F4((char*)p - 0x18);
}

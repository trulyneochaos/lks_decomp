// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_802AF8F4(void *p);
int fn_802B31E0(void)
{
    return 0x77;
}

int fn_802B31E8(void) {
    return 0x78;
}

void fn_802B31F0(void* p)
{
    dtor_802AF8F4((char*)p - 0x18);
}

int fn_802B31F8(void* p)
{
    int* v = (int*)p;
    v[6] = 0;
    v[5] = 0;
    v[4] = 0;
    v[3] = 0;
    v[2] = 0;
    v[1] = 0;
    v[0] = 0;
    return 1;
}


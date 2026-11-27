// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8043D68C(char* p);
void fn_8043DC64(unsigned char* p) {
    p[0] = 0;
    p[1] = 0;
    *(int*)(p + 4) = 0;
}

void fn_8043FD74(int *p)
{
    p[0] = -1;
}

void* fn_80442D28(char* p) {
    return fn_8043D68C(p + 0x18);
}

void fn_80443208(int *p)
{
    p[0] = -1;
}

int fn_80443268(void)
{
    return 0xFF;
}

void fn_80443270(void)
{
}

unsigned int fn_80443DE8(void* self)
{
    return *(unsigned int*)((char*)self + 0x28);
}


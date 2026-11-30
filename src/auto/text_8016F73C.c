// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8016F73C(void *p, float f)
{
    *(int *)((char *)p + 0x1c) = -1;
    *(float *)((char *)p + 0x81c) = f * f;
}

void fn_8016F750(void *p, unsigned short v)
{
    *(unsigned short *)((char *)p + 0x820) = v;
}

void fn_8016F758(void *p, unsigned short v)
{
    *(unsigned short *)((char *)p + 0x822) = v;
}

int fn_8016F760(void *p)
{
    return *(short *)((char *)p + 0x822) > 0;
}

int fn_8016F774(void* arg0) {
    return *(int*)((char*)arg0 + 0x40);
}

void fn_8016F77C(void* arg0, float val) {
    *(float*)((char*)arg0 + 0x85c) = val;
}

void fn_8016F784(void* arg0) {
    *(unsigned char*)((char*)arg0 + 0x26) = 1;
}

int fn_8016F790(void)
{
    return 2;
}

int fn_8016F798(void) {
    return 5;
}


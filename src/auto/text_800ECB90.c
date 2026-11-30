// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800ECB90(char *p, int v)
{
    *(int *)(p + 0x268) = v;
}

int fn_800ECB98(char *p) {
    return *(int *)(p + 0x268);
}

void fn_800ECBA0(char *p)
{
    *(unsigned short *)(p + 0x218) = 0;
}

void fn_800ECBAC(char *p, unsigned short f)
{
    *(unsigned short *)(p + 0x218) |= f;
}

void fn_800ECBBC(char *p, unsigned int f)
{
    *(unsigned short *)(p + 0x218) = *(unsigned short *)(p + 0x218) & ~f;
}

int fn_800ECBCC(char *p, unsigned int f) {
    return (*(unsigned short *)(p + 0x218) & f) != 0;
}

unsigned short fn_800ECBE4(char *p) {
    return *(unsigned short *)(p + 0x218);
}

unsigned char fn_800ECBEC(char *p) {
    return *(unsigned char *)(p + 0x279);
}

unsigned char fn_800ECBF4(void* p)
{
    return *(unsigned char*)((char*)p + 0x27a);
}

void fn_800ECBFC(char *p) { *(unsigned char *)(p + 0x280) = 1; }

unsigned char fn_800ECC08(char *p) { return *(unsigned char *)(p + 0x280); }


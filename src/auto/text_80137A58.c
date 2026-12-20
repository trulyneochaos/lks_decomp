// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80135EEC();
void fn_80137A58(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0xa);
}

void fn_80137A64(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0xb);
}

void fn_80137A70(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0xc);
}

void fn_80137A7C(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0xd);
}

void fn_80137A88(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0xe);
}

void fn_80137A94(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0xf);
}

void fn_80137AA0(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0x10);
}

void fn_80137AAC(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0x11);
}

void fn_80137AB8(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0x12);
}

void fn_80137AC4(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0x13);
}

void fn_80137AD0(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0x14);
}

void fn_80137ADC(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0x15);
}

void fn_80137AE8(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0x17);
}

void fn_80137AF4(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0x18);
}

void fn_80137B00(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0x19);
}

void fn_80137B0C(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0x1a);
}

#ifdef __MWERKS__
extern void fn_80135E94(void*, int, int);
#else
extern void fn_80135E94();
#endif
void fn_80137B18(void* a, short* b) {
    fn_80135E94(a, *b, 0x1b);
}

extern void fn_80135E94();
void fn_80137B24(int a, short *b)
{
    fn_80135E94(a, (int)*b, 0x1c);
}

void fn_80137B30(int a, short *b)
{
    fn_80135E94(a, (int)*b, 0x1d);
}


// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80135EEC();
void fn_80137A70(int a, char *b)
{
    fn_80135EEC(a, *(int *)(b + 8), 0xc);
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


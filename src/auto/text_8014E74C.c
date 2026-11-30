// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8008D818(int, int);
extern void fn_8008D78C(int, int, void *);

void fn_8014E74C(int p)
{
    fn_8008D818(0x72, *(int *)(p + 0xe8) + 0xf0);
}

void fn_8014E760(int p)
{
    fn_8008D818(0x6b, *(int *)(p + 0xe8) + 0x110);
}

void fn_8014E774(char *p, int a, int b)
{
    fn_8008D78C(a, b, p + 0xe6);
}

extern void fn_8008D840(void *, void *);
void fn_8014E788(char *p, void *q) { fn_8008D840(q, p + 0xe6); }

void fn_8014E798(char *p, short v)
{
    *(short *)(p + 0xf4) = v;
}

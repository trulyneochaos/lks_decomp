// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80181EBC(char *p, char v) { *p = v; }

unsigned char fn_80181EC4(const unsigned char* data)
{
    return *data;
}

extern void fn_8008D7CC(int, int, char *);
void fn_80181F4C(char *p, int a, int b)
{
    fn_8008D7CC(a, b, p + 0x41);
}


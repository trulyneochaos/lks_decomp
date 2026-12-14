// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8008D868(int, char *);

void fn_80181EBC(char *p, char v) { *p = v; }

unsigned char fn_80181EC4(const unsigned char* data)
{
    return *data;
}

void fn_80181ECC(char *p, int a, int b, char v)
{
    if (a < 0) return;
    if (a < 8) {
        if (b < 0) return;
        if (b < 8) {
            p[a * 8 + b + 1] = v;
        }
    }
}

int fn_80181F08(unsigned char *p, int a, int b)
{
    if (a < 0 || a >= 8) return -1;
    if (b < 0 || b >= 8) return -1;
    return p[a * 8 + (b + 1)];
}

extern void fn_8008D7CC(int, int, char *);
void fn_80181F4C(char *p, int a, int b)
{
    fn_8008D7CC(a, b, p + 0x41);
}

void fn_80181F60(char *p, int a)
{
    fn_8008D868(a, p + 0x41);
}

void fn_80181F70(char *p, int i, char v)
{
    (i + p)[0x341] = v;
}

unsigned char fn_80181F7C(char *p, int i)
{
    return (i + p)[0x341];
}

void fn_80181F88(char *p, int a, int b)
{
    fn_8008D7CC(a, b, p + 0x841);
}

void fn_80181F9C(char *p, int a)
{
    fn_8008D868(a, p + 0x841);
}

#pragma global_optimizer off
void fn_80181FAC(char *p, int i, void *s) {
    if (i < 0 || i >= 0x20) {
        return;
    }
    memcpy(p + i * 0xc + 0x89c, s, 0xc);
}
#pragma global_optimizer reset

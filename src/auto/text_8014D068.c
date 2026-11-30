// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_8014E7A0(void *);

void fn_8014D068(char *p, char v)
{
    *(char *)(*(char **)(p + 0xe8) + 0xb) = v;
}

unsigned char fn_8014D074(char *self)
{
    return *(unsigned char *)(*(char **)(self + 0xe8) + 0xb);
}

int fn_8014D080(char *p)
{
    return *(unsigned char *)(*(char **)(p + 0xe8) + 0xb) == 0;
}

int fn_8014D094(char *p)
{
    return *(unsigned char *)(*(char **)(p + 0xe8) + 0xb) == 1;
}

void fn_8014D0AC(char *p, char v)
{
    *(char *)(*(char **)(p + 0xe8) + 0xec) = v;
    fn_8014E7A0(p);
}

unsigned char fn_8014D0B8(char *p)
{
    return *(unsigned char *)(*(char **)(p + 0xe8) + 0xec);
}

#pragma global_optimizer off
int fn_8014D0C4(char *self)
{
    int v = *(unsigned char *)(*(char **)(self + 0xe8) + 0xec);
    if (v < 0x2b) {
        if (v >= 0x27) {
            return 1;
        }
    }
    return 0;
}
#pragma global_optimizer reset
void fn_8014D0F0(char *self, short v)
{
    *(short *)(*(char **)(self + 0xe8) + 0xc) = v;
}

unsigned short fn_8014D0FC(char *self)
{
    return *(unsigned short *)(*(char **)(self + 0xe8) + 0xc);
}

void fn_8014D108(char *p, unsigned char v)
{
    *(unsigned char *)(*(char **)(p + 0xe8) + 0xe) = v;
}

void fn_8014D114(char *p, unsigned idx, short v)
{
    if (idx >= 2) return;
    *(short *)(*(char **)(p + 0xe8) + (idx & 0xff) * 2 + 0x24) = v;
}

int fn_8014D130(char *p, unsigned idx)
{
    if (idx >= 2) return -1;
    return *(short *)(*(char **)(p + 0xe8) + (idx & 0xff) * 2 + 0x24);
}

void fn_8014D154(char *a, short b)
{
    *(short *)(*(char **)(a + 0xe8) + 0x10) = b;
}

int fn_8014D160(char *p)
{
    return *(short *)(*(char **)(p + 0xe8) + 0x10);
}

void fn_8014D16C(char *p, short v)
{
    *(short *)(*(char **)(p + 0xe8) + 0x2e) = v;
}

int fn_8014D178(char *p)
{
    return *(short *)(*(char **)(p + 0xe8) + 0x2e);
}

void fn_8014D184(char *p, float *out)
{
    float *s = (float *)(*(char **)(p + 0xe8) + 0x14);
    out[0] = s[0];
    out[1] = s[1];
    out[2] = s[2];
}

void fn_8014D1A4(char *a, short b)
{
    *(short *)(*(char **)(a + 0xe8) + 0x192) = b;
}

int fn_8014D1B0(char *a)
{
    return *(short *)(*(char **)(a + 0xe8) + 0x192);
}

void fn_8014D1BC(char *a, short b)
{
    *(short *)(*(char **)(a + 0xe8) + 0x190) = b;
}

int fn_8014D1C8(char *p)
{
    return *(short *)(*(char **)(p + 0xe8) + 0x190);
}


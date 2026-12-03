// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8043E884(void *, int, int);
void fn_80443FF8(int **p)
{
    char buf[0x20];
    int u;
    fn_8043E884(buf, u, 0);
    ((void (*)(void *, void *))((int *)*p)[0x68 / 4])(p, buf);
}

void fn_804441B4(unsigned char *dst, int p, int i)
{
    unsigned char a, b, c, d;
    p = p + i * 4;
    a = *(unsigned char *)(p + 0xd4);
    b = *(unsigned char *)(p + 0xd5);
    c = *(unsigned char *)(p + 0xd6);
    d = *(unsigned char *)(p + 0xd7);
    dst[0] = a;
    dst[1] = b;
    dst[2] = c;
    dst[3] = d;
}

void fn_804441E0(int p, int i, unsigned char *src)
{
    unsigned char a, b;
    p = p + i * 4;
    a = src[1];
    *(unsigned char *)(p + 0xd4) = src[0];
    b = src[2];
    *(unsigned char *)(p + 0xd5) = a;
    a = src[3];
    *(unsigned char *)(p + 0xd6) = b;
    *(unsigned char *)(p + 0xd7) = a;
}

unsigned char fn_8044420C(char *p, unsigned int i)
{
  return *(((p + (i & (~3))) + (i & 3)) + 0xd4);
}

void fn_80444224(char *p, unsigned int i, char v)
{
  unsigned int new_var;
  new_var = i;
  *(((p + (new_var & (~3))) + (i & 3)) + 0xd4) = v;
}

extern char lbl_80554210[];
void *fn_80444318(void)
{
    return lbl_80554210;
}


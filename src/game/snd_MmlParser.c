// snd_MmlParser.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 5 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_802809B8.c
#pragma push

#pragma pop

// --- auto/text_80281100.c
#pragma push

#pragma pop

// --- auto/text_80281B98.c
#pragma push
extern void fn_80287704(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
void fn_80281B98(unsigned int unused, unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e)
{
    fn_80287704(a, b, c, d, e);
}
#pragma pop

// --- auto/text_80281BB0.c
#pragma push

#pragma pop

// --- auto/text_80281DB0.c
#pragma push
extern char lbl_8047B638[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
unsigned char *fn_80281DB0(int offset, unsigned char *buf, unsigned int *out)
{
    unsigned int b;
    unsigned char *p;

    if (offset == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047B638, 0x40b, lbl_8047B638 + 0x2d9);
    if (out == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047B638, 0x40c, lbl_8047B638 + 0x305);
    p = buf + offset;
    if (*p != 0xfe) {
        *out = 1;
        return buf;
    }
    {
        int hi = (int)p[1];
        int lo = (int)p[2];
        b = (unsigned int)hi << 8;
        b += (unsigned int)lo;
        *out = b;
    }
    return buf + 3;
}
#pragma pop

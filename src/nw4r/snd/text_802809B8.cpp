// nw4r/snd/snd_MmlParser.cpp: native C++ (nw4r::snd::MmlParser helpers).

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
void fn_80287704(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern char lbl_8047B638[];
}

extern "C" void fn_80281B98(unsigned int unused, unsigned int a, unsigned int b, unsigned int c, unsigned int d, unsigned int e)
{
    fn_80287704(a, b, c, d, e);
}

extern "C" unsigned char* fn_80281DB0(int offset, unsigned char* buf, unsigned int* out)
{
    unsigned int b;
    unsigned char* p;

    if (offset == 0)
        nw4r::db::Panic(lbl_8047B638, 0x40b, lbl_8047B638 + 0x2d9);
    if (out == 0)
        nw4r::db::Panic(lbl_8047B638, 0x40c, lbl_8047B638 + 0x305);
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

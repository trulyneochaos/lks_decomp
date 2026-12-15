// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma inline_depth off
typedef unsigned long u32;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80497B34[];
extern char lbl_80497B00[];
extern char lbl_80497AF0[];
extern char lbl_80497AB8[];
#pragma inline_depth off
static inline int IsValidPtr(const void *p)
{
    u32 v = (u32)p;
    int b0 = 1, b1 = 1, b2 = 1, b3 = 1, b4 = 1, b5 = 1, b6 = 1;
    if (((v & 0x7F000000) == 0) && (((v & 0x3F800000) + 0x40000000) == 0) &&
        (((v & 0xFF800000) + 0x40000000) == 0) && (((v & 0x3F800000) + 0x3F000000) == 0))
        b0 = 0;
    if (b0) {
        if (((v & 0x7FFFC000) + 0x20000000) == 0)
            b1 = 0;
        if (b1) {
            if (((v & 0xF0000000) + 0x70000000) == 0)
                b2 = 0;
            if (b2) {
                if (((v & 0xF0000000) + 0x30000000) == 0)
                    b3 = 0;
                if (b3) {
                    if (((v & 0xFFFFC000) + 0x20000000) == 0)
                        b4 = 0;
                    if (b4)
                        return 0;
                }
            }
        }
    }
    return 1;
}
void fn_80190C40(void *self, void *arg)
{
    if (!IsValidPtr(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497B34, 0x41, lbl_80497B00, self);
    if (!IsValidPtr(arg))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497AF0, 0x42, lbl_80497AB8, arg);
    *((void **)self + 0x12) = arg;
}

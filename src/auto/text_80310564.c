// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048B678[];
extern char lbl_80498D7C[];
extern char lbl_80498D54[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_80310564(float **self, float x, float y, float z, float w)
{
    float *p;

    if (!*self)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048B678, 295, lbl_8048B678 + 53);
    if (*self) {
        if (!*self)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80498D7C, 140, lbl_80498D54);
        p = *self;
        ((int *)p)[42] = 0;
        p[43] = x;
        p[44] = y;
        p[45] = z;
        p[46] = w;
        ((unsigned int *)p)[28] = (((unsigned int *)p)[28] & 0xFFFFFF0F) | 0x20;
    }
}

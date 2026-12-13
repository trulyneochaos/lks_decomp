// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804985F4[];
void __ct__Q34nw4r2ef10HandleBaseFPQ34nw4r2ef12LinkedObject(void *, int);
void __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(void *, void *);
void fn_80084128(char *p)
{
    struct { void *vt; char buf[12]; } s;
    s.vt = lbl_804985F4;
    __ct__Q34nw4r2ef10HandleBaseFPQ34nw4r2ef12LinkedObject(s.buf, 0);
    __as__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(p + 4, s.buf);
}

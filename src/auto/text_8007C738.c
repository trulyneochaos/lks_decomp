// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80497FB0[];
extern const char lbl_80497F88[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_8007C78C(void *);
void *fn_8007C738(void *resource)
{
    void *data = fn_8007C78C(resource);
    if (((unsigned long)data & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497FB0, 0x154, lbl_80497F88);
    }
    return data;
}

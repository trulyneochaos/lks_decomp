// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AF5B0[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, ...);
void *fn_803303F8(void *, void *, unsigned int);
void *fn_80330518(void *self, char *name)
{
    void *p;
    int ofs;
    int ok;

    ok = (*(void **)self != 0);
    if (ok && name != 0) {
        p = fn_803303F8(self, name, strlen(name));
        if (p != 0) {
            ofs = *(int *)((char *)p + 0xc);
            if (ofs == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AF5B0, 0x7b, "NW4R:Failed assertion ofs != 0");
            }
            return (char *)*(void **)self + ofs;
        }
    }
    return 0;
}
typedef struct {
    void *data;
} Res;

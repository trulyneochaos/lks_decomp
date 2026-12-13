// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80164578(void);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_804A261B[], lbl_804A25F9[];
void *fn_80164524(void)
{
    void *data = fn_80164578();
    if (data == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A261B, 0x1bf, lbl_804A25F9);
    }
    return data;
}

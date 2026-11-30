// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80166CB8(void *, int);
int fn_80164CD8(void *, int, float);
void fn_80164BD8(void *, int, void *);
extern const float lbl_8055C184;
extern void *lbl_80556DD0;
void fn_802121E0(char *self)
{
    void *p = fn_80166CB8(*(void **)(self + 4), 0x79);

    if (p != 0) {
        fn_80164CD8(p, 1, lbl_8055C184);
        fn_80164BD8(p, 0, lbl_80556DD0);
        *(unsigned char *)(self + 0x11f8) = 0;
    }
}

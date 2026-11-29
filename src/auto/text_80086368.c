// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80558B00;
void fn_804533FC(void *, int);
char *fn_80086368(char *p)
{
    fn_804533FC(p, 4);
    *(float *)(p + 0xc) = lbl_80558B00;
    return p;
}

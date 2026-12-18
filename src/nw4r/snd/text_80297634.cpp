// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern int lbl_80557B08;
extern void fn_802977C4(unsigned int);
int fn_80297634(void *p) { return *(unsigned int *)((char *)p + 0xE34) != 0; }

void fn_80297648(void *p) { fn_802977C4(*(unsigned int *)((char *)p + 0xE34)); }

void *fn_80297650(void *object)
{
    return (char *)object + 0x100;
}

void *fn_80297658(void *object)
{
    return (char *)object + 0x100;
}

void* fn_80297660(void) {
    return &lbl_80557B08;
}
} // extern "C"

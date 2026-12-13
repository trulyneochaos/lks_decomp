// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049ECC8[];
extern void PSMTXIdentity(void *);
void *fn_80126544(void *p)
{
    *(void **)((char *)p + 4) = 0;
    *(void **)p = lbl_8049ECC8;
    PSMTXIdentity((char *)p + 8);
    return p;
}

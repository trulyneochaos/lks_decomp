// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80453988(void*);
extern char lbl_804ACB9C[];
void* fn_802CCF64(void** p)
{
    fn_80453988(p);
    p[3] = 0;
    p[0] = lbl_804ACB9C;
    p[2] = 0;
    return p;
}

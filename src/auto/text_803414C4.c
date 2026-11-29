// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557C70;
void fn_80163E18(void *);
void fn_803414C4(void *obj)
{
    if (lbl_80557C70 == 0)
        return;
    if (*((unsigned char *)obj + 0xe4) == 0)
        return;
    fn_80163E18((char *)obj + 4);
}

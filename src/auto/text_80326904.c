// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A67AC(void*);
void fn_80326904(char* p)
{
    fn_803A67AC(p + 8);
    fn_803A67AC(p + 0x38);
    fn_803A67AC(p + 0x68);
    p[4] = p[5] = p[6] = 0;
}

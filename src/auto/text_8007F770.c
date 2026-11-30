// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80087698(char *);
void fn_800879B0(char *);
void fn_8007F770(char *obj, int i)
{
    if (i < 0) return;
    if (i > 5) return;
    fn_800879B0(obj + i * 0x10 + 0x98);
}

void fn_8007F794(char *obj)
{
    fn_80087698(obj + 0x98);
}

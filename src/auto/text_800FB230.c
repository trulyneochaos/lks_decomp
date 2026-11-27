// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8007E62C(void *);
void fn_8007C0BC(void *);
void fn_800FB230(char *p)
{
    fn_8007C0BC(p + 4);
}

void fn_800FB238(char *p)
{
    fn_8007E62C(p + 4);
}

void fn_800FB240(char *p)
{
    fn_8007E62C(p + 4);
}

char *fn_8004BDB4(char *dst, const char *src);
void fn_800FB248(char *p, char *q)
{
    fn_8004BDB4(q, p + 0x10);
}

void fn_800FB258(char *p, char *q)
{
    fn_8004BDB4(q, p + 0x1c);
}


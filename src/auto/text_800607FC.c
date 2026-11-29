// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800604E4(void *);
void fn_800607FC(char *p)
{
    fn_800604E4(p + 4);
}

void fn_80060804(char *p, int v)
{
    if (v != 0) {
        p[1] |= 1;
    } else {
        p[1] &= ~1;
    }
}


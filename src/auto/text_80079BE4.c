// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80078E94(char *);
void fn_80079BE4(char *p)
{
    char *q = p + 4;
    int i = 0;
    do {
        fn_80078E94(q);
        i++;
        q += 0x204;
    } while (i < 4);
}

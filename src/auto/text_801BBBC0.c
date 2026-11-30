// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801BA108(void *);
extern void fn_801BA114(void *);

void fn_801BBBC0(char *self, int flag)
{
    char *q = self + 4;
    unsigned int i = 0;

    do {
        if (flag != 0) {
            fn_801BA108(q);
        } else {
            fn_801BA114(q);
        }
        i++;
        q += 0x20c;
    } while (i < 2);
}

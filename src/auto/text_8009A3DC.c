// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8009A42C(void **);
extern void fn_80099E10(void *);
void fn_8009A3DC(void **p)
{
    void *entry;

    p[1] = p[0];
    for (;;) {
        entry = fn_8009A42C(p);
        if (entry == 0) {
            break;
        }
        fn_80099E10(entry);
    }
    p[1] = 0;
}

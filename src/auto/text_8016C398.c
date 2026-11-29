// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct S_8016C398 { char pad[0xcc]; int a; char buf[0xa0]; };
extern void *memset(void *, int, unsigned long);
void fn_8016C3DC();
void fn_8016C398(char *p) {
    int *q;
    fn_8016C3DC();
    q = (int *)p;
    q[0xcc / 4] = 0;
    memset(p + 0xd0, 0, 0xa0);
}

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct ClrObj { char pad[0xcc]; int cc; char buf[0xa0]; } ClrObj;
extern void fn_8016C3DC(char *p);
extern void *memset(void *, int, unsigned long);

char *fn_8016C350(char *p)
{
    char *q;
    fn_8016C3DC(p);
    q = p + 0xd0;
    *(int *)(p + 0xcc) = 0;
    memset(q, 0, 0xa0);
    return p;
}

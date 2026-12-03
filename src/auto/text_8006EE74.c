// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8006E050(void *);
extern int fn_8006E078(void *, int);
int fn_8006EE74(int *self, int key)
{
    char *p;
    int i;
    if (key == 0) {
        return 0;
    }
    p = (char *)self[1];
    i = 0;
    do {
        if (fn_8006E050(p) != 0 && fn_8006E078(p, key) != 0) {
            return 1;
        }
        i++;
        p += 0xec;
    } while (i < 0x20);
    return 0;
}

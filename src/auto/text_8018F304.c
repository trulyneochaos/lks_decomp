// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *memset(void *dst, int c, unsigned long n);
extern int fn_80073314(int, void *);
void fn_8018F304(char *self, char **pp)
{
    char buf[0x200];
    char *s = *pp;
    char *d;
    char c;
    unsigned int flag;

    memset(buf, 0, 0x200);
    d = buf;
    c = buf[0];
    goto cond;
    do {
        c = *s;
        s++;
        *d = c;
        d++;
cond:
        if (s >= *(char **)(self + 0x10))
            break;
        flag = 0;
        if ((char)c == '\n' && *s == '@')
            flag = 1;
    } while (flag != 1);
    if (d[-1] == '\n') {
        d[-1] = 0;
        if (d[-2] == '\r')
            d[-2] = 0;
    }
    *pp = s;
    fn_80073314((int)buf, *(void **)(self + 4));
}

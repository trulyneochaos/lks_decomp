// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80453698(void *p, int flag);
extern void __dl__FPv(void *p);
void *dtor_8028CAC4(void *p, int flag)
{
    if (p != 0) {
        char *member = (char *)p + 4;
        if (member != 0) {
            fn_80453698(member, 0);
        }
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

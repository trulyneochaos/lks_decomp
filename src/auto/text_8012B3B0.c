// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8012B288(void *, int, int);
void fn_8012B3B0(int *self, int arg)
{
    char *p;

    self[1] = self[0];
    for (;;) {
        p = (char *)self[1];
        if (p == 0)
            p = 0;
        else
            self[1] = *(int *)(p + 8);
        if (p == 0)
            break;
        fn_8012B288(p, arg, 0);
    }
    self[1] = 0;
}

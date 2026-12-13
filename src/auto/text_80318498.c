// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049850D[];
extern char lbl_804984ED[];
extern int fn_80336F78(void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_80318498(int *self, int on)
{
    unsigned char *field;
    int *obj;
    int *res;

    obj = (int *)self[0];
    if (obj == 0)
        goto fail;
    field = (unsigned char *)self[2];
    if (field != 0) {
        if (on != 0 && *field == 0)
            goto change;
        if (on == 0 && *field != 0)
            goto change;
        goto store;
    change:
        obj[0x140 / 4] |= 1;
    store:
        *(unsigned char *)self[2] = on;
        goto ok;
    }
    {
        int local;
        local = obj[0xec / 4];
        res = (int *)fn_80336F78(&local, self[1]);
        if (res == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049850D, 0xaf, lbl_804984ED);
        if (res != 0) {
            if (on != 0)
                res[5] |= 0x100;
            else
                res[5] &= ~0x100u;
        }
        goto ok;
    }
ok:
    return 1;
fail:
    return 0;
}

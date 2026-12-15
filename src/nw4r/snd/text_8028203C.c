// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80280528(void *self);
extern void fn_80280390(void *self, int a, int b, int c);
void fn_8028203C(void *self, int a, int b)
{
    fn_80280390((char *)self + 8, a, b, 0xf8);
}

void fn_80282048(void *self)
{
    fn_80280528((char *)self + 8);
}

extern void fn_802805DC(void *self);
void fn_80282050(void *self)
{
    fn_802805DC((char *)self + 8);
}


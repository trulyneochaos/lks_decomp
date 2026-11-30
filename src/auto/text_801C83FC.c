// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_802B76CC(unsigned short);
int fn_80059AB4(void);
void fn_802C7C60(void *, int);
int fn_8015865C(void);
void fn_80247078(int, int, int, int, int, int, int);
void fn_801C83FC(int id)
{
    int r;
    int base;
    int x;

    r = fn_802B76CC(id);
    base = fn_80059AB4();
    fn_802C7C60((void *)(base + 0x28f8), 1);
    x = fn_8015865C();
    fn_80247078(x, 0, r, 0x3c, 0, 0, 0);
}

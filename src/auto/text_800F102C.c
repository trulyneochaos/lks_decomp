typedef struct Obj {
    int x;
    int pad[6];
    int *y;
} Obj;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800F0F2C(void *self);
void fn_800F0F2C();
void fn_800F102C(void *self)
{
    void *p = *(void **)((char *)self + 0x28);

    if (p != 0) {
        *(signed char *)((char *)p + 0x20) = 0;
    }
    fn_800F0F2C(self);
}

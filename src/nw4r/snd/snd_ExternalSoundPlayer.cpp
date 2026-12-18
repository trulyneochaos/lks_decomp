extern "C" {
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8027E518(void *self)
{
    *(int *)((char *)self + 0x4) = 0;
    *(int *)((char *)self + 0x8) = 0;
    *(int *)((char *)self + 0x0) = 0;
    *(void **)((char *)self + 0x4) = (char *)self + 0x4;
    *(void **)((char *)self + 0x8) = (char *)self + 0x4;
    *(int *)((char *)self + 0xc) = 1;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
void *dtor_8027E540(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

}

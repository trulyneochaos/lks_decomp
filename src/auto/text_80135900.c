
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

void fn_80134E70(void* p);
int fn_80134F8C(int a);
void fn_80134E80(void* p, int a);

void fn_80135900(char* self)
{
    int zero = 0;
    fn_80134E70(self);
    *(int*)(self + 0x20) = zero;
    *(int*)(self + 0x24) = zero;
    *(int*)(self + 0x28) = zero;
    *(int*)(self + 0x2c) = zero;
    fn_80134E80(self, fn_80134F8C(zero));
    *(short*)(self + 0x1a) = zero;
    *(short*)(self + 0x18) = 2;
}

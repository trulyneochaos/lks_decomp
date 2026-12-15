#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80278AE4(int*);
// nw4r::snd::detail::Bank::Bank(const void*)
void* __ct__Q44nw4r3snd6detail4BankFPCv(int* p) { fn_80278AE4(p); p[3] = 0; return p; }
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
// nw4r::snd::detail::Bank::~Bank()
void *__dt__Q44nw4r3snd6detail4BankFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop

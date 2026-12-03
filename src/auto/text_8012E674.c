#include "Cls8012E75C.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void *fn_8023C8D0(void *);
extern "C" void fn_8007BCC8(void *);
extern void (*lbl_8049F390[])(void *);
extern const float lbl_8055A748;
#pragma cplusplus on
extern "C" Cls8012E75C *fn_8012E674(Cls8012E75C *self)
{
    fn_8023C8D0(self);
    *(void (***)(void *))self = lbl_8049F390;
    fn_8007BCC8((char *)self + 0xc);
    self->f144 = lbl_8055A748;
    self->f148 = lbl_8055A748;
    self->f14c = lbl_8055A748;
    self->f150 = lbl_8055A748;
    self->f154 = lbl_8055A748;
    self->f158 = lbl_8055A748;
    self->v1();
    self->s15c = 0;
    self->i160 = 0;
    self->i168 = -1;
    self->i16c = 0;
    return self;
}
#pragma cplusplus reset

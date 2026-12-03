#include "Cls8012E75C.h"
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern const float lbl_8055A748;
int fn_8005631C();
int fn_80050A60(int, int);
void fn_80050988(int, int, int, int);
void *fn_8005631C(int manager, int id);
void *fn_80050A60(void *o, int a);
void fn_80050988(void *o, int a, void *b, int c);
#pragma cplusplus on
void *fn_8005631C(void *manager, int id);
extern int fn_80050A60(char *, int);
#pragma cplusplus on
void fn_80050988(void *o, int a, int b, int c);
extern "C" int fn_8012E9E4(Cls8012E75C *self)
{
    void *r;
    int s;

    if (self->i160 != 0 && lbl_80557568 != 0 && (r = fn_8005631C(lbl_80557568, self->i160)) != 0) {
        fn_80050988(r, 3, fn_80050A60(r, 3), 1);
    }
    s = self->s15c;
    if (s <= 0)
        return 0;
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
    return 1;
}
#pragma cplusplus reset

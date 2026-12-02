// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800D3F9C(void *);
extern void fn_800D415C(void *);
extern void fn_800D3EF4(void *);
#pragma global_optimizer off
int fn_800D4220(void *self)
{
    unsigned char *state = self;
    int result = 2;
    if (state[0x3c]) {
        state[0x18] = 3;
    }
    switch (state[0x18]) {
    case 0:
        break;
    case 1:
        fn_800D3F9C(self);
        break;
    case 2:
        fn_800D415C(self);
        break;
    case 3:
        fn_800D3EF4(self);
        result = 1;
        break;
    }
    return result;
}
#pragma global_optimizer reset

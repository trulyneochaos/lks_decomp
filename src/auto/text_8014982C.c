// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const short lbl_8055AA38;
extern void fn_8014943C(void*, int, int, int);
void fn_8014982C(void* self, int arg)
{
    int state = *(int*)((char*)self + 0x44);

    if (state == 2) {
        return;
    }
    if (state == 1) {
        return;
    }
    if (arg == lbl_8055AA38) {
        return;
    }
    if (arg == 1) {
        return;
    }
    fn_8014943C(self, 3, arg, 0);
}

void fn_80149868(void* self, int arg)
{
    int state = *(int*)((char*)self + 0x44);

    if (state == 2) {
        return;
    }
    if (state == 1) {
        return;
    }
    if (arg == lbl_8055AA38) {
        return;
    }
    if (arg == 1) {
        return;
    }
    fn_8014943C(self, 4, arg, 0);
}


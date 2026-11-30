// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_80099334(void);
extern void* fn_8014C77C(void);
extern int fn_8014CB7C(void* self, unsigned int mask);
extern void fn_8014CB54(void* self, unsigned int mask, int on);
extern void fn_8005EDF4(void* self);
void fn_8005EE4C(char* self)
{
    char* q;

    q = fn_80099334();
    self[0x11] = q[0x10];
    q = fn_80099334();
    q[0x10] = 0;
    if (fn_8014C77C() != 0) {
        self[0x10] = fn_8014CB7C(fn_8014C77C(), 1);
        fn_8014CB54(fn_8014C77C(), 1, 0);
    }
    *(int*)(self + 0x18) = *(int*)(self + 0x84);
    fn_8005EDF4((void*)1);
}

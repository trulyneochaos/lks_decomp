// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80122A28(void *, void *, int);
extern void fn_800EC8F4(void *, float *);
extern void fn_80181410(void *, void *);
int fn_801D9EF8(void *self, void *arg)
{
    float position[3];
    void *object = fn_80122A28(self, arg, 4);

    if (object == 0) {
        return 0;
    }
    fn_800EC8F4(object, position);
    fn_80181410(self, position);
    return 1;
}

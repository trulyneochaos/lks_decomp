// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80247AA0(void *);
extern void fn_80247AD8(void *);
extern void fn_80156FA4(void *);
void fn_800DCC58(void *self)
{
    struct Object { char padding[0x28]; char state[4]; };
    struct Object *obj = self;
    if (fn_80247AA0(obj->state))
        fn_80247AD8(obj->state);
    fn_80156FA4(self);
}

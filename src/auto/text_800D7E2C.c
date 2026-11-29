// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk800D7E2CRef {
    void *object;
} Unk800D7E2CRef;

typedef struct Unk800D7E2C {
    char pad[0x28];
    unsigned char active;
    Unk800D7E2CRef ref;
} Unk800D7E2C;

extern void fn_801B9078(void *, int);
extern void fn_80156FA4(void *);
void fn_800D7E2C(char *self)
{
    void *object;
    if (((unsigned char *)self)[0x28] != 0 && *(void *volatile *)(self + 0x2c) != 0) {
        object = *(void *volatile *)(self + 0x2c);
        fn_801B9078(&object, 0);
    }
    fn_80156FA4(self);
}

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_8014D154();
typedef struct Vtbl_8004F270 {
    char pad[0xd4];
    short (*getA)(char *);
    int (*getB)(char *);
} Vtbl_8004F270;
extern int fn_800AEE70();
extern int fn_800B449C();
extern int fn_8011FB9C();
extern int fn_8004E370();
extern int fn_8004EB50();
void fn_8004F270(char *self, int value)
{
    short before;
    int v;
    int other;

    before = (*(short (**)(char *))(*(int *)self + 0xd4))(self);
    v = (short)value;
    if (value < 0) {
        v = 0;
    }
    other = (*(int (**)(char *))(*(int *)self + 0xd8))(self);
    if (other < v) {
        v = (short)other;
    }
    fn_8014D154(*(int *)(self + 0x10), v);
    other = (*(short (**)(char *))(*(int *)self + 0xd4))(self);
    if (before != other) {
        int h = fn_800AEE70();
        int r = fn_800B449C(h, **(int **)(self + 0x3bc));
        if (r != 0) {
            fn_8011FB9C(r, 0x3c);
        }
    }
    if (fn_8004E370(self, 1) != 0 && value > 0) {
        if (*(int *)(self + 0x360) != fn_8004EB50(self)) {
            *(int *)(self + 0x348) |= 0x400;
        }
    }
}

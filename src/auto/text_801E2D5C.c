// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_803A67AC(void *);
extern void fn_80123604(void *, void *);
extern void fn_803A6EB8(void *, void *, float, float, float);
extern void fn_80123300(void *, void *);
int fn_801E2D5C(char *self)
{
    char obj[0x30];
    float v[3];
    fn_803A67AC(obj);
    fn_80123604(v, self + 0x60);
    fn_803A6EB8(obj, obj, v[0], v[1], v[2]);
    fn_80123300(obj, self);
    return 1;
}

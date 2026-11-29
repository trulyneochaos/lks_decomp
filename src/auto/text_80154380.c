// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *x, *y, *z; } Vec3i;
void fn_8007EA00(void *, Vec3i *);

void fn_80154380(char *self, Vec3i *v) {
    Vec3i tmp = *v;
    fn_8007EA00(*(void **)(self + 0x8c), &tmp);
}

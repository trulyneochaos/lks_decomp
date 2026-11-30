// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8011E464(void *, void *);
extern int fn_80120F64(void *, void *);
int fn_80120EF4(void *a1, int a2, void *a3)
{
    if (fn_8011E464(a1, a3) != 0) {
        a2 = 0;
    }
    if (fn_80120F64(a1, a3) != 0) {
        a2 = 0;
    }
    return a2;
}

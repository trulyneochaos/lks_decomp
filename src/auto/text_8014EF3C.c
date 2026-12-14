// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014E8EC(void *p, int id);
extern int fn_8014E190(void *p, int key);
extern int fn_8023C83C(int arg0);

extern int fn_8014E8EC(void *p, int id);
extern int fn_8014E190(void *p, int key);
extern int fn_8023C83C(int arg0);
int fn_8014EF3C(void *p, int id, int key)
{
    void *a = (void *)fn_8014E8EC(p, id);
    void *b = (void *)fn_8014E8EC(p, key);

    if (a != 0 && b != 0) {
        int m = fn_8014E190(a, id);
        int n = fn_8014E190(b, key);
        if (fn_8023C83C(m + n))
            return 1;
    }
    return 0;
}

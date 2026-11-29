// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007C188(void *);
extern int fn_8007E62C(void *);
extern void fn_8018BA68(void *, int *, int);
void fn_8018BA10(void *a, void *b)
{
    int v = fn_8007C188(b);
    fn_8018BA68(a, &v, fn_8007E62C(b));
}

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

short fn_801336B4(int *);
struct Key801403E4 {
    int v[3];
};

float fn_8013375C(void *self, int *key);
void *fn_80139EE0(void *, int);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801403E4(void *self, int a)
{
    struct Key801403E4 key;
    int s;
    float f1;
    float f2;
    unsigned char *obj;

    key.v[0] = a;
    s = fn_801336B4(&key.v[0]);
    f1 = fn_8013375C(self, &key.v[0]);
    f2 = fn_8013375C(self, &key.v[0]);
    obj = (unsigned char *)fn_80139EE0(self, s);
    if (obj == 0) {
        return -1;
    }
    (*(void (**)(void *, float, float))(*(unsigned char **)obj + 0xa8))(obj, f1, f2);
    return 0;
}
#pragma pop

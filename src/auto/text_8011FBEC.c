// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class VObj_8011FBEC {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(float *); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
};

#pragma cplusplus reset

#pragma cplusplus on

extern int fn_800EC708(char *obj, int bit);
extern int fn_800AEE70(void);
extern void *fn_800B3CE4(void *manager, int id);
extern float lbl_8055A474;
extern float lbl_8055A408;
int fn_8011FBEC(char *self)
{
    float v[3];
    void *o;
    (*(void (**)(void *, float *))(*(char **)(self + 0x10) + 0x18))(*(void **)(self + 0x10), v);
    if (fn_800EC708(self, 5)) {
        v[1] = v[1] - lbl_8055A474;
    }
    if (*(int *)(self + 0x644) != 0) {
        o = fn_800B3CE4((void *)fn_800AEE70(), *(int *)(self + 0x208));
        if (o != 0) {
            (*(void (**)(void *, float *))(*(char **)o + 0x18))(o, v);
        }
    }
    return (int)(lbl_8055A408 + v[1]);
}

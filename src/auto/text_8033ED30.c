// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8027B5A8(char *self, int idx, float value);

typedef struct
{
    int idx;
    float value;
} IdxValue;

static void setOne(char *self, int *p, IdxValue iv)
{
    if (p[0] != 0) {
        fn_8027B5A8((char *)p[0], iv.idx, iv.value);
    }
}

extern void fn_8027B5A8(char *self, int idx, float value);
extern int lbl_804AFE94[3];
void fn_8033ED30(char *self, int *p)
{
    struct Indices { int id[3]; } indices = *(struct Indices *)lbl_804AFE94;
    int idx;
    float v;

    idx = indices.id[0];
    v = *(float *)(self + 0x20);
    if (p[0] != 0) {
        fn_8027B5A8((char *)p[0], idx, v);
    }
    idx = lbl_804AFE94[1];
    v = *(float *)(self + 0x24);
    if (p[0] != 0) {
        fn_8027B5A8((char *)p[0], idx, v);
    }
    idx = lbl_804AFE94[2];
    v = *(float *)(self + 0x28);
    if (p[0] != 0) {
        fn_8027B5A8((char *)p[0], idx, v);
    }
}

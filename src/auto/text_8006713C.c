// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int w[7];
} Blob7;

int fn_8010F7F4(void *p);
void fn_80066B30(Blob7 *dst, Blob7 *src);
void fn_800A5FFC(void *dst, void *src);
int atoi(const char *s);
void fn_80090B8C(int a, int b, void *c, void *d);
void fn_800A6064(void *dst, void *src);
void fn_80066B6C(Blob7 *dst, Blob7 *src);
int fn_800A60CC(void *p);

static int find_id(Blob7 *tmp, int id)
{
    return atoi((char *)tmp->w[1] + 5) == id;
}

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8006713C(int self, int id, int a, float *out)
{
    Blob7 next;
    Blob7 tmp;
    Blob7 buf;
    int x, y;
    if (fn_8010F7F4((char *)self + 0x1794)) {
        fn_80066B30(&buf, (Blob7 *)(self + 0x1794));
        fn_800A5FFC(&tmp, &buf);
        while (fn_800A60CC(&tmp)) {
            if (atoi((char *)tmp.w[1] + 5) == id) {
                fn_80090B8C(tmp.w[3], a, &x, &y);
                *out = *(float *)&y;
                return id;
            }
            fn_800A6064(&next, &tmp);
            fn_80066B6C(&tmp, &next);
        }
    }
    return -1;
}
#pragma pop

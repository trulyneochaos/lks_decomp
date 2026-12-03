// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int a, b, c, d, e, f;
    unsigned char pad18, pad19, pad1a, pad1b;
    unsigned char g, h, i, j;
    unsigned char pad20, pad21, pad22, pad23;
    unsigned char k, l, m, n;
    float o;
    unsigned char p, q;
} S;

typedef struct {
    int a, b, c, d, e, f;
    unsigned char g, h, i, j;
    unsigned char k, l, m, n;
    float o;
    unsigned char p, q;
} SP;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801B97A4(S *dst, S *src) {
    int a = src->a, b = src->b, c = src->c, d = src->d, e = src->e, f = src->f;
    unsigned char g = src->g, h = src->h, i = src->i, j = src->j;
    unsigned char k = src->k, l = src->l, m = src->m, n = src->n;
    float o = src->o;
    unsigned char p = src->p, q = src->q;
    dst->a = a; dst->b = b; dst->c = c; dst->d = d; dst->e = e; dst->f = f;
    dst->g = g; dst->h = h; dst->i = i; dst->j = j;
    dst->k = k; dst->l = l; dst->m = m; dst->n = n;
    dst->o = o; dst->p = p; dst->q = q;
}

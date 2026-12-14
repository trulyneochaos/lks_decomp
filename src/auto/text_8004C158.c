// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct S8004C158 { unsigned char a; unsigned char b; unsigned char pad[2]; unsigned int w[12]; } S8004C158;

#pragma use_lmw_stmw on
void fn_8004C158(S8004C158 *dst, const S8004C158 *src)
{
    dst->a = src->a;
    dst->b = src->b;
    dst->w[0] = src->w[0];
    dst->w[1] = src->w[1];
    dst->w[2] = src->w[2];
    dst->w[3] = src->w[3];
    dst->w[4] = src->w[4];
    dst->w[5] = src->w[5];
    dst->w[6] = src->w[6];
    dst->w[7] = src->w[7];
    dst->w[8] = src->w[8];
    dst->w[9] = src->w[9];
    dst->w[10] = src->w[10];
    dst->w[11] = src->w[11];
}

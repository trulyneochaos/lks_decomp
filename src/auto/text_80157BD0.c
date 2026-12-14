// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int words[11];
} WordBlock;

typedef struct {
    float x, y, z;
} Vec3;

int fn_8009A018(void *p, unsigned int mask);
void fn_8008247C(WordBlock *dst, const WordBlock *src);
void *fn_800826D4(void);
void fn_80082FC0(void *a, void *b, void *c, int d, float f1, float f2);

void fn_80157BD0(char *self, WordBlock *block, Vec3 *pos, int *list, unsigned int n)
{
    WordBlock tmp;
    Vec3 v;
    unsigned int i;
    int idx;

    fn_8008247C(&tmp, block);
    for (i = 0; i < n; i++) {
        idx = list[i];
        if (fn_8009A018(self + idx * 8 + 0xa0, 1) == 0) {
            v = *pos;
            fn_800826D4();
            fn_80082FC0(self, &tmp, &v, idx, 1.0f, 0.0f);
        }
    }
}

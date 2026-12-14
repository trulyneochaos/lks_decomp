// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int words[12];
} WordBlock;

typedef struct {
    float x, y, z;
} Vec3;

int fn_8009A018(void *p, unsigned int mask);
void fn_8008247C(WordBlock *dst, const WordBlock *src);
void *fn_800826D4(void);
void fn_80082FC0(void *a, void *b, void *c, int d, float f1, float f2);

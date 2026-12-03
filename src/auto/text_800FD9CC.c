// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
    float y;
    float z;
} Point3;

extern int fn_800FFCC8(char *self, int mode, void **out, unsigned int max);
extern void fn_80104EE0(void *out, void *actor);
extern void fn_8004BDB4(float *dst, const float *src);
extern float fn_80056880(Point3 *a, const Point3 *b);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float Vec[3];

static inline void VECSubtract(const Vec *a, const Vec *b, Vec *ab)
{
    (*ab)[0] = (*a)[0] - (*b)[0];
    (*ab)[1] = (*a)[1] - (*b)[1];
    (*ab)[2] = (*a)[2] - (*b)[2];
}

extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *manager, int id);
extern void fn_800EC8F4(void *obj, float *out);
extern void PSVECNormalize(float *a, float *b);
extern float fn_800ECDCC(float *v);
int fn_8011F658(char *self, int id)
{
    float pos[3];
    float vel[3];
    float dir[3];
    int i;

    for (i = 0; i < 3; i++) {
        if (id == *(int *)(self + 0x64c + i * 4)) {
            return 1;
        }
        if (*(int *)(self + 0x64c + i * 4) == -1) {
            if (i == 0) {
                void *obj = fn_800B3CE4(fn_800AEE70(), id);
                if (obj != 0) {
                    (*(void (**)(void *, float *))(*(char **)obj + 0x18))(obj, vel);
                    fn_800EC8F4(self, pos);
                    dir[0] = vel[0] - pos[0];
                    dir[1] = vel[1] - pos[1];
                    dir[2] = vel[2] - pos[2];
                    PSVECNormalize(dir, dir);
                    *(float *)(self + 0x640) = fn_800ECDCC(dir);
                }
            }
            *(int *)(self + 0x64c + i * 4) = id;
            return 1;
        }
    }
    return 0;
}

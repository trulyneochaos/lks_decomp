// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80100960(char *);
void fn_80104EE0(float *, char *);
void fn_8004BDB4(float *, float *);
float fn_80056880(float *, float *);
void fn_800FD7D0(unsigned int *, char *);
void fn_800FE598(unsigned int *self, float *pos, float radius)
{
    float limit = radius * radius;
    unsigned int count = self[2];
    char *obj = (char *)self[1];
    unsigned int i;

    for (i = 0; i < count; ++i, obj += 0xA54) {
        if (fn_80100960(obj)) {
            float point[3], tmp[3];
            fn_80104EE0(tmp, obj);
            fn_8004BDB4(point, tmp);
            if (limit < fn_80056880(point, pos))
                fn_800FD7D0(self, obj);
        }
    }
}

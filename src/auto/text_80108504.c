// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80109510(void *);
extern int fn_800FC470(void *, float *, float *, float *);
extern int fn_800FCC58(void *, float *, float *, float *);
extern void fn_8004BDB4(float *, float *);
int fn_80108504(char **self, float *pos, float *point, float *normal)
{
    int found = 0;
    char *obj = *self;
    unsigned int i;

    for (i = 0; i < 9; ++i, obj += 0x320) {
        if (fn_80109510(obj)) {
            float p[3], n[3];
            int hit = 0;
            void *data = *(void **)(obj + 0x4c);
            if (data)
                hit = fn_800FC470(data, pos, p, n);
            if (!hit)
                hit = fn_800FCC58(obj + 0x118, pos, p, n);
            if (hit) {
                if (!found) {
                    fn_8004BDB4(point, p);
                    fn_8004BDB4(normal, n);
                } else if (p[1] > point[1]) {
                    fn_8004BDB4(point, p);
                    fn_8004BDB4(normal, n);
                }
                found = 1;
            }
        }
    }
    return found;
}

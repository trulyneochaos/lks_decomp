// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void __dl__FPv(void *);
int *__dt__26__partial_array_destructorFv(int *self, int flag) {
    if (self != 0) {
        if ((unsigned)self[4] < (unsigned)self[2] && self[3] != 0) {
            char *p = (char *)self[0] + self[1] * self[4];
            while (self[4] != 0) {
                p -= self[1];
                ((void (*)(char *, int))self[3])(p, -1);
                self[4] = self[4] - 1;
            }
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

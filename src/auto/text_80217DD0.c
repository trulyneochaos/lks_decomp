// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80475261[];
extern const float lbl_8055C2D8;
extern int sprintf(char *, const char *, ...);
extern void fn_80165BF0(void *, void *, char *);
void fn_80217DD0(float *self, void *arg, int n)
{
    char buf[0x100];
    float c;

    sprintf(buf, lbl_80475261 + 0x28, n + 2);
    fn_80165BF0(self, arg, buf);
    c = lbl_8055C2D8;
    self[1] = self[1] + c;
    self[0] = self[0] + c;
}

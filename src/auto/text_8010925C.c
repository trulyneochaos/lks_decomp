// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80064668(int *, const float *);
extern int fn_80109220(const int *);
void fn_8010925C(const float *pos) {
    int converted[3];
    int copy[3];

    fn_80064668(converted, pos);
    copy[0] = converted[0];
    copy[1] = converted[1];
    copy[2] = converted[2];
    fn_80109220(copy);
}

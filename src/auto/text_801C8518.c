// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float v[5]; } Vec5;
extern Vec5 lbl_80472998;
void fn_801C3144(float, int);

void fn_801C8518(int i, int a) {
    Vec5 t = lbl_80472998;
    fn_801C3144(t.v[i], a);
}

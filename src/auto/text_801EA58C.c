// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8011F594(const char *, volatile float *);
extern int fn_80181410(void *, void *);
extern const char **lbl_80557778;
int fn_801EA58C(void *self) {
    float position[3];

    fn_8011F594(*lbl_80557778, position);
    fn_80181410(self, position);
    return 1;
}

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800EC560(void *self, int a);
void fn_80342018(void *p);
void fn_800EC6D0(void *self, int a, int b);
void fn_800EC528(void *self, void *p);
void fn_800EC728(void *self, int a, int b);
extern char lbl_804663A4[];
void fn_8011E0F8(char *self)
{
    int tmp;

    fn_800EC560(self, -1);
    *(unsigned int *)(self + 0x214) &= ~0x20000000;
    *(signed char *)(self + 0x384) = -1;
    tmp = *(int *)(self + 0x644);
    if (tmp != 0) {
        fn_80342018((void *)tmp);
        *(int *)(self + 0x644) = 0;
        *(int *)(self + 0x648) = 0;
    }
    fn_800EC6D0(self, 5, 0);
    fn_800EC6D0(self, 7, 0);
    fn_800EC528(self, lbl_804663A4 + 0xa6);
    fn_800EC728(self, 0, 0);
}

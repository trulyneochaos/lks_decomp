// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8032B5E8(void *dst, void *src);
extern void fn_8032B874(void *dst, void *src);
extern void fn_80117980(void *self, void *event);
#pragma global_optimizer off
void fn_80249428(char *self, void *dst, void *unused, void *event)
{
    if (*(unsigned short *)((char *)event + 6) == 0) {
        switch (*(int *)(self + 0x864)) {
        case 0:
            fn_8032B5E8(dst, self + 0x868);
            break;
        case 1:
            fn_8032B874(dst, self + 0x888);
            break;
        }
        fn_80117980(self, event);
    }
}
#pragma global_optimizer reset

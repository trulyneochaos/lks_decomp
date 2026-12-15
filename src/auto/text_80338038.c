// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

void fn_80338038(void *self)
{
    unsigned long i, n;

    n = fn_80337CD8(self);
    for (i = 0; i < n; i++) {
        void *v = (void *)fn_80337C4C(self, i);
        fn_8033616C(&v);
    }

    n = fn_80337EB8(self);
    for (i = 0; i < n; i++) {
        void *v = (void *)fn_80337E2C(self, i);
        fn_80338ED0(&v);
    }

    n = fn_803371E4(self);
    for (i = 0; i < n; i++) {
        void *v = (void *)fn_80337158(self, i);
        fn_8033B0D0(&v, 0);
    }

    n = fn_803373C4(self);
    for (i = 0; i < n; i++) {
        void *v = (void *)fn_80337338(self, i);
        fn_8033B198(&v, 0);
    }

    n = fn_803375A4(self);
    for (i = 0; i < n; i++) {
        void *v = (void *)fn_80337518(self, i);
        fn_8033B260(&v, 0);
    }

    n = fn_80337784(self);
    for (i = 0; i < n; i++) {
        void *v = (void *)fn_803376F8(self, i);
        fn_8033B328(&v, 0);
    }

    n = fn_803378D8(self);
    for (i = 0; i < n; i++) {
        void *v = (void *)fn_8033784C(self, i);
        fn_8033B3F0(&v, 0);
    }

    n = fn_80337A2C(self);
    for (i = 0; i < n; i++) {
        void *v = (void *)fn_803379A0(self, i);
        fn_8033B4B8(&v, 0);
    }
}

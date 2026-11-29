// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80182810();
extern void fn_80182A60(void *, int);
extern void *fn_802AF3BC();
extern void fn_802AF948(void *, int);
void fn_801803D0(void *self, int value)
{
    fn_80182A60(fn_80182810(), value);
    if (fn_802AF3BC() != 0) {
        fn_802AF948(fn_802AF3BC(), value);
    }
}

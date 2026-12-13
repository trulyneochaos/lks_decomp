// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8028CE08(void *);
void Close__Q34nw4r3snd15DvdSoundArchiveFv(int);
void fn_80280958(int);
void fn_8028243C(int);
void Destroy__Q34nw4r3snd9SoundHeapFv(void *);
void fn_80081370(int *param_1)
{
    int type = *param_1;

    if (type == 1) {
        if (param_1[1] != 0) {
            fn_8028CE08(param_1 + 2);
            Close__Q34nw4r3snd15DvdSoundArchiveFv(param_1[1]);
            Destroy__Q34nw4r3snd9SoundHeapFv(param_1 + 0x3c);
            param_1[1] = 0;
            *(short *)(param_1 + 0x51) = 0;
            param_1[0x52] = 0;
            param_1[0x53] = 0;
        }
    } else if (type == 2) {
        fn_8028CE08(param_1 + 2);
        fn_80280958(param_1[1]);
        Destroy__Q34nw4r3snd9SoundHeapFv(param_1 + 0x3c);
        param_1[1] = 0;
        *(short *)(param_1 + 0x51) = 0;
        param_1[0x52] = 0;
        param_1[0x53] = 0;
    } else if (type == 3) {
        if (param_1[1] != 0) {
            fn_8028CE08(param_1 + 2);
            fn_8028243C(param_1[1]);
            Destroy__Q34nw4r3snd9SoundHeapFv(param_1 + 0x3c);
            param_1[1] = 0;
            *(short *)(param_1 + 0x51) = 0;
            param_1[0x52] = 0;
            param_1[0x53] = 0;
        }
    }
}

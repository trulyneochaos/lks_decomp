// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void);
extern void *GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(void *, void *);
extern void fn_80283098(void *, void (*)(void));
extern void fn_80283194(void *, int);
extern void fn_80080FE4(void);

void fn_80080FE8(void *a, int mode)
{
    if (mode == 0) {
        fn_80283098(GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(), a), fn_80080FE4);
    } else if (mode == -1) {
        fn_80283194(GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(), a), 0);
    }
}

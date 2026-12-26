// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(void*);
extern void* GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(void*, void*);
extern void* EnableOutput__Q34nw4r3snd13RemoteSpeakerFb(void*, void*);
void fn_80080F9C(void* a, void* b, void* c)
{
    EnableOutput__Q34nw4r3snd13RemoteSpeakerFb(GetRemoteSpeaker__Q44nw4r3snd6detail20RemoteSpeakerManagerFi(GetInstance__Q44nw4r3snd6detail20RemoteSpeakerManagerFv(a), b), c);
}

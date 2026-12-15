#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void FreeImpl__Q44nw4r3snd6detail8PoolImplFPv(void *p);
// nw4r::snd::Sound3DManager::detail_FreeAmbientArg(void*, const nw4r::snd::detail::BasicSound*)
void detail_FreeAmbientArg__Q34nw4r3snd14Sound3DManagerFPvPCQ44nw4r3snd6detail10BasicSound(void *p, int flag)
{
    if (flag == 0)
        return;
    FreeImpl__Q44nw4r3snd6detail8PoolImplFPv((char *)p + 8);
}

// nw4r::snd::Sound3DParam::Sound3DParam()
void __ct__Q34nw4r3snd12Sound3DParamFv(void *p)
{
    unsigned char *b = (unsigned char *)p;

    *(int *)(b + 0x18) = 0;
    b[0x1C] = 1;
    b[0x1D] = 0x80;
    b[0x1E] = 0;
    *(int *)(b + 0x20) = 0;
    *(int *)(b + 0x24) = 0;
}

#pragma pop

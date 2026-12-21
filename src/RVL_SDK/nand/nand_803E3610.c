// Imported from koopthekoopa/wii-ipl (CC0), libs/RVL_SDK/src/nand/nand.c
#include <private/nand.h>
#include <revolution/NAND.h>

#include <revolution/OS.h>

#include <private/fs.h>

#include <private/ipc.h>

#include <stdio.h>
#include <string.h>

static ISFSError nandReadDir(const char* path, char* nameList, u32* num, NANDCommandBlock* block, BOOL isAsync, BOOL hasPrivateAccess) {
    char absPath[NAND_MAX_PATH] = "";

    nandGenerateAbsPath(absPath, path);
    if (!hasPrivateAccess && nandIsPrivatePath(absPath)) {
        return ISFS_ERROR_ACCESS;
    } else {
        if (isAsync) {
            return ISFS_ReadDirAsync(absPath, nameList, num, nandCallback, block);
        } else {
            return ISFS_ReadDir(absPath, nameList, num);
        }
    }
}

s32 NANDReadDirAsync(const char* path, char* nameList, u32* num, NANDCallback callback, NANDCommandBlock* block) {
    if (!nandIsInitialized()) {
        return NAND_RESULT_FATAL_ERROR;
    }
    block->callback = callback;
    return nandConvertErrorCode(nandReadDir(path, nameList, num, block, TRUE, FALSE));
}

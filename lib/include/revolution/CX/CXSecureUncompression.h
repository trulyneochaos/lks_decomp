#ifndef REVOLUTION_CX_SECURE_UNCOMPRESS_H
#define REVOLUTION_CX_SECURE_UNCOMPRESS_H

#ifdef __cplusplus
extern "C" {
#endif

#include <revolution/types.h>

typedef s32 CXSecureResult;
#ifndef CX_SECURE_ERR_OK
#define CX_SECURE_ERR_OK 0
#endif
#ifndef CX_SECURE_ERR_BAD_FILE_TYPE
#define CX_SECURE_ERR_BAD_FILE_TYPE -1
#endif
#ifndef CX_SECURE_ERR_BUFFER_TOO_SMALL
#define CX_SECURE_ERR_BUFFER_TOO_SMALL -2
#endif
#ifndef CX_SECURE_ERR_BUFFER_TOO_LARGE
#define CX_SECURE_ERR_BUFFER_TOO_LARGE -3
#endif
#ifndef CX_SECURE_ERR_BAD_FILE_SIZE
#define CX_SECURE_ERR_BAD_FILE_SIZE -4
#endif
#ifndef CX_SECURE_ERR_BAD_FILE_TABLE
#define CX_SECURE_ERR_BAD_FILE_TABLE -5
#endif

CXSecureResult CXSecureUncompressRL(const void* src, u32 length, void* dst);
CXSecureResult CXSecureUncompressLZ(const void* src, u32 length, void* dst);
CXSecureResult CXSecureUncompressHuffman(const void* src, u32 length, void* dst);

#ifdef __cplusplus
}
#endif

#endif  // REVOLUTION_CX_SECURE_UNCOMPRESS_H

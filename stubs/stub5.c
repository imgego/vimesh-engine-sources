/* ViMesh: cusparse64_12.dll yerine boş kitaplık. Model motoru bu CUDA kitaplığını çağırmaz; işlevler 1 (başlatılamadı) döndürür. */
#include <stdint.h>
__declspec(dllexport) void *cusparseCreate(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusparseCreateCsr(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusparseCreateDnVec(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusparseDestroy(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusparseDestroyDnVec(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusparseDestroySpMat(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusparseSetStream(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusparseSpMV(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cusparseSpMV_bufferSize(void) { return (void *)(intptr_t)1; }

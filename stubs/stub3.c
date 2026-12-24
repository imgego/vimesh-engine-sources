/* ViMesh: cublas64_12.dll yerine boş kitaplık. Model motoru bu CUDA kitaplığını çağırmaz; işlevler 1 (başlatılamadı) döndürür. */
#include <stdint.h>
__declspec(dllexport) void *cublasCreate_v2(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasDaxpy_v2(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasDdot_v2(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasDestroy_v2(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasDnrm2_v2(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasDscal_v2(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasDsymv_v2(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasDtrsv_v2(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasGemmEx(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasGemmStridedBatchedEx(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasGetMathMode(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasSetMathMode(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasSetStream_v2(void) { return (void *)(intptr_t)1; }
__declspec(dllexport) void *cublasSgemmEx(void) { return (void *)(intptr_t)1; }

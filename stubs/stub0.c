/* ViMesh: avcodec-63.dll yerine boş kitaplık. Model motoru video kodeklerini kullanmaz; bu işlevler hiçbir şey yapmaz. */
#include <stdint.h>
__declspec(dllexport) void *av_packet_alloc(void) { return 0; }
__declspec(dllexport) void *av_packet_free(void) { return 0; }
__declspec(dllexport) void *av_packet_unref(void) { return 0; }
__declspec(dllexport) void *avcodec_alloc_context3(void) { return 0; }
__declspec(dllexport) void *avcodec_find_decoder(void) { return 0; }
__declspec(dllexport) void *avcodec_flush_buffers(void) { return 0; }
__declspec(dllexport) void *avcodec_free_context(void) { return 0; }
__declspec(dllexport) void *avcodec_open2(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *avcodec_parameters_to_context(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *avcodec_receive_frame(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *avcodec_send_packet(void) { return (void *)(intptr_t)-1; }

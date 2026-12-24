/* ViMesh: avformat-63.dll yerine boş kitaplık. Model motoru video kodeklerini kullanmaz; bu işlevler hiçbir şey yapmaz. */
#include <stdint.h>
__declspec(dllexport) void *av_guess_frame_rate(void) { return 0; }
__declspec(dllexport) void *av_read_frame(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *av_seek_frame(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *avformat_close_input(void) { return 0; }
__declspec(dllexport) void *avformat_find_stream_info(void) { return (void *)(intptr_t)-1; }
__declspec(dllexport) void *avformat_open_input(void) { return (void *)(intptr_t)-1; }

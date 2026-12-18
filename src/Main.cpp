#include <cstdint>
#include "../deps/limine-protocol/include/limine.h"

__attribute__((used, section(".limine_requests")))
static volatile uint64_t limine_base_revision[] = LIMINE_BASE_REVISION(2);

__attribute__((used, section(".limine_requests")))
static volatile limine_framebuffer_request fb_req = {
    .id = LIMINE_FRAMEBUFFER_REQUEST_ID,
    .revision = 0
};

extern "C" void kmain() {
    auto* fb = fb_req.response->framebuffers[0];
    auto* pixels = static_cast<uint32_t*>(fb->address);
    uint64_t stride = fb->pitch / 4;

    for (uint64_t y = 0; y < fb->height; ++y)
        for (uint64_t x = 0; x < fb->width; ++x)
            pixels[y * stride + x] = 0x001E293B;

    for (;;) asm volatile("hlt");
}

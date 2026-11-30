#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00275450
// Address: 0x275450 - 0x275460
void sub_00275450_0x275450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00275450_0x275450");
#endif

    ctx->pc = 0x275450u;

    // 0x275450: 0x6d617246  ldr         $at, 0x7246($t3)
    ctx->pc = 0x275450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 11), 29254); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 1, (GPR_U64(ctx, 1) & keepMask) | (mem >> shift)); }
    // 0x275454: 0x746e4365  .word       0x746E4365                   # INVALID     $v1, $t6, 0x4365 # 00000000 <InstrIdType: CPU_NORMAL>
    ctx->pc = 0x275454u;
    throw std::runtime_error("Unhandled opcode: 0x1D at 0x275454 raw=0x746E4365");
    // 0x275458: 0x64253d  .word       0x0064253D                   # INVALID     $v1, $a0, 0x253D # 00000000 <InstrIdType: CPU_SPECIAL>
    ctx->pc = 0x275458u;
    throw std::runtime_error("Unhandled SPECIAL instruction: 0x3D at 0x275458 raw=0x0064253D");
    // 0x27545c: 0x0  nop
    ctx->pc = 0x27545cu;
    // NOP
    ctx->pc = 0x275460u;
}

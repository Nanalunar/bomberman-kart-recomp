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

// Function: sub_00272158
// Address: 0x272158 - 0x272170
void sub_00272158_0x272158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00272158_0x272158");
#endif

    ctx->pc = 0x272158u;

    // 0x272158: 0x6b736944  ldl         $s3, 0x6944($k1)
    ctx->pc = 0x272158u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 27), 26948); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 19, (GPR_U64(ctx, 19) & keepMask) | (mem << shift)); }
    // 0x27215c: 0x64616552  daddiu      $at, $v1, 0x6552
    ctx->pc = 0x27215cu;
    SET_GPR_S64(ctx, 1, (int64_t)GPR_S64(ctx, 3) + (int64_t)(int32_t)25938);
    // 0x272160: 0x6e652079  ldr         $a1, 0x2079($s3)
    ctx->pc = 0x272160u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 8313); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x272164: 0xa646564  j           func_9919590
    ctx->pc = 0x272164u;
    ctx->pc = 0x9919590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x9919590u, 0x272164u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x27216Cu;
    // 0x27216c: 0x0  nop
    ctx->pc = 0x27216cu;
    // NOP
    ctx->pc = 0x272170u;
}

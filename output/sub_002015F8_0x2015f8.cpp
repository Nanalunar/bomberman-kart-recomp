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

// Function: sub_002015F8
// Address: 0x2015f8 - 0x201620
void sub_002015F8_0x2015f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002015F8_0x2015f8");
#endif

    ctx->pc = 0x2015f8u;

    // 0x2015f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2015f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2015fc: 0x46006006  mov.s       $f0, $f12
    ctx->pc = 0x2015fcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[12]);
    // 0x201600: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x201600u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x201604: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x201604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x201608: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x201608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20160c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x20160cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x201610: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x201610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x201614: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x201614u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x201618: 0x3e00008  jr          $ra
    ctx->pc = 0x201618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x201618u;
        // 0x20161c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201620u;
}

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

// Function: sub_0017C680
// Address: 0x17c680 - 0x17c6d0
void sub_0017C680_0x17c680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C680_0x17c680");
#endif

    switch (ctx->pc) {
        case 0x17c6acu: goto label_17c6ac;
        case 0x17c6b8u: goto label_17c6b8;
        default: break;
    }

    ctx->pc = 0x17c680u;

    // 0x17c680: 0x3c02c130  lui         $v0, 0xC130
    ctx->pc = 0x17c680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49456 << 16));
    // 0x17c684: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17c684u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17c688: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x17c688u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17c68c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17c68cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17c690: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17c690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17c694: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17c694u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17c698: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x17c698u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x17c69c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17c69cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c6a0: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x17c6a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x17c6a4: 0xc046384  jal         func_118E10
    ctx->pc = 0x17C6A4u;
    SET_GPR_U32(ctx, 31, 0x17C6ACu);
    ctx->pc = 0x17C6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C6A4u;
    // 0x17c6a8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17C6A4u, 0x17C6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C6ACu;
label_17c6ac:
    // 0x17c6ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17c6acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c6b0: 0xc05f128  jal         func_17C4A0
    ctx->pc = 0x17C6B0u;
    SET_GPR_U32(ctx, 31, 0x17C6B8u);
    ctx->pc = 0x17C6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C6B0u;
    // 0x17c6b4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C4A0u, 0x17C6B0u, 0x17C6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C6B8u;
label_17c6b8:
    // 0x17c6b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17c6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17c6bc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17c6bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17c6c0: 0x3e00008  jr          $ra
    ctx->pc = 0x17C6C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17C6C0u;
        // 0x17c6c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17C6C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17C6C8u;
    // 0x17c6c8: 0x0  nop
    ctx->pc = 0x17c6c8u;
    // NOP
    // 0x17c6cc: 0x0  nop
    ctx->pc = 0x17c6ccu;
    // NOP
    ctx->pc = 0x17c6d0u;
}

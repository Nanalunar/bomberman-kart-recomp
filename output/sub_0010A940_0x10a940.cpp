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

// Function: sub_0010A940
// Address: 0x10a940 - 0x10a988
void sub_0010A940_0x10a940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010A940_0x10a940");
#endif

    switch (ctx->pc) {
        case 0x10a964u: goto label_10a964;
        case 0x10a974u: goto label_10a974;
        default: break;
    }

    ctx->pc = 0x10a940u;

    // 0x10a940: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x10a940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x10a944: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10a944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10a948: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x10a948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x10a94c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x10a94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a950: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x10a950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x10a954: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x10a954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x10a958: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x10a958u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x10a95c: 0xc040728  jal         func_101CA0
    ctx->pc = 0x10A95Cu;
    SET_GPR_U32(ctx, 31, 0x10A964u);
    ctx->pc = 0x10A960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A95Cu;
    // 0x10a960: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x10A95Cu, 0x10A964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A964u;
label_10a964:
    // 0x10a964: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x10a964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x10a968: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x10a968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x10a96c: 0xc040728  jal         func_101CA0
    ctx->pc = 0x10A96Cu;
    SET_GPR_U32(ctx, 31, 0x10A974u);
    ctx->pc = 0x10A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A96Cu;
    // 0x10a970: 0xac626648  sw          $v0, 0x6648($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 26184), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101CA0u, 0x10A96Cu, 0x10A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A974u;
label_10a974:
    // 0x10a974: 0x3c030025  lui         $v1, 0x25
    ctx->pc = 0x10a974u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)37 << 16));
    // 0x10a978: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x10a978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x10a97c: 0xac62664c  sw          $v0, 0x664C($v1)
    ctx->pc = 0x10a97cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x25664Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x25664Cu, _value); } while (0);
    // 0x10a980: 0x3e00008  jr          $ra
    ctx->pc = 0x10A980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A980u;
        // 0x10a984: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A988u;
}

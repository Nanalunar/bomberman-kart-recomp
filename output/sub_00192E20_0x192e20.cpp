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

// Function: sub_00192E20
// Address: 0x192e20 - 0x192e80
void sub_00192E20_0x192e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192E20_0x192e20");
#endif

    switch (ctx->pc) {
        case 0x192e40u: goto label_192e40;
        case 0x192e48u: goto label_192e48;
        case 0x192e54u: goto label_192e54;
        case 0x192e60u: goto label_192e60;
        default: break;
    }

    ctx->pc = 0x192e20u;

    // 0x192e20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x192e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x192e24: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x192e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x192e28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x192e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x192e2c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x192e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x192e30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x192e30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192e34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x192e34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192e38: 0xc059914  jal         func_166450
    ctx->pc = 0x192E38u;
    SET_GPR_U32(ctx, 31, 0x192E40u);
    ctx->pc = 0x192E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192E38u;
    // 0x192e3c: 0x3c040072  lui         $a0, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)114 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x192E38u, 0x192E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192E40u;
label_192e40:
    // 0x192e40: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x192E40u;
    SET_GPR_U32(ctx, 31, 0x192E48u);
    ctx->pc = 0x192E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192E40u;
    // 0x192e44: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x192E40u, 0x192E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192E48u;
label_192e48:
    // 0x192e48: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192e4c: 0xc064ef4  jal         func_193BD0
    ctx->pc = 0x192E4Cu;
    SET_GPR_U32(ctx, 31, 0x192E54u);
    ctx->pc = 0x192E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192E4Cu;
    // 0x192e50: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193BD0u, 0x192E4Cu, 0x192E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192E54u;
label_192e54:
    // 0x192e54: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x192e54u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x192e58: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x192E58u;
    SET_GPR_U32(ctx, 31, 0x192E60u);
    ctx->pc = 0x192E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192E58u;
    // 0x192e5c: 0x24842e80  addiu       $a0, $a0, 0x2E80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x192E58u, 0x192E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192E60u;
label_192e60:
    // 0x192e60: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x192e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192e64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192e64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192e68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x192e68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192e6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x192e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192e70: 0x3e00008  jr          $ra
    ctx->pc = 0x192E70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192E70u;
        // 0x192e74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192E70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192E78u;
    // 0x192e78: 0x0  nop
    ctx->pc = 0x192e78u;
    // NOP
    // 0x192e7c: 0x0  nop
    ctx->pc = 0x192e7cu;
    // NOP
    ctx->pc = 0x192e80u;
}

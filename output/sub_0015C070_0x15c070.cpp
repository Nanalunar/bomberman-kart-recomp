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

// Function: sub_0015C070
// Address: 0x15c070 - 0x15c0d0
void sub_0015C070_0x15c070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C070_0x15c070");
#endif

    switch (ctx->pc) {
        case 0x15c084u: goto label_15c084;
        case 0x15c0b0u: goto label_15c0b0;
        case 0x15c0bcu: goto label_15c0bc;
        default: break;
    }

    ctx->pc = 0x15c070u;

    // 0x15c070: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15c070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15c074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15c074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15c078: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15c078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15c07c: 0xc0502b4  jal         func_140AD0
    ctx->pc = 0x15C07Cu;
    SET_GPR_U32(ctx, 31, 0x15C084u);
    ctx->pc = 0x15C080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C07Cu;
    // 0x15c080: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140AD0u, 0x15C07Cu, 0x15C084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C084u;
label_15c084:
    // 0x15c084: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x15C084u;
    {
        const bool branch_taken_0x15c084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c084) {
            ctx->pc = 0x15C0BCu;
            goto label_15c0bc;
        }
    }
    ctx->pc = 0x15C08Cu;
    // 0x15c08c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15c08cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15c090: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15c090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15c094: 0x2442be40  addiu       $v0, $v0, -0x41C0
    ctx->pc = 0x15c094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950464));
    // 0x15c098: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x15c098u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x15c09c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15c09cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x15c0a0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15c0a0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c0a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c0a8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x15C0A8u;
    SET_GPR_U32(ctx, 31, 0x15C0B0u);
    ctx->pc = 0x15C0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C0A8u;
    // 0x15c0ac: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x15C0A8u, 0x15C0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C0B0u;
label_15c0b0:
    // 0x15c0b0: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15c0b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15c0b4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15C0B4u;
    SET_GPR_U32(ctx, 31, 0x15C0BCu);
    ctx->pc = 0x15C0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C0B4u;
    // 0x15c0b8: 0x2484bf90  addiu       $a0, $a0, -0x4070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15C0B4u, 0x15C0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C0BCu;
label_15c0bc:
    // 0x15c0bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15c0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c0c0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15c0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x15C0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C0C4u;
        // 0x15c0c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C0CCu;
    // 0x15c0cc: 0x0  nop
    ctx->pc = 0x15c0ccu;
    // NOP
    ctx->pc = 0x15c0d0u;
}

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

// Function: sub_00196ED0
// Address: 0x196ed0 - 0x196f20
void sub_00196ED0_0x196ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196ED0_0x196ed0");
#endif

    switch (ctx->pc) {
        case 0x196ee8u: goto label_196ee8;
        case 0x196ef4u: goto label_196ef4;
        case 0x196efcu: goto label_196efc;
        case 0x196f04u: goto label_196f04;
        default: break;
    }

    ctx->pc = 0x196ed0u;

    // 0x196ed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x196ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x196ed4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x196ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x196ed8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196ed8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x196edc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x196edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x196ee0: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x196EE0u;
    SET_GPR_U32(ctx, 31, 0x196EE8u);
    ctx->pc = 0x196EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196EE0u;
    // 0x196ee4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x196EE0u, 0x196EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196EE8u;
label_196ee8:
    // 0x196ee8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x196ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x196eec: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x196EECu;
    SET_GPR_U32(ctx, 31, 0x196EF4u);
    ctx->pc = 0x196EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196EECu;
    // 0x196ef0: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x196EECu, 0x196EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196EF4u;
label_196ef4:
    // 0x196ef4: 0xc0500e0  jal         func_140380
    ctx->pc = 0x196EF4u;
    SET_GPR_U32(ctx, 31, 0x196EFCu);
    ctx->pc = 0x196EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196EF4u;
    // 0x196ef8: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x196EF4u, 0x196EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196EFCu;
label_196efc:
    // 0x196efc: 0xc065cac  jal         func_1972B0
    ctx->pc = 0x196EFCu;
    SET_GPR_U32(ctx, 31, 0x196F04u);
    ctx->pc = 0x1972B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972B0u, 0x196EFCu, 0x196F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196F04u;
label_196f04:
    // 0x196f04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x196f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196f08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x196f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x196f0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x196f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196f10: 0x3e00008  jr          $ra
    ctx->pc = 0x196F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196F10u;
        // 0x196f14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196F18u;
    // 0x196f18: 0x0  nop
    ctx->pc = 0x196f18u;
    // NOP
    // 0x196f1c: 0x0  nop
    ctx->pc = 0x196f1cu;
    // NOP
    ctx->pc = 0x196f20u;
}

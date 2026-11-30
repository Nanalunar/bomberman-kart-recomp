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

// Function: sub_00183F90
// Address: 0x183f90 - 0x183fe0
void sub_00183F90_0x183f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183F90_0x183f90");
#endif

    switch (ctx->pc) {
        case 0x183fa8u: goto label_183fa8;
        case 0x183fb4u: goto label_183fb4;
        case 0x183fc0u: goto label_183fc0;
        case 0x183fccu: goto label_183fcc;
        default: break;
    }

    ctx->pc = 0x183f90u;

    // 0x183f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x183f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x183f94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x183f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x183f98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x183f9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x183f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183fa0: 0xc063120  jal         func_18C480
    ctx->pc = 0x183FA0u;
    SET_GPR_U32(ctx, 31, 0x183FA8u);
    ctx->pc = 0x183FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183FA0u;
    // 0x183fa4: 0x260500cc  addiu       $a1, $s0, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C480u, 0x183FA0u, 0x183FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183FA8u;
label_183fa8:
    // 0x183fa8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x183fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183fac: 0xc063120  jal         func_18C480
    ctx->pc = 0x183FACu;
    SET_GPR_U32(ctx, 31, 0x183FB4u);
    ctx->pc = 0x183FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183FACu;
    // 0x183fb0: 0x260500d8  addiu       $a1, $s0, 0xD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C480u, 0x183FACu, 0x183FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183FB4u;
label_183fb4:
    // 0x183fb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x183fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183fb8: 0xc063360  jal         func_18CD80
    ctx->pc = 0x183FB8u;
    SET_GPR_U32(ctx, 31, 0x183FC0u);
    ctx->pc = 0x183FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183FB8u;
    // 0x183fbc: 0x26050d70  addiu       $a1, $s0, 0xD70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD80u, 0x183FB8u, 0x183FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183FC0u;
label_183fc0:
    // 0x183fc0: 0x26050d7c  addiu       $a1, $s0, 0xD7C
    ctx->pc = 0x183fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 3452));
    // 0x183fc4: 0xc063360  jal         func_18CD80
    ctx->pc = 0x183FC4u;
    SET_GPR_U32(ctx, 31, 0x183FCCu);
    ctx->pc = 0x183FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183FC4u;
    // 0x183fc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CD80u, 0x183FC4u, 0x183FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183FCCu;
label_183fcc:
    // 0x183fcc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x183fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183fd0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183fd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x183FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183FD4u;
        // 0x183fd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183FDCu;
    // 0x183fdc: 0x0  nop
    ctx->pc = 0x183fdcu;
    // NOP
    ctx->pc = 0x183fe0u;
}

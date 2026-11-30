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

// Function: sub_00198A40
// Address: 0x198a40 - 0x198a90
void sub_00198A40_0x198a40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198A40_0x198a40");
#endif

    switch (ctx->pc) {
        case 0x198a50u: goto label_198a50;
        case 0x198a64u: goto label_198a64;
        case 0x198a74u: goto label_198a74;
        case 0x198a7cu: goto label_198a7c;
        default: break;
    }

    ctx->pc = 0x198a40u;

    // 0x198a40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198a44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198a48: 0xc0599a4  jal         func_166690
    ctx->pc = 0x198A48u;
    SET_GPR_U32(ctx, 31, 0x198A50u);
    ctx->pc = 0x198A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198A48u;
    // 0x198a4c: 0x3c040099  lui         $a0, 0x99 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)153 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x198A48u, 0x198A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198A50u;
label_198a50:
    // 0x198a50: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x198A50u;
    {
        const bool branch_taken_0x198a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x198a50) {
            ctx->pc = 0x198A6Cu;
            goto label_198a6c;
        }
    }
    ctx->pc = 0x198A58u;
    // 0x198a58: 0x3c020099  lui         $v0, 0x99
    ctx->pc = 0x198a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)153 << 16));
    // 0x198a5c: 0xc0599a4  jal         func_166690
    ctx->pc = 0x198A5Cu;
    SET_GPR_U32(ctx, 31, 0x198A64u);
    ctx->pc = 0x198A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198A5Cu;
    // 0x198a60: 0x34440001  ori         $a0, $v0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x198A5Cu, 0x198A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198A64u;
label_198a64:
    // 0x198a64: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x198A64u;
    {
        const bool branch_taken_0x198a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x198A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A64u;
        // 0x198a68: 0x3c04001a  lui         $a0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198a64) {
            ctx->pc = 0x198A74u;
            goto label_198a74;
        }
    }
    ctx->pc = 0x198A6Cu;
label_198a6c:
    // 0x198a6c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x198A6Cu;
    {
        const bool branch_taken_0x198a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A6Cu;
        // 0x198a70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198a6c) {
            ctx->pc = 0x198A80u;
            goto label_198a80;
        }
    }
    ctx->pc = 0x198A74u;
label_198a74:
    // 0x198a74: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x198A74u;
    SET_GPR_U32(ctx, 31, 0x198A7Cu);
    ctx->pc = 0x198A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198A74u;
    // 0x198a78: 0x24848a90  addiu       $a0, $a0, -0x7570 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x198A74u, 0x198A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198A7Cu;
label_198a7c:
    // 0x198a7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x198a7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_198a80:
    // 0x198a80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198a84: 0x3e00008  jr          $ra
    ctx->pc = 0x198A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198A84u;
        // 0x198a88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198A8Cu;
    // 0x198a8c: 0x0  nop
    ctx->pc = 0x198a8cu;
    // NOP
    ctx->pc = 0x198a90u;
}

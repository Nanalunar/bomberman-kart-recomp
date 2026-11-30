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

// Function: sub_00139130
// Address: 0x139130 - 0x139170
void sub_00139130_0x139130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00139130_0x139130");
#endif

    switch (ctx->pc) {
        case 0x139148u: goto label_139148;
        case 0x13915cu: goto label_13915c;
        default: break;
    }

    ctx->pc = 0x139130u;

    // 0x139130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x139130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x139134: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x139134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x139138: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x139138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13913c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x13913cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139140: 0xc048030  jal         func_1200C0
    ctx->pc = 0x139140u;
    SET_GPR_U32(ctx, 31, 0x139148u);
    ctx->pc = 0x139144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139140u;
    // 0x139144: 0x3404980c  ori         $a0, $zero, 0x980C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38924);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x139140u, 0x139148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x139148u;
label_139148:
    // 0x139148: 0xaf8290c0  sw          $v0, -0x6F40($gp)
    ctx->pc = 0x139148u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938816), GPR_U32(ctx, 2));
    // 0x13914c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x13914cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x139150: 0x8f8490c0  lw          $a0, -0x6F40($gp)
    ctx->pc = 0x139150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938816)));
    // 0x139154: 0xc07f0f4  jal         func_1FC3D0
    ctx->pc = 0x139154u;
    SET_GPR_U32(ctx, 31, 0x13915Cu);
    ctx->pc = 0x139158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139154u;
    // 0x139158: 0x3406980c  ori         $a2, $zero, 0x980C (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)38924);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC3D0u, 0x139154u, 0x13915Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13915Cu;
label_13915c:
    // 0x13915c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13915cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x139160: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x139160u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139164: 0x3e00008  jr          $ra
    ctx->pc = 0x139164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x139168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139164u;
        // 0x139168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13916Cu;
    // 0x13916c: 0x0  nop
    ctx->pc = 0x13916cu;
    // NOP
    ctx->pc = 0x139170u;
}

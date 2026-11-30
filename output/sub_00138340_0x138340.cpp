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

// Function: sub_00138340
// Address: 0x138340 - 0x1383b0
void sub_00138340_0x138340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138340_0x138340");
#endif

    switch (ctx->pc) {
        case 0x138350u: goto label_138350;
        case 0x13835cu: goto label_13835c;
        case 0x13836cu: goto label_13836c;
        case 0x138370u: goto label_138370;
        case 0x138388u: goto label_138388;
        default: break;
    }

    ctx->pc = 0x138340u;

    // 0x138340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138344: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138348: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138348u;
    SET_GPR_U32(ctx, 31, 0x138350u);
    ctx->pc = 0x13834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138348u;
    // 0x13834c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138348u, 0x138350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138350u;
label_138350:
    // 0x138350: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x138350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x138354: 0xc049ad8  jal         func_126B60
    ctx->pc = 0x138354u;
    SET_GPR_U32(ctx, 31, 0x13835Cu);
    ctx->pc = 0x138358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138354u;
    // 0x138358: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126B60u, 0x138354u, 0x13835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13835Cu;
label_13835c:
    // 0x13835c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x13835Cu;
    {
        const bool branch_taken_0x13835c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x138360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13835Cu;
        // 0x138360: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13835c) {
            ctx->pc = 0x13836Cu;
            goto label_13836c;
        }
    }
    ctx->pc = 0x138364u;
    // 0x138364: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x138364u;
    {
        const bool branch_taken_0x138364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138364u;
        // 0x138368: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138364) {
            ctx->pc = 0x13839Cu;
            goto label_13839c;
        }
    }
    ctx->pc = 0x13836Cu;
label_13836c:
    // 0x13836c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13836cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_138370:
    // 0x138370: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x138370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x138374: 0x8c4209d0  lw          $v0, 0x9D0($v0)
    ctx->pc = 0x138374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2512)));
    // 0x138378: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x138378u;
    {
        const bool branch_taken_0x138378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138378u;
        // 0x13837c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138378) {
            ctx->pc = 0x138388u;
            goto label_138388;
        }
    }
    ctx->pc = 0x138380u;
    // 0x138380: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x138380u;
    {
        const bool branch_taken_0x138380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x138384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138380u;
        // 0x138384: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138380) {
            ctx->pc = 0x1383A0u;
            goto label_1383a0;
        }
    }
    ctx->pc = 0x138388u;
label_138388:
    // 0x138388: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x138388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x13838c: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x13838cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x138390: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x138390u;
    {
        const bool branch_taken_0x138390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x138394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138390u;
        // 0x138394: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138390) {
            ctx->pc = 0x138370u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_138370;
        }
    }
    ctx->pc = 0x138398u;
    // 0x138398: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x138398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13839c:
    // 0x13839c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13839cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1383a0:
    // 0x1383a0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1383a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1383a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1383A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1383A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1383A4u;
        // 0x1383a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1383A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1383ACu;
    // 0x1383ac: 0x0  nop
    ctx->pc = 0x1383acu;
    // NOP
    ctx->pc = 0x1383b0u;
}

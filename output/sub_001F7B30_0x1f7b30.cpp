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

// Function: sub_001F7B30
// Address: 0x1f7b30 - 0x1f7ba0
void sub_001F7B30_0x1f7b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7B30_0x1f7b30");
#endif

    switch (ctx->pc) {
        case 0x1f7b48u: goto label_1f7b48;
        case 0x1f7b58u: goto label_1f7b58;
        case 0x1f7b60u: goto label_1f7b60;
        case 0x1f7b6cu: goto label_1f7b6c;
        case 0x1f7b74u: goto label_1f7b74;
        case 0x1f7b80u: goto label_1f7b80;
        case 0x1f7b8cu: goto label_1f7b8c;
        default: break;
    }

    ctx->pc = 0x1f7b30u;

    // 0x1f7b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f7b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f7b34: 0x3c04102b  lui         $a0, 0x102B
    ctx->pc = 0x1f7b34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4139 << 16));
    // 0x1f7b38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1f7b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1f7b3c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f7b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f7b40: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1F7B40u;
    SET_GPR_U32(ctx, 31, 0x1F7B48u);
    ctx->pc = 0x1F7B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7B40u;
    // 0x1f7b44: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1F7B40u, 0x1F7B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B48u;
label_1f7b48:
    // 0x1f7b48: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F7B48u;
    {
        const bool branch_taken_0x1f7b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B48u;
        // 0x1f7b4c: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b48) {
            ctx->pc = 0x1F7B58u;
            goto label_1f7b58;
        }
    }
    ctx->pc = 0x1F7B50u;
    // 0x1f7b50: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1F7B50u;
    {
        const bool branch_taken_0x1f7b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B50u;
        // 0x1f7b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7b50) {
            ctx->pc = 0x1F7B90u;
            goto label_1f7b90;
        }
    }
    ctx->pc = 0x1F7B58u;
label_1f7b58:
    // 0x1f7b58: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1F7B58u;
    SET_GPR_U32(ctx, 31, 0x1F7B60u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1F7B58u, 0x1F7B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B60u;
label_1f7b60:
    // 0x1f7b60: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1f7b60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f7b64: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1F7B64u;
    SET_GPR_U32(ctx, 31, 0x1F7B6Cu);
    ctx->pc = 0x1F7B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7B64u;
    // 0x1f7b68: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1F7B64u, 0x1F7B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B6Cu;
label_1f7b6c:
    // 0x1f7b6c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1F7B6Cu;
    SET_GPR_U32(ctx, 31, 0x1F7B74u);
    ctx->pc = 0x1F7B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7B6Cu;
    // 0x1f7b70: 0x3c04102b  lui         $a0, 0x102B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4139 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1F7B6Cu, 0x1F7B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B74u;
label_1f7b74:
    // 0x1f7b74: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x1f7b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1f7b78: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x1F7B78u;
    SET_GPR_U32(ctx, 31, 0x1F7B80u);
    ctx->pc = 0x1F7B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7B78u;
    // 0x1f7b7c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x1F7B78u, 0x1F7B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B80u;
label_1f7b80:
    // 0x1f7b80: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f7b80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f7b84: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F7B84u;
    SET_GPR_U32(ctx, 31, 0x1F7B8Cu);
    ctx->pc = 0x1F7B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7B84u;
    // 0x1f7b88: 0x24847a50  addiu       $a0, $a0, 0x7A50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F7B84u, 0x1F7B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B8Cu;
label_1f7b8c:
    // 0x1f7b8c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7b8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f7b90:
    // 0x1f7b90: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f7b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7b94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f7b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f7b98: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B98u;
        // 0x1f7b9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7BA0u;
}

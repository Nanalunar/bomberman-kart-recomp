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

// Function: sub_00155B00
// Address: 0x155b00 - 0x155b80
void sub_00155B00_0x155b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00155B00_0x155b00");
#endif

    switch (ctx->pc) {
        case 0x155b18u: goto label_155b18;
        case 0x155b28u: goto label_155b28;
        case 0x155b30u: goto label_155b30;
        case 0x155b38u: goto label_155b38;
        case 0x155b40u: goto label_155b40;
        case 0x155b50u: goto label_155b50;
        case 0x155b68u: goto label_155b68;
        default: break;
    }

    ctx->pc = 0x155b00u;

    // 0x155b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x155b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x155b04: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x155b04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x155b08: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x155b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x155b0c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x155b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x155b10: 0xc050f84  jal         func_143E10
    ctx->pc = 0x155B10u;
    SET_GPR_U32(ctx, 31, 0x155B18u);
    ctx->pc = 0x155B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155B10u;
    // 0x155b14: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x155B10u, 0x155B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155B18u;
label_155b18:
    // 0x155b18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x155B18u;
    {
        const bool branch_taken_0x155b18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x155B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155B18u;
        // 0x155b1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155b18) {
            ctx->pc = 0x155B30u;
            goto label_155b30;
        }
    }
    ctx->pc = 0x155B20u;
    // 0x155b20: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x155B20u;
    SET_GPR_U32(ctx, 31, 0x155B28u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x155B20u, 0x155B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155B28u;
label_155b28:
    // 0x155b28: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x155B28u;
    {
        const bool branch_taken_0x155b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x155B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155B28u;
        // 0x155b2c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155b28) {
            ctx->pc = 0x155B6Cu;
            goto label_155b6c;
        }
    }
    ctx->pc = 0x155B30u;
label_155b30:
    // 0x155b30: 0xc0553bc  jal         func_154EF0
    ctx->pc = 0x155B30u;
    SET_GPR_U32(ctx, 31, 0x155B38u);
    ctx->pc = 0x154EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154EF0u, 0x155B30u, 0x155B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155B38u;
label_155b38:
    // 0x155b38: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x155B38u;
    SET_GPR_U32(ctx, 31, 0x155B40u);
    ctx->pc = 0x155B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155B38u;
    // 0x155b3c: 0x26040ee4  addiu       $a0, $s0, 0xEE4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3812));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x155B38u, 0x155B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155B40u;
label_155b40:
    // 0x155b40: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x155b40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x155b44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x155b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155b48: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x155B48u;
    SET_GPR_U32(ctx, 31, 0x155B50u);
    ctx->pc = 0x155B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155B48u;
    // 0x155b4c: 0x24844630  addiu       $a0, $a0, 0x4630 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x155B48u, 0x155B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155B50u;
label_155b50:
    // 0x155b50: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x155b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x155b54: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x155B54u;
    {
        const bool branch_taken_0x155b54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x155B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155B54u;
        // 0x155b58: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x155b54) {
            ctx->pc = 0x155B68u;
            goto label_155b68;
        }
    }
    ctx->pc = 0x155B5Cu;
    // 0x155b5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x155b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x155b60: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x155B60u;
    SET_GPR_U32(ctx, 31, 0x155B68u);
    ctx->pc = 0x155B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x155B60u;
    // 0x155b64: 0x24844580  addiu       $a0, $a0, 0x4580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x155B60u, 0x155B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x155B68u;
label_155b68:
    // 0x155b68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x155b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_155b6c:
    // 0x155b6c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x155b6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x155b70: 0x3e00008  jr          $ra
    ctx->pc = 0x155B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x155B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x155B70u;
        // 0x155b74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x155B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x155B78u;
    // 0x155b78: 0x0  nop
    ctx->pc = 0x155b78u;
    // NOP
    // 0x155b7c: 0x0  nop
    ctx->pc = 0x155b7cu;
    // NOP
    ctx->pc = 0x155b80u;
}

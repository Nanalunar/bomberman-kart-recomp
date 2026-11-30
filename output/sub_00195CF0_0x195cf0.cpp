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

// Function: sub_00195CF0
// Address: 0x195cf0 - 0x195d40
void sub_00195CF0_0x195cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00195CF0_0x195cf0");
#endif

    switch (ctx->pc) {
        case 0x195d08u: goto label_195d08;
        case 0x195d18u: goto label_195d18;
        case 0x195d20u: goto label_195d20;
        case 0x195d28u: goto label_195d28;
        default: break;
    }

    ctx->pc = 0x195cf0u;

    // 0x195cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x195cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x195cf4: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x195cf4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x195cf8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x195cf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x195cfc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x195cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x195d00: 0xc050f84  jal         func_143E10
    ctx->pc = 0x195D00u;
    SET_GPR_U32(ctx, 31, 0x195D08u);
    ctx->pc = 0x195D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195D00u;
    // 0x195d04: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x195D00u, 0x195D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195D08u;
label_195d08:
    // 0x195d08: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x195D08u;
    {
        const bool branch_taken_0x195d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x195D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D08u;
        // 0x195d0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d08) {
            ctx->pc = 0x195D20u;
            goto label_195d20;
        }
    }
    ctx->pc = 0x195D10u;
    // 0x195d10: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x195D10u;
    SET_GPR_U32(ctx, 31, 0x195D18u);
    ctx->pc = 0x195D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195D10u;
    // 0x195d14: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x195D10u, 0x195D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195D18u;
label_195d18:
    // 0x195d18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x195D18u;
    {
        const bool branch_taken_0x195d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x195D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D18u;
        // 0x195d1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195d18) {
            ctx->pc = 0x195D28u;
            goto label_195d28;
        }
    }
    ctx->pc = 0x195D20u;
label_195d20:
    // 0x195d20: 0xc0657d0  jal         func_195F40
    ctx->pc = 0x195D20u;
    SET_GPR_U32(ctx, 31, 0x195D28u);
    ctx->pc = 0x195F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x195F40u, 0x195D20u, 0x195D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195D28u;
label_195d28:
    // 0x195d28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x195d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195d2c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x195d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x195d30: 0x3e00008  jr          $ra
    ctx->pc = 0x195D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195D30u;
        // 0x195d34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195D38u;
    // 0x195d38: 0x0  nop
    ctx->pc = 0x195d38u;
    // NOP
    // 0x195d3c: 0x0  nop
    ctx->pc = 0x195d3cu;
    // NOP
    ctx->pc = 0x195d40u;
}

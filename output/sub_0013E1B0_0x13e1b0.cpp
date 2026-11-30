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

// Function: sub_0013E1B0
// Address: 0x13e1b0 - 0x13e220
void sub_0013E1B0_0x13e1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E1B0_0x13e1b0");
#endif

    switch (ctx->pc) {
        case 0x13e1c4u: goto label_13e1c4;
        case 0x13e1e8u: goto label_13e1e8;
        case 0x13e1f0u: goto label_13e1f0;
        case 0x13e1f8u: goto label_13e1f8;
        case 0x13e204u: goto label_13e204;
        case 0x13e210u: goto label_13e210;
        default: break;
    }

    ctx->pc = 0x13e1b0u;

    // 0x13e1b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e1b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e1b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e1b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e1bc: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x13E1BCu;
    SET_GPR_U32(ctx, 31, 0x13E1C4u);
    ctx->pc = 0x13E1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E1BCu;
    // 0x13e1c0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x13E1BCu, 0x13E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E1C4u;
label_13e1c4:
    // 0x13e1c4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x13E1C4u;
    {
        const bool branch_taken_0x13e1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e1c4) {
            ctx->pc = 0x13E210u;
            goto label_13e210;
        }
    }
    ctx->pc = 0x13E1CCu;
    // 0x13e1cc: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x13e1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13e1d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x13e1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e1d4: 0x14440006  bne         $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E1D4u;
    {
        const bool branch_taken_0x13e1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x13E1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E1D4u;
        // 0x13e1d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e1d4) {
            ctx->pc = 0x13E1F0u;
            goto label_13e1f0;
        }
    }
    ctx->pc = 0x13E1DCu;
    // 0x13e1dc: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e1e0: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E1E0u;
    SET_GPR_U32(ctx, 31, 0x13E1E8u);
    ctx->pc = 0x13E1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E1E0u;
    // 0x13e1e4: 0x2484ead0  addiu       $a0, $a0, -0x1530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E1E0u, 0x13E1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E1E8u;
label_13e1e8:
    // 0x13e1e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x13E1E8u;
    {
        const bool branch_taken_0x13e1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E1E8u;
        // 0x13e1ec: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e1e8) {
            ctx->pc = 0x13E214u;
            goto label_13e214;
        }
    }
    ctx->pc = 0x13E1F0u;
label_13e1f0:
    // 0x13e1f0: 0xc0538b8  jal         func_14E2E0
    ctx->pc = 0x13E1F0u;
    SET_GPR_U32(ctx, 31, 0x13E1F8u);
    ctx->pc = 0x14E2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2E0u, 0x13E1F0u, 0x13E1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E1F8u;
label_13e1f8:
    // 0x13e1f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13e1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13e1fc: 0xc04f7ec  jal         func_13DFB0
    ctx->pc = 0x13E1FCu;
    SET_GPR_U32(ctx, 31, 0x13E204u);
    ctx->pc = 0x13E200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E1FCu;
    // 0x13e200: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFB0u, 0x13E1FCu, 0x13E204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E204u;
label_13e204:
    // 0x13e204: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e204u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e208: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E208u;
    SET_GPR_U32(ctx, 31, 0x13E210u);
    ctx->pc = 0x13E20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E208u;
    // 0x13e20c: 0x2484e410  addiu       $a0, $a0, -0x1BF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E208u, 0x13E210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E210u;
label_13e210:
    // 0x13e210: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13e214:
    // 0x13e214: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e214u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e218: 0x3e00008  jr          $ra
    ctx->pc = 0x13E218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E218u;
        // 0x13e21c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E220u;
}

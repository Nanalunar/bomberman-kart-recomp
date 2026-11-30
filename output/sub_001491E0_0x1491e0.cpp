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

// Function: sub_001491E0
// Address: 0x1491e0 - 0x149280
void sub_001491E0_0x1491e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001491E0_0x1491e0");
#endif

    switch (ctx->pc) {
        case 0x149208u: goto label_149208;
        case 0x149210u: goto label_149210;
        case 0x149254u: goto label_149254;
        case 0x149260u: goto label_149260;
        default: break;
    }

    ctx->pc = 0x1491e0u;

    // 0x1491e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1491e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1491e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1491e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1491e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1491e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1491ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1491ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1491f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1491f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1491f4: 0x8ca3001c  lw          $v1, 0x1C($a1)
    ctx->pc = 0x1491f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1491f8: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1491F8u;
    {
        const bool branch_taken_0x1491f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1491FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1491F8u;
        // 0x1491fc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1491f8) {
            ctx->pc = 0x149254u;
            goto label_149254;
        }
    }
    ctx->pc = 0x149200u;
    // 0x149200: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x149200u;
    SET_GPR_U32(ctx, 31, 0x149208u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x149200u, 0x149208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149208u;
label_149208:
    // 0x149208: 0xc051a9c  jal         func_146A70
    ctx->pc = 0x149208u;
    SET_GPR_U32(ctx, 31, 0x149210u);
    ctx->pc = 0x14920Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149208u;
    // 0x14920c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A70u, 0x149208u, 0x149210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149210u;
label_149210:
    // 0x149210: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x149210u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x149214: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x149214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x149218: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x149218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14921c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14921cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x149220: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x149220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x149224: 0x21240  sll         $v0, $v0, 9
    ctx->pc = 0x149224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 9));
    // 0x149228: 0x2023021  addu        $a2, $s0, $v0
    ctx->pc = 0x149228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14922c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x14922cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x149230: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x149230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x149234: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x149234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x149238: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x149238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14923c: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x14923cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x149240: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x149240u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x149244: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x149244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x149248: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x149248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x14924c: 0xc0791bc  jal         func_1E46F0
    ctx->pc = 0x14924Cu;
    SET_GPR_U32(ctx, 31, 0x149254u);
    ctx->pc = 0x149250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14924Cu;
    // 0x149250: 0x24441284  addiu       $a0, $v0, 0x1284 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4740));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E46F0u, 0x14924Cu, 0x149254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149254u;
label_149254:
    // 0x149254: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x149254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x149258: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x149258u;
    SET_GPR_U32(ctx, 31, 0x149260u);
    ctx->pc = 0x14925Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149258u;
    // 0x14925c: 0x24849140  addiu       $a0, $a0, -0x6EC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938944));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x149258u, 0x149260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149260u;
label_149260:
    // 0x149260: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x149260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149264: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x149264u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x149268: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x149268u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14926c: 0x3e00008  jr          $ra
    ctx->pc = 0x14926Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14926Cu;
        // 0x149270: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14926Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149274u;
    // 0x149274: 0x0  nop
    ctx->pc = 0x149274u;
    // NOP
    // 0x149278: 0x0  nop
    ctx->pc = 0x149278u;
    // NOP
    // 0x14927c: 0x0  nop
    ctx->pc = 0x14927cu;
    // NOP
    ctx->pc = 0x149280u;
}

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

// Function: sub_0014AA90
// Address: 0x14aa90 - 0x14ab30
void sub_0014AA90_0x14aa90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014AA90_0x14aa90");
#endif

    switch (ctx->pc) {
        case 0x14aaa8u: goto label_14aaa8;
        case 0x14aaf8u: goto label_14aaf8;
        case 0x14ab04u: goto label_14ab04;
        case 0x14ab14u: goto label_14ab14;
        default: break;
    }

    ctx->pc = 0x14aa90u;

    // 0x14aa90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x14aa90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x14aa94: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x14aa94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14aa98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14aa98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x14aa9c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x14aa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x14aaa0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x14AAA0u;
    SET_GPR_U32(ctx, 31, 0x14AAA8u);
    ctx->pc = 0x14AAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AAA0u;
    // 0x14aaa4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x14AAA0u, 0x14AAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AAA8u;
label_14aaa8:
    // 0x14aaa8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x14AAA8u;
    {
        const bool branch_taken_0x14aaa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAA8u;
        // 0x14aaac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aaa8) {
            ctx->pc = 0x14AAFCu;
            goto label_14aafc;
        }
    }
    ctx->pc = 0x14AAB0u;
    // 0x14aab0: 0x8e0212d4  lw          $v0, 0x12D4($s0)
    ctx->pc = 0x14aab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4820)));
    // 0x14aab4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14aab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14aab8: 0xae0212d4  sw          $v0, 0x12D4($s0)
    ctx->pc = 0x14aab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4820), GPR_U32(ctx, 2));
    // 0x14aabc: 0x8e021760  lw          $v0, 0x1760($s0)
    ctx->pc = 0x14aabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5984)));
    // 0x14aac0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14aac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14aac4: 0xae021760  sw          $v0, 0x1760($s0)
    ctx->pc = 0x14aac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5984), GPR_U32(ctx, 2));
    // 0x14aac8: 0x8e0219ac  lw          $v0, 0x19AC($s0)
    ctx->pc = 0x14aac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6572)));
    // 0x14aacc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14aaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14aad0: 0xae0219ac  sw          $v0, 0x19AC($s0)
    ctx->pc = 0x14aad0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6572), GPR_U32(ctx, 2));
    // 0x14aad4: 0x8e0219b4  lw          $v0, 0x19B4($s0)
    ctx->pc = 0x14aad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6580)));
    // 0x14aad8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14aad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14aadc: 0xae0219b4  sw          $v0, 0x19B4($s0)
    ctx->pc = 0x14aadcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6580), GPR_U32(ctx, 2));
    // 0x14aae0: 0x8e0219b4  lw          $v0, 0x19B4($s0)
    ctx->pc = 0x14aae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6580)));
    // 0x14aae4: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14AAE4u;
    {
        const bool branch_taken_0x14aae4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14AAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAE4u;
        // 0x14aae8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aae4) {
            ctx->pc = 0x14AAF0u;
            goto label_14aaf0;
        }
    }
    ctx->pc = 0x14AAECu;
    // 0x14aaec: 0xae0019b4  sw          $zero, 0x19B4($s0)
    ctx->pc = 0x14aaecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6580), GPR_U32(ctx, 0));
label_14aaf0:
    // 0x14aaf0: 0xc052670  jal         func_1499C0
    ctx->pc = 0x14AAF0u;
    SET_GPR_U32(ctx, 31, 0x14AAF8u);
    ctx->pc = 0x1499C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1499C0u, 0x14AAF0u, 0x14AAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AAF8u;
label_14aaf8:
    // 0x14aaf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14aaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14aafc:
    // 0x14aafc: 0xc052820  jal         func_14A080
    ctx->pc = 0x14AAFCu;
    SET_GPR_U32(ctx, 31, 0x14AB04u);
    ctx->pc = 0x14A080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14A080u, 0x14AAFCu, 0x14AB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB04u;
label_14ab04:
    // 0x14ab04: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14ab04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14ab08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x14ab08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ab0c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x14AB0Cu;
    SET_GPR_U32(ctx, 31, 0x14AB14u);
    ctx->pc = 0x14AB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AB0Cu;
    // 0x14ab10: 0x24849430  addiu       $a0, $a0, -0x6BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x14AB0Cu, 0x14AB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AB14u;
label_14ab14:
    // 0x14ab14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14ab14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ab18: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14ab18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14ab1c: 0x3e00008  jr          $ra
    ctx->pc = 0x14AB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AB1Cu;
        // 0x14ab20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14AB24u;
    // 0x14ab24: 0x0  nop
    ctx->pc = 0x14ab24u;
    // NOP
    // 0x14ab28: 0x0  nop
    ctx->pc = 0x14ab28u;
    // NOP
    // 0x14ab2c: 0x0  nop
    ctx->pc = 0x14ab2cu;
    // NOP
    ctx->pc = 0x14ab30u;
}

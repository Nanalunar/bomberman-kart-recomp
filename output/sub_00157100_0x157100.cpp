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

// Function: sub_00157100
// Address: 0x157100 - 0x157200
void sub_00157100_0x157100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157100_0x157100");
#endif

    switch (ctx->pc) {
        case 0x1571b8u: goto label_1571b8;
        case 0x1571e8u: goto label_1571e8;
        default: break;
    }

    ctx->pc = 0x157100u;

    // 0x157100: 0x8c8533e4  lw          $a1, 0x33E4($a0)
    ctx->pc = 0x157100u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13284)));
    // 0x157104: 0x8c8333f4  lw          $v1, 0x33F4($a0)
    ctx->pc = 0x157104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13300)));
    // 0x157108: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x157108u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x15710c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x15710Cu;
    {
        const bool branch_taken_0x15710c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x157110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15710Cu;
        // 0x157110: 0x2465ffff  addiu       $a1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15710c) {
            ctx->pc = 0x15712Cu;
            goto label_15712c;
        }
    }
    ctx->pc = 0x157114u;
    // 0x157114: 0xac8533f4  sw          $a1, 0x33F4($a0)
    ctx->pc = 0x157114u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13300), GPR_U32(ctx, 5));
    // 0x157118: 0x2403fd00  addiu       $v1, $zero, -0x300
    ctx->pc = 0x157118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966528));
    // 0x15711c: 0x8c8533f4  lw          $a1, 0x33F4($a0)
    ctx->pc = 0x15711cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13300)));
    // 0x157120: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x157120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x157124: 0xac8533f8  sw          $a1, 0x33F8($a0)
    ctx->pc = 0x157124u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13304), GPR_U32(ctx, 5));
    // 0x157128: 0xac8333ec  sw          $v1, 0x33EC($a0)
    ctx->pc = 0x157128u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13292), GPR_U32(ctx, 3));
label_15712c:
    // 0x15712c: 0x8c8533e4  lw          $a1, 0x33E4($a0)
    ctx->pc = 0x15712cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13284)));
    // 0x157130: 0x8c8333f8  lw          $v1, 0x33F8($a0)
    ctx->pc = 0x157130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13304)));
    // 0x157134: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x157134u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x157138: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x157138u;
    {
        const bool branch_taken_0x157138 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157138u;
        // 0x15713c: 0x24650001  addiu       $a1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157138) {
            ctx->pc = 0x157158u;
            goto label_157158;
        }
    }
    ctx->pc = 0x157140u;
    // 0x157140: 0xac8533f8  sw          $a1, 0x33F8($a0)
    ctx->pc = 0x157140u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13304), GPR_U32(ctx, 5));
    // 0x157144: 0x24030300  addiu       $v1, $zero, 0x300
    ctx->pc = 0x157144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x157148: 0x8c8533f8  lw          $a1, 0x33F8($a0)
    ctx->pc = 0x157148u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13304)));
    // 0x15714c: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x15714cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x157150: 0xac8533f4  sw          $a1, 0x33F4($a0)
    ctx->pc = 0x157150u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13300), GPR_U32(ctx, 5));
    // 0x157154: 0xac8333ec  sw          $v1, 0x33EC($a0)
    ctx->pc = 0x157154u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13292), GPR_U32(ctx, 3));
label_157158:
    // 0x157158: 0x8c8333f4  lw          $v1, 0x33F4($a0)
    ctx->pc = 0x157158u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13300)));
    // 0x15715c: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x15715Cu;
    {
        const bool branch_taken_0x15715c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x157160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15715Cu;
        // 0x157160: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15715c) {
            ctx->pc = 0x157174u;
            goto label_157174;
        }
    }
    ctx->pc = 0x157164u;
    // 0x157164: 0xac8333f4  sw          $v1, 0x33F4($a0)
    ctx->pc = 0x157164u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13300), GPR_U32(ctx, 3));
    // 0x157168: 0x8c8333f4  lw          $v1, 0x33F4($a0)
    ctx->pc = 0x157168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13300)));
    // 0x15716c: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x15716cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x157170: 0xac8333f8  sw          $v1, 0x33F8($a0)
    ctx->pc = 0x157170u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13304), GPR_U32(ctx, 3));
label_157174:
    // 0x157174: 0x8c8333f8  lw          $v1, 0x33F8($a0)
    ctx->pc = 0x157174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13304)));
    // 0x157178: 0x2861000b  slti        $at, $v1, 0xB
    ctx->pc = 0x157178u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x15717c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x15717Cu;
    {
        const bool branch_taken_0x15717c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x157180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15717Cu;
        // 0x157180: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15717c) {
            ctx->pc = 0x157194u;
            goto label_157194;
        }
    }
    ctx->pc = 0x157184u;
    // 0x157184: 0xac8333f8  sw          $v1, 0x33F8($a0)
    ctx->pc = 0x157184u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13304), GPR_U32(ctx, 3));
    // 0x157188: 0x8c8333f8  lw          $v1, 0x33F8($a0)
    ctx->pc = 0x157188u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13304)));
    // 0x15718c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x15718cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x157190: 0xac8333f4  sw          $v1, 0x33F4($a0)
    ctx->pc = 0x157190u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13300), GPR_U32(ctx, 3));
label_157194:
    // 0x157194: 0x8c8333e4  lw          $v1, 0x33E4($a0)
    ctx->pc = 0x157194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13284)));
    // 0x157198: 0x8c8533f4  lw          $a1, 0x33F4($a0)
    ctx->pc = 0x157198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13300)));
    // 0x15719c: 0x65082a  slt         $at, $v1, $a1
    ctx->pc = 0x15719cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1571a0: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x1571A0u;
    {
        const bool branch_taken_0x1571a0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1571A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1571A0u;
        // 0x1571a4: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1571a0) {
            ctx->pc = 0x1571C0u;
            goto label_1571c0;
        }
    }
    ctx->pc = 0x1571A8u;
    // 0x1571a8: 0x14a30003  bne         $a1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1571A8u;
    {
        const bool branch_taken_0x1571a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1571a8) {
            ctx->pc = 0x1571B8u;
            goto label_1571b8;
        }
    }
    ctx->pc = 0x1571B0u;
    // 0x1571b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1571B0u;
    {
        const bool branch_taken_0x1571b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1571B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1571B0u;
        // 0x1571b4: 0xac8033e4  sw          $zero, 0x33E4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 13284), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1571b0) {
            ctx->pc = 0x1571BCu;
            goto label_1571bc;
        }
    }
    ctx->pc = 0x1571B8u;
label_1571b8:
    // 0x1571b8: 0xac8533e4  sw          $a1, 0x33E4($a0)
    ctx->pc = 0x1571b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13284), GPR_U32(ctx, 5));
label_1571bc:
    // 0x1571bc: 0xac8033ec  sw          $zero, 0x33EC($a0)
    ctx->pc = 0x1571bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13292), GPR_U32(ctx, 0));
label_1571c0:
    // 0x1571c0: 0x8c8333e4  lw          $v1, 0x33E4($a0)
    ctx->pc = 0x1571c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13284)));
    // 0x1571c4: 0x8c8533f8  lw          $a1, 0x33F8($a0)
    ctx->pc = 0x1571c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 13304)));
    // 0x1571c8: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x1571c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1571cc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1571CCu;
    {
        const bool branch_taken_0x1571cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1571D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1571CCu;
        // 0x1571d0: 0x2403000a  addiu       $v1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1571cc) {
            ctx->pc = 0x1571F0u;
            goto label_1571f0;
        }
    }
    ctx->pc = 0x1571D4u;
    // 0x1571d4: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1571D4u;
    {
        const bool branch_taken_0x1571d4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1571d4) {
            ctx->pc = 0x1571E8u;
            goto label_1571e8;
        }
    }
    ctx->pc = 0x1571DCu;
    // 0x1571dc: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x1571dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1571e0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1571E0u;
    {
        const bool branch_taken_0x1571e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1571E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1571E0u;
        // 0x1571e4: 0xac8333e4  sw          $v1, 0x33E4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 13284), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1571e0) {
            ctx->pc = 0x1571ECu;
            goto label_1571ec;
        }
    }
    ctx->pc = 0x1571E8u;
label_1571e8:
    // 0x1571e8: 0xac8533e4  sw          $a1, 0x33E4($a0)
    ctx->pc = 0x1571e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13284), GPR_U32(ctx, 5));
label_1571ec:
    // 0x1571ec: 0xac8033ec  sw          $zero, 0x33EC($a0)
    ctx->pc = 0x1571ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 13292), GPR_U32(ctx, 0));
label_1571f0:
    // 0x1571f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1571F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1571F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1571F8u;
    // 0x1571f8: 0x0  nop
    ctx->pc = 0x1571f8u;
    // NOP
    // 0x1571fc: 0x0  nop
    ctx->pc = 0x1571fcu;
    // NOP
    ctx->pc = 0x157200u;
}

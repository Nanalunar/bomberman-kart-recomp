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

// Function: sub_001107C0
// Address: 0x1107c0 - 0x110880
void sub_001107C0_0x1107c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001107C0_0x1107c0");
#endif

    switch (ctx->pc) {
        case 0x110828u: goto label_110828;
        default: break;
    }

    ctx->pc = 0x1107c0u;

    // 0x1107c0: 0xdc820000  ld          $v0, 0x0($a0)
    ctx->pc = 0x1107c0u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1107c4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1107c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1107c8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x1107c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1107cc: 0x52b3a  dsrl        $a1, $a1, 12
    ctx->pc = 0x1107ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 12);
    // 0x1107d0: 0x21d3e  dsrl32      $v1, $v0, 20
    ctx->pc = 0x1107d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> (32 + 20));
    // 0x1107d4: 0x227fe  dsrl32      $a0, $v0, 31
    ctx->pc = 0x1107d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) >> (32 + 31));
    // 0x1107d8: 0x306707ff  andi        $a3, $v1, 0x7FF
    ctx->pc = 0x1107d8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x1107dc: 0x451824  and         $v1, $v0, $a1
    ctx->pc = 0x1107dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x1107e0: 0x14e00005  bnez        $a3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1107E0u;
    {
        const bool branch_taken_0x1107e0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1107E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1107E0u;
        // 0x1107e4: 0xacc40004  sw          $a0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1107e0) {
            ctx->pc = 0x1107F8u;
            goto label_1107f8;
        }
    }
    ctx->pc = 0x1107E8u;
    // 0x1107e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1107e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1107ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1107ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1107F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1107ECu;
        // 0x1107f0: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1107ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1107F4u;
    // 0x1107f4: 0x0  nop
    ctx->pc = 0x1107f4u;
    // NOP
label_1107f8:
    // 0x1107f8: 0x240207ff  addiu       $v0, $zero, 0x7FF
    ctx->pc = 0x1107f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
    // 0x1107fc: 0x54e20016  bnel        $a3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1107FCu;
    {
        const bool branch_taken_0x1107fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x1107fc) {
            ctx->pc = 0x110800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1107FCu;
            // 0x110800: 0x31a38  dsll        $v1, $v1, 8 (Delay Slot)
            SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x110858u;
            goto label_110858;
        }
    }
    ctx->pc = 0x110804u;
    // 0x110804: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x110804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x110808: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x110808u;
    {
        const bool branch_taken_0x110808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x11080Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110808u;
        // 0x11080c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110808) {
            ctx->pc = 0x110828u;
            goto label_110828;
        }
    }
    ctx->pc = 0x110810u;
    // 0x110810: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x110810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x110814: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x110814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x110818: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x110818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x11081c: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x11081cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
    // 0x110820: 0x3e00008  jr          $ra
    ctx->pc = 0x110820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110820u;
        // 0x110824: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110828u;
label_110828:
    // 0x110828: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x110828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11082c: 0x2113c  dsll32      $v0, $v0, 4
    ctx->pc = 0x11082cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 4));
    // 0x110830: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x110830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x110834: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x110834u;
    {
        const bool branch_taken_0x110834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x110838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110834u;
        // 0x110838: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x110834) {
            ctx->pc = 0x110848u;
            goto label_110848;
        }
    }
    ctx->pc = 0x11083Cu;
    // 0x11083c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11083Cu;
    {
        const bool branch_taken_0x11083c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x110840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11083Cu;
        // 0x110840: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11083c) {
            ctx->pc = 0x11084Cu;
            goto label_11084c;
        }
    }
    ctx->pc = 0x110844u;
    // 0x110844: 0x0  nop
    ctx->pc = 0x110844u;
    // NOP
label_110848:
    // 0x110848: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x110848u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_11084c:
    // 0x11084c: 0x3e00008  jr          $ra
    ctx->pc = 0x11084Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11084Cu;
        // 0x110850: 0xfcc30010  sd          $v1, 0x10($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11084Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x110854u;
    // 0x110854: 0x0  nop
    ctx->pc = 0x110854u;
    // NOP
label_110858:
    // 0x110858: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x110858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x11085c: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x11085cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
    // 0x110860: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x110860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x110864: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x110864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x110868: 0x24e4fc01  addiu       $a0, $a3, -0x3FF
    ctx->pc = 0x110868u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294966273));
    // 0x11086c: 0xfcc30010  sd          $v1, 0x10($a2)
    ctx->pc = 0x11086cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 3));
    // 0x110870: 0xacc40008  sw          $a0, 0x8($a2)
    ctx->pc = 0x110870u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 4));
    // 0x110874: 0x3e00008  jr          $ra
    ctx->pc = 0x110874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x110878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x110874u;
        // 0x110878: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x110874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11087Cu;
    // 0x11087c: 0x0  nop
    ctx->pc = 0x11087cu;
    // NOP
    ctx->pc = 0x110880u;
}

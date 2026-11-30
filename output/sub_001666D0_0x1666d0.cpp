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

// Function: sub_001666D0
// Address: 0x1666d0 - 0x166770
void sub_001666D0_0x1666d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001666D0_0x1666d0");
#endif

    switch (ctx->pc) {
        case 0x1666ecu: goto label_1666ec;
        case 0x1666f4u: goto label_1666f4;
        case 0x166704u: goto label_166704;
        case 0x166718u: goto label_166718;
        case 0x166744u: goto label_166744;
        default: break;
    }

    ctx->pc = 0x1666d0u;

    // 0x1666d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1666d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1666d4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1666d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1666d8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1666d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1666dc: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1666DCu;
    {
        const bool branch_taken_0x1666dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1666E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666DCu;
        // 0x1666e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1666dc) {
            ctx->pc = 0x1666ECu;
            goto label_1666ec;
        }
    }
    ctx->pc = 0x1666E4u;
    // 0x1666e4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1666E4u;
    {
        const bool branch_taken_0x1666e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1666E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666E4u;
        // 0x1666e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1666e4) {
            ctx->pc = 0x166760u;
            goto label_166760;
        }
    }
    ctx->pc = 0x1666ECu;
label_1666ec:
    // 0x1666ec: 0xc0598e8  jal         func_1663A0
    ctx->pc = 0x1666ECu;
    SET_GPR_U32(ctx, 31, 0x1666F4u);
    ctx->pc = 0x1666F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1666ECu;
    // 0x1666f0: 0x52302  srl         $a0, $a1, 12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1663A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1663A0u, 0x1666ECu, 0x1666F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1666F4u;
label_1666f4:
    // 0x1666f4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1666F4u;
    {
        const bool branch_taken_0x1666f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1666f4) {
            ctx->pc = 0x166704u;
            goto label_166704;
        }
    }
    ctx->pc = 0x1666FCu;
    // 0x1666fc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1666FCu;
    {
        const bool branch_taken_0x1666fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1666FCu;
        // 0x166700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1666fc) {
            ctx->pc = 0x166760u;
            goto label_166760;
        }
    }
    ctx->pc = 0x166704u;
label_166704:
    // 0x166704: 0x94440014  lhu         $a0, 0x14($v0)
    ctx->pc = 0x166704u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x166708: 0x30a50fff  andi        $a1, $a1, 0xFFF
    ctx->pc = 0x166708u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4095);
    // 0x16670c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x16670cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166710: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x166710u;
    {
        const bool branch_taken_0x166710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166710u;
        // 0x166714: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166710) {
            ctx->pc = 0x16674Cu;
            goto label_16674c;
        }
    }
    ctx->pc = 0x166718u;
label_166718:
    // 0x166718: 0x8c480010  lw          $t0, 0x10($v0)
    ctx->pc = 0x166718u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x16671c: 0x1071821  addu        $v1, $t0, $a3
    ctx->pc = 0x16671cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x166720: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x166720u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x166724: 0x14a30007  bne         $a1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x166724u;
    {
        const bool branch_taken_0x166724 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x166724) {
            ctx->pc = 0x166744u;
            goto label_166744;
        }
    }
    ctx->pc = 0x16672Cu;
    // 0x16672c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x16672cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x166730: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x166730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x166734: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x166734u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x166738: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x166738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x16673c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x16673Cu;
    {
        const bool branch_taken_0x16673c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x166740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16673Cu;
        // 0x166740: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16673c) {
            ctx->pc = 0x166760u;
            goto label_166760;
        }
    }
    ctx->pc = 0x166744u;
label_166744:
    // 0x166744: 0x24e70014  addiu       $a3, $a3, 0x14
    ctx->pc = 0x166744u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20));
    // 0x166748: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x166748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_16674c:
    // 0x16674c: 0x0  nop
    ctx->pc = 0x16674cu;
    // NOP
    // 0x166750: 0xc4182a  slt         $v1, $a2, $a0
    ctx->pc = 0x166750u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x166754: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x166754u;
    {
        const bool branch_taken_0x166754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x166754) {
            ctx->pc = 0x166718u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_166718;
        }
    }
    ctx->pc = 0x16675Cu;
    // 0x16675c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x16675cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_166760:
    // 0x166760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x166760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x166764: 0x3e00008  jr          $ra
    ctx->pc = 0x166764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166764u;
        // 0x166768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x166764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16676Cu;
    // 0x16676c: 0x0  nop
    ctx->pc = 0x16676cu;
    // NOP
    ctx->pc = 0x166770u;
}

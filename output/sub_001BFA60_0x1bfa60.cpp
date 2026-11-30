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

// Function: sub_001BFA60
// Address: 0x1bfa60 - 0x1bfba0
void sub_001BFA60_0x1bfa60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BFA60_0x1bfa60");
#endif

    switch (ctx->pc) {
        case 0x1bfaa8u: goto label_1bfaa8;
        case 0x1bfab4u: goto label_1bfab4;
        case 0x1bfac8u: goto label_1bfac8;
        case 0x1bfae4u: goto label_1bfae4;
        case 0x1bfaf8u: goto label_1bfaf8;
        case 0x1bfb20u: goto label_1bfb20;
        case 0x1bfb48u: goto label_1bfb48;
        case 0x1bfb54u: goto label_1bfb54;
        case 0x1bfb70u: goto label_1bfb70;
        default: break;
    }

    ctx->pc = 0x1bfa60u;

    // 0x1bfa60: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1bfa60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1bfa64: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1bfa64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1bfa68: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1bfa68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1bfa6c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1bfa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1bfa70: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1bfa70u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa74: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bfa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bfa78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bfa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bfa7c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1bfa7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bfa80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bfa84: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bfa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bfa88: 0x8cb00030  lw          $s0, 0x30($a1)
    ctx->pc = 0x1bfa88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x1bfa8c: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1bfa8cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1bfa90: 0x8cb20038  lw          $s2, 0x38($a1)
    ctx->pc = 0x1bfa90u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x1bfa94: 0xacb30000  sw          $s3, 0x0($a1)
    ctx->pc = 0x1bfa94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 19));
    // 0x1bfa98: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1bfa98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1bfa9c: 0x8ca50034  lw          $a1, 0x34($a1)
    ctx->pc = 0x1bfa9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x1bfaa0: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1BFAA0u;
    SET_GPR_U32(ctx, 31, 0x1BFAA8u);
    ctx->pc = 0x1BFAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFAA0u;
    // 0x1bfaa4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1BFAA0u, 0x1BFAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFAA8u;
label_1bfaa8:
    // 0x1bfaa8: 0x86250000  lh          $a1, 0x0($s1)
    ctx->pc = 0x1bfaa8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1bfaac: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x1BFAACu;
    SET_GPR_U32(ctx, 31, 0x1BFAB4u);
    ctx->pc = 0x1BFAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFAACu;
    // 0x1bfab0: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x1BFAACu, 0x1BFAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFAB4u;
label_1bfab4:
    // 0x1bfab4: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1bfab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1bfab8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x1bfab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1bfabc: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x1bfabcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1bfac0: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1BFAC0u;
    SET_GPR_U32(ctx, 31, 0x1BFAC8u);
    ctx->pc = 0x1BFAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFAC0u;
    // 0x1bfac4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1BFAC0u, 0x1BFAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFAC8u;
label_1bfac8:
    // 0x1bfac8: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1bfac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1bfacc: 0x86420002  lh          $v0, 0x2($s2)
    ctx->pc = 0x1bfaccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x1bfad0: 0x24640040  addiu       $a0, $v1, 0x40
    ctx->pc = 0x1bfad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x1bfad4: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1bfad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1bfad8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1bfad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfadc: 0xc046094  jal         func_118250
    ctx->pc = 0x1BFADCu;
    SET_GPR_U32(ctx, 31, 0x1BFAE4u);
    ctx->pc = 0x1BFAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFADCu;
    // 0x1bfae0: 0x623021  addu        $a2, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1BFADCu, 0x1BFAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFAE4u;
label_1bfae4:
    // 0x1bfae4: 0x2a010003  slti        $at, $s0, 0x3
    ctx->pc = 0x1bfae4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1bfae8: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BFAE8u;
    {
        const bool branch_taken_0x1bfae8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFAE8u;
        // 0x1bfaec: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfae8) {
            ctx->pc = 0x1BFB34u;
            goto label_1bfb34;
        }
    }
    ctx->pc = 0x1BFAF0u;
    // 0x1bfaf0: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x1bfaf0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bfaf4: 0x24140080  addiu       $s4, $zero, 0x80
    ctx->pc = 0x1bfaf4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_1bfaf8:
    // 0x1bfaf8: 0x2531821  addu        $v1, $s2, $s3
    ctx->pc = 0x1bfaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1bfafc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1bfafcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bfb00: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1bfb00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bfb04: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BFB04u;
    {
        const bool branch_taken_0x1bfb04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB04u;
        // 0x1bfb08: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb04) {
            ctx->pc = 0x1BFB20u;
            goto label_1bfb20;
        }
    }
    ctx->pc = 0x1BFB0Cu;
    // 0x1bfb0c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1bfb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1bfb10: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x1bfb10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1bfb14: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1bfb14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bfb18: 0xc046094  jal         func_118250
    ctx->pc = 0x1BFB18u;
    SET_GPR_U32(ctx, 31, 0x1BFB20u);
    ctx->pc = 0x1BFB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFB18u;
    // 0x1bfb1c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1BFB18u, 0x1BFB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFB20u;
label_1bfb20:
    // 0x1bfb20: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1bfb20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1bfb24: 0x230102a  slt         $v0, $s1, $s0
    ctx->pc = 0x1bfb24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x1bfb28: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x1bfb28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x1bfb2c: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x1BFB2Cu;
    {
        const bool branch_taken_0x1bfb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB2Cu;
        // 0x1bfb30: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb2c) {
            ctx->pc = 0x1BFAF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bfaf8;
        }
    }
    ctx->pc = 0x1BFB34u;
label_1bfb34:
    // 0x1bfb34: 0x0  nop
    ctx->pc = 0x1bfb34u;
    // NOP
    // 0x1bfb38: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1bfb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1bfb3c: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1bfb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1bfb40: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1BFB40u;
    SET_GPR_U32(ctx, 31, 0x1BFB48u);
    ctx->pc = 0x1BFB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFB40u;
    // 0x1bfb44: 0x439821  addu        $s3, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1BFB40u, 0x1BFB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFB48u;
label_1bfb48:
    // 0x1bfb48: 0x26a40190  addiu       $a0, $s5, 0x190
    ctx->pc = 0x1bfb48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 400));
    // 0x1bfb4c: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1BFB4Cu;
    SET_GPR_U32(ctx, 31, 0x1BFB54u);
    ctx->pc = 0x1BFB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFB4Cu;
    // 0x1bfb50: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1BFB4Cu, 0x1BFB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFB54u;
label_1bfb54:
    // 0x1bfb54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1bfb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfb58: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1bfb58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfb5c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1bfb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bfb60: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1bfb60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1bfb64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x1bfb64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfb68: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1BFB68u;
    SET_GPR_U32(ctx, 31, 0x1BFB70u);
    ctx->pc = 0x1BFB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFB68u;
    // 0x1bfb6c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1BFB68u, 0x1BFB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFB70u;
label_1bfb70:
    // 0x1bfb70: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1bfb70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bfb74: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1bfb74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bfb78: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1bfb78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bfb7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bfb7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bfb80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bfb80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bfb84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bfb84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bfb88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bfb88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfb8c: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB8Cu;
        // 0x1bfb90: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFB94u;
    // 0x1bfb94: 0x0  nop
    ctx->pc = 0x1bfb94u;
    // NOP
    // 0x1bfb98: 0x0  nop
    ctx->pc = 0x1bfb98u;
    // NOP
    // 0x1bfb9c: 0x0  nop
    ctx->pc = 0x1bfb9cu;
    // NOP
    ctx->pc = 0x1bfba0u;
}

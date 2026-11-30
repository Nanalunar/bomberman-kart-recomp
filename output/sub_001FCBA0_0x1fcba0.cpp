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

// Function: sub_001FCBA0
// Address: 0x1fcba0 - 0x1fcdb0
void sub_001FCBA0_0x1fcba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCBA0_0x1fcba0");
#endif

    switch (ctx->pc) {
        case 0x1fcc04u: goto label_1fcc04;
        case 0x1fcc28u: goto label_1fcc28;
        case 0x1fcc68u: goto label_1fcc68;
        case 0x1fcc80u: goto label_1fcc80;
        case 0x1fccf8u: goto label_1fccf8;
        case 0x1fcd60u: goto label_1fcd60;
        default: break;
    }

    ctx->pc = 0x1fcba0u;

    // 0x1fcba0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fcba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fcba4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fcba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fcba8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fcba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcbac: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x1fcbacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x1fcbb0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1fcbb0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcbb4: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x1fcbb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x1fcbb8: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x1fcbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x1fcbbc: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x1fcbbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x1fcbc0: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1fcbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1fcbc4: 0x8e130010  lw          $s3, 0x10($s0)
    ctx->pc = 0x1fcbc4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1fcbc8: 0x8e510010  lw          $s1, 0x10($s2)
    ctx->pc = 0x1fcbc8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1fcbcc: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x1fcbccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x1fcbd0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FCBD0u;
    {
        const bool branch_taken_0x1fcbd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcbd0) {
            ctx->pc = 0x1FCBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCBD0u;
            // 0x1fcbd4: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCBF0u;
            goto label_1fcbf0;
        }
    }
    ctx->pc = 0x1FCBD8u;
    // 0x1fcbd8: 0x200c02d  daddu       $t8, $s0, $zero
    ctx->pc = 0x1fcbd8u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcbdc: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x1fcbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcbe0: 0x300902d  daddu       $s2, $t8, $zero
    ctx->pc = 0x1fcbe0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcbe4: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x1fcbe4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcbe8: 0x8e510010  lw          $s1, 0x10($s2)
    ctx->pc = 0x1fcbe8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1fcbec: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x1fcbecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_1fcbf0:
    // 0x1fcbf0: 0x271a021  addu        $s4, $s3, $s1
    ctx->pc = 0x1fcbf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x1fcbf4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1fcbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1fcbf8: 0xb4282a  slt         $a1, $a1, $s4
    ctx->pc = 0x1fcbf8u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x1fcbfc: 0xc07f1c6  jal         func_1FC718
    ctx->pc = 0x1FCBFCu;
    SET_GPR_U32(ctx, 31, 0x1FCC04u);
    ctx->pc = 0x1FCC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCBFCu;
    // 0x1fcc00: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC718u, 0x1FCBFCu, 0x1FCC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCC04u;
label_1fcc04:
    // 0x1fcc04: 0x14c880  sll         $t9, $s4, 2
    ctx->pc = 0x1fcc04u;
    SET_GPR_S32(ctx, 25, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1fcc08: 0x40c02d  daddu       $t8, $v0, $zero
    ctx->pc = 0x1fcc08u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcc0c: 0x270f0014  addiu       $t7, $t8, 0x14
    ctx->pc = 0x1fcc0cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 24), 20));
    // 0x1fcc10: 0x1f96821  addu        $t5, $t7, $t9
    ctx->pc = 0x1fcc10u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 25)));
    // 0x1fcc14: 0x1ed102b  sltu        $v0, $t7, $t5
    ctx->pc = 0x1fcc14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fcc18: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1FCC18u;
    {
        const bool branch_taken_0x1fcc18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCC18u;
        // 0x1fcc1c: 0x1e0402d  daddu       $t0, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcc18) {
            ctx->pc = 0x1FCC44u;
            goto label_1fcc44;
        }
    }
    ctx->pc = 0x1FCC20u;
    // 0x1fcc20: 0xad000000  sw          $zero, 0x0($t0)
    ctx->pc = 0x1fcc20u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
    // 0x1fcc24: 0x0  nop
    ctx->pc = 0x1fcc24u;
    // NOP
label_1fcc28:
    // 0x1fcc28: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1fcc28u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1fcc2c: 0x10d102b  sltu        $v0, $t0, $t5
    ctx->pc = 0x1fcc2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 13)) ? 1 : 0);
    // 0x1fcc30: 0x0  nop
    ctx->pc = 0x1fcc30u;
    // NOP
    // 0x1fcc34: 0x0  nop
    ctx->pc = 0x1fcc34u;
    // NOP
    // 0x1fcc38: 0x0  nop
    ctx->pc = 0x1fcc38u;
    // NOP
    // 0x1fcc3c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FCC3Cu;
    {
        const bool branch_taken_0x1fcc3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fcc3c) {
            ctx->pc = 0x1FCC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCC3Cu;
            // 0x1fcc40: 0xad000000  sw          $zero, 0x0($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCC28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcc28;
        }
    }
    ctx->pc = 0x1FCC44u;
label_1fcc44:
    // 0x1fcc44: 0x264b0014  addiu       $t3, $s2, 0x14
    ctx->pc = 0x1fcc44u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x1fcc48: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1fcc48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1fcc4c: 0x1628821  addu        $s1, $t3, $v0
    ctx->pc = 0x1fcc4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1fcc50: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1fcc50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1fcc54: 0x260d0014  addiu       $t5, $s0, 0x14
    ctx->pc = 0x1fcc54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x1fcc58: 0x171182b  sltu        $v1, $t3, $s1
    ctx->pc = 0x1fcc58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1fcc5c: 0x1a27021  addu        $t6, $t5, $v0
    ctx->pc = 0x1fcc5cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x1fcc60: 0x1060003e  beqz        $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x1FCC60u;
    {
        const bool branch_taken_0x1fcc60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCC60u;
        // 0x1fcc64: 0x1e0602d  daddu       $t4, $t7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 15) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcc60) {
            ctx->pc = 0x1FCD5Cu;
            goto label_1fcd5c;
        }
    }
    ctx->pc = 0x1FCC68u;
label_1fcc68:
    // 0x1fcc68: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1fcc68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x1fcc6c: 0x3049ffff  andi        $t1, $v0, 0xFFFF
    ctx->pc = 0x1fcc6cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1fcc70: 0x11200019  beqz        $t1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1FCC70u;
    {
        const bool branch_taken_0x1fcc70 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCC70u;
        // 0x1fcc74: 0x180382d  daddu       $a3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcc70) {
            ctx->pc = 0x1FCCD8u;
            goto label_1fccd8;
        }
    }
    ctx->pc = 0x1FCC78u;
    // 0x1fcc78: 0x1a0402d  daddu       $t0, $t5, $zero
    ctx->pc = 0x1fcc78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcc7c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1fcc7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1fcc80:
    // 0x1fcc80: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1fcc80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1fcc84: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1fcc84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1fcc88: 0x8ce50000  lw          $a1, 0x0($a3)
    ctx->pc = 0x1fcc88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1fcc8c: 0x10e302b  sltu        $a2, $t0, $t6
    ctx->pc = 0x1fcc8cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1fcc90: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1fcc90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1fcc94: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x1fcc94u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x1fcc98: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x1fcc98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fcc9c: 0x70691818  mult1       $v1, $v1, $t1
    ctx->pc = 0x1fcc9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1fcca0: 0x30a4ffff  andi        $a0, $a1, 0xFFFF
    ctx->pc = 0x1fcca0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1fcca4: 0x52c02  srl         $a1, $a1, 16
    ctx->pc = 0x1fcca4u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 16));
    // 0x1fcca8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fcca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fccac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1fccacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1fccb0: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1fccb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1fccb4: 0x25402  srl         $t2, $v0, 16
    ctx->pc = 0x1fccb4u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1fccb8: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x1fccb8u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fccbc: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x1fccbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1fccc0: 0xa4e20002  sh          $v0, 0x2($a3)
    ctx->pc = 0x1fccc0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fccc4: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1fccc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1fccc8: 0x14c0ffed  bnez        $a2, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1FCCC8u;
    {
        const bool branch_taken_0x1fccc8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCCC8u;
        // 0x1fcccc: 0x25402  srl         $t2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fccc8) {
            ctx->pc = 0x1FCC80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcc80;
        }
    }
    ctx->pc = 0x1FCCD0u;
    // 0x1fccd0: 0xacea0000  sw          $t2, 0x0($a3)
    ctx->pc = 0x1fccd0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 10));
    // 0x1fccd4: 0x8d620000  lw          $v0, 0x0($t3)
    ctx->pc = 0x1fccd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
label_1fccd8:
    // 0x1fccd8: 0x24c02  srl         $t1, $v0, 16
    ctx->pc = 0x1fccd8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1fccdc: 0x1120001b  beqz        $t1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1FCCDCu;
    {
        const bool branch_taken_0x1fccdc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FCCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCCDCu;
        // 0x1fcce0: 0x180382d  daddu       $a3, $t4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fccdc) {
            ctx->pc = 0x1FCD4Cu;
            goto label_1fcd4c;
        }
    }
    ctx->pc = 0x1FCCE4u;
    // 0x1fcce4: 0x1a0402d  daddu       $t0, $t5, $zero
    ctx->pc = 0x1fcce4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcce8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1fcce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1fccec: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1fccecu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fccf0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fccf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fccf4: 0x0  nop
    ctx->pc = 0x1fccf4u;
    // NOP
label_1fccf8:
    // 0x1fccf8: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x1fccf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1fccfc: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x1fccfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x1fcd00: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x1fcd00u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fcd04: 0x42402  srl         $a0, $a0, 16
    ctx->pc = 0x1fcd04u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 16));
    // 0x1fcd08: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1fcd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1fcd0c: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x1fcd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x1fcd10: 0x491018  mult        $v0, $v0, $t1
    ctx->pc = 0x1fcd10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1fcd14: 0x70691818  mult1       $v1, $v1, $t1
    ctx->pc = 0x1fcd14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 9); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1fcd18: 0x10e282b  sltu        $a1, $t0, $t6
    ctx->pc = 0x1fcd18u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x1fcd1c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1fcd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fcd20: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x1fcd20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x1fcd24: 0xa4e20002  sh          $v0, 0x2($a3)
    ctx->pc = 0x1fcd24u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1fcd28: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x1fcd28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x1fcd2c: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x1fcd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1fcd30: 0x25402  srl         $t2, $v0, 16
    ctx->pc = 0x1fcd30u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x1fcd34: 0x3082ffff  andi        $v0, $a0, 0xFFFF
    ctx->pc = 0x1fcd34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1fcd38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fcd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fcd3c: 0x6a1021  addu        $v0, $v1, $t2
    ctx->pc = 0x1fcd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x1fcd40: 0x14a0ffed  bnez        $a1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1FCD40u;
    {
        const bool branch_taken_0x1fcd40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCD40u;
        // 0x1fcd44: 0x25402  srl         $t2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcd40) {
            ctx->pc = 0x1FCCF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fccf8;
        }
    }
    ctx->pc = 0x1FCD48u;
    // 0x1fcd48: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x1fcd48u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_1fcd4c:
    // 0x1fcd4c: 0x256b0004  addiu       $t3, $t3, 0x4
    ctx->pc = 0x1fcd4cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
    // 0x1fcd50: 0x171102b  sltu        $v0, $t3, $s1
    ctx->pc = 0x1fcd50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1fcd54: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1FCD54u;
    {
        const bool branch_taken_0x1fcd54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCD54u;
        // 0x1fcd58: 0x258c0004  addiu       $t4, $t4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcd54) {
            ctx->pc = 0x1FCC68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcc68;
        }
    }
    ctx->pc = 0x1FCD5Cu;
label_1fcd5c:
    // 0x1fcd5c: 0x1f93821  addu        $a3, $t7, $t9
    ctx->pc = 0x1fcd5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 25)));
label_1fcd60:
    // 0x1fcd60: 0x5a800009  blezl       $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FCD60u;
    {
        const bool branch_taken_0x1fcd60 = (GPR_S64(ctx, 20) <= 0);
        if (branch_taken_0x1fcd60) {
            ctx->pc = 0x1FCD64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCD60u;
            // 0x1fcd64: 0xaf140010  sw          $s4, 0x10($t8) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 24), 16), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCD88u;
            goto label_1fcd88;
        }
    }
    ctx->pc = 0x1FCD68u;
    // 0x1fcd68: 0x24e7fffc  addiu       $a3, $a3, -0x4
    ctx->pc = 0x1fcd68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967292));
    // 0x1fcd6c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x1fcd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1fcd70: 0x0  nop
    ctx->pc = 0x1fcd70u;
    // NOP
    // 0x1fcd74: 0x0  nop
    ctx->pc = 0x1fcd74u;
    // NOP
    // 0x1fcd78: 0x0  nop
    ctx->pc = 0x1fcd78u;
    // NOP
    // 0x1fcd7c: 0x5040fff8  beql        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1FCD7Cu;
    {
        const bool branch_taken_0x1fcd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fcd7c) {
            ctx->pc = 0x1FCD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FCD7Cu;
            // 0x1fcd80: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FCD60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fcd60;
        }
    }
    ctx->pc = 0x1FCD84u;
    // 0x1fcd84: 0xaf140010  sw          $s4, 0x10($t8)
    ctx->pc = 0x1fcd84u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 16), GPR_U32(ctx, 20));
label_1fcd88:
    // 0x1fcd88: 0x300102d  daddu       $v0, $t8, $zero
    ctx->pc = 0x1fcd88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcd8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fcd8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fcd90: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x1fcd90u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fcd94: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x1fcd94u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fcd98: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x1fcd98u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fcd9c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x1fcd9cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fcda0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1fcda0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fcda4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCDA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCDA4u;
        // 0x1fcda8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCDA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCDACu;
    // 0x1fcdac: 0x0  nop
    ctx->pc = 0x1fcdacu;
    // NOP
    ctx->pc = 0x1fcdb0u;
}

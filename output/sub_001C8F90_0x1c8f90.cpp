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

// Function: sub_001C8F90
// Address: 0x1c8f90 - 0x1c9150
void sub_001C8F90_0x1c8f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8F90_0x1c8f90");
#endif

    switch (ctx->pc) {
        case 0x1c8fbcu: goto label_1c8fbc;
        case 0x1c8fccu: goto label_1c8fcc;
        case 0x1c8fe4u: goto label_1c8fe4;
        case 0x1c9008u: goto label_1c9008;
        case 0x1c9030u: goto label_1c9030;
        case 0x1c907cu: goto label_1c907c;
        case 0x1c90b0u: goto label_1c90b0;
        case 0x1c90b8u: goto label_1c90b8;
        case 0x1c90ecu: goto label_1c90ec;
        case 0x1c9124u: goto label_1c9124;
        case 0x1c912cu: goto label_1c912c;
        case 0x1c9138u: goto label_1c9138;
        default: break;
    }

    ctx->pc = 0x1c8f90u;

    // 0x1c8f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c8f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c8f94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c8f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c8f98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c8f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c8f9c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c8f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1c8fa0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c8fa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8fa4: 0x260402b0  addiu       $a0, $s0, 0x2B0
    ctx->pc = 0x1c8fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1c8fa8: 0x260602c0  addiu       $a2, $s0, 0x2C0
    ctx->pc = 0x1c8fa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    // 0x1c8fac: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c8facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c8fb0: 0xaca202e8  sw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c8fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    // 0x1c8fb4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C8FB4u;
    SET_GPR_U32(ctx, 31, 0x1C8FBCu);
    ctx->pc = 0x1C8FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8FB4u;
    // 0x1c8fb8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C8FB4u, 0x1C8FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8FBCu;
label_1c8fbc:
    // 0x1c8fbc: 0x26040290  addiu       $a0, $s0, 0x290
    ctx->pc = 0x1c8fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1c8fc0: 0x260602b0  addiu       $a2, $s0, 0x2B0
    ctx->pc = 0x1c8fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1c8fc4: 0xc04604a  jal         func_118128
    ctx->pc = 0x1C8FC4u;
    SET_GPR_U32(ctx, 31, 0x1C8FCCu);
    ctx->pc = 0x1C8FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8FC4u;
    // 0x1c8fc8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1C8FC4u, 0x1C8FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8FCCu;
label_1c8fcc:
    // 0x1c8fcc: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1c8fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1c8fd0: 0x284100c9  slti        $at, $v0, 0xC9
    ctx->pc = 0x1c8fd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x1c8fd4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C8FD4u;
    {
        const bool branch_taken_0x1c8fd4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8FD4u;
        // 0x1c8fd8: 0x3c04001d  lui         $a0, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8fd4) {
            ctx->pc = 0x1C8FE4u;
            goto label_1c8fe4;
        }
    }
    ctx->pc = 0x1C8FDCu;
    // 0x1c8fdc: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1C8FDCu;
    SET_GPR_U32(ctx, 31, 0x1C8FE4u);
    ctx->pc = 0x1C8FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8FDCu;
    // 0x1c8fe0: 0x24848da0  addiu       $a0, $a0, -0x7260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1C8FDCu, 0x1C8FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8FE4u;
label_1c8fe4:
    // 0x1c8fe4: 0x8e0202e8  lw          $v0, 0x2E8($s0)
    ctx->pc = 0x1c8fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1c8fe8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c8fe8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c8fec: 0x14470006  bne         $v0, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C8FECu;
    {
        const bool branch_taken_0x1c8fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x1C8FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8FECu;
        // 0x1c8ff0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8fec) {
            ctx->pc = 0x1C9008u;
            goto label_1c9008;
        }
    }
    ctx->pc = 0x1C8FF4u;
    // 0x1c8ff4: 0x24050063  addiu       $a1, $zero, 0x63
    ctx->pc = 0x1c8ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1c8ff8: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1c8ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1c8ffc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c8ffcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9000: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1C9000u;
    SET_GPR_U32(ctx, 31, 0x1C9008u);
    ctx->pc = 0x1C9004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9000u;
    // 0x1c9004: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1C9000u, 0x1C9008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9008u;
label_1c9008:
    // 0x1c9008: 0x8e0302e8  lw          $v1, 0x2E8($s0)
    ctx->pc = 0x1c9008u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1c900c: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x1c900cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x1c9010: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9010u;
    {
        const bool branch_taken_0x1c9010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9010u;
        // 0x1c9014: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9010) {
            ctx->pc = 0x1C9030u;
            goto label_1c9030;
        }
    }
    ctx->pc = 0x1C9018u;
    // 0x1c9018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c9018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c901c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x1c901cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1c9020: 0x26060290  addiu       $a2, $s0, 0x290
    ctx->pc = 0x1c9020u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 656));
    // 0x1c9024: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1c9024u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9028: 0xc06e9e0  jal         func_1BA780
    ctx->pc = 0x1C9028u;
    SET_GPR_U32(ctx, 31, 0x1C9030u);
    ctx->pc = 0x1C902Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9028u;
    // 0x1c902c: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BA780u, 0x1C9028u, 0x1C9030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9030u;
label_1c9030:
    // 0x1c9030: 0x8e03027c  lw          $v1, 0x27C($s0)
    ctx->pc = 0x1c9030u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 636)));
    // 0x1c9034: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c9034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c9038: 0x2463fff0  addiu       $v1, $v1, -0x10
    ctx->pc = 0x1c9038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967280));
    // 0x1c903c: 0xae03027c  sw          $v1, 0x27C($s0)
    ctx->pc = 0x1c903cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 636), GPR_U32(ctx, 3));
    // 0x1c9040: 0x8e03027c  lw          $v1, 0x27C($s0)
    ctx->pc = 0x1c9040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 636)));
    // 0x1c9044: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x1c9044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x1c9048: 0xae03027c  sw          $v1, 0x27C($s0)
    ctx->pc = 0x1c9048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 636), GPR_U32(ctx, 3));
    // 0x1c904c: 0x860302e6  lh          $v1, 0x2E6($s0)
    ctx->pc = 0x1c904cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 742)));
    // 0x1c9050: 0x10620026  beq         $v1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1C9050u;
    {
        const bool branch_taken_0x1c9050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9050u;
        // 0x1c9054: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9050) {
            ctx->pc = 0x1C90ECu;
            goto label_1c90ec;
        }
    }
    ctx->pc = 0x1C9058u;
    // 0x1c9058: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C9058u;
    {
        const bool branch_taken_0x1c9058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c9058) {
            ctx->pc = 0x1C90B8u;
            goto label_1c90b8;
        }
    }
    ctx->pc = 0x1C9060u;
    // 0x1c9060: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c9060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9064: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9064u;
    {
        const bool branch_taken_0x1c9064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c9064) {
            ctx->pc = 0x1C907Cu;
            goto label_1c907c;
        }
    }
    ctx->pc = 0x1C906Cu;
    // 0x1c906c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C906Cu;
    {
        const bool branch_taken_0x1c906c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c906c) {
            ctx->pc = 0x1C907Cu;
            goto label_1c907c;
        }
    }
    ctx->pc = 0x1C9074u;
    // 0x1c9074: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x1C9074u;
    {
        const bool branch_taken_0x1c9074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9074u;
        // 0x1c9078: 0x8e030118  lw          $v1, 0x118($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9074) {
            ctx->pc = 0x1C9108u;
            goto label_1c9108;
        }
    }
    ctx->pc = 0x1C907Cu;
label_1c907c:
    // 0x1c907c: 0x8e0302e8  lw          $v1, 0x2E8($s0)
    ctx->pc = 0x1c907cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1c9080: 0x28620016  slti        $v0, $v1, 0x16
    ctx->pc = 0x1c9080u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1c9084: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1C9084u;
    {
        const bool branch_taken_0x1c9084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9084u;
        // 0x1c9088: 0x28610035  slti        $at, $v1, 0x35 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)53) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9084) {
            ctx->pc = 0x1C9104u;
            goto label_1c9104;
        }
    }
    ctx->pc = 0x1C908Cu;
    // 0x1c908c: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x1C908Cu;
    {
        const bool branch_taken_0x1c908c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c908c) {
            ctx->pc = 0x1C9104u;
            goto label_1c9104;
        }
    }
    ctx->pc = 0x1C9094u;
    // 0x1c9094: 0x8e030118  lw          $v1, 0x118($s0)
    ctx->pc = 0x1c9094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 280)));
    // 0x1c9098: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c9098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c909c: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C909Cu;
    {
        const bool branch_taken_0x1c909c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C90A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C909Cu;
        // 0x1c90a0: 0x26040124  addiu       $a0, $s0, 0x124 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c909c) {
            ctx->pc = 0x1C9104u;
            goto label_1c9104;
        }
    }
    ctx->pc = 0x1C90A4u;
    // 0x1c90a4: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x1c90a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x1c90a8: 0xc0518c4  jal         func_146310
    ctx->pc = 0x1C90A8u;
    SET_GPR_U32(ctx, 31, 0x1C90B0u);
    ctx->pc = 0x1C90ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C90A8u;
    // 0x1c90ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146310u, 0x1C90A8u, 0x1C90B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C90B0u;
label_1c90b0:
    // 0x1c90b0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1C90B0u;
    {
        const bool branch_taken_0x1c90b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c90b0) {
            ctx->pc = 0x1C9104u;
            goto label_1c9104;
        }
    }
    ctx->pc = 0x1C90B8u;
label_1c90b8:
    // 0x1c90b8: 0x8e0302e8  lw          $v1, 0x2E8($s0)
    ctx->pc = 0x1c90b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1c90bc: 0x28620016  slti        $v0, $v1, 0x16
    ctx->pc = 0x1c90bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x1c90c0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C90C0u;
    {
        const bool branch_taken_0x1c90c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C90C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C90C0u;
        // 0x1c90c4: 0x28610035  slti        $at, $v1, 0x35 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)53) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c90c0) {
            ctx->pc = 0x1C9104u;
            goto label_1c9104;
        }
    }
    ctx->pc = 0x1C90C8u;
    // 0x1c90c8: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1C90C8u;
    {
        const bool branch_taken_0x1c90c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c90c8) {
            ctx->pc = 0x1C9104u;
            goto label_1c9104;
        }
    }
    ctx->pc = 0x1C90D0u;
    // 0x1c90d0: 0x8e02027c  lw          $v0, 0x27C($s0)
    ctx->pc = 0x1c90d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 636)));
    // 0x1c90d4: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x1c90d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x1c90d8: 0xae02027c  sw          $v0, 0x27C($s0)
    ctx->pc = 0x1c90d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 636), GPR_U32(ctx, 2));
    // 0x1c90dc: 0x8e02027c  lw          $v0, 0x27C($s0)
    ctx->pc = 0x1c90dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 636)));
    // 0x1c90e0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c90e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c90e4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C90E4u;
    {
        const bool branch_taken_0x1c90e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C90E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C90E4u;
        // 0x1c90e8: 0xae02027c  sw          $v0, 0x27C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 636), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c90e4) {
            ctx->pc = 0x1C9104u;
            goto label_1c9104;
        }
    }
    ctx->pc = 0x1C90ECu;
label_1c90ec:
    // 0x1c90ec: 0x8e020284  lw          $v0, 0x284($s0)
    ctx->pc = 0x1c90ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 644)));
    // 0x1c90f0: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x1c90f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1c90f4: 0xae020284  sw          $v0, 0x284($s0)
    ctx->pc = 0x1c90f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 644), GPR_U32(ctx, 2));
    // 0x1c90f8: 0x8e020284  lw          $v0, 0x284($s0)
    ctx->pc = 0x1c90f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 644)));
    // 0x1c90fc: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1c90fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1c9100: 0xae020284  sw          $v0, 0x284($s0)
    ctx->pc = 0x1c9100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 644), GPR_U32(ctx, 2));
label_1c9104:
    // 0x1c9104: 0x8e030118  lw          $v1, 0x118($s0)
    ctx->pc = 0x1c9104u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 280)));
label_1c9108:
    // 0x1c9108: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1c9108u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1c910c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C910Cu;
    {
        const bool branch_taken_0x1c910c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C910Cu;
        // 0x1c9110: 0x3c04001b  lui         $a0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c910c) {
            ctx->pc = 0x1C912Cu;
            goto label_1c912c;
        }
    }
    ctx->pc = 0x1C9114u;
    // 0x1c9114: 0x3c04001b  lui         $a0, 0x1B
    ctx->pc = 0x1c9114u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)27 << 16));
    // 0x1c9118: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c9118u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c911c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C911Cu;
    SET_GPR_U32(ctx, 31, 0x1C9124u);
    ctx->pc = 0x1C9120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C911Cu;
    // 0x1c9120: 0x248475a0  addiu       $a0, $a0, 0x75A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C911Cu, 0x1C9124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9124u;
label_1c9124:
    // 0x1c9124: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9124u;
    {
        const bool branch_taken_0x1c9124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9124u;
        // 0x1c9128: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9124) {
            ctx->pc = 0x1C913Cu;
            goto label_1c913c;
        }
    }
    ctx->pc = 0x1C912Cu;
label_1c912c:
    // 0x1c912c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c912cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9130: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C9130u;
    SET_GPR_U32(ctx, 31, 0x1C9138u);
    ctx->pc = 0x1C9134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9130u;
    // 0x1c9134: 0x24847960  addiu       $a0, $a0, 0x7960 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C9130u, 0x1C9138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9138u;
label_1c9138:
    // 0x1c9138: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c9138u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1c913c:
    // 0x1c913c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c913cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9140: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c9140u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c9144: 0x3e00008  jr          $ra
    ctx->pc = 0x1C9144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C9148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9144u;
        // 0x1c9148: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C9144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C914Cu;
    // 0x1c914c: 0x0  nop
    ctx->pc = 0x1c914cu;
    // NOP
    ctx->pc = 0x1c9150u;
}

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

// Function: sub_0014AE10
// Address: 0x14ae10 - 0x14b090
void sub_0014AE10_0x14ae10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014AE10_0x14ae10");
#endif

    switch (ctx->pc) {
        case 0x14ae2cu: goto label_14ae2c;
        case 0x14ae34u: goto label_14ae34;
        case 0x14ae58u: goto label_14ae58;
        case 0x14ae6cu: goto label_14ae6c;
        case 0x14ae78u: goto label_14ae78;
        case 0x14ae88u: goto label_14ae88;
        case 0x14aea0u: goto label_14aea0;
        case 0x14aeb8u: goto label_14aeb8;
        case 0x14aec8u: goto label_14aec8;
        case 0x14aef8u: goto label_14aef8;
        case 0x14af00u: goto label_14af00;
        case 0x14af28u: goto label_14af28;
        case 0x14af30u: goto label_14af30;
        case 0x14af38u: goto label_14af38;
        case 0x14af44u: goto label_14af44;
        case 0x14af4cu: goto label_14af4c;
        case 0x14af60u: goto label_14af60;
        case 0x14af98u: goto label_14af98;
        case 0x14afa0u: goto label_14afa0;
        case 0x14afacu: goto label_14afac;
        case 0x14afb8u: goto label_14afb8;
        case 0x14b000u: goto label_14b000;
        case 0x14b05cu: goto label_14b05c;
        case 0x14b064u: goto label_14b064;
        case 0x14b06cu: goto label_14b06c;
        default: break;
    }

    ctx->pc = 0x14ae10u;

    // 0x14ae10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x14ae10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x14ae14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14ae14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14ae18: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x14ae18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x14ae1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x14ae1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x14ae20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14ae20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14ae24: 0xc046658  jal         func_119960
    ctx->pc = 0x14AE24u;
    SET_GPR_U32(ctx, 31, 0x14AE2Cu);
    ctx->pc = 0x14AE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AE24u;
    // 0x14ae28: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14AE24u, 0x14AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE2Cu;
label_14ae2c:
    // 0x14ae2c: 0xc04665c  jal         func_119970
    ctx->pc = 0x14AE2Cu;
    SET_GPR_U32(ctx, 31, 0x14AE34u);
    ctx->pc = 0x14AE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AE2Cu;
    // 0x14ae30: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14AE2Cu, 0x14AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE34u;
label_14ae34:
    // 0x14ae34: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x14ae34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x14ae38: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x14ae38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x14ae3c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14ae3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ae40: 0x2484ae00  addiu       $a0, $a0, -0x5200
    ctx->pc = 0x14ae40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946304));
    // 0x14ae44: 0x24a5ab30  addiu       $a1, $a1, -0x54D0
    ctx->pc = 0x14ae44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945584));
    // 0x14ae48: 0x240619c8  addiu       $a2, $zero, 0x19C8
    ctx->pc = 0x14ae48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6600));
    // 0x14ae4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14ae4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ae50: 0xc04fbe8  jal         func_13EFA0
    ctx->pc = 0x14AE50u;
    SET_GPR_U32(ctx, 31, 0x14AE58u);
    ctx->pc = 0x14AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AE50u;
    // 0x14ae54: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EFA0u, 0x14AE50u, 0x14AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE58u;
label_14ae58:
    // 0x14ae58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14ae58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ae5c: 0x12000083  beqz        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x14AE5Cu;
    {
        const bool branch_taken_0x14ae5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ae5c) {
            ctx->pc = 0x14B06Cu;
            goto label_14b06c;
        }
    }
    ctx->pc = 0x14AE64u;
    // 0x14ae64: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x14AE64u;
    SET_GPR_U32(ctx, 31, 0x14AE6Cu);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x14AE64u, 0x14AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE6Cu;
label_14ae6c:
    // 0x14ae6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14ae6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14ae70: 0xc04bb20  jal         func_12EC80
    ctx->pc = 0x14AE70u;
    SET_GPR_U32(ctx, 31, 0x14AE78u);
    ctx->pc = 0x14AE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AE70u;
    // 0x14ae74: 0xae0212d8  sw          $v0, 0x12D8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4824), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC80u, 0x14AE70u, 0x14AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AE78u;
label_14ae78:
    // 0x14ae78: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AE78u;
    {
        const bool branch_taken_0x14ae78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ae78) {
            ctx->pc = 0x14AE88u;
            goto label_14ae88;
        }
    }
    ctx->pc = 0x14AE80u;
    // 0x14ae80: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x14AE80u;
    {
        const bool branch_taken_0x14ae80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AE80u;
        // 0x14ae84: 0xae0012d8  sw          $zero, 0x12D8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4824), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ae80) {
            ctx->pc = 0x14AEC0u;
            goto label_14aec0;
        }
    }
    ctx->pc = 0x14AE88u;
label_14ae88:
    // 0x14ae88: 0x8e0212d8  lw          $v0, 0x12D8($s0)
    ctx->pc = 0x14ae88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4824)));
    // 0x14ae8c: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x14AE8Cu;
    {
        const bool branch_taken_0x14ae8c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x14ae8c) {
            ctx->pc = 0x14AE98u;
            goto label_14ae98;
        }
    }
    ctx->pc = 0x14AE94u;
    // 0x14ae94: 0xae0012d8  sw          $zero, 0x12D8($s0)
    ctx->pc = 0x14ae94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4824), GPR_U32(ctx, 0));
label_14ae98:
    // 0x14ae98: 0xc04bb20  jal         func_12EC80
    ctx->pc = 0x14AE98u;
    SET_GPR_U32(ctx, 31, 0x14AEA0u);
    ctx->pc = 0x14AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AE98u;
    // 0x14ae9c: 0x8e1312d8  lw          $s3, 0x12D8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4824)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC80u, 0x14AE98u, 0x14AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AEA0u;
label_14aea0:
    // 0x14aea0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14aea4: 0x53082a  slt         $at, $v0, $s3
    ctx->pc = 0x14aea4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x14aea8: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x14AEA8u;
    {
        const bool branch_taken_0x14aea8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x14aea8) {
            ctx->pc = 0x14AEC0u;
            goto label_14aec0;
        }
    }
    ctx->pc = 0x14AEB0u;
    // 0x14aeb0: 0xc04bb20  jal         func_12EC80
    ctx->pc = 0x14AEB0u;
    SET_GPR_U32(ctx, 31, 0x14AEB8u);
    ctx->pc = 0x12EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC80u, 0x14AEB0u, 0x14AEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AEB8u;
label_14aeb8:
    // 0x14aeb8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x14aeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x14aebc: 0xae0212d8  sw          $v0, 0x12D8($s0)
    ctx->pc = 0x14aebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4824), GPR_U32(ctx, 2));
label_14aec0:
    // 0x14aec0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x14AEC0u;
    SET_GPR_U32(ctx, 31, 0x14AEC8u);
    ctx->pc = 0x14AEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AEC0u;
    // 0x14aec4: 0xae0012d4  sw          $zero, 0x12D4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4820), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x14AEC0u, 0x14AEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AEC8u;
label_14aec8:
    // 0x14aec8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14aec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14aecc: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x14AECCu;
    {
        const bool branch_taken_0x14aecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14aecc) {
            ctx->pc = 0x14AF4Cu;
            goto label_14af4c;
        }
    }
    ctx->pc = 0x14AED4u;
    // 0x14aed4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x14aed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x14aed8: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x14AED8u;
    {
        const bool branch_taken_0x14aed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14aed8) {
            ctx->pc = 0x14AF44u;
            goto label_14af44;
        }
    }
    ctx->pc = 0x14AEE0u;
    // 0x14aee0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14aee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14aee4: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x14AEE4u;
    {
        const bool branch_taken_0x14aee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14aee4) {
            ctx->pc = 0x14AEF8u;
            goto label_14aef8;
        }
    }
    ctx->pc = 0x14AEECu;
    // 0x14aeec: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x14aeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14aef0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x14AEF0u;
    {
        const bool branch_taken_0x14aef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AEF0u;
        // 0x14aef4: 0xae001764  sw          $zero, 0x1764($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 5988), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aef0) {
            ctx->pc = 0x14AF54u;
            goto label_14af54;
        }
    }
    ctx->pc = 0x14AEF8u;
label_14aef8:
    // 0x14aef8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x14AEF8u;
    SET_GPR_U32(ctx, 31, 0x14AF00u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x14AEF8u, 0x14AF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AF00u;
label_14af00:
    // 0x14af00: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x14af00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14af04: 0x1044000c  beq         $v0, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x14AF04u;
    {
        const bool branch_taken_0x14af04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x14af04) {
            ctx->pc = 0x14AF38u;
            goto label_14af38;
        }
    }
    ctx->pc = 0x14AF0Cu;
    // 0x14af0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x14af0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14af10: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x14AF10u;
    {
        const bool branch_taken_0x14af10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14af10) {
            ctx->pc = 0x14AF30u;
            goto label_14af30;
        }
    }
    ctx->pc = 0x14AF18u;
    // 0x14af18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AF18u;
    {
        const bool branch_taken_0x14af18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14af18) {
            ctx->pc = 0x14AF28u;
            goto label_14af28;
        }
    }
    ctx->pc = 0x14AF20u;
    // 0x14af20: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x14AF20u;
    {
        const bool branch_taken_0x14af20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF20u;
        // 0x14af24: 0xae001760  sw          $zero, 0x1760($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 5984), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af20) {
            ctx->pc = 0x14AF58u;
            goto label_14af58;
        }
    }
    ctx->pc = 0x14AF28u;
label_14af28:
    // 0x14af28: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x14AF28u;
    {
        const bool branch_taken_0x14af28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF28u;
        // 0x14af2c: 0xae031764  sw          $v1, 0x1764($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 5988), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af28) {
            ctx->pc = 0x14AF54u;
            goto label_14af54;
        }
    }
    ctx->pc = 0x14AF30u;
label_14af30:
    // 0x14af30: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14AF30u;
    {
        const bool branch_taken_0x14af30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF30u;
        // 0x14af34: 0xae041764  sw          $a0, 0x1764($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 5988), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af30) {
            ctx->pc = 0x14AF54u;
            goto label_14af54;
        }
    }
    ctx->pc = 0x14AF38u;
label_14af38:
    // 0x14af38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14af38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14af3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x14AF3Cu;
    {
        const bool branch_taken_0x14af3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF3Cu;
        // 0x14af40: 0xae021764  sw          $v0, 0x1764($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 5988), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af3c) {
            ctx->pc = 0x14AF54u;
            goto label_14af54;
        }
    }
    ctx->pc = 0x14AF44u;
label_14af44:
    // 0x14af44: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14AF44u;
    {
        const bool branch_taken_0x14af44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF44u;
        // 0x14af48: 0xae031764  sw          $v1, 0x1764($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 5988), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af44) {
            ctx->pc = 0x14AF54u;
            goto label_14af54;
        }
    }
    ctx->pc = 0x14AF4Cu;
label_14af4c:
    // 0x14af4c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x14af4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14af50: 0xae021764  sw          $v0, 0x1764($s0)
    ctx->pc = 0x14af50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5988), GPR_U32(ctx, 2));
label_14af54:
    // 0x14af54: 0xae001760  sw          $zero, 0x1760($s0)
    ctx->pc = 0x14af54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5984), GPR_U32(ctx, 0));
label_14af58:
    // 0x14af58: 0xc052078  jal         func_1481E0
    ctx->pc = 0x14AF58u;
    SET_GPR_U32(ctx, 31, 0x14AF60u);
    ctx->pc = 0x1481E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1481E0u, 0x14AF58u, 0x14AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AF60u;
label_14af60:
    // 0x14af60: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x14af60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x14af64: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x14AF64u;
    {
        const bool branch_taken_0x14af64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14af64) {
            ctx->pc = 0x14AFB8u;
            goto label_14afb8;
        }
    }
    ctx->pc = 0x14AF6Cu;
    // 0x14af6c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x14af6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14af70: 0x1043000e  beq         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x14AF70u;
    {
        const bool branch_taken_0x14af70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14af70) {
            ctx->pc = 0x14AFACu;
            goto label_14afac;
        }
    }
    ctx->pc = 0x14AF78u;
    // 0x14af78: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x14af78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x14af7c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x14AF7Cu;
    {
        const bool branch_taken_0x14af7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14af7c) {
            ctx->pc = 0x14AFA0u;
            goto label_14afa0;
        }
    }
    ctx->pc = 0x14AF84u;
    // 0x14af84: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x14af84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14af88: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x14AF88u;
    {
        const bool branch_taken_0x14af88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x14af88) {
            ctx->pc = 0x14AF98u;
            goto label_14af98;
        }
    }
    ctx->pc = 0x14AF90u;
    // 0x14af90: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x14AF90u;
    {
        const bool branch_taken_0x14af90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF90u;
        // 0x14af94: 0xae0019ac  sw          $zero, 0x19AC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6572), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af90) {
            ctx->pc = 0x14AFC4u;
            goto label_14afc4;
        }
    }
    ctx->pc = 0x14AF98u;
label_14af98:
    // 0x14af98: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x14AF98u;
    {
        const bool branch_taken_0x14af98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AF98u;
        // 0x14af9c: 0xae0019b0  sw          $zero, 0x19B0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6576), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14af98) {
            ctx->pc = 0x14AFC0u;
            goto label_14afc0;
        }
    }
    ctx->pc = 0x14AFA0u;
label_14afa0:
    // 0x14afa0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x14afa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x14afa4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x14AFA4u;
    {
        const bool branch_taken_0x14afa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AFA4u;
        // 0x14afa8: 0xae0219b0  sw          $v0, 0x19B0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6576), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14afa4) {
            ctx->pc = 0x14AFC0u;
            goto label_14afc0;
        }
    }
    ctx->pc = 0x14AFACu;
label_14afac:
    // 0x14afac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x14afacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14afb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14AFB0u;
    {
        const bool branch_taken_0x14afb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AFB0u;
        // 0x14afb4: 0xae0219b0  sw          $v0, 0x19B0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 6576), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14afb0) {
            ctx->pc = 0x14AFC0u;
            goto label_14afc0;
        }
    }
    ctx->pc = 0x14AFB8u;
label_14afb8:
    // 0x14afb8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x14afb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x14afbc: 0xae0219b0  sw          $v0, 0x19B0($s0)
    ctx->pc = 0x14afbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6576), GPR_U32(ctx, 2));
label_14afc0:
    // 0x14afc0: 0xae0019ac  sw          $zero, 0x19AC($s0)
    ctx->pc = 0x14afc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6572), GPR_U32(ctx, 0));
label_14afc4:
    // 0x14afc4: 0x121023  negu        $v0, $s2
    ctx->pc = 0x14afc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 18)));
    // 0x14afc8: 0xae0019b8  sw          $zero, 0x19B8($s0)
    ctx->pc = 0x14afc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6584), GPR_U32(ctx, 0));
    // 0x14afcc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x14afccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x14afd0: 0xae0019b4  sw          $zero, 0x19B4($s0)
    ctx->pc = 0x14afd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6580), GPR_U32(ctx, 0));
    // 0x14afd4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x14afd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x14afd8: 0xae0019c0  sw          $zero, 0x19C0($s0)
    ctx->pc = 0x14afd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6592), GPR_U32(ctx, 0));
    // 0x14afdc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14afdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14afe0: 0xae0219c4  sw          $v0, 0x19C4($s0)
    ctx->pc = 0x14afe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6596), GPR_U32(ctx, 2));
    // 0x14afe4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x14afe4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14afe8: 0xae031290  sw          $v1, 0x1290($s0)
    ctx->pc = 0x14afe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4752), GPR_U32(ctx, 3));
    // 0x14afec: 0xae031294  sw          $v1, 0x1294($s0)
    ctx->pc = 0x14afecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4756), GPR_U32(ctx, 3));
    // 0x14aff0: 0xae031298  sw          $v1, 0x1298($s0)
    ctx->pc = 0x14aff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4760), GPR_U32(ctx, 3));
    // 0x14aff4: 0xae03129c  sw          $v1, 0x129C($s0)
    ctx->pc = 0x14aff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4764), GPR_U32(ctx, 3));
    // 0x14aff8: 0x114100  sll         $t0, $s1, 4
    ctx->pc = 0x14aff8u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x14affc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x14affcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14b000:
    // 0x14b000: 0x30c30001  andi        $v1, $a2, 0x1
    ctx->pc = 0x14b000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x14b004: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x14b004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14b008: 0xa3100a  movz        $v0, $a1, $v1
    ctx->pc = 0x14b008u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x14b00c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x14b00cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x14b010: 0x1022018  mult        $a0, $t0, $v0
    ctx->pc = 0x14b010u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x14b014: 0x2071821  addu        $v1, $s0, $a3
    ctx->pc = 0x14b014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x14b018: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x14b018u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x14b01c: 0x28c20006  slti        $v0, $a2, 0x6
    ctx->pc = 0x14b01cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x14b020: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x14B020u;
    {
        const bool branch_taken_0x14b020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14B024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B020u;
        // 0x14b024: 0xac6416dc  sw          $a0, 0x16DC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 5852), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b020) {
            ctx->pc = 0x14B000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14b000;
        }
    }
    ctx->pc = 0x14B028u;
    // 0x14b028: 0xae081968  sw          $t0, 0x1968($s0)
    ctx->pc = 0x14b028u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6504), GPR_U32(ctx, 8));
    // 0x14b02c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x14b02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x14b030: 0xae08196c  sw          $t0, 0x196C($s0)
    ctx->pc = 0x14b030u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6508), GPR_U32(ctx, 8));
    // 0x14b034: 0x34440001  ori         $a0, $v0, 0x1
    ctx->pc = 0x14b034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x14b038: 0xae081970  sw          $t0, 0x1970($s0)
    ctx->pc = 0x14b038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6512), GPR_U32(ctx, 8));
    // 0x14b03c: 0x3c030072  lui         $v1, 0x72
    ctx->pc = 0x14b03cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)114 << 16));
    // 0x14b040: 0xae081974  sw          $t0, 0x1974($s0)
    ctx->pc = 0x14b040u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6516), GPR_U32(ctx, 8));
    // 0x14b044: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x14b044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x14b048: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x14b048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x14b04c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x14b04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x14b050: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x14b050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x14b054: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x14B054u;
    SET_GPR_U32(ctx, 31, 0x14B05Cu);
    ctx->pc = 0x14B058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B054u;
    // 0x14b058: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x14B054u, 0x14B05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B05Cu;
label_14b05c:
    // 0x14b05c: 0xc059914  jal         func_166450
    ctx->pc = 0x14B05Cu;
    SET_GPR_U32(ctx, 31, 0x14B064u);
    ctx->pc = 0x14B060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B05Cu;
    // 0x14b060: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x14B05Cu, 0x14B064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B064u;
label_14b064:
    // 0x14b064: 0xc059914  jal         func_166450
    ctx->pc = 0x14B064u;
    SET_GPR_U32(ctx, 31, 0x14B06Cu);
    ctx->pc = 0x14B068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14B064u;
    // 0x14b068: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x14B064u, 0x14B06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14B06Cu;
label_14b06c:
    // 0x14b06c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14b06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14b070: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14b070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14b074: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x14b074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14b078: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14b078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14b07c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14b07cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14b080: 0x3e00008  jr          $ra
    ctx->pc = 0x14B080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B080u;
        // 0x14b084: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B088u;
    // 0x14b088: 0x0  nop
    ctx->pc = 0x14b088u;
    // NOP
    // 0x14b08c: 0x0  nop
    ctx->pc = 0x14b08cu;
    // NOP
    ctx->pc = 0x14b090u;
}

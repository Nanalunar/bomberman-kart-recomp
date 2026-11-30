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

// Function: sub_0012ED70
// Address: 0x12ed70 - 0x12f0c0
void sub_0012ED70_0x12ed70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012ED70_0x12ed70");
#endif

    switch (ctx->pc) {
        case 0x12eda0u: goto label_12eda0;
        case 0x12edb4u: goto label_12edb4;
        case 0x12edbcu: goto label_12edbc;
        case 0x12edc4u: goto label_12edc4;
        case 0x12edd8u: goto label_12edd8;
        case 0x12edecu: goto label_12edec;
        case 0x12edf8u: goto label_12edf8;
        case 0x12ee04u: goto label_12ee04;
        case 0x12ee28u: goto label_12ee28;
        case 0x12ee30u: goto label_12ee30;
        case 0x12ee3cu: goto label_12ee3c;
        case 0x12ee44u: goto label_12ee44;
        case 0x12ee7cu: goto label_12ee7c;
        case 0x12ee8cu: goto label_12ee8c;
        case 0x12ee94u: goto label_12ee94;
        case 0x12eea4u: goto label_12eea4;
        case 0x12eeacu: goto label_12eeac;
        case 0x12eebcu: goto label_12eebc;
        case 0x12eec4u: goto label_12eec4;
        case 0x12eed4u: goto label_12eed4;
        case 0x12eedcu: goto label_12eedc;
        case 0x12eeecu: goto label_12eeec;
        case 0x12eef4u: goto label_12eef4;
        case 0x12ef04u: goto label_12ef04;
        case 0x12ef0cu: goto label_12ef0c;
        case 0x12ef1cu: goto label_12ef1c;
        case 0x12ef24u: goto label_12ef24;
        case 0x12ef34u: goto label_12ef34;
        case 0x12ef40u: goto label_12ef40;
        case 0x12ef48u: goto label_12ef48;
        case 0x12ef68u: goto label_12ef68;
        case 0x12ef90u: goto label_12ef90;
        case 0x12ef9cu: goto label_12ef9c;
        case 0x12efb8u: goto label_12efb8;
        case 0x12efc4u: goto label_12efc4;
        case 0x12efccu: goto label_12efcc;
        case 0x12eff0u: goto label_12eff0;
        case 0x12effcu: goto label_12effc;
        case 0x12f008u: goto label_12f008;
        case 0x12f014u: goto label_12f014;
        case 0x12f01cu: goto label_12f01c;
        case 0x12f028u: goto label_12f028;
        case 0x12f030u: goto label_12f030;
        case 0x12f060u: goto label_12f060;
        case 0x12f06cu: goto label_12f06c;
        case 0x12f078u: goto label_12f078;
        case 0x12f084u: goto label_12f084;
        case 0x12f08cu: goto label_12f08c;
        case 0x12f098u: goto label_12f098;
        default: break;
    }

    ctx->pc = 0x12ed70u;

    // 0x12ed70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x12ed70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12ed74: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x12ed74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x12ed78: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12ed78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x12ed7c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x12ed7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x12ed80: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x12ed80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ed84: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x12ed84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x12ed88: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x12ed88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ed8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12ed8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12ed90: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x12ED90u;
    {
        const bool branch_taken_0x12ed90 = (GPR_S64(ctx, 19) >= 0);
        ctx->pc = 0x12ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ED90u;
        // 0x12ed94: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ed90) {
            ctx->pc = 0x12EDA0u;
            goto label_12eda0;
        }
    }
    ctx->pc = 0x12ED98u;
    // 0x12ed98: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x12ED98u;
    {
        const bool branch_taken_0x12ed98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12ED9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12ED98u;
        // 0x12ed9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ed98) {
            ctx->pc = 0x12F09Cu;
            goto label_12f09c;
        }
    }
    ctx->pc = 0x12EDA0u;
label_12eda0:
    // 0x12eda0: 0x2a610004  slti        $at, $s3, 0x4
    ctx->pc = 0x12eda0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x12eda4: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x12EDA4u;
    {
        const bool branch_taken_0x12eda4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EDA4u;
        // 0x12eda8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eda4) {
            ctx->pc = 0x12EDB4u;
            goto label_12edb4;
        }
    }
    ctx->pc = 0x12EDACu;
    // 0x12edac: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x12EDACu;
    {
        const bool branch_taken_0x12edac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EDACu;
        // 0x12edb0: 0xdfbf0050  ld          $ra, 0x50($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12edac) {
            ctx->pc = 0x12F0A0u;
            goto label_12f0a0;
        }
    }
    ctx->pc = 0x12EDB4u;
label_12edb4:
    // 0x12edb4: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x12EDB4u;
    SET_GPR_U32(ctx, 31, 0x12EDBCu);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x12EDB4u, 0x12EDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EDBCu;
label_12edbc:
    // 0x12edbc: 0xc049250  jal         func_124940
    ctx->pc = 0x12EDBCu;
    SET_GPR_U32(ctx, 31, 0x12EDC4u);
    ctx->pc = 0x12EDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EDBCu;
    // 0x12edc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x12EDBCu, 0x12EDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EDC4u;
label_12edc4:
    // 0x12edc4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12edc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12edc8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12EDC8u;
    {
        const bool branch_taken_0x12edc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x12EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EDC8u;
        // 0x12edcc: 0x14843c  dsll32      $s0, $s4, 16 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12edc8) {
            ctx->pc = 0x12EDD8u;
            goto label_12edd8;
        }
    }
    ctx->pc = 0x12EDD0u;
    // 0x12edd0: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x12EDD0u;
    {
        const bool branch_taken_0x12edd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EDD0u;
        // 0x12edd4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12edd0) {
            ctx->pc = 0x12F09Cu;
            goto label_12f09c;
        }
    }
    ctx->pc = 0x12EDD8u;
label_12edd8:
    // 0x12edd8: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x12edd8u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x12eddc: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x12EDDCu;
    {
        const bool branch_taken_0x12eddc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EDDCu;
        // 0x12ede0: 0x27828f30  addiu       $v0, $gp, -0x70D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12eddc) {
            ctx->pc = 0x12EE44u;
            goto label_12ee44;
        }
    }
    ctx->pc = 0x12EDE4u;
    // 0x12ede4: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12EDE4u;
    SET_GPR_U32(ctx, 31, 0x12EDECu);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12EDE4u, 0x12EDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EDECu;
label_12edec:
    // 0x12edec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12edecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12edf0: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12EDF0u;
    SET_GPR_U32(ctx, 31, 0x12EDF8u);
    ctx->pc = 0x12EDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EDF0u;
    // 0x12edf4: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12EDF0u, 0x12EDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EDF8u;
label_12edf8:
    // 0x12edf8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12edf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12edfc: 0xc04bb54  jal         func_12ED50
    ctx->pc = 0x12EDFCu;
    SET_GPR_U32(ctx, 31, 0x12EE04u);
    ctx->pc = 0x12EE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EDFCu;
    // 0x12ee00: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED50u, 0x12EDFCu, 0x12EE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE04u;
label_12ee04:
    // 0x12ee04: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x12ee04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x12ee08: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12ee08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12ee0c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x12ee0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x12ee10: 0x24422902  addiu       $v0, $v0, 0x2902
    ctx->pc = 0x12ee10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10498));
    // 0x12ee14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12ee14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12ee18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12ee18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ee1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ee20: 0xc04bb48  jal         func_12ED20
    ctx->pc = 0x12EE20u;
    SET_GPR_U32(ctx, 31, 0x12EE28u);
    ctx->pc = 0x12EE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE20u;
    // 0x12ee24: 0xa4400000  sh          $zero, 0x0($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED20u, 0x12EE20u, 0x12EE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE28u;
label_12ee28:
    // 0x12ee28: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12EE28u;
    SET_GPR_U32(ctx, 31, 0x12EE30u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12EE28u, 0x12EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE30u;
label_12ee30:
    // 0x12ee30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12ee30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee34: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12EE34u;
    SET_GPR_U32(ctx, 31, 0x12EE3Cu);
    ctx->pc = 0x12EE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE34u;
    // 0x12ee38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12EE34u, 0x12EE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE3Cu;
label_12ee3c:
    // 0x12ee3c: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x12EE3Cu;
    {
        const bool branch_taken_0x12ee3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EE3Cu;
        // 0x12ee40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ee3c) {
            ctx->pc = 0x12F09Cu;
            goto label_12f09c;
        }
    }
    ctx->pc = 0x12EE44u;
label_12ee44:
    // 0x12ee44: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x12ee44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x12ee48: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x12ee48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12ee4c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x12ee4cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x12ee50: 0x1420003b  bnez        $at, . + 4 + (0x3B << 2)
    ctx->pc = 0x12EE50u;
    {
        const bool branch_taken_0x12ee50 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EE50u;
        // 0x12ee54: 0x2e01000c  sltiu       $at, $s0, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ee50) {
            ctx->pc = 0x12EF40u;
            goto label_12ef40;
        }
    }
    ctx->pc = 0x12EE58u;
    // 0x12ee58: 0x10200037  beqz        $at, . + 4 + (0x37 << 2)
    ctx->pc = 0x12EE58u;
    {
        const bool branch_taken_0x12ee58 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EE58u;
        // 0x12ee5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ee58) {
            ctx->pc = 0x12EF38u;
            goto label_12ef38;
        }
    }
    ctx->pc = 0x12EE60u;
    // 0x12ee60: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x12ee60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x12ee64: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x12ee64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x12ee68: 0x24632500  addiu       $v1, $v1, 0x2500
    ctx->pc = 0x12ee68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 9472));
    // 0x12ee6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12ee6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12ee70: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12ee70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12ee74: 0x400008  jr          $v0
    ctx->pc = 0x12EE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x12EE7Cu: goto label_12ee7c;
            case 0x12EE94u: goto label_12ee94;
            case 0x12EEACu: goto label_12eeac;
            case 0x12EEC4u: goto label_12eec4;
            case 0x12EEDCu: goto label_12eedc;
            case 0x12EEF4u: goto label_12eef4;
            case 0x12EF0Cu: goto label_12ef0c;
            case 0x12EF24u: goto label_12ef24;
            case 0x12EF34u: goto label_12ef34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12EE74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x12EE7Cu;
label_12ee7c:
    // 0x12ee7c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12ee7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee80: 0x24040015  addiu       $a0, $zero, 0x15
    ctx->pc = 0x12ee80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x12ee84: 0xc04bc34  jal         func_12F0D0
    ctx->pc = 0x12EE84u;
    SET_GPR_U32(ctx, 31, 0x12EE8Cu);
    ctx->pc = 0x12EE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE84u;
    // 0x12ee88: 0x24060032  addiu       $a2, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0D0u, 0x12EE84u, 0x12EE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EE8Cu;
label_12ee8c:
    // 0x12ee8c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x12EE8Cu;
    {
        const bool branch_taken_0x12ee8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ee8c) {
            ctx->pc = 0x12EF34u;
            goto label_12ef34;
        }
    }
    ctx->pc = 0x12EE94u;
label_12ee94:
    // 0x12ee94: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12ee94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ee98: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x12ee98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x12ee9c: 0xc04bc34  jal         func_12F0D0
    ctx->pc = 0x12EE9Cu;
    SET_GPR_U32(ctx, 31, 0x12EEA4u);
    ctx->pc = 0x12EEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EE9Cu;
    // 0x12eea0: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0D0u, 0x12EE9Cu, 0x12EEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EEA4u;
label_12eea4:
    // 0x12eea4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x12EEA4u;
    {
        const bool branch_taken_0x12eea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12eea4) {
            ctx->pc = 0x12EF34u;
            goto label_12ef34;
        }
    }
    ctx->pc = 0x12EEACu;
label_12eeac:
    // 0x12eeac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12eeacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eeb0: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x12eeb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x12eeb4: 0xc04bc34  jal         func_12F0D0
    ctx->pc = 0x12EEB4u;
    SET_GPR_U32(ctx, 31, 0x12EEBCu);
    ctx->pc = 0x12EEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EEB4u;
    // 0x12eeb8: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0D0u, 0x12EEB4u, 0x12EEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EEBCu;
label_12eebc:
    // 0x12eebc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x12EEBCu;
    {
        const bool branch_taken_0x12eebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12eebc) {
            ctx->pc = 0x12EF34u;
            goto label_12ef34;
        }
    }
    ctx->pc = 0x12EEC4u;
label_12eec4:
    // 0x12eec4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12eec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eec8: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x12eec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x12eecc: 0xc04bc34  jal         func_12F0D0
    ctx->pc = 0x12EECCu;
    SET_GPR_U32(ctx, 31, 0x12EED4u);
    ctx->pc = 0x12EED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EECCu;
    // 0x12eed0: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0D0u, 0x12EECCu, 0x12EED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EED4u;
label_12eed4:
    // 0x12eed4: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x12EED4u;
    {
        const bool branch_taken_0x12eed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12eed4) {
            ctx->pc = 0x12EF34u;
            goto label_12ef34;
        }
    }
    ctx->pc = 0x12EEDCu;
label_12eedc:
    // 0x12eedc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12eedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eee0: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x12eee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x12eee4: 0xc04bc34  jal         func_12F0D0
    ctx->pc = 0x12EEE4u;
    SET_GPR_U32(ctx, 31, 0x12EEECu);
    ctx->pc = 0x12EEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EEE4u;
    // 0x12eee8: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0D0u, 0x12EEE4u, 0x12EEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EEECu;
label_12eeec:
    // 0x12eeec: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x12EEECu;
    {
        const bool branch_taken_0x12eeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12eeec) {
            ctx->pc = 0x12EF34u;
            goto label_12ef34;
        }
    }
    ctx->pc = 0x12EEF4u;
label_12eef4:
    // 0x12eef4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12eef4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eef8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x12eef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x12eefc: 0xc04bc34  jal         func_12F0D0
    ctx->pc = 0x12EEFCu;
    SET_GPR_U32(ctx, 31, 0x12EF04u);
    ctx->pc = 0x12EF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EEFCu;
    // 0x12ef00: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0D0u, 0x12EEFCu, 0x12EF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EF04u;
label_12ef04:
    // 0x12ef04: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x12EF04u;
    {
        const bool branch_taken_0x12ef04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ef04) {
            ctx->pc = 0x12EF34u;
            goto label_12ef34;
        }
    }
    ctx->pc = 0x12EF0Cu;
label_12ef0c:
    // 0x12ef0c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12ef0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ef10: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x12ef10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12ef14: 0xc04bc34  jal         func_12F0D0
    ctx->pc = 0x12EF14u;
    SET_GPR_U32(ctx, 31, 0x12EF1Cu);
    ctx->pc = 0x12EF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EF14u;
    // 0x12ef18: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0D0u, 0x12EF14u, 0x12EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EF1Cu;
label_12ef1c:
    // 0x12ef1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12EF1Cu;
    {
        const bool branch_taken_0x12ef1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ef1c) {
            ctx->pc = 0x12EF34u;
            goto label_12ef34;
        }
    }
    ctx->pc = 0x12EF24u;
label_12ef24:
    // 0x12ef24: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x12ef24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ef28: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x12ef28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x12ef2c: 0xc04bc34  jal         func_12F0D0
    ctx->pc = 0x12EF2Cu;
    SET_GPR_U32(ctx, 31, 0x12EF34u);
    ctx->pc = 0x12EF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EF2Cu;
    // 0x12ef30: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F0D0u, 0x12EF2Cu, 0x12EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EF34u;
label_12ef34:
    // 0x12ef34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12ef34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12ef38:
    // 0x12ef38: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x12EF38u;
    {
        const bool branch_taken_0x12ef38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12ef38) {
            ctx->pc = 0x12F09Cu;
            goto label_12f09c;
        }
    }
    ctx->pc = 0x12EF40u;
label_12ef40:
    // 0x12ef40: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x12EF40u;
    SET_GPR_U32(ctx, 31, 0x12EF48u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x12EF40u, 0x12EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EF48u;
label_12ef48:
    // 0x12ef48: 0x26637fff  addiu       $v1, $s3, 0x7FFF
    ctx->pc = 0x12ef48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 32767));
    // 0x12ef4c: 0x246371ad  addiu       $v1, $v1, 0x71AD
    ctx->pc = 0x12ef4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29101));
    // 0x12ef50: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x12ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x12ef54: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x12ef54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x12ef58: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12EF58u;
    {
        const bool branch_taken_0x12ef58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12EF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF58u;
        // 0x12ef5c: 0x131840  sll         $v1, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ef58) {
            ctx->pc = 0x12EF68u;
            goto label_12ef68;
        }
    }
    ctx->pc = 0x12EF60u;
    // 0x12ef60: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x12EF60u;
    {
        const bool branch_taken_0x12ef60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EF60u;
        // 0x12ef64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12ef60) {
            ctx->pc = 0x12F09Cu;
            goto label_12f09c;
        }
    }
    ctx->pc = 0x12EF68u;
label_12ef68:
    // 0x12ef68: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12ef68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12ef6c: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x12ef6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x12ef70: 0x24422902  addiu       $v0, $v0, 0x2902
    ctx->pc = 0x12ef70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10498));
    // 0x12ef74: 0x38880  sll         $s1, $v1, 2
    ctx->pc = 0x12ef74u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x12ef78: 0x519021  addu        $s2, $v0, $s1
    ctx->pc = 0x12ef78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12ef7c: 0x86420000  lh          $v0, 0x0($s2)
    ctx->pc = 0x12ef7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x12ef80: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x12EF80u;
    {
        const bool branch_taken_0x12ef80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x12ef80) {
            ctx->pc = 0x12EFCCu;
            goto label_12efcc;
        }
    }
    ctx->pc = 0x12EF88u;
    // 0x12ef88: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12EF88u;
    SET_GPR_U32(ctx, 31, 0x12EF90u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12EF88u, 0x12EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EF90u;
label_12ef90:
    // 0x12ef90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12ef90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12ef94: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12EF94u;
    SET_GPR_U32(ctx, 31, 0x12EF9Cu);
    ctx->pc = 0x12EF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EF94u;
    // 0x12ef98: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12EF94u, 0x12EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EF9Cu;
label_12ef9c:
    // 0x12ef9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12ef9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12efa0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x12efa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12efa4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x12efa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x12efa8: 0x2442290b  addiu       $v0, $v0, 0x290B
    ctx->pc = 0x12efa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10507));
    // 0x12efac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12efacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x12efb0: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12EFB0u;
    SET_GPR_U32(ctx, 31, 0x12EFB8u);
    ctx->pc = 0x12EFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EFB0u;
    // 0x12efb4: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12EFB0u, 0x12EFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EFB8u;
label_12efb8:
    // 0x12efb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12efb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12efbc: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12EFBCu;
    SET_GPR_U32(ctx, 31, 0x12EFC4u);
    ctx->pc = 0x12EFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EFBCu;
    // 0x12efc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12EFBCu, 0x12EFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EFC4u;
label_12efc4:
    // 0x12efc4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x12EFC4u;
    {
        const bool branch_taken_0x12efc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12EFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EFC4u;
        // 0x12efc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12efc4) {
            ctx->pc = 0x12F09Cu;
            goto label_12f09c;
        }
    }
    ctx->pc = 0x12EFCCu;
label_12efcc:
    // 0x12efcc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x12efccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x12efd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x12efd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12efd4: 0x24632908  addiu       $v1, $v1, 0x2908
    ctx->pc = 0x12efd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10504));
    // 0x12efd8: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x12efd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12efdc: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x12efdcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x12efe0: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x12EFE0u;
    {
        const bool branch_taken_0x12efe0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x12EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12EFE0u;
        // 0x12efe4: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12efe0) {
            ctx->pc = 0x12F030u;
            goto label_12f030;
        }
    }
    ctx->pc = 0x12EFE8u;
    // 0x12efe8: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12EFE8u;
    SET_GPR_U32(ctx, 31, 0x12EFF0u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12EFE8u, 0x12EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EFF0u;
label_12eff0:
    // 0x12eff0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12eff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12eff4: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12EFF4u;
    SET_GPR_U32(ctx, 31, 0x12EFFCu);
    ctx->pc = 0x12EFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12EFF4u;
    // 0x12eff8: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12EFF4u, 0x12EFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12EFFCu;
label_12effc:
    // 0x12effc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12effcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f000: 0xc04bb54  jal         func_12ED50
    ctx->pc = 0x12F000u;
    SET_GPR_U32(ctx, 31, 0x12F008u);
    ctx->pc = 0x12F004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F000u;
    // 0x12f004: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED50u, 0x12F000u, 0x12F008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F008u;
label_12f008:
    // 0x12f008: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12f008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f00c: 0xc04bb48  jal         func_12ED20
    ctx->pc = 0x12F00Cu;
    SET_GPR_U32(ctx, 31, 0x12F014u);
    ctx->pc = 0x12F010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F00Cu;
    // 0x12f010: 0xa6540000  sh          $s4, 0x0($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED20u, 0x12F00Cu, 0x12F014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F014u;
label_12f014:
    // 0x12f014: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12F014u;
    SET_GPR_U32(ctx, 31, 0x12F01Cu);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12F014u, 0x12F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F01Cu;
label_12f01c:
    // 0x12f01c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f020: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12F020u;
    SET_GPR_U32(ctx, 31, 0x12F028u);
    ctx->pc = 0x12F024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F020u;
    // 0x12f024: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12F020u, 0x12F028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F028u;
label_12f028:
    // 0x12f028: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x12F028u;
    {
        const bool branch_taken_0x12f028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F028u;
        // 0x12f02c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f028) {
            ctx->pc = 0x12F09Cu;
            goto label_12f09c;
        }
    }
    ctx->pc = 0x12F030u;
label_12f030:
    // 0x12f030: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x12f030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x12f034: 0x24632900  addiu       $v1, $v1, 0x2900
    ctx->pc = 0x12f034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10496));
    // 0x12f038: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x12f038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x12f03c: 0x8f838ef0  lw          $v1, -0x7110($gp)
    ctx->pc = 0x12f03cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938352)));
    // 0x12f040: 0x84840000  lh          $a0, 0x0($a0)
    ctx->pc = 0x12f040u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x12f044: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12f044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x12f048: 0x84420002  lh          $v0, 0x2($v0)
    ctx->pc = 0x12f048u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x12f04c: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x12f04cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x12f050: 0x10200012  beqz        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x12F050u;
    {
        const bool branch_taken_0x12f050 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12F054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F050u;
        // 0x12f054: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f050) {
            ctx->pc = 0x12F09Cu;
            goto label_12f09c;
        }
    }
    ctx->pc = 0x12F058u;
    // 0x12f058: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12F058u;
    SET_GPR_U32(ctx, 31, 0x12F060u);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12F058u, 0x12F060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F060u;
label_12f060:
    // 0x12f060: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f064: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12F064u;
    SET_GPR_U32(ctx, 31, 0x12F06Cu);
    ctx->pc = 0x12F068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F064u;
    // 0x12f068: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12F064u, 0x12F06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F06Cu;
label_12f06c:
    // 0x12f06c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12f06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f070: 0xc04bb54  jal         func_12ED50
    ctx->pc = 0x12F070u;
    SET_GPR_U32(ctx, 31, 0x12F078u);
    ctx->pc = 0x12F074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F070u;
    // 0x12f074: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED50u, 0x12F070u, 0x12F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F078u;
label_12f078:
    // 0x12f078: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12f078u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f07c: 0xc04bb48  jal         func_12ED20
    ctx->pc = 0x12F07Cu;
    SET_GPR_U32(ctx, 31, 0x12F084u);
    ctx->pc = 0x12F080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F07Cu;
    // 0x12f080: 0xa6540000  sh          $s4, 0x0($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12ED20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12ED20u, 0x12F07Cu, 0x12F084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F084u;
label_12f084:
    // 0x12f084: 0xc0406e4  jal         func_101B90
    ctx->pc = 0x12F084u;
    SET_GPR_U32(ctx, 31, 0x12F08Cu);
    ctx->pc = 0x101B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B90u, 0x12F084u, 0x12F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F08Cu;
label_12f08c:
    // 0x12f08c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12f08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f090: 0xc0406cc  jal         func_101B30
    ctx->pc = 0x12F090u;
    SET_GPR_U32(ctx, 31, 0x12F098u);
    ctx->pc = 0x12F094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F090u;
    // 0x12f094: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101B30u, 0x12F090u, 0x12F098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12F098u;
label_12f098:
    // 0x12f098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12f098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12f09c:
    // 0x12f09c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x12f09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_12f0a0:
    // 0x12f0a0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12f0a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x12f0a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x12f0a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12f0a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x12f0a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12f0ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12f0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12f0b0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12f0b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12f0b4: 0x3e00008  jr          $ra
    ctx->pc = 0x12F0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F0B4u;
        // 0x12f0b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12F0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12F0BCu;
    // 0x12f0bc: 0x0  nop
    ctx->pc = 0x12f0bcu;
    // NOP
    ctx->pc = 0x12f0c0u;
}

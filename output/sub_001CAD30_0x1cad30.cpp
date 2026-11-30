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

// Function: sub_001CAD30
// Address: 0x1cad30 - 0x1cb240
void sub_001CAD30_0x1cad30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CAD30_0x1cad30");
#endif

    switch (ctx->pc) {
        case 0x1cad60u: goto label_1cad60;
        case 0x1cad68u: goto label_1cad68;
        case 0x1cad70u: goto label_1cad70;
        case 0x1cad88u: goto label_1cad88;
        case 0x1cad98u: goto label_1cad98;
        case 0x1cada0u: goto label_1cada0;
        case 0x1cadc0u: goto label_1cadc0;
        case 0x1cadc8u: goto label_1cadc8;
        case 0x1cadd0u: goto label_1cadd0;
        case 0x1cade0u: goto label_1cade0;
        case 0x1cae30u: goto label_1cae30;
        case 0x1cae38u: goto label_1cae38;
        case 0x1cae40u: goto label_1cae40;
        case 0x1cae58u: goto label_1cae58;
        case 0x1cae68u: goto label_1cae68;
        case 0x1cae70u: goto label_1cae70;
        case 0x1cae90u: goto label_1cae90;
        case 0x1cae98u: goto label_1cae98;
        case 0x1caea0u: goto label_1caea0;
        case 0x1caeb0u: goto label_1caeb0;
        case 0x1caf08u: goto label_1caf08;
        case 0x1caf10u: goto label_1caf10;
        case 0x1caf18u: goto label_1caf18;
        case 0x1caf30u: goto label_1caf30;
        case 0x1caf48u: goto label_1caf48;
        case 0x1caf50u: goto label_1caf50;
        case 0x1caf70u: goto label_1caf70;
        case 0x1caf78u: goto label_1caf78;
        case 0x1caf80u: goto label_1caf80;
        case 0x1caf90u: goto label_1caf90;
        case 0x1cafe8u: goto label_1cafe8;
        case 0x1caff0u: goto label_1caff0;
        case 0x1caff8u: goto label_1caff8;
        case 0x1cb010u: goto label_1cb010;
        case 0x1cb028u: goto label_1cb028;
        case 0x1cb030u: goto label_1cb030;
        case 0x1cb050u: goto label_1cb050;
        case 0x1cb058u: goto label_1cb058;
        case 0x1cb060u: goto label_1cb060;
        case 0x1cb070u: goto label_1cb070;
        case 0x1cb0c0u: goto label_1cb0c0;
        case 0x1cb0c8u: goto label_1cb0c8;
        case 0x1cb0d0u: goto label_1cb0d0;
        case 0x1cb0e8u: goto label_1cb0e8;
        case 0x1cb0f8u: goto label_1cb0f8;
        case 0x1cb100u: goto label_1cb100;
        case 0x1cb120u: goto label_1cb120;
        case 0x1cb128u: goto label_1cb128;
        case 0x1cb130u: goto label_1cb130;
        case 0x1cb140u: goto label_1cb140;
        case 0x1cb190u: goto label_1cb190;
        case 0x1cb198u: goto label_1cb198;
        case 0x1cb1a0u: goto label_1cb1a0;
        case 0x1cb1b8u: goto label_1cb1b8;
        case 0x1cb1c8u: goto label_1cb1c8;
        case 0x1cb1d0u: goto label_1cb1d0;
        case 0x1cb1f0u: goto label_1cb1f0;
        case 0x1cb1f8u: goto label_1cb1f8;
        case 0x1cb200u: goto label_1cb200;
        case 0x1cb210u: goto label_1cb210;
        default: break;
    }

    ctx->pc = 0x1cad30u;

label_1cad30:
    // 0x1cad30: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1cad30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1cad34: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD34u;
        // 0x1cad38: 0x2442a1a0  addiu       $v0, $v0, -0x5E60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943136));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAD34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAD3Cu;
    // 0x1cad3c: 0x0  nop
    ctx->pc = 0x1cad3cu;
    // NOP
    // 0x1cad40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cad40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cad44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cad44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cad48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cad48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cad4c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cad4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cad50: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cad50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cad54: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cad54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cad58: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CAD58u;
    {
        const bool branch_taken_0x1cad58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAD58u;
        // 0x1cad5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cad58) {
            ctx->pc = 0x1CAD90u;
            goto label_1cad90;
        }
    }
    ctx->pc = 0x1CAD60u;
label_1cad60:
    // 0x1cad60: 0xc072b4c  jal         func_1CAD30
    ctx->pc = 0x1CAD60u;
    SET_GPR_U32(ctx, 31, 0x1CAD68u);
    ctx->pc = 0x1CAD30u;
    goto label_1cad30;
    ctx->pc = 0x1CAD68u;
label_1cad68:
    // 0x1cad68: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CAD68u;
    SET_GPR_U32(ctx, 31, 0x1CAD70u);
    ctx->pc = 0x1CAD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAD68u;
    // 0x1cad6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CAD68u, 0x1CAD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAD70u;
label_1cad70:
    // 0x1cad70: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cad70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cad74: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cad74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cad78: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cad78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cad7c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1cad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1cad80: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1CAD80u;
    SET_GPR_U32(ctx, 31, 0x1CAD88u);
    ctx->pc = 0x1CAD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAD80u;
    // 0x1cad84: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1CAD80u, 0x1CAD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAD88u;
label_1cad88:
    // 0x1cad88: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cad88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cad8c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cad8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cad90:
    // 0x1cad90: 0xc072b4c  jal         func_1CAD30
    ctx->pc = 0x1CAD90u;
    SET_GPR_U32(ctx, 31, 0x1CAD98u);
    ctx->pc = 0x1CAD30u;
    goto label_1cad30;
    ctx->pc = 0x1CAD98u;
label_1cad98:
    // 0x1cad98: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CAD98u;
    SET_GPR_U32(ctx, 31, 0x1CADA0u);
    ctx->pc = 0x1CAD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAD98u;
    // 0x1cad9c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CAD98u, 0x1CADA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CADA0u;
label_1cada0:
    // 0x1cada0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cada0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cada4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cada4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cada8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1cada8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cadac: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cadacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cadb0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1CADB0u;
    {
        const bool branch_taken_0x1cadb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cadb0) {
            ctx->pc = 0x1CAD60u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cad60;
        }
    }
    ctx->pc = 0x1CADB8u;
    // 0x1cadb8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CADB8u;
    {
        const bool branch_taken_0x1cadb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CADB8u;
        // 0x1cadbc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cadb8) {
            ctx->pc = 0x1CADD4u;
            goto label_1cadd4;
        }
    }
    ctx->pc = 0x1CADC0u;
label_1cadc0:
    // 0x1cadc0: 0xc072b24  jal         func_1CAC90
    ctx->pc = 0x1CADC0u;
    SET_GPR_U32(ctx, 31, 0x1CADC8u);
    ctx->pc = 0x1CADC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CADC0u;
    // 0x1cadc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC90u, 0x1CADC0u, 0x1CADC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CADC8u;
label_1cadc8:
    // 0x1cadc8: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x1CADC8u;
    SET_GPR_U32(ctx, 31, 0x1CADD0u);
    ctx->pc = 0x1CADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CADC8u;
    // 0x1cadcc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x1CADC8u, 0x1CADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CADD0u;
label_1cadd0:
    // 0x1cadd0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cadd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cadd4:
    // 0x1cadd4: 0x0  nop
    ctx->pc = 0x1cadd4u;
    // NOP
    // 0x1cadd8: 0xc072b3c  jal         func_1CACF0
    ctx->pc = 0x1CADD8u;
    SET_GPR_U32(ctx, 31, 0x1CADE0u);
    ctx->pc = 0x1CACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CACF0u, 0x1CADD8u, 0x1CADE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CADE0u;
label_1cade0:
    // 0x1cade0: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x1cade0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cade4: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CADE4u;
    {
        const bool branch_taken_0x1cade4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cade4) {
            ctx->pc = 0x1CADC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cadc0;
        }
    }
    ctx->pc = 0x1CADECu;
    // 0x1cadec: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1cadecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cadf0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cadf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cadf4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cadf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cadf8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cadf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cadfc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CADFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CADFCu;
        // 0x1cae00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CADFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAE04u;
    // 0x1cae04: 0x0  nop
    ctx->pc = 0x1cae04u;
    // NOP
    // 0x1cae08: 0x0  nop
    ctx->pc = 0x1cae08u;
    // NOP
    // 0x1cae0c: 0x0  nop
    ctx->pc = 0x1cae0cu;
    // NOP
    // 0x1cae10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cae10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cae14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cae14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cae18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cae18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cae1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cae1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cae20: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cae20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cae24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cae24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cae28: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CAE28u;
    {
        const bool branch_taken_0x1cae28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAE28u;
        // 0x1cae2c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cae28) {
            ctx->pc = 0x1CAE60u;
            goto label_1cae60;
        }
    }
    ctx->pc = 0x1CAE30u;
label_1cae30:
    // 0x1cae30: 0xc072b48  jal         func_1CAD20
    ctx->pc = 0x1CAE30u;
    SET_GPR_U32(ctx, 31, 0x1CAE38u);
    ctx->pc = 0x1CAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAD20u, 0x1CAE30u, 0x1CAE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE38u;
label_1cae38:
    // 0x1cae38: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CAE38u;
    SET_GPR_U32(ctx, 31, 0x1CAE40u);
    ctx->pc = 0x1CAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAE38u;
    // 0x1cae3c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CAE38u, 0x1CAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE40u;
label_1cae40:
    // 0x1cae40: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cae40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cae44: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cae44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cae48: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cae48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cae4c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1cae4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1cae50: 0xc059914  jal         func_166450
    ctx->pc = 0x1CAE50u;
    SET_GPR_U32(ctx, 31, 0x1CAE58u);
    ctx->pc = 0x1CAE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAE50u;
    // 0x1cae54: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1CAE50u, 0x1CAE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE58u;
label_1cae58:
    // 0x1cae58: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cae58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cae5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cae5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cae60:
    // 0x1cae60: 0xc072b48  jal         func_1CAD20
    ctx->pc = 0x1CAE60u;
    SET_GPR_U32(ctx, 31, 0x1CAE68u);
    ctx->pc = 0x1CAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAD20u, 0x1CAE60u, 0x1CAE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE68u;
label_1cae68:
    // 0x1cae68: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CAE68u;
    SET_GPR_U32(ctx, 31, 0x1CAE70u);
    ctx->pc = 0x1CAE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAE68u;
    // 0x1cae6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CAE68u, 0x1CAE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE70u;
label_1cae70:
    // 0x1cae70: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cae70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cae74: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cae74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cae78: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1cae78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cae7c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cae7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cae80: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1CAE80u;
    {
        const bool branch_taken_0x1cae80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cae80) {
            ctx->pc = 0x1CAE30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cae30;
        }
    }
    ctx->pc = 0x1CAE88u;
    // 0x1cae88: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CAE88u;
    {
        const bool branch_taken_0x1cae88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAE88u;
        // 0x1cae8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cae88) {
            ctx->pc = 0x1CAEA4u;
            goto label_1caea4;
        }
    }
    ctx->pc = 0x1CAE90u;
label_1cae90:
    // 0x1cae90: 0xc072b0c  jal         func_1CAC30
    ctx->pc = 0x1CAE90u;
    SET_GPR_U32(ctx, 31, 0x1CAE98u);
    ctx->pc = 0x1CAE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAE90u;
    // 0x1cae94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC30u, 0x1CAE90u, 0x1CAE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAE98u;
label_1cae98:
    // 0x1cae98: 0xc059914  jal         func_166450
    ctx->pc = 0x1CAE98u;
    SET_GPR_U32(ctx, 31, 0x1CAEA0u);
    ctx->pc = 0x1CAE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAE98u;
    // 0x1cae9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x1CAE98u, 0x1CAEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAEA0u;
label_1caea0:
    // 0x1caea0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1caea0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1caea4:
    // 0x1caea4: 0x0  nop
    ctx->pc = 0x1caea4u;
    // NOP
    // 0x1caea8: 0xc072b3c  jal         func_1CACF0
    ctx->pc = 0x1CAEA8u;
    SET_GPR_U32(ctx, 31, 0x1CAEB0u);
    ctx->pc = 0x1CACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CACF0u, 0x1CAEA8u, 0x1CAEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAEB0u;
label_1caeb0:
    // 0x1caeb0: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x1caeb0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1caeb4: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CAEB4u;
    {
        const bool branch_taken_0x1caeb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1caeb4) {
            ctx->pc = 0x1CAE90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cae90;
        }
    }
    ctx->pc = 0x1CAEBCu;
    // 0x1caebc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1caebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1caec0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1caec0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1caec4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1caec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1caec8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1caec8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1caecc: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAECCu;
        // 0x1caed0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAED4u;
    // 0x1caed4: 0x0  nop
    ctx->pc = 0x1caed4u;
    // NOP
    // 0x1caed8: 0x0  nop
    ctx->pc = 0x1caed8u;
    // NOP
    // 0x1caedc: 0x0  nop
    ctx->pc = 0x1caedcu;
    // NOP
    // 0x1caee0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1caee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1caee4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1caee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1caee8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1caee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1caeec: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1caeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1caef0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1caef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1caef4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1caef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1caef8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1caef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1caefc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1caefcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1caf00: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1CAF00u;
    {
        const bool branch_taken_0x1caf00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAF00u;
        // 0x1caf04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caf00) {
            ctx->pc = 0x1CAF3Cu;
            goto label_1caf3c;
        }
    }
    ctx->pc = 0x1CAF08u;
label_1caf08:
    // 0x1caf08: 0xc072b4c  jal         func_1CAD30
    ctx->pc = 0x1CAF08u;
    SET_GPR_U32(ctx, 31, 0x1CAF10u);
    ctx->pc = 0x1CAD30u;
    goto label_1cad30;
    ctx->pc = 0x1CAF10u;
label_1caf10:
    // 0x1caf10: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CAF10u;
    SET_GPR_U32(ctx, 31, 0x1CAF18u);
    ctx->pc = 0x1CAF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAF10u;
    // 0x1caf14: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CAF10u, 0x1CAF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAF18u;
label_1caf18:
    // 0x1caf18: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1caf18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1caf1c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1caf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1caf20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1caf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1caf24: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1caf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1caf28: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1CAF28u;
    SET_GPR_U32(ctx, 31, 0x1CAF30u);
    ctx->pc = 0x1CAF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAF28u;
    // 0x1caf2c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1CAF28u, 0x1CAF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAF30u;
label_1caf30:
    // 0x1caf30: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1caf30u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1caf34: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1caf34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1caf38: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1caf38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1caf3c:
    // 0x1caf3c: 0x0  nop
    ctx->pc = 0x1caf3cu;
    // NOP
    // 0x1caf40: 0xc072b4c  jal         func_1CAD30
    ctx->pc = 0x1CAF40u;
    SET_GPR_U32(ctx, 31, 0x1CAF48u);
    ctx->pc = 0x1CAD30u;
    goto label_1cad30;
    ctx->pc = 0x1CAF48u;
label_1caf48:
    // 0x1caf48: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CAF48u;
    SET_GPR_U32(ctx, 31, 0x1CAF50u);
    ctx->pc = 0x1CAF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAF48u;
    // 0x1caf4c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CAF48u, 0x1CAF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAF50u;
label_1caf50:
    // 0x1caf50: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1caf50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1caf54: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1caf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1caf58: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1caf58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1caf5c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1caf5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1caf60: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1CAF60u;
    {
        const bool branch_taken_0x1caf60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1caf60) {
            ctx->pc = 0x1CAF08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1caf08;
        }
    }
    ctx->pc = 0x1CAF68u;
    // 0x1caf68: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CAF68u;
    {
        const bool branch_taken_0x1caf68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAF68u;
        // 0x1caf6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1caf68) {
            ctx->pc = 0x1CAF88u;
            goto label_1caf88;
        }
    }
    ctx->pc = 0x1CAF70u;
label_1caf70:
    // 0x1caf70: 0xc072b24  jal         func_1CAC90
    ctx->pc = 0x1CAF70u;
    SET_GPR_U32(ctx, 31, 0x1CAF78u);
    ctx->pc = 0x1CAF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAF70u;
    // 0x1caf74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC90u, 0x1CAF70u, 0x1CAF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAF78u;
label_1caf78:
    // 0x1caf78: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1CAF78u;
    SET_GPR_U32(ctx, 31, 0x1CAF80u);
    ctx->pc = 0x1CAF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAF78u;
    // 0x1caf7c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1CAF78u, 0x1CAF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAF80u;
label_1caf80:
    // 0x1caf80: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1caf80u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1caf84: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1caf84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1caf88:
    // 0x1caf88: 0xc072b3c  jal         func_1CACF0
    ctx->pc = 0x1CAF88u;
    SET_GPR_U32(ctx, 31, 0x1CAF90u);
    ctx->pc = 0x1CACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CACF0u, 0x1CAF88u, 0x1CAF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAF90u;
label_1caf90:
    // 0x1caf90: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1caf90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1caf94: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CAF94u;
    {
        const bool branch_taken_0x1caf94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1caf94) {
            ctx->pc = 0x1CAF70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1caf70;
        }
    }
    ctx->pc = 0x1CAF9Cu;
    // 0x1caf9c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1caf9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cafa0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1cafa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cafa4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cafa4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cafa8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cafa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cafac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cafacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cafb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cafb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cafb4: 0x3e00008  jr          $ra
    ctx->pc = 0x1CAFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CAFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAFB4u;
        // 0x1cafb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CAFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CAFBCu;
    // 0x1cafbc: 0x0  nop
    ctx->pc = 0x1cafbcu;
    // NOP
    // 0x1cafc0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cafc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1cafc4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1cafc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1cafc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cafc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1cafcc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cafccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cafd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cafd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cafd4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1cafd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cafd8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cafd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cafdc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x1cafdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cafe0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1CAFE0u;
    {
        const bool branch_taken_0x1cafe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CAFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CAFE0u;
        // 0x1cafe4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cafe0) {
            ctx->pc = 0x1CB01Cu;
            goto label_1cb01c;
        }
    }
    ctx->pc = 0x1CAFE8u;
label_1cafe8:
    // 0x1cafe8: 0xc072b48  jal         func_1CAD20
    ctx->pc = 0x1CAFE8u;
    SET_GPR_U32(ctx, 31, 0x1CAFF0u);
    ctx->pc = 0x1CAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAD20u, 0x1CAFE8u, 0x1CAFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAFF0u;
label_1caff0:
    // 0x1caff0: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CAFF0u;
    SET_GPR_U32(ctx, 31, 0x1CAFF8u);
    ctx->pc = 0x1CAFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CAFF0u;
    // 0x1caff4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CAFF0u, 0x1CAFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CAFF8u;
label_1caff8:
    // 0x1caff8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1caff8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1caffc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1caffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1cb000: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cb000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cb004: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1cb004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1cb008: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1CB008u;
    SET_GPR_U32(ctx, 31, 0x1CB010u);
    ctx->pc = 0x1CB00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB008u;
    // 0x1cb00c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1CB008u, 0x1CB010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB010u;
label_1cb010:
    // 0x1cb010: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1cb010u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1cb014: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x1cb014u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x1cb018: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cb018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cb01c:
    // 0x1cb01c: 0x0  nop
    ctx->pc = 0x1cb01cu;
    // NOP
    // 0x1cb020: 0xc072b48  jal         func_1CAD20
    ctx->pc = 0x1CB020u;
    SET_GPR_U32(ctx, 31, 0x1CB028u);
    ctx->pc = 0x1CAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAD20u, 0x1CB020u, 0x1CB028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB028u;
label_1cb028:
    // 0x1cb028: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CB028u;
    SET_GPR_U32(ctx, 31, 0x1CB030u);
    ctx->pc = 0x1CB02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB028u;
    // 0x1cb02c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CB028u, 0x1CB030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB030u;
label_1cb030:
    // 0x1cb030: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cb030u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cb034: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x1cb034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x1cb038: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1cb038u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cb03c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cb03cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cb040: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1CB040u;
    {
        const bool branch_taken_0x1cb040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb040) {
            ctx->pc = 0x1CAFE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cafe8;
        }
    }
    ctx->pc = 0x1CB048u;
    // 0x1cb048: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1CB048u;
    {
        const bool branch_taken_0x1cb048 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB048u;
        // 0x1cb04c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb048) {
            ctx->pc = 0x1CB068u;
            goto label_1cb068;
        }
    }
    ctx->pc = 0x1CB050u;
label_1cb050:
    // 0x1cb050: 0xc072b0c  jal         func_1CAC30
    ctx->pc = 0x1CB050u;
    SET_GPR_U32(ctx, 31, 0x1CB058u);
    ctx->pc = 0x1CB054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB050u;
    // 0x1cb054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC30u, 0x1CB050u, 0x1CB058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB058u;
label_1cb058:
    // 0x1cb058: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1CB058u;
    SET_GPR_U32(ctx, 31, 0x1CB060u);
    ctx->pc = 0x1CB05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB058u;
    // 0x1cb05c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1CB058u, 0x1CB060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB060u;
label_1cb060:
    // 0x1cb060: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x1cb060u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x1cb064: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cb064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cb068:
    // 0x1cb068: 0xc072b3c  jal         func_1CACF0
    ctx->pc = 0x1CB068u;
    SET_GPR_U32(ctx, 31, 0x1CB070u);
    ctx->pc = 0x1CACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CACF0u, 0x1CB068u, 0x1CB070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB070u;
label_1cb070:
    // 0x1cb070: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x1cb070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cb074: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CB074u;
    {
        const bool branch_taken_0x1cb074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb074) {
            ctx->pc = 0x1CB050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb050;
        }
    }
    ctx->pc = 0x1CB07Cu;
    // 0x1cb07c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1cb07cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb080: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1cb080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1cb084: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cb084u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cb088: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cb088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb08c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cb08cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb090: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb094: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB094u;
        // 0x1cb098: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB09Cu;
    // 0x1cb09c: 0x0  nop
    ctx->pc = 0x1cb09cu;
    // NOP
    // 0x1cb0a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cb0a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cb0a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cb0a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cb0a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cb0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cb0ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cb0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cb0b0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cb0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cb0b4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cb0b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb0b8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CB0B8u;
    {
        const bool branch_taken_0x1cb0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB0B8u;
        // 0x1cb0bc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb0b8) {
            ctx->pc = 0x1CB0F0u;
            goto label_1cb0f0;
        }
    }
    ctx->pc = 0x1CB0C0u;
label_1cb0c0:
    // 0x1cb0c0: 0xc072b4c  jal         func_1CAD30
    ctx->pc = 0x1CB0C0u;
    SET_GPR_U32(ctx, 31, 0x1CB0C8u);
    ctx->pc = 0x1CAD30u;
    goto label_1cad30;
    ctx->pc = 0x1CB0C8u;
label_1cb0c8:
    // 0x1cb0c8: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CB0C8u;
    SET_GPR_U32(ctx, 31, 0x1CB0D0u);
    ctx->pc = 0x1CB0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB0C8u;
    // 0x1cb0cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CB0C8u, 0x1CB0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB0D0u;
label_1cb0d0:
    // 0x1cb0d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cb0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cb0d4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cb0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cb0d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cb0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cb0dc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1cb0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1cb0e0: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1CB0E0u;
    SET_GPR_U32(ctx, 31, 0x1CB0E8u);
    ctx->pc = 0x1CB0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB0E0u;
    // 0x1cb0e4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1CB0E0u, 0x1CB0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB0E8u;
label_1cb0e8:
    // 0x1cb0e8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cb0e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cb0ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cb0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cb0f0:
    // 0x1cb0f0: 0xc072b4c  jal         func_1CAD30
    ctx->pc = 0x1CB0F0u;
    SET_GPR_U32(ctx, 31, 0x1CB0F8u);
    ctx->pc = 0x1CAD30u;
    goto label_1cad30;
    ctx->pc = 0x1CB0F8u;
label_1cb0f8:
    // 0x1cb0f8: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CB0F8u;
    SET_GPR_U32(ctx, 31, 0x1CB100u);
    ctx->pc = 0x1CB0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB0F8u;
    // 0x1cb0fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CB0F8u, 0x1CB100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB100u;
label_1cb100:
    // 0x1cb100: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cb100u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cb104: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cb104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cb108: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1cb108u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cb10c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cb10cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cb110: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1CB110u;
    {
        const bool branch_taken_0x1cb110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb110) {
            ctx->pc = 0x1CB0C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb0c0;
        }
    }
    ctx->pc = 0x1CB118u;
    // 0x1cb118: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CB118u;
    {
        const bool branch_taken_0x1cb118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB118u;
        // 0x1cb11c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb118) {
            ctx->pc = 0x1CB134u;
            goto label_1cb134;
        }
    }
    ctx->pc = 0x1CB120u;
label_1cb120:
    // 0x1cb120: 0xc072b24  jal         func_1CAC90
    ctx->pc = 0x1CB120u;
    SET_GPR_U32(ctx, 31, 0x1CB128u);
    ctx->pc = 0x1CB124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB120u;
    // 0x1cb124: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC90u, 0x1CB120u, 0x1CB128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB128u;
label_1cb128:
    // 0x1cb128: 0xc04ed88  jal         func_13B620
    ctx->pc = 0x1CB128u;
    SET_GPR_U32(ctx, 31, 0x1CB130u);
    ctx->pc = 0x1CB12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB128u;
    // 0x1cb12c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B620u, 0x1CB128u, 0x1CB130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB130u;
label_1cb130:
    // 0x1cb130: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cb130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cb134:
    // 0x1cb134: 0x0  nop
    ctx->pc = 0x1cb134u;
    // NOP
    // 0x1cb138: 0xc072b3c  jal         func_1CACF0
    ctx->pc = 0x1CB138u;
    SET_GPR_U32(ctx, 31, 0x1CB140u);
    ctx->pc = 0x1CACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CACF0u, 0x1CB138u, 0x1CB140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB140u;
label_1cb140:
    // 0x1cb140: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x1cb140u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cb144: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CB144u;
    {
        const bool branch_taken_0x1cb144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb144) {
            ctx->pc = 0x1CB120u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb120;
        }
    }
    ctx->pc = 0x1CB14Cu;
    // 0x1cb14c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1cb14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cb150: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cb150u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb154: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cb154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb158: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb158u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb15c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB15Cu;
        // 0x1cb160: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB164u;
    // 0x1cb164: 0x0  nop
    ctx->pc = 0x1cb164u;
    // NOP
    // 0x1cb168: 0x0  nop
    ctx->pc = 0x1cb168u;
    // NOP
    // 0x1cb16c: 0x0  nop
    ctx->pc = 0x1cb16cu;
    // NOP
    // 0x1cb170: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cb170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cb174: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1cb174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1cb178: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1cb178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1cb17c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cb17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1cb180: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1cb180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1cb184: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1cb184u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb188: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1CB188u;
    {
        const bool branch_taken_0x1cb188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB188u;
        // 0x1cb18c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb188) {
            ctx->pc = 0x1CB1C0u;
            goto label_1cb1c0;
        }
    }
    ctx->pc = 0x1CB190u;
label_1cb190:
    // 0x1cb190: 0xc072b48  jal         func_1CAD20
    ctx->pc = 0x1CB190u;
    SET_GPR_U32(ctx, 31, 0x1CB198u);
    ctx->pc = 0x1CAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAD20u, 0x1CB190u, 0x1CB198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB198u;
label_1cb198:
    // 0x1cb198: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CB198u;
    SET_GPR_U32(ctx, 31, 0x1CB1A0u);
    ctx->pc = 0x1CB19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB198u;
    // 0x1cb19c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CB198u, 0x1CB1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB1A0u;
label_1cb1a0:
    // 0x1cb1a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cb1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cb1a4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cb1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cb1a8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1cb1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cb1ac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1cb1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1cb1b0: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1CB1B0u;
    SET_GPR_U32(ctx, 31, 0x1CB1B8u);
    ctx->pc = 0x1CB1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB1B0u;
    // 0x1cb1b4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1CB1B0u, 0x1CB1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB1B8u;
label_1cb1b8:
    // 0x1cb1b8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1cb1b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1cb1bc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cb1bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cb1c0:
    // 0x1cb1c0: 0xc072b48  jal         func_1CAD20
    ctx->pc = 0x1CB1C0u;
    SET_GPR_U32(ctx, 31, 0x1CB1C8u);
    ctx->pc = 0x1CAD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAD20u, 0x1CB1C0u, 0x1CB1C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB1C8u;
label_1cb1c8:
    // 0x1cb1c8: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x1CB1C8u;
    SET_GPR_U32(ctx, 31, 0x1CB1D0u);
    ctx->pc = 0x1CB1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB1C8u;
    // 0x1cb1cc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x1CB1C8u, 0x1CB1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB1D0u;
label_1cb1d0:
    // 0x1cb1d0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1cb1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1cb1d4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1cb1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1cb1d8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1cb1d8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1cb1dc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1cb1dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1cb1e0: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1CB1E0u;
    {
        const bool branch_taken_0x1cb1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb1e0) {
            ctx->pc = 0x1CB190u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb190;
        }
    }
    ctx->pc = 0x1CB1E8u;
    // 0x1cb1e8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1CB1E8u;
    {
        const bool branch_taken_0x1cb1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB1E8u;
        // 0x1cb1ec: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb1e8) {
            ctx->pc = 0x1CB204u;
            goto label_1cb204;
        }
    }
    ctx->pc = 0x1CB1F0u;
label_1cb1f0:
    // 0x1cb1f0: 0xc072b0c  jal         func_1CAC30
    ctx->pc = 0x1CB1F0u;
    SET_GPR_U32(ctx, 31, 0x1CB1F8u);
    ctx->pc = 0x1CB1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB1F0u;
    // 0x1cb1f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CAC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CAC30u, 0x1CB1F0u, 0x1CB1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB1F8u;
label_1cb1f8:
    // 0x1cb1f8: 0xc05997c  jal         func_1665F0
    ctx->pc = 0x1CB1F8u;
    SET_GPR_U32(ctx, 31, 0x1CB200u);
    ctx->pc = 0x1CB1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB1F8u;
    // 0x1cb1fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1665F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1665F0u, 0x1CB1F8u, 0x1CB200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB200u;
label_1cb200:
    // 0x1cb200: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1cb200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cb204:
    // 0x1cb204: 0x0  nop
    ctx->pc = 0x1cb204u;
    // NOP
    // 0x1cb208: 0xc072b3c  jal         func_1CACF0
    ctx->pc = 0x1CB208u;
    SET_GPR_U32(ctx, 31, 0x1CB210u);
    ctx->pc = 0x1CACF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CACF0u, 0x1CB208u, 0x1CB210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB210u;
label_1cb210:
    // 0x1cb210: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x1cb210u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cb214: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1CB214u;
    {
        const bool branch_taken_0x1cb214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb214) {
            ctx->pc = 0x1CB1F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1cb1f0;
        }
    }
    ctx->pc = 0x1CB21Cu;
    // 0x1cb21c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1cb21cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cb220: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1cb220u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cb224: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cb224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cb228: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1cb228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cb22c: 0x3e00008  jr          $ra
    ctx->pc = 0x1CB22Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB22Cu;
        // 0x1cb230: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB22Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB234u;
    // 0x1cb234: 0x0  nop
    ctx->pc = 0x1cb234u;
    // NOP
    // 0x1cb238: 0x0  nop
    ctx->pc = 0x1cb238u;
    // NOP
    // 0x1cb23c: 0x0  nop
    ctx->pc = 0x1cb23cu;
    // NOP
    ctx->pc = 0x1cb240u;
}

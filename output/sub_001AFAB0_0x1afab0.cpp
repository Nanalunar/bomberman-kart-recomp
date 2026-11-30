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

// Function: sub_001AFAB0
// Address: 0x1afab0 - 0x1aff20
void sub_001AFAB0_0x1afab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AFAB0_0x1afab0");
#endif

    switch (ctx->pc) {
        case 0x1afb24u: goto label_1afb24;
        case 0x1afb44u: goto label_1afb44;
        case 0x1afb60u: goto label_1afb60;
        case 0x1afb68u: goto label_1afb68;
        case 0x1afb8cu: goto label_1afb8c;
        case 0x1afbb4u: goto label_1afbb4;
        case 0x1afc64u: goto label_1afc64;
        case 0x1afc90u: goto label_1afc90;
        case 0x1afc98u: goto label_1afc98;
        case 0x1afce0u: goto label_1afce0;
        case 0x1afcfcu: goto label_1afcfc;
        case 0x1afd30u: goto label_1afd30;
        case 0x1afd50u: goto label_1afd50;
        case 0x1afd74u: goto label_1afd74;
        case 0x1afd7cu: goto label_1afd7c;
        case 0x1afda4u: goto label_1afda4;
        case 0x1afdb4u: goto label_1afdb4;
        case 0x1afdccu: goto label_1afdcc;
        case 0x1afe00u: goto label_1afe00;
        case 0x1afe24u: goto label_1afe24;
        case 0x1afe4cu: goto label_1afe4c;
        case 0x1afe5cu: goto label_1afe5c;
        case 0x1afe78u: goto label_1afe78;
        case 0x1afe8cu: goto label_1afe8c;
        case 0x1afeb4u: goto label_1afeb4;
        case 0x1afed4u: goto label_1afed4;
        case 0x1afef0u: goto label_1afef0;
        default: break;
    }

    ctx->pc = 0x1afab0u;

    // 0x1afab0: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x1afab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x1afab4: 0x3c010005  lui         $at, 0x5
    ctx->pc = 0x1afab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)5 << 16));
    // 0x1afab8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1afab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1afabc: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1afabcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1afac0: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1afac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1afac4: 0x34215350  ori         $at, $at, 0x5350
    ctx->pc = 0x1afac4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21328);
    // 0x1afac8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1afac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1afacc: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1afaccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1afad0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1afad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1afad4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1afad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afad8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1afad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1afadc: 0x24e750d8  addiu       $a3, $a3, 0x50D8
    ctx->pc = 0x1afadcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20696));
    // 0x1afae0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1afae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1afae4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1afae4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afae8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1afae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1afaec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1afaecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afaf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1afaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1afaf4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1afaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1afaf8: 0x2819021  addu        $s2, $s4, $at
    ctx->pc = 0x1afaf8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1afafc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1afafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1afb00: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1afb00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1afb04: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1afb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1afb08: 0x3421d39c  ori         $at, $at, 0xD39C
    ctx->pc = 0x1afb08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54172);
    // 0x1afb0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1afb0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afb10: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1afb10u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afb14: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1afb14u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afb18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1afb18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afb1c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AFB1Cu;
    SET_GPR_U32(ctx, 31, 0x1AFB24u);
    ctx->pc = 0x1AFB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB1Cu;
    // 0x1afb20: 0x281a821  addu        $s5, $s4, $at (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AFB1Cu, 0x1AFB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB24u;
label_1afb24:
    // 0x1afb24: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1afb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1afb28: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AFB28u;
    {
        const bool branch_taken_0x1afb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AFB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFB28u;
        // 0x1afb2c: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afb28) {
            ctx->pc = 0x1AFB44u;
            goto label_1afb44;
        }
    }
    ctx->pc = 0x1AFB30u;
    // 0x1afb30: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1afb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1afb34: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1afb34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1afb38: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1afb38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afb3c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AFB3Cu;
    SET_GPR_U32(ctx, 31, 0x1AFB44u);
    ctx->pc = 0x1AFB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB3Cu;
    // 0x1afb40: 0x24e74c90  addiu       $a3, $a3, 0x4C90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AFB3Cu, 0x1AFB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB44u;
label_1afb44:
    // 0x1afb44: 0x8e881328  lw          $t0, 0x1328($s4)
    ctx->pc = 0x1afb44u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1afb48: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1afb48u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1afb4c: 0x24040060  addiu       $a0, $zero, 0x60
    ctx->pc = 0x1afb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1afb50: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1afb50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1afb54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1afb54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afb58: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AFB58u;
    SET_GPR_U32(ctx, 31, 0x1AFB60u);
    ctx->pc = 0x1AFB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB58u;
    // 0x1afb5c: 0x24e74af0  addiu       $a3, $a3, 0x4AF0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AFB58u, 0x1AFB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB60u;
label_1afb60:
    // 0x1afb60: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AFB60u;
    SET_GPR_U32(ctx, 31, 0x1AFB68u);
    ctx->pc = 0x1AFB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB60u;
    // 0x1afb64: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AFB60u, 0x1AFB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB68u;
label_1afb68:
    // 0x1afb68: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1afb68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1afb6c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1afb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1afb70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1afb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1afb74: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1afb74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1afb78: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1afb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1afb7c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1AFB7Cu;
    {
        const bool branch_taken_0x1afb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afb7c) {
            ctx->pc = 0x1AFC10u;
            goto label_1afc10;
        }
    }
    ctx->pc = 0x1AFB84u;
    // 0x1afb84: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AFB84u;
    SET_GPR_U32(ctx, 31, 0x1AFB8Cu);
    ctx->pc = 0x1AFB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFB84u;
    // 0x1afb88: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AFB84u, 0x1AFB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFB8Cu;
label_1afb8c:
    // 0x1afb8c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1afb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1afb90: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1afb90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1afb94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1afb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1afb98: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1afb98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1afb9c: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1afb9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1afba0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFBA0u;
    {
        const bool branch_taken_0x1afba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afba0) {
            ctx->pc = 0x1AFBACu;
            goto label_1afbac;
        }
    }
    ctx->pc = 0x1AFBA8u;
    // 0x1afba8: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x1afba8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1afbac:
    // 0x1afbac: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AFBACu;
    SET_GPR_U32(ctx, 31, 0x1AFBB4u);
    ctx->pc = 0x1AFBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFBACu;
    // 0x1afbb0: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AFBACu, 0x1AFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFBB4u;
label_1afbb4:
    // 0x1afbb4: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1afbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1afbb8: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1afbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1afbbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1afbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1afbc0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1afbc0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1afbc4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1afbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1afbc8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFBC8u;
    {
        const bool branch_taken_0x1afbc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afbc8) {
            ctx->pc = 0x1AFBD4u;
            goto label_1afbd4;
        }
    }
    ctx->pc = 0x1AFBD0u;
    // 0x1afbd0: 0x2411fff8  addiu       $s1, $zero, -0x8
    ctx->pc = 0x1afbd0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
label_1afbd4:
    // 0x1afbd4: 0x97839090  lhu         $v1, -0x6F70($gp)
    ctx->pc = 0x1afbd4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1afbd8: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x1afbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x1afbdc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFBDCu;
    {
        const bool branch_taken_0x1afbdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFBDCu;
        // 0x1afbe0: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afbdc) {
            ctx->pc = 0x1AFBE8u;
            goto label_1afbe8;
        }
    }
    ctx->pc = 0x1AFBE4u;
    // 0x1afbe4: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1afbe4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1afbe8:
    // 0x1afbe8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFBE8u;
    {
        const bool branch_taken_0x1afbe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afbe8) {
            ctx->pc = 0x1AFBF4u;
            goto label_1afbf4;
        }
    }
    ctx->pc = 0x1AFBF0u;
    // 0x1afbf0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1afbf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1afbf4:
    // 0x1afbf4: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1afbf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x1afbf8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFBF8u;
    {
        const bool branch_taken_0x1afbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFBF8u;
        // 0x1afbfc: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afbf8) {
            ctx->pc = 0x1AFC04u;
            goto label_1afc04;
        }
    }
    ctx->pc = 0x1AFC00u;
    // 0x1afc00: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x1afc00u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1afc04:
    // 0x1afc04: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFC04u;
    {
        const bool branch_taken_0x1afc04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afc04) {
            ctx->pc = 0x1AFC10u;
            goto label_1afc10;
        }
    }
    ctx->pc = 0x1AFC0Cu;
    // 0x1afc0c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x1afc0cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1afc10:
    // 0x1afc10: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1afc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1afc14: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1afc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1afc18: 0xae821328  sw          $v0, 0x1328($s4)
    ctx->pc = 0x1afc18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 2));
    // 0x1afc1c: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1afc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1afc20: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1afc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1afc24: 0xae821328  sw          $v0, 0x1328($s4)
    ctx->pc = 0x1afc24u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 2));
    // 0x1afc28: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1afc28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1afc2c: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1afc2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1afc30: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFC30u;
    {
        const bool branch_taken_0x1afc30 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1afc30) {
            ctx->pc = 0x1AFC3Cu;
            goto label_1afc3c;
        }
    }
    ctx->pc = 0x1AFC38u;
    // 0x1afc38: 0xae80134c  sw          $zero, 0x134C($s4)
    ctx->pc = 0x1afc38u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 0));
label_1afc3c:
    // 0x1afc3c: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1afc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1afc40: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AFC40u;
    {
        const bool branch_taken_0x1afc40 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1AFC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFC40u;
        // 0x1afc44: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afc40) {
            ctx->pc = 0x1AFC4Cu;
            goto label_1afc4c;
        }
    }
    ctx->pc = 0x1AFC48u;
    // 0x1afc48: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1afc48u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1afc4c:
    // 0x1afc4c: 0xae80134c  sw          $zero, 0x134C($s4)
    ctx->pc = 0x1afc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 0));
    // 0x1afc50: 0x27a301b0  addiu       $v1, $sp, 0x1B0
    ctx->pc = 0x1afc50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1afc54: 0x7a820020  lq          $v0, 0x20($s4)
    ctx->pc = 0x1afc54u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1afc58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1afc58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afc5c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1afc5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afc60: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x1afc60u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
label_1afc64:
    // 0x1afc64: 0x2532021  addu        $a0, $s2, $s3
    ctx->pc = 0x1afc64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1afc68: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1afc68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1afc6c: 0x8c830020  lw          $v1, 0x20($a0)
    ctx->pc = 0x1afc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x1afc70: 0x10620042  beq         $v1, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x1AFC70u;
    {
        const bool branch_taken_0x1afc70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1afc70) {
            ctx->pc = 0x1AFD7Cu;
            goto label_1afd7c;
        }
    }
    ctx->pc = 0x1AFC78u;
    // 0x1afc78: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x1afc78u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1afc7c: 0x27a601b0  addiu       $a2, $sp, 0x1B0
    ctx->pc = 0x1afc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1afc80: 0x27a401a0  addiu       $a0, $sp, 0x1A0
    ctx->pc = 0x1afc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1afc84: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1afc84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afc88: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AFC88u;
    SET_GPR_U32(ctx, 31, 0x1AFC90u);
    ctx->pc = 0x1AFC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC88u;
    // 0x1afc8c: 0x7c820000  sq          $v0, 0x0($a0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AFC88u, 0x1AFC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC90u;
label_1afc90:
    // 0x1afc90: 0xc045b82  jal         func_116E08
    ctx->pc = 0x1AFC90u;
    SET_GPR_U32(ctx, 31, 0x1AFC98u);
    ctx->pc = 0x1AFC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFC90u;
    // 0x1afc94: 0x27a401a0  addiu       $a0, $sp, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116E08u, 0x1AFC90u, 0x1AFC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFC98u;
label_1afc98:
    // 0x1afc98: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1afc98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1afc9c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1afc9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1afca0: 0x0  nop
    ctx->pc = 0x1afca0u;
    // NOP
    // 0x1afca4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1afca4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1afca8: 0x0  nop
    ctx->pc = 0x1afca8u;
    // NOP
    // 0x1afcac: 0x45000033  bc1f        . + 4 + (0x33 << 2)
    ctx->pc = 0x1AFCACu;
    {
        const bool branch_taken_0x1afcac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1afcac) {
            ctx->pc = 0x1AFD7Cu;
            goto label_1afd7c;
        }
    }
    ctx->pc = 0x1AFCB4u;
    // 0x1afcb4: 0x12c0000a  beqz        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x1AFCB4u;
    {
        const bool branch_taken_0x1afcb4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afcb4) {
            ctx->pc = 0x1AFCE0u;
            goto label_1afce0;
        }
    }
    ctx->pc = 0x1AFCBCu;
    // 0x1afcbc: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1afcbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1afcc0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1afcc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1afcc4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1afcc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1afcc8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1afcc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afccc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1afcccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1afcd0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1afcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1afcd4: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x1afcd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x1afcd8: 0xc046112  jal         func_118448
    ctx->pc = 0x1AFCD8u;
    SET_GPR_U32(ctx, 31, 0x1AFCE0u);
    ctx->pc = 0x1AFCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFCD8u;
    // 0x1afcdc: 0x24440010  addiu       $a0, $v0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1AFCD8u, 0x1AFCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFCE0u;
label_1afce0:
    // 0x1afce0: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1afce0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1afce4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afce4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afce8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1afce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afcec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1afcecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afcf0: 0x24e74720  addiu       $a3, $a3, 0x4720
    ctx->pc = 0x1afcf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18208));
    // 0x1afcf4: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AFCF4u;
    SET_GPR_U32(ctx, 31, 0x1AFCFCu);
    ctx->pc = 0x1AFCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFCF4u;
    // 0x1afcf8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AFCF4u, 0x1AFCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFCFCu;
label_1afcfc:
    // 0x1afcfc: 0x111040  sll         $v0, $s1, 1
    ctx->pc = 0x1afcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x1afd00: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1afd00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1afd04: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1afd04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1afd08: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1afd08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1afd0c: 0x24510008  addiu       $s1, $v0, 0x8
    ctx->pc = 0x1afd0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x1afd10: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1afd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1afd14: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AFD14u;
    {
        const bool branch_taken_0x1afd14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD14u;
        // 0x1afd18: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd14) {
            ctx->pc = 0x1AFD30u;
            goto label_1afd30;
        }
    }
    ctx->pc = 0x1AFD1Cu;
    // 0x1afd1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afd20: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x1afd20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1afd24: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1afd24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afd28: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AFD28u;
    SET_GPR_U32(ctx, 31, 0x1AFD30u);
    ctx->pc = 0x1AFD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD28u;
    // 0x1afd2c: 0x24e74c90  addiu       $a3, $a3, 0x4C90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AFD28u, 0x1AFD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD30u;
label_1afd30:
    // 0x1afd30: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1afd30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1afd34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1afd34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afd38: 0x14460005  bne         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFD38u;
    {
        const bool branch_taken_0x1afd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x1AFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD38u;
        // 0x1afd3c: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd38) {
            ctx->pc = 0x1AFD50u;
            goto label_1afd50;
        }
    }
    ctx->pc = 0x1AFD40u;
    // 0x1afd40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afd40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afd44: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x1afd44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1afd48: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AFD48u;
    SET_GPR_U32(ctx, 31, 0x1AFD50u);
    ctx->pc = 0x1AFD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD48u;
    // 0x1afd4c: 0x24e750f0  addiu       $a3, $a3, 0x50F0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AFD48u, 0x1AFD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD50u;
label_1afd50:
    // 0x1afd50: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1afd50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1afd54: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1afd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1afd58: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1AFD58u;
    {
        const bool branch_taken_0x1afd58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AFD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD58u;
        // 0x1afd5c: 0x3c070027  lui         $a3, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd58) {
            ctx->pc = 0x1AFD8Cu;
            goto label_1afd8c;
        }
    }
    ctx->pc = 0x1AFD60u;
    // 0x1afd60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1afd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afd64: 0x2405fff0  addiu       $a1, $zero, -0x10
    ctx->pc = 0x1afd64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x1afd68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1afd68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1afd6c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AFD6Cu;
    SET_GPR_U32(ctx, 31, 0x1AFD74u);
    ctx->pc = 0x1AFD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD6Cu;
    // 0x1afd70: 0x24e75110  addiu       $a3, $a3, 0x5110 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 20752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AFD6Cu, 0x1AFD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFD74u;
label_1afd74:
    // 0x1afd74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1AFD74u;
    {
        const bool branch_taken_0x1afd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afd74) {
            ctx->pc = 0x1AFD8Cu;
            goto label_1afd8c;
        }
    }
    ctx->pc = 0x1AFD7Cu;
label_1afd7c:
    // 0x1afd7c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1afd7cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1afd80: 0x2a220400  slti        $v0, $s1, 0x400
    ctx->pc = 0x1afd80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1afd84: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1AFD84u;
    {
        const bool branch_taken_0x1afd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD84u;
        // 0x1afd88: 0x26730030  addiu       $s3, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd84) {
            ctx->pc = 0x1AFC64u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1afc64;
        }
    }
    ctx->pc = 0x1AFD8Cu;
label_1afd8c:
    // 0x1afd8c: 0x0  nop
    ctx->pc = 0x1afd8cu;
    // NOP
    // 0x1afd90: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AFD90u;
    {
        const bool branch_taken_0x1afd90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFD90u;
        // 0x1afd94: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afd90) {
            ctx->pc = 0x1AFDA4u;
            goto label_1afda4;
        }
    }
    ctx->pc = 0x1AFD98u;
    // 0x1afd98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1afd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afd9c: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1AFD9Cu;
    SET_GPR_U32(ctx, 31, 0x1AFDA4u);
    ctx->pc = 0x1AFDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFD9Cu;
    // 0x1afda0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1AFD9Cu, 0x1AFDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFDA4u;
label_1afda4:
    // 0x1afda4: 0x13c00003  beqz        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AFDA4u;
    {
        const bool branch_taken_0x1afda4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDA4u;
        // 0x1afda8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afda4) {
            ctx->pc = 0x1AFDB4u;
            goto label_1afdb4;
        }
    }
    ctx->pc = 0x1AFDACu;
    // 0x1afdac: 0xc06c098  jal         func_1B0260
    ctx->pc = 0x1AFDACu;
    SET_GPR_U32(ctx, 31, 0x1AFDB4u);
    ctx->pc = 0x1AFDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFDACu;
    // 0x1afdb0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0260u, 0x1AFDACu, 0x1AFDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFDB4u;
label_1afdb4:
    // 0x1afdb4: 0x8e821310  lw          $v0, 0x1310($s4)
    ctx->pc = 0x1afdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4880)));
    // 0x1afdb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1afdb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1afdbc: 0x12e00017  beqz        $s7, . + 4 + (0x17 << 2)
    ctx->pc = 0x1AFDBCu;
    {
        const bool branch_taken_0x1afdbc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFDBCu;
        // 0x1afdc0: 0xae821310  sw          $v0, 0x1310($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afdbc) {
            ctx->pc = 0x1AFE1Cu;
            goto label_1afe1c;
        }
    }
    ctx->pc = 0x1AFDC4u;
    // 0x1afdc4: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AFDC4u;
    SET_GPR_U32(ctx, 31, 0x1AFDCCu);
    ctx->pc = 0x1AFDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFDC4u;
    // 0x1afdc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AFDC4u, 0x1AFDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFDCCu;
label_1afdcc:
    // 0x1afdcc: 0x28410400  slti        $at, $v0, 0x400
    ctx->pc = 0x1afdccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x1afdd0: 0x10200011  beqz        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AFDD0u;
    {
        const bool branch_taken_0x1afdd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1afdd0) {
            ctx->pc = 0x1AFE18u;
            goto label_1afe18;
        }
    }
    ctx->pc = 0x1AFDD8u;
    // 0x1afdd8: 0x7a830020  lq          $v1, 0x20($s4)
    ctx->pc = 0x1afdd8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 20), 32)));
    // 0x1afddc: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1afddcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1afde0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1afde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1afde4: 0x28100  sll         $s0, $v0, 4
    ctx->pc = 0x1afde4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1afde8: 0x2128821  addu        $s1, $s0, $s2
    ctx->pc = 0x1afde8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x1afdec: 0x7e230010  sq          $v1, 0x10($s1)
    ctx->pc = 0x1afdecu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 16), GPR_VEC(ctx, 3));
    // 0x1afdf0: 0x8e841300  lw          $a0, 0x1300($s4)
    ctx->pc = 0x1afdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4864)));
    // 0x1afdf4: 0x8e850060  lw          $a1, 0x60($s4)
    ctx->pc = 0x1afdf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
    // 0x1afdf8: 0xc04a444  jal         func_129110
    ctx->pc = 0x1AFDF8u;
    SET_GPR_U32(ctx, 31, 0x1AFE00u);
    ctx->pc = 0x1AFDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFDF8u;
    // 0x1afdfc: 0x26260010  addiu       $a2, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1AFDF8u, 0x1AFE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE00u;
label_1afe00:
    // 0x1afe00: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1afe00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1afe04: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x1afe04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afe08: 0x8e82134c  lw          $v0, 0x134C($s4)
    ctx->pc = 0x1afe08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1afe0c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1afe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x1afe10: 0x8e821328  lw          $v0, 0x1328($s4)
    ctx->pc = 0x1afe10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1afe14: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x1afe14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_1afe18:
    // 0x1afe18: 0xae801310  sw          $zero, 0x1310($s4)
    ctx->pc = 0x1afe18u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4880), GPR_U32(ctx, 0));
label_1afe1c:
    // 0x1afe1c: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1AFE1Cu;
    SET_GPR_U32(ctx, 31, 0x1AFE24u);
    ctx->pc = 0x1AFE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE1Cu;
    // 0x1afe20: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1AFE1Cu, 0x1AFE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE24u;
label_1afe24:
    // 0x1afe24: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1afe24u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1afe28: 0x27839098  addiu       $v1, $gp, -0x6F68
    ctx->pc = 0x1afe28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1afe2c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1afe2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1afe30: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x1afe30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1afe34: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1afe34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1afe38: 0x1060002d  beqz        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x1AFE38u;
    {
        const bool branch_taken_0x1afe38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AFE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFE38u;
        // 0x1afe3c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1afe38) {
            ctx->pc = 0x1AFEF0u;
            goto label_1afef0;
        }
    }
    ctx->pc = 0x1AFE40u;
    // 0x1afe40: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1afe40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afe44: 0xc06c02c  jal         func_1B00B0
    ctx->pc = 0x1AFE44u;
    SET_GPR_U32(ctx, 31, 0x1AFE4Cu);
    ctx->pc = 0x1AFE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE44u;
    // 0x1afe48: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B00B0u, 0x1AFE44u, 0x1AFE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE4Cu;
label_1afe4c:
    // 0x1afe4c: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x1afe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x1afe50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1afe50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afe54: 0xc06c01c  jal         func_1B0070
    ctx->pc = 0x1AFE54u;
    SET_GPR_U32(ctx, 31, 0x1AFE5Cu);
    ctx->pc = 0x1AFE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE54u;
    // 0x1afe58: 0xae821344  sw          $v0, 0x1344($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4932), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0070u, 0x1AFE54u, 0x1AFE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE5Cu;
label_1afe5c:
    // 0x1afe5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1afe5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afe60: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1afe60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1afe64: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1afe64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1afe68: 0x29900  sll         $s3, $v0, 4
    ctx->pc = 0x1afe68u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1afe6c: 0x2538821  addu        $s1, $s2, $s3
    ctx->pc = 0x1afe6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1afe70: 0xc046112  jal         func_118448
    ctx->pc = 0x1AFE70u;
    SET_GPR_U32(ctx, 31, 0x1AFE78u);
    ctx->pc = 0x1AFE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE70u;
    // 0x1afe74: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1AFE70u, 0x1AFE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE78u;
label_1afe78:
    // 0x1afe78: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1afe78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1afe7c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1afe7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afe80: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1afe80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1afe84: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AFE84u;
    SET_GPR_U32(ctx, 31, 0x1AFE8Cu);
    ctx->pc = 0x1AFE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFE84u;
    // 0x1afe88: 0xac430020  sw          $v1, 0x20($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AFE84u, 0x1AFE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFE8Cu;
label_1afe8c:
    // 0x1afe8c: 0x3c046666  lui         $a0, 0x6666
    ctx->pc = 0x1afe8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26214 << 16));
    // 0x1afe90: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x1afe90u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x1afe94: 0x34846667  ori         $a0, $a0, 0x6667
    ctx->pc = 0x1afe94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26215);
    // 0x1afe98: 0x820018  mult        $zero, $a0, $v0
    ctx->pc = 0x1afe98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1afe9c: 0x0  nop
    ctx->pc = 0x1afe9cu;
    // NOP
    // 0x1afea0: 0x0  nop
    ctx->pc = 0x1afea0u;
    // NOP
    // 0x1afea4: 0x1010  mfhi        $v0
    ctx->pc = 0x1afea4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1afea8: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x1afea8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x1afeac: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1AFEACu;
    SET_GPR_U32(ctx, 31, 0x1AFEB4u);
    ctx->pc = 0x1AFEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFEACu;
    // 0x1afeb0: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1AFEACu, 0x1AFEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFEB4u;
label_1afeb4:
    // 0x1afeb4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x1afeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1afeb8: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1afeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1afebc: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1afebcu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1afec0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1afec0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afec4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1afec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1afec8: 0x3810  mfhi        $a3
    ctx->pc = 0x1afec8u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x1afecc: 0xc07f6d4  jal         func_1FDB50
    ctx->pc = 0x1AFECCu;
    SET_GPR_U32(ctx, 31, 0x1AFED4u);
    ctx->pc = 0x1AFED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFECCu;
    // 0x1afed0: 0x24a55120  addiu       $a1, $a1, 0x5120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FDB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FDB50u, 0x1AFECCu, 0x1AFED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFED4u;
label_1afed4:
    // 0x1afed4: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1afed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1afed8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1afed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1afedc: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1afedcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1afee0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1afee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1afee4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1afee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1afee8: 0xc044620  jal         func_111880
    ctx->pc = 0x1AFEE8u;
    SET_GPR_U32(ctx, 31, 0x1AFEF0u);
    ctx->pc = 0x1AFEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AFEE8u;
    // 0x1afeec: 0x23100  sll         $a2, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111880u, 0x1AFEE8u, 0x1AFEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AFEF0u;
label_1afef0:
    // 0x1afef0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1afef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1afef4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1afef4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1afef8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1afef8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1afefc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1afefcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1aff00: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1aff00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aff04: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1aff04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1aff08: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1aff08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1aff0c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1aff0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1aff10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1aff10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1aff14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1aff14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1aff18: 0x3e00008  jr          $ra
    ctx->pc = 0x1AFF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AFF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AFF18u;
        // 0x1aff1c: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AFF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AFF20u;
}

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

// Function: sub_001ACC70
// Address: 0x1acc70 - 0x1ad160
void sub_001ACC70_0x1acc70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001ACC70_0x1acc70");
#endif

    switch (ctx->pc) {
        case 0x1accb4u: goto label_1accb4;
        case 0x1accbcu: goto label_1accbc;
        case 0x1acce0u: goto label_1acce0;
        case 0x1acd08u: goto label_1acd08;
        case 0x1acd30u: goto label_1acd30;
        case 0x1ace24u: goto label_1ace24;
        case 0x1aceb8u: goto label_1aceb8;
        case 0x1acec8u: goto label_1acec8;
        case 0x1aced8u: goto label_1aced8;
        case 0x1acee8u: goto label_1acee8;
        case 0x1acf10u: goto label_1acf10;
        case 0x1acf20u: goto label_1acf20;
        case 0x1acf30u: goto label_1acf30;
        case 0x1acf40u: goto label_1acf40;
        case 0x1acf54u: goto label_1acf54;
        case 0x1acf88u: goto label_1acf88;
        case 0x1acf8cu: goto label_1acf8c;
        case 0x1acfb8u: goto label_1acfb8;
        case 0x1acfd0u: goto label_1acfd0;
        case 0x1acfd8u: goto label_1acfd8;
        case 0x1acff0u: goto label_1acff0;
        case 0x1ad008u: goto label_1ad008;
        case 0x1ad024u: goto label_1ad024;
        case 0x1ad02cu: goto label_1ad02c;
        case 0x1ad048u: goto label_1ad048;
        case 0x1ad050u: goto label_1ad050;
        case 0x1ad06cu: goto label_1ad06c;
        case 0x1ad074u: goto label_1ad074;
        case 0x1ad090u: goto label_1ad090;
        case 0x1ad098u: goto label_1ad098;
        case 0x1ad0b4u: goto label_1ad0b4;
        case 0x1ad0bcu: goto label_1ad0bc;
        case 0x1ad0d8u: goto label_1ad0d8;
        case 0x1ad110u: goto label_1ad110;
        case 0x1ad128u: goto label_1ad128;
        default: break;
    }

    ctx->pc = 0x1acc70u;

    // 0x1acc70: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1acc70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1acc74: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x1acc74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x1acc78: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1acc78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1acc7c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1acc7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1acc80: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x1acc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1acc84: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1acc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1acc88: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1acc88u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1acc8c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1acc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1acc90: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1acc90u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1acc94: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1acc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1acc98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1acc98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1acc9c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1acc9cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acca0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1acca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1acca4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1acca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1acca8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1acca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1accac: 0xc046384  jal         func_118E10
    ctx->pc = 0x1ACCACu;
    SET_GPR_U32(ctx, 31, 0x1ACCB4u);
    ctx->pc = 0x1ACCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACCACu;
    // 0x1accb0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1ACCACu, 0x1ACCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACCB4u;
label_1accb4:
    // 0x1accb4: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1ACCB4u;
    SET_GPR_U32(ctx, 31, 0x1ACCBCu);
    ctx->pc = 0x1ACCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACCB4u;
    // 0x1accb8: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1ACCB4u, 0x1ACCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACCBCu;
label_1accbc:
    // 0x1accbc: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1accbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1accc0: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1accc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1accc4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1accc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1accc8: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1accc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1acccc: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1accccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1accd0: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1ACCD0u;
    {
        const bool branch_taken_0x1accd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1accd0) {
            ctx->pc = 0x1ACDB8u;
            goto label_1acdb8;
        }
    }
    ctx->pc = 0x1ACCD8u;
    // 0x1accd8: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1ACCD8u;
    SET_GPR_U32(ctx, 31, 0x1ACCE0u);
    ctx->pc = 0x1ACCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACCD8u;
    // 0x1accdc: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1ACCD8u, 0x1ACCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACCE0u;
label_1acce0:
    // 0x1acce0: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1acce0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1acce4: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1acce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1acce8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1accec: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1accecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1accf0: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x1accf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x1accf4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACCF4u;
    {
        const bool branch_taken_0x1accf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1accf4) {
            ctx->pc = 0x1ACD00u;
            goto label_1acd00;
        }
    }
    ctx->pc = 0x1ACCFCu;
    // 0x1accfc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1accfcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1acd00:
    // 0x1acd00: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1ACD00u;
    SET_GPR_U32(ctx, 31, 0x1ACD08u);
    ctx->pc = 0x1ACD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD00u;
    // 0x1acd04: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1ACD00u, 0x1ACD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD08u;
label_1acd08:
    // 0x1acd08: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1acd08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1acd0c: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1acd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1acd10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acd14: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1acd14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1acd18: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x1acd18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x1acd1c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACD1Cu;
    {
        const bool branch_taken_0x1acd1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acd1c) {
            ctx->pc = 0x1ACD28u;
            goto label_1acd28;
        }
    }
    ctx->pc = 0x1ACD24u;
    // 0x1acd24: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x1acd24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1acd28:
    // 0x1acd28: 0xc051b20  jal         func_146C80
    ctx->pc = 0x1ACD28u;
    SET_GPR_U32(ctx, 31, 0x1ACD30u);
    ctx->pc = 0x1ACD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD28u;
    // 0x1acd2c: 0x8e841304  lw          $a0, 0x1304($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4868)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146C80u, 0x1ACD28u, 0x1ACD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD30u;
label_1acd30:
    // 0x1acd30: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1acd30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1acd34: 0x27829098  addiu       $v0, $gp, -0x6F68
    ctx->pc = 0x1acd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938776));
    // 0x1acd38: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acd38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acd3c: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1acd3cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1acd40: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1acd40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1acd44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ACD44u;
    {
        const bool branch_taken_0x1acd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acd44) {
            ctx->pc = 0x1ACD58u;
            goto label_1acd58;
        }
    }
    ctx->pc = 0x1ACD4Cu;
    // 0x1acd4c: 0x1210c0  sll         $v0, $s2, 3
    ctx->pc = 0x1acd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    // 0x1acd50: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1acd50u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1acd54: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1acd54u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1acd58:
    // 0x1acd58: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1acd58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1acd5c: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x1acd5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x1acd60: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ACD60u;
    {
        const bool branch_taken_0x1acd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acd60) {
            ctx->pc = 0x1ACD74u;
            goto label_1acd74;
        }
    }
    ctx->pc = 0x1ACD68u;
    // 0x1acd68: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1acd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1acd6c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1acd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1acd70: 0xae82132c  sw          $v0, 0x132C($s4)
    ctx->pc = 0x1acd70u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 2));
label_1acd74:
    // 0x1acd74: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1acd74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1acd78: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1acd78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1acd7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ACD7Cu;
    {
        const bool branch_taken_0x1acd7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acd7c) {
            ctx->pc = 0x1ACD90u;
            goto label_1acd90;
        }
    }
    ctx->pc = 0x1ACD84u;
    // 0x1acd84: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1acd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1acd88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1acd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1acd8c: 0xae82132c  sw          $v0, 0x132C($s4)
    ctx->pc = 0x1acd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 2));
label_1acd90:
    // 0x1acd90: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1acd90u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1acd94: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x1acd94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x1acd98: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACD98u;
    {
        const bool branch_taken_0x1acd98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acd98) {
            ctx->pc = 0x1ACDA4u;
            goto label_1acda4;
        }
    }
    ctx->pc = 0x1ACDA0u;
    // 0x1acda0: 0xae80134c  sw          $zero, 0x134C($s4)
    ctx->pc = 0x1acda0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 0));
label_1acda4:
    // 0x1acda4: 0x97829090  lhu         $v0, -0x6F70($gp)
    ctx->pc = 0x1acda4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938768)));
    // 0x1acda8: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x1acda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x1acdac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACDACu;
    {
        const bool branch_taken_0x1acdac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACDACu;
        // 0x1acdb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acdac) {
            ctx->pc = 0x1ACDB8u;
            goto label_1acdb8;
        }
    }
    ctx->pc = 0x1ACDB4u;
    // 0x1acdb4: 0xae82134c  sw          $v0, 0x134C($s4)
    ctx->pc = 0x1acdb4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4940), GPR_U32(ctx, 2));
label_1acdb8:
    // 0x1acdb8: 0x8e83134c  lw          $v1, 0x134C($s4)
    ctx->pc = 0x1acdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1acdbc: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1acdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1acdc0: 0x27b000d4  addiu       $s0, $sp, 0xD4
    ctx->pc = 0x1acdc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1acdc4: 0x27b100d8  addiu       $s1, $sp, 0xD8
    ctx->pc = 0x1acdc4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1acdc8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1acdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1acdcc: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x1acdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x1acdd0: 0x84641320  lh          $a0, 0x1320($v1)
    ctx->pc = 0x1acdd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4896)));
    // 0x1acdd4: 0x8463131c  lh          $v1, 0x131C($v1)
    ctx->pc = 0x1acdd4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4892)));
    // 0x1acdd8: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1acdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1acddc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1acddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1acde0: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1acde0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x1acde4: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1acde4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1acde8: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x1acde8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1acdec: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACDECu;
    {
        const bool branch_taken_0x1acdec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1acdec) {
            ctx->pc = 0x1ACDF8u;
            goto label_1acdf8;
        }
    }
    ctx->pc = 0x1ACDF4u;
    // 0x1acdf4: 0xae80132c  sw          $zero, 0x132C($s4)
    ctx->pc = 0x1acdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 0));
label_1acdf8:
    // 0x1acdf8: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1acdf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1acdfc: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACDFCu;
    {
        const bool branch_taken_0x1acdfc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x1ACE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACDFCu;
        // 0x1ace00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acdfc) {
            ctx->pc = 0x1ACE08u;
            goto label_1ace08;
        }
    }
    ctx->pc = 0x1ACE04u;
    // 0x1ace04: 0xae82132c  sw          $v0, 0x132C($s4)
    ctx->pc = 0x1ace04u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4908), GPR_U32(ctx, 2));
label_1ace08:
    // 0x1ace08: 0x8e85132c  lw          $a1, 0x132C($s4)
    ctx->pc = 0x1ace08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1ace0c: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ACE0Cu;
    {
        const bool branch_taken_0x1ace0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACE0Cu;
        // 0x1ace10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ace0c) {
            ctx->pc = 0x1ACE24u;
            goto label_1ace24;
        }
    }
    ctx->pc = 0x1ACE14u;
    // 0x1ace14: 0x921021  addu        $v0, $a0, $s2
    ctx->pc = 0x1ace14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x1ace18: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x1ace18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ace1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1ACE1Cu;
    {
        const bool branch_taken_0x1ace1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACE1Cu;
        // 0x1ace20: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
        SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ace1c) {
            ctx->pc = 0x1ACE38u;
            goto label_1ace38;
        }
    }
    ctx->pc = 0x1ACE24u;
label_1ace24:
    // 0x1ace24: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ACE24u;
    {
        const bool branch_taken_0x1ace24 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ace24) {
            ctx->pc = 0x1ACE38u;
            goto label_1ace38;
        }
    }
    ctx->pc = 0x1ACE2Cu;
    // 0x1ace2c: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x1ace2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1ace30: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x1ace30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1ace34: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1ace34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
label_1ace38:
    // 0x1ace38: 0x8e86134c  lw          $a2, 0x134C($s4)
    ctx->pc = 0x1ace38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ace3c: 0x30880fff  andi        $t0, $a0, 0xFFF
    ctx->pc = 0x1ace3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x1ace40: 0x30670fff  andi        $a3, $v1, 0xFFF
    ctx->pc = 0x1ace40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x1ace44: 0x8943c  dsll32      $s2, $t0, 16
    ctx->pc = 0x1ace44u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) << (32 + 16));
    // 0x1ace48: 0x79c3c  dsll32      $s3, $a3, 16
    ctx->pc = 0x1ace48u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) << (32 + 16));
    // 0x1ace4c: 0x278582d8  addiu       $a1, $gp, -0x7D28
    ctx->pc = 0x1ace4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935256));
    // 0x1ace50: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1ace50u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x1ace54: 0x278382e0  addiu       $v1, $gp, -0x7D20
    ctx->pc = 0x1ace54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935264));
    // 0x1ace58: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1ace58u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x1ace5c: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1ace5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1ace60: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1ace60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1ace64: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x1ace64u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1ace68: 0xd43021  addu        $a2, $a2, $s4
    ctx->pc = 0x1ace68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x1ace6c: 0xa4c81320  sh          $t0, 0x1320($a2)
    ctx->pc = 0x1ace6cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4896), (uint16_t)GPR_U32(ctx, 8));
    // 0x1ace70: 0x8e86134c  lw          $a2, 0x134C($s4)
    ctx->pc = 0x1ace70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ace74: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x1ace74u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1ace78: 0xd43021  addu        $a2, $a2, $s4
    ctx->pc = 0x1ace78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 20)));
    // 0x1ace7c: 0xa4c7131c  sh          $a3, 0x131C($a2)
    ctx->pc = 0x1ace7cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4892), (uint16_t)GPR_U32(ctx, 7));
    // 0x1ace80: 0x8e86134c  lw          $a2, 0x134C($s4)
    ctx->pc = 0x1ace80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ace84: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x1ace84u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1ace88: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x1ace88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x1ace8c: 0xacb20000  sw          $s2, 0x0($a1)
    ctx->pc = 0x1ace8cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 18));
    // 0x1ace90: 0x8e85134c  lw          $a1, 0x134C($s4)
    ctx->pc = 0x1ace90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1ace94: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1ace94u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1ace98: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ace98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ace9c: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x1ace9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    // 0x1acea0: 0x86851320  lh          $a1, 0x1320($s4)
    ctx->pc = 0x1acea0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4896)));
    // 0x1acea4: 0x8695131c  lh          $s5, 0x131C($s4)
    ctx->pc = 0x1acea4u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4892)));
    // 0x1acea8: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x1acea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
    // 0x1aceac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1aceacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1aceb0: 0xc045d1a  jal         func_117468
    ctx->pc = 0x1ACEB0u;
    SET_GPR_U32(ctx, 31, 0x1ACEB8u);
    ctx->pc = 0x1ACEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACEB0u;
    // 0x1aceb4: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117468u, 0x1ACEB0u, 0x1ACEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACEB8u;
label_1aceb8:
    // 0x1aceb8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1aceb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1acebc: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1acebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1acec0: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1ACEC0u;
    SET_GPR_U32(ctx, 31, 0x1ACEC8u);
    ctx->pc = 0x1ACEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACEC0u;
    // 0x1acec4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1ACEC0u, 0x1ACEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACEC8u;
label_1acec8:
    // 0x1acec8: 0x152c3c  dsll32      $a1, $s5, 16
    ctx->pc = 0x1acec8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1acecc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1aceccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1aced0: 0xc045d64  jal         func_117590
    ctx->pc = 0x1ACED0u;
    SET_GPR_U32(ctx, 31, 0x1ACED8u);
    ctx->pc = 0x1ACED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACED0u;
    // 0x1aced4: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1ACED0u, 0x1ACED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACED8u;
label_1aced8:
    // 0x1aced8: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1aced8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1acedc: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1acedcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1acee0: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1ACEE0u;
    SET_GPR_U32(ctx, 31, 0x1ACEE8u);
    ctx->pc = 0x1ACEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACEE0u;
    // 0x1acee4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1ACEE0u, 0x1ACEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACEE8u;
label_1acee8:
    // 0x1acee8: 0x86851322  lh          $a1, 0x1322($s4)
    ctx->pc = 0x1acee8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4898)));
    // 0x1aceec: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1aceecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1acef0: 0x8695131e  lh          $s5, 0x131E($s4)
    ctx->pc = 0x1acef0u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 20), 4894)));
    // 0x1acef4: 0x27b700e4  addiu       $s7, $sp, 0xE4
    ctx->pc = 0x1acef4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x1acef8: 0x27b600e8  addiu       $s6, $sp, 0xE8
    ctx->pc = 0x1acef8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x1acefc: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1acefcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1acf00: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1acf00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1acf04: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x1acf04u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x1acf08: 0xc045d1a  jal         func_117468
    ctx->pc = 0x1ACF08u;
    SET_GPR_U32(ctx, 31, 0x1ACF10u);
    ctx->pc = 0x1ACF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACF08u;
    // 0x1acf0c: 0xaec00000  sw          $zero, 0x0($s6) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117468u, 0x1ACF08u, 0x1ACF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACF10u;
label_1acf10:
    // 0x1acf10: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1acf10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1acf14: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1acf14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1acf18: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1ACF18u;
    SET_GPR_U32(ctx, 31, 0x1ACF20u);
    ctx->pc = 0x1ACF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACF18u;
    // 0x1acf1c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1ACF18u, 0x1ACF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACF20u;
label_1acf20:
    // 0x1acf20: 0x152c3c  dsll32      $a1, $s5, 16
    ctx->pc = 0x1acf20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) << (32 + 16));
    // 0x1acf24: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1acf24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1acf28: 0xc045d64  jal         func_117590
    ctx->pc = 0x1ACF28u;
    SET_GPR_U32(ctx, 31, 0x1ACF30u);
    ctx->pc = 0x1ACF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACF28u;
    // 0x1acf2c: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1ACF28u, 0x1ACF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACF30u;
label_1acf30:
    // 0x1acf30: 0x27a400e0  addiu       $a0, $sp, 0xE0
    ctx->pc = 0x1acf30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1acf34: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1acf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1acf38: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1ACF38u;
    SET_GPR_U32(ctx, 31, 0x1ACF40u);
    ctx->pc = 0x1ACF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACF38u;
    // 0x1acf3c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1ACF38u, 0x1ACF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACF40u;
label_1acf40:
    // 0x1acf40: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1acf40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1acf44: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x1acf44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1acf48: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x1acf48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1acf4c: 0xc047384  jal         func_11CE10
    ctx->pc = 0x1ACF4Cu;
    SET_GPR_U32(ctx, 31, 0x1ACF54u);
    ctx->pc = 0x1ACF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACF4Cu;
    // 0x1acf50: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE10u, 0x1ACF4Cu, 0x1ACF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACF54u;
label_1acf54:
    // 0x1acf54: 0x26430800  addiu       $v1, $s2, 0x800
    ctx->pc = 0x1acf54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 2048));
    // 0x1acf58: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1acf58u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1acf5c: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x1acf5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x1acf60: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x1acf60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x1acf64: 0xae831324  sw          $v1, 0x1324($s4)
    ctx->pc = 0x1acf64u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4900), GPR_U32(ctx, 3));
    // 0x1acf68: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1acf68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1acf6c: 0xae931328  sw          $s3, 0x1328($s4)
    ctx->pc = 0x1acf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4904), GPR_U32(ctx, 19));
    // 0x1acf70: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x1acf70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1acf74: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x1acf74u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x1acf78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1acf78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acf7c: 0x8e88134c  lw          $t0, 0x134C($s4)
    ctx->pc = 0x1acf7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4940)));
    // 0x1acf80: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ACF80u;
    SET_GPR_U32(ctx, 31, 0x1ACF88u);
    ctx->pc = 0x1ACF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACF80u;
    // 0x1acf84: 0x24e74818  addiu       $a3, $a3, 0x4818 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ACF80u, 0x1ACF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACF88u;
label_1acf88:
    // 0x1acf88: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1acf88u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1acf8c:
    // 0x1acf8c: 0x8e82132c  lw          $v0, 0x132C($s4)
    ctx->pc = 0x1acf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4908)));
    // 0x1acf90: 0x10550002  beq         $v0, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1ACF90u;
    {
        const bool branch_taken_0x1acf90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x1ACF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACF90u;
        // 0x1acf94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acf90) {
            ctx->pc = 0x1ACF9Cu;
            goto label_1acf9c;
        }
    }
    ctx->pc = 0x1ACF98u;
    // 0x1acf98: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1acf98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1acf9c:
    // 0x1acf9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1acf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acfa0: 0x12a2000d  beq         $s5, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1ACFA0u;
    {
        const bool branch_taken_0x1acfa0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x1acfa0) {
            ctx->pc = 0x1ACFD8u;
            goto label_1acfd8;
        }
    }
    ctx->pc = 0x1ACFA8u;
    // 0x1acfa8: 0x12a00003  beqz        $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ACFA8u;
    {
        const bool branch_taken_0x1acfa8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acfa8) {
            ctx->pc = 0x1ACFB8u;
            goto label_1acfb8;
        }
    }
    ctx->pc = 0x1ACFB0u;
    // 0x1acfb0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1ACFB0u;
    {
        const bool branch_taken_0x1acfb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acfb0) {
            ctx->pc = 0x1ACFF0u;
            goto label_1acff0;
        }
    }
    ctx->pc = 0x1ACFB8u;
label_1acfb8:
    // 0x1acfb8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1acfb8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1acfbc: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1acfbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1acfc0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x1acfc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1acfc4: 0x24e74828  addiu       $a3, $a3, 0x4828
    ctx->pc = 0x1acfc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18472));
    // 0x1acfc8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ACFC8u;
    SET_GPR_U32(ctx, 31, 0x1ACFD0u);
    ctx->pc = 0x1ACFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACFC8u;
    // 0x1acfcc: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ACFC8u, 0x1ACFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACFD0u;
label_1acfd0:
    // 0x1acfd0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1ACFD0u;
    {
        const bool branch_taken_0x1acfd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acfd0) {
            ctx->pc = 0x1ACFF0u;
            goto label_1acff0;
        }
    }
    ctx->pc = 0x1ACFD8u;
label_1acfd8:
    // 0x1acfd8: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1acfd8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1acfdc: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1acfdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1acfe0: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x1acfe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1acfe4: 0x24e74728  addiu       $a3, $a3, 0x4728
    ctx->pc = 0x1acfe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18216));
    // 0x1acfe8: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1ACFE8u;
    SET_GPR_U32(ctx, 31, 0x1ACFF0u);
    ctx->pc = 0x1ACFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACFE8u;
    // 0x1acfec: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1ACFE8u, 0x1ACFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACFF0u;
label_1acff0:
    // 0x1acff0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x1acff0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x1acff4: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x1acff4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1acff8: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x1ACFF8u;
    {
        const bool branch_taken_0x1acff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1acff8) {
            ctx->pc = 0x1ACF8Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1acf8c;
        }
    }
    ctx->pc = 0x1AD000u;
    // 0x1ad000: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AD000u;
    SET_GPR_U32(ctx, 31, 0x1AD008u);
    ctx->pc = 0x1AD004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD000u;
    // 0x1ad004: 0xc7ac00d0  lwc1        $f12, 0xD0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AD000u, 0x1AD008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD008u;
label_1ad008:
    // 0x1ad008: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad008u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad00c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1ad00cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad010: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ad010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ad014: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1ad014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1ad018: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad018u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad01c: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD01Cu;
    SET_GPR_U32(ctx, 31, 0x1AD024u);
    ctx->pc = 0x1AD020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD01Cu;
    // 0x1ad020: 0x24e74830  addiu       $a3, $a3, 0x4830 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD01Cu, 0x1AD024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD024u;
label_1ad024:
    // 0x1ad024: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AD024u;
    SET_GPR_U32(ctx, 31, 0x1AD02Cu);
    ctx->pc = 0x1AD028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD024u;
    // 0x1ad028: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AD024u, 0x1AD02Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD02Cu;
label_1ad02c:
    // 0x1ad02c: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad02cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad030: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1ad030u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad034: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ad034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ad038: 0x24050050  addiu       $a1, $zero, 0x50
    ctx->pc = 0x1ad038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1ad03c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad03cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad040: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD040u;
    SET_GPR_U32(ctx, 31, 0x1AD048u);
    ctx->pc = 0x1AD044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD040u;
    // 0x1ad044: 0x24e74838  addiu       $a3, $a3, 0x4838 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD040u, 0x1AD048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD048u;
label_1ad048:
    // 0x1ad048: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AD048u;
    SET_GPR_U32(ctx, 31, 0x1AD050u);
    ctx->pc = 0x1AD04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD048u;
    // 0x1ad04c: 0xc62c0000  lwc1        $f12, 0x0($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AD048u, 0x1AD050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD050u;
label_1ad050:
    // 0x1ad050: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad050u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad054: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1ad054u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad058: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ad058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ad05c: 0x24050060  addiu       $a1, $zero, 0x60
    ctx->pc = 0x1ad05cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1ad060: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad060u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad064: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD064u;
    SET_GPR_U32(ctx, 31, 0x1AD06Cu);
    ctx->pc = 0x1AD068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD064u;
    // 0x1ad068: 0x24e74840  addiu       $a3, $a3, 0x4840 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD064u, 0x1AD06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD06Cu;
label_1ad06c:
    // 0x1ad06c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AD06Cu;
    SET_GPR_U32(ctx, 31, 0x1AD074u);
    ctx->pc = 0x1AD070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD06Cu;
    // 0x1ad070: 0xc7ac00e0  lwc1        $f12, 0xE0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AD06Cu, 0x1AD074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD074u;
label_1ad074:
    // 0x1ad074: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad074u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad078: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1ad078u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad07c: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ad07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ad080: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x1ad080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1ad084: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad084u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad088: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD088u;
    SET_GPR_U32(ctx, 31, 0x1AD090u);
    ctx->pc = 0x1AD08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD088u;
    // 0x1ad08c: 0x24e74830  addiu       $a3, $a3, 0x4830 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD088u, 0x1AD090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD090u;
label_1ad090:
    // 0x1ad090: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AD090u;
    SET_GPR_U32(ctx, 31, 0x1AD098u);
    ctx->pc = 0x1AD094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD090u;
    // 0x1ad094: 0xc6ec0000  lwc1        $f12, 0x0($s7) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AD090u, 0x1AD098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD098u;
label_1ad098:
    // 0x1ad098: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad098u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad09c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1ad09cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0a0: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ad0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ad0a4: 0x24050090  addiu       $a1, $zero, 0x90
    ctx->pc = 0x1ad0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x1ad0a8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad0a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad0ac: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD0ACu;
    SET_GPR_U32(ctx, 31, 0x1AD0B4u);
    ctx->pc = 0x1AD0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD0ACu;
    // 0x1ad0b0: 0x24e74838  addiu       $a3, $a3, 0x4838 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD0ACu, 0x1AD0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD0B4u;
label_1ad0b4:
    // 0x1ad0b4: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1AD0B4u;
    SET_GPR_U32(ctx, 31, 0x1AD0BCu);
    ctx->pc = 0x1AD0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD0B4u;
    // 0x1ad0b8: 0xc6cc0000  lwc1        $f12, 0x0($s6) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1AD0B4u, 0x1AD0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD0BCu;
label_1ad0bc:
    // 0x1ad0bc: 0x240400a0  addiu       $a0, $zero, 0xA0
    ctx->pc = 0x1ad0bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x1ad0c0: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1ad0c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1ad0c4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1ad0c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0c8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ad0c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad0d0: 0xc049734  jal         func_125CD0
    ctx->pc = 0x1AD0D0u;
    SET_GPR_U32(ctx, 31, 0x1AD0D8u);
    ctx->pc = 0x1AD0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD0D0u;
    // 0x1ad0d4: 0x24e74840  addiu       $a3, $a3, 0x4840 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 18496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125CD0u, 0x1AD0D0u, 0x1AD0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD0D8u;
label_1ad0d8:
    // 0x1ad0d8: 0x8e831328  lw          $v1, 0x1328($s4)
    ctx->pc = 0x1ad0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4904)));
    // 0x1ad0dc: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x1ad0dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x1ad0e0: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1ad0e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1ad0e4: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1ad0e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1ad0e8: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x1ad0e8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1ad0ec: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x1ad0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ad0f0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1ad0f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ad0f4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1ad0f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0f8: 0xac23d370  sw          $v1, -0x2C90($at)
    ctx->pc = 0x1ad0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955888), GPR_U32(ctx, 3));
    // 0x1ad0fc: 0x8e821324  lw          $v0, 0x1324($s4)
    ctx->pc = 0x1ad0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4900)));
    // 0x1ad100: 0x3c010007  lui         $at, 0x7
    ctx->pc = 0x1ad100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)7 << 16));
    // 0x1ad104: 0x2810821  addu        $at, $s4, $at
    ctx->pc = 0x1ad104u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    // 0x1ad108: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1AD108u;
    SET_GPR_U32(ctx, 31, 0x1AD110u);
    ctx->pc = 0x1AD10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD108u;
    // 0x1ad10c: 0xac22d358  sw          $v0, -0x2CA8($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294955864), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1AD108u, 0x1AD110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD110u;
label_1ad110:
    // 0x1ad110: 0x3c010006  lui         $at, 0x6
    ctx->pc = 0x1ad110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)6 << 16));
    // 0x1ad114: 0x26850020  addiu       $a1, $s4, 0x20
    ctx->pc = 0x1ad114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
    // 0x1ad118: 0x3421d360  ori         $at, $at, 0xD360
    ctx->pc = 0x1ad118u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)54112);
    // 0x1ad11c: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1ad11cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1ad120: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1AD120u;
    SET_GPR_U32(ctx, 31, 0x1AD128u);
    ctx->pc = 0x1AD124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD120u;
    // 0x1ad124: 0x2812021  addu        $a0, $s4, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1AD120u, 0x1AD128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD128u;
label_1ad128:
    // 0x1ad128: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x1ad128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ad12c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ad12cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ad130: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ad130u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ad134: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ad134u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ad138: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ad138u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ad13c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ad13cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ad140: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ad140u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ad144: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ad144u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad148: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ad148u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad14c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD14Cu;
        // 0x1ad150: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD154u;
    // 0x1ad154: 0x0  nop
    ctx->pc = 0x1ad154u;
    // NOP
    // 0x1ad158: 0x0  nop
    ctx->pc = 0x1ad158u;
    // NOP
    // 0x1ad15c: 0x0  nop
    ctx->pc = 0x1ad15cu;
    // NOP
    ctx->pc = 0x1ad160u;
}

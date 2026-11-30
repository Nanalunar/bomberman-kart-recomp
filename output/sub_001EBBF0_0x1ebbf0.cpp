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

// Function: sub_001EBBF0
// Address: 0x1ebbf0 - 0x1ec160
void sub_001EBBF0_0x1ebbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EBBF0_0x1ebbf0");
#endif

    switch (ctx->pc) {
        case 0x1ebc34u: goto label_1ebc34;
        case 0x1ebc3cu: goto label_1ebc3c;
        case 0x1ebc88u: goto label_1ebc88;
        case 0x1ebca8u: goto label_1ebca8;
        case 0x1ebcc8u: goto label_1ebcc8;
        case 0x1ebcd0u: goto label_1ebcd0;
        case 0x1ebd10u: goto label_1ebd10;
        case 0x1ebd28u: goto label_1ebd28;
        case 0x1ebd64u: goto label_1ebd64;
        case 0x1ebda0u: goto label_1ebda0;
        case 0x1ebdb8u: goto label_1ebdb8;
        case 0x1ebdc0u: goto label_1ebdc0;
        case 0x1ebdc8u: goto label_1ebdc8;
        case 0x1ebde4u: goto label_1ebde4;
        case 0x1ebdecu: goto label_1ebdec;
        case 0x1ebe08u: goto label_1ebe08;
        case 0x1ebe18u: goto label_1ebe18;
        case 0x1ebe24u: goto label_1ebe24;
        case 0x1ebe3cu: goto label_1ebe3c;
        case 0x1ebe50u: goto label_1ebe50;
        case 0x1ebe5cu: goto label_1ebe5c;
        case 0x1ebe68u: goto label_1ebe68;
        case 0x1ebe90u: goto label_1ebe90;
        case 0x1ebe98u: goto label_1ebe98;
        case 0x1ebea8u: goto label_1ebea8;
        case 0x1ebeb4u: goto label_1ebeb4;
        case 0x1ebebcu: goto label_1ebebc;
        case 0x1ebeccu: goto label_1ebecc;
        case 0x1ebedcu: goto label_1ebedc;
        case 0x1ebefcu: goto label_1ebefc;
        case 0x1ebf04u: goto label_1ebf04;
        case 0x1ebf14u: goto label_1ebf14;
        case 0x1ebf24u: goto label_1ebf24;
        case 0x1ebf30u: goto label_1ebf30;
        case 0x1ebf3cu: goto label_1ebf3c;
        case 0x1ebf4cu: goto label_1ebf4c;
        case 0x1ebf5cu: goto label_1ebf5c;
        case 0x1ebf80u: goto label_1ebf80;
        case 0x1ebf8cu: goto label_1ebf8c;
        case 0x1ebfacu: goto label_1ebfac;
        case 0x1ebfc4u: goto label_1ebfc4;
        case 0x1ebfccu: goto label_1ebfcc;
        case 0x1ebfdcu: goto label_1ebfdc;
        case 0x1ebff0u: goto label_1ebff0;
        case 0x1ec000u: goto label_1ec000;
        case 0x1ec010u: goto label_1ec010;
        case 0x1ec01cu: goto label_1ec01c;
        case 0x1ec028u: goto label_1ec028;
        case 0x1ec048u: goto label_1ec048;
        case 0x1ec060u: goto label_1ec060;
        case 0x1ec080u: goto label_1ec080;
        case 0x1ec088u: goto label_1ec088;
        case 0x1ec098u: goto label_1ec098;
        case 0x1ec0a8u: goto label_1ec0a8;
        case 0x1ec0b4u: goto label_1ec0b4;
        case 0x1ec0ccu: goto label_1ec0cc;
        default: break;
    }

    ctx->pc = 0x1ebbf0u;

    // 0x1ebbf0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x1ebbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x1ebbf4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1ebbf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1ebbf8: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1ebbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1ebbfc: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1ebbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1ebc00: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1ebc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1ebc04: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1ebc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1ebc08: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ebc08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc0c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1ebc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1ebc10: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ebc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1ebc14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ebc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ebc18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1ebc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1ebc1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ebc1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc20: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1ebc20u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1ebc24: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1ebc24u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1ebc28: 0x8cb002ec  lw          $s0, 0x2EC($a1)
    ctx->pc = 0x1ebc28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1ebc2c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EBC2Cu;
    SET_GPR_U32(ctx, 31, 0x1EBC34u);
    ctx->pc = 0x1EBC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC2Cu;
    // 0x1ebc30: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EBC2Cu, 0x1EBC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC34u;
label_1ebc34:
    // 0x1ebc34: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1EBC34u;
    SET_GPR_U32(ctx, 31, 0x1EBC3Cu);
    ctx->pc = 0x1EBC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC34u;
    // 0x1ebc38: 0x27a400e0  addiu       $a0, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1EBC34u, 0x1EBC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC3Cu;
label_1ebc3c:
    // 0x1ebc3c: 0x8ea3011c  lw          $v1, 0x11C($s5)
    ctx->pc = 0x1ebc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1ebc40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1ebc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ebc44: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1ebc44u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ebc48: 0x14620021  bne         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x1EBC48u;
    {
        const bool branch_taken_0x1ebc48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EBC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBC48u;
        // 0x1ebc4c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebc48) {
            ctx->pc = 0x1EBCD0u;
            goto label_1ebcd0;
        }
    }
    ctx->pc = 0x1EBC50u;
    // 0x1ebc50: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ebc50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ebc54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc58: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x1ebc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x1ebc5c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ebc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebc60: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1ebc60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1ebc64: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ebc64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc68: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x1ebc68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x1ebc6c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1ebc6cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1ebc70: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x1ebc70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x1ebc74: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1ebc74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1ebc78: 0xaea00274  sw          $zero, 0x274($s5)
    ctx->pc = 0x1ebc78u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    // 0x1ebc7c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1ebc7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ebc80: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EBC80u;
    SET_GPR_U32(ctx, 31, 0x1EBC88u);
    ctx->pc = 0x1EBC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBC80u;
    // 0x1ebc84: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EBC80u, 0x1EBC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBC88u;
label_1ebc88:
    // 0x1ebc88: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x1ebc88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ebc8c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ebc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebc90: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ebc90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ebc94: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ebc94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebc98: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1ebc98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1ebc9c: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1ebc9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1ebca0: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EBCA0u;
    SET_GPR_U32(ctx, 31, 0x1EBCA8u);
    ctx->pc = 0x1EBCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBCA0u;
    // 0x1ebca4: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EBCA0u, 0x1EBCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBCA8u;
label_1ebca8:
    // 0x1ebca8: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x1ebca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ebcac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1ebcacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ebcb0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ebcb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ebcb4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ebcb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebcb8: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1ebcb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1ebcbc: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1ebcbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1ebcc0: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EBCC0u;
    SET_GPR_U32(ctx, 31, 0x1EBCC8u);
    ctx->pc = 0x1EBCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBCC0u;
    // 0x1ebcc4: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EBCC0u, 0x1EBCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBCC8u;
label_1ebcc8:
    // 0x1ebcc8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1EBCC8u;
    {
        const bool branch_taken_0x1ebcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBCC8u;
        // 0x1ebccc: 0x8ea3011c  lw          $v1, 0x11C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebcc8) {
            ctx->pc = 0x1EBD2Cu;
            goto label_1ebd2c;
        }
    }
    ctx->pc = 0x1EBCD0u;
label_1ebcd0:
    // 0x1ebcd0: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EBCD0u;
    {
        const bool branch_taken_0x1ebcd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ebcd0) {
            ctx->pc = 0x1EBD28u;
            goto label_1ebd28;
        }
    }
    ctx->pc = 0x1EBCD8u;
    // 0x1ebcd8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ebcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ebcdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebcdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebce0: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x1ebce0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x1ebce4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ebce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ebce8: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1ebce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1ebcec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ebcecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebcf0: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x1ebcf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x1ebcf4: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1ebcf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1ebcf8: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x1ebcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x1ebcfc: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1ebcfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1ebd00: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1ebd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ebd04: 0xe6a00274  swc1        $f0, 0x274($s5)
    ctx->pc = 0x1ebd04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    // 0x1ebd08: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EBD08u;
    SET_GPR_U32(ctx, 31, 0x1EBD10u);
    ctx->pc = 0x1EBD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBD08u;
    // 0x1ebd0c: 0xaea00270  sw          $zero, 0x270($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EBD08u, 0x1EBD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD10u;
label_1ebd10:
    // 0x1ebd10: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ebd10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebd14: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ebd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ebd18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ebd18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebd1c: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1ebd1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1ebd20: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EBD20u;
    SET_GPR_U32(ctx, 31, 0x1EBD28u);
    ctx->pc = 0x1EBD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBD20u;
    // 0x1ebd24: 0x27a80160  addiu       $t0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EBD20u, 0x1EBD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBD28u;
label_1ebd28:
    // 0x1ebd28: 0x8ea3011c  lw          $v1, 0x11C($s5)
    ctx->pc = 0x1ebd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
label_1ebd2c:
    // 0x1ebd2c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1ebd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1ebd30: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1ebd30u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1ebd34: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1EBD34u;
    {
        const bool branch_taken_0x1ebd34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EBD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBD34u;
        // 0x1ebd38: 0x3c023f80  lui         $v0, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebd34) {
            ctx->pc = 0x1EBD68u;
            goto label_1ebd68;
        }
    }
    ctx->pc = 0x1EBD3Cu;
    // 0x1ebd3c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1ebd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1ebd40: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EBD40u;
    {
        const bool branch_taken_0x1ebd40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EBD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBD40u;
        // 0x1ebd44: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebd40) {
            ctx->pc = 0x1EBD64u;
            goto label_1ebd64;
        }
    }
    ctx->pc = 0x1EBD48u;
    // 0x1ebd48: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EBD48u;
    {
        const bool branch_taken_0x1ebd48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ebd48) {
            ctx->pc = 0x1EBD64u;
            goto label_1ebd64;
        }
    }
    ctx->pc = 0x1EBD50u;
    // 0x1ebd50: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ebd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ebd54: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EBD54u;
    {
        const bool branch_taken_0x1ebd54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1ebd54) {
            ctx->pc = 0x1EBD64u;
            goto label_1ebd64;
        }
    }
    ctx->pc = 0x1EBD5Cu;
    // 0x1ebd5c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1EBD5Cu;
    {
        const bool branch_taken_0x1ebd5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBD5Cu;
        // 0x1ebd60: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebd5c) {
            ctx->pc = 0x1EBDBCu;
            goto label_1ebdbc;
        }
    }
    ctx->pc = 0x1EBD64u;
label_1ebd64:
    // 0x1ebd64: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ebd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
label_1ebd68:
    // 0x1ebd68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ebd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebd6c: 0xafa20160  sw          $v0, 0x160($sp)
    ctx->pc = 0x1ebd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 2));
    // 0x1ebd70: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1ebd70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1ebd74: 0xafa20164  sw          $v0, 0x164($sp)
    ctx->pc = 0x1ebd74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 2));
    // 0x1ebd78: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ebd78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebd7c: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x1ebd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x1ebd80: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1ebd80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1ebd84: 0xafa2016c  sw          $v0, 0x16C($sp)
    ctx->pc = 0x1ebd84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 2));
    // 0x1ebd88: 0x27a80160  addiu       $t0, $sp, 0x160
    ctx->pc = 0x1ebd88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1ebd8c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1ebd8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ebd90: 0xe6a00274  swc1        $f0, 0x274($s5)
    ctx->pc = 0x1ebd90u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 628), bits); }
    // 0x1ebd94: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x1ebd94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ebd98: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EBD98u;
    SET_GPR_U32(ctx, 31, 0x1EBDA0u);
    ctx->pc = 0x1EBD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBD98u;
    // 0x1ebd9c: 0xe6a00270  swc1        $f0, 0x270($s5) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 624), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EBD98u, 0x1EBDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDA0u;
label_1ebda0:
    // 0x1ebda0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ebda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebda4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1ebda4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1ebda8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ebda8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebdac: 0x26a70270  addiu       $a3, $s5, 0x270
    ctx->pc = 0x1ebdacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 624));
    // 0x1ebdb0: 0xc07ace4  jal         func_1EB390
    ctx->pc = 0x1EBDB0u;
    SET_GPR_U32(ctx, 31, 0x1EBDB8u);
    ctx->pc = 0x1EBDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBDB0u;
    // 0x1ebdb4: 0x27a80160  addiu       $t0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB390u, 0x1EBDB0u, 0x1EBDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDB8u;
label_1ebdb8:
    // 0x1ebdb8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1ebdb8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ebdbc:
    // 0x1ebdbc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1ebdbcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ebdc0:
    // 0x1ebdc0: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EBDC0u;
    SET_GPR_U32(ctx, 31, 0x1EBDC8u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EBDC0u, 0x1EBDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDC8u;
label_1ebdc8:
    // 0x1ebdc8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ebdc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebdcc: 0x2c31804  sllv        $v1, $v1, $s6
    ctx->pc = 0x1ebdccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 22) & 0x1F));
    // 0x1ebdd0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1ebdd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1ebdd4: 0x104000bd  beqz        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x1EBDD4u;
    {
        const bool branch_taken_0x1ebdd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBDD4u;
        // 0x1ebdd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebdd4) {
            ctx->pc = 0x1EC0CCu;
            goto label_1ec0cc;
        }
    }
    ctx->pc = 0x1EBDDCu;
    // 0x1ebddc: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1EBDDCu;
    SET_GPR_U32(ctx, 31, 0x1EBDE4u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1EBDDCu, 0x1EBDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDE4u;
label_1ebde4:
    // 0x1ebde4: 0xc046650  jal         func_119940
    ctx->pc = 0x1EBDE4u;
    SET_GPR_U32(ctx, 31, 0x1EBDECu);
    ctx->pc = 0x1EBDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBDE4u;
    // 0x1ebde8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1EBDE4u, 0x1EBDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBDECu;
label_1ebdec:
    // 0x1ebdec: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1ebdecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ebdf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ebdf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebdf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ebdf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ebdf8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1ebdf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1ebdfc: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1ebdfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ebe00: 0xc047618  jal         func_11D860
    ctx->pc = 0x1EBE00u;
    SET_GPR_U32(ctx, 31, 0x1EBE08u);
    ctx->pc = 0x1EBE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE00u;
    // 0x1ebe04: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1EBE00u, 0x1EBE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE08u;
label_1ebe08:
    // 0x1ebe08: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ebe08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebe0c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1ebe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1ebe10: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1EBE10u;
    SET_GPR_U32(ctx, 31, 0x1EBE18u);
    ctx->pc = 0x1EBE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE10u;
    // 0x1ebe14: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1EBE10u, 0x1EBE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE18u;
label_1ebe18:
    // 0x1ebe18: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ebe18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebe1c: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1EBE1Cu;
    SET_GPR_U32(ctx, 31, 0x1EBE24u);
    ctx->pc = 0x1EBE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE1Cu;
    // 0x1ebe20: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1EBE1Cu, 0x1EBE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE24u;
label_1ebe24:
    // 0x1ebe24: 0x26c30006  addiu       $v1, $s6, 0x6
    ctx->pc = 0x1ebe24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    // 0x1ebe28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ebe28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebe2c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ebe2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ebe30: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ebe30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebe34: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1EBE34u;
    SET_GPR_U32(ctx, 31, 0x1EBE3Cu);
    ctx->pc = 0x1EBE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE34u;
    // 0x1ebe38: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1EBE34u, 0x1EBE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE3Cu;
label_1ebe3c:
    // 0x1ebe3c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1ebe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1ebe40: 0x2442ca10  addiu       $v0, $v0, -0x35F0
    ctx->pc = 0x1ebe40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953488));
    // 0x1ebe44: 0x578021  addu        $s0, $v0, $s7
    ctx->pc = 0x1ebe44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1ebe48: 0xc04667c  jal         func_1199F0
    ctx->pc = 0x1EBE48u;
    SET_GPR_U32(ctx, 31, 0x1EBE50u);
    ctx->pc = 0x1EBE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE48u;
    // 0x1ebe4c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199F0u, 0x1EBE48u, 0x1EBE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE50u;
label_1ebe50:
    // 0x1ebe50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ebe50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ebe54: 0xc046690  jal         func_119A40
    ctx->pc = 0x1EBE54u;
    SET_GPR_U32(ctx, 31, 0x1EBE5Cu);
    ctx->pc = 0x1EBE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE54u;
    // 0x1ebe58: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x1EBE54u, 0x1EBE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE5Cu;
label_1ebe5c:
    // 0x1ebe5c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ebe5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ebe60: 0xc0466b4  jal         func_119AD0
    ctx->pc = 0x1EBE60u;
    SET_GPR_U32(ctx, 31, 0x1EBE68u);
    ctx->pc = 0x1EBE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE60u;
    // 0x1ebe64: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119AD0u, 0x1EBE60u, 0x1EBE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE68u;
label_1ebe68:
    // 0x1ebe68: 0x3c02466a  lui         $v0, 0x466A
    ctx->pc = 0x1ebe68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
    // 0x1ebe6c: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1ebe6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1ebe70: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x1ebe70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1ebe74: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1ebe74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ebe78: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1ebe78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1ebe7c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ebe7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ebe80: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1ebe80u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1ebe84: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1ebe84u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1ebe88: 0xc04699c  jal         func_11A670
    ctx->pc = 0x1EBE88u;
    SET_GPR_U32(ctx, 31, 0x1EBE90u);
    ctx->pc = 0x1EBE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE88u;
    // 0x1ebe8c: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A670u, 0x1EBE88u, 0x1EBE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE90u;
label_1ebe90:
    // 0x1ebe90: 0xc046704  jal         func_119C10
    ctx->pc = 0x1EBE90u;
    SET_GPR_U32(ctx, 31, 0x1EBE98u);
    ctx->pc = 0x1EBE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBE90u;
    // 0x1ebe94: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x1EBE90u, 0x1EBE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBE98u;
label_1ebe98:
    // 0x1ebe98: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1ebe98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1ebe9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ebe9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebea0: 0xc046094  jal         func_118250
    ctx->pc = 0x1EBEA0u;
    SET_GPR_U32(ctx, 31, 0x1EBEA8u);
    ctx->pc = 0x1EBEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBEA0u;
    // 0x1ebea4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EBEA0u, 0x1EBEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBEA8u;
label_1ebea8:
    // 0x1ebea8: 0x86a50280  lh          $a1, 0x280($s5)
    ctx->pc = 0x1ebea8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 640)));
    // 0x1ebeac: 0xc045d64  jal         func_117590
    ctx->pc = 0x1EBEACu;
    SET_GPR_U32(ctx, 31, 0x1EBEB4u);
    ctx->pc = 0x1EBEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBEACu;
    // 0x1ebeb0: 0x27a400a0  addiu       $a0, $sp, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1EBEACu, 0x1EBEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBEB4u;
label_1ebeb4:
    // 0x1ebeb4: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1EBEB4u;
    SET_GPR_U32(ctx, 31, 0x1EBEBCu);
    ctx->pc = 0x1EBEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBEB4u;
    // 0x1ebeb8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1EBEB4u, 0x1EBEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBEBCu;
label_1ebebc:
    // 0x1ebebc: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x1ebebcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ebec0: 0xe7a000d0  swc1        $f0, 0xD0($sp)
    ctx->pc = 0x1ebec0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x1ebec4: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1EBEC4u;
    SET_GPR_U32(ctx, 31, 0x1EBECCu);
    ctx->pc = 0x1EBEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBEC4u;
    // 0x1ebec8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1EBEC4u, 0x1EBECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBECCu;
label_1ebecc:
    // 0x1ebecc: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x1ebeccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ebed0: 0xe7a000d4  swc1        $f0, 0xD4($sp)
    ctx->pc = 0x1ebed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 212), bits); }
    // 0x1ebed4: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1EBED4u;
    SET_GPR_U32(ctx, 31, 0x1EBEDCu);
    ctx->pc = 0x1EBED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBED4u;
    // 0x1ebed8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1EBED4u, 0x1EBEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBEDCu;
label_1ebedc:
    // 0x1ebedc: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x1ebedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ebee0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ebee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebee4: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x1ebee4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1ebee8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1ebee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebeec: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ebeecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ebef0: 0xe7a000d8  swc1        $f0, 0xD8($sp)
    ctx->pc = 0x1ebef0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x1ebef4: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1EBEF4u;
    SET_GPR_U32(ctx, 31, 0x1EBEFCu);
    ctx->pc = 0x1EBEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBEF4u;
    // 0x1ebef8: 0xafa200dc  sw          $v0, 0xDC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1EBEF4u, 0x1EBEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBEFCu;
label_1ebefc:
    // 0x1ebefc: 0xc047398  jal         func_11CE60
    ctx->pc = 0x1EBEFCu;
    SET_GPR_U32(ctx, 31, 0x1EBF04u);
    ctx->pc = 0x1EBF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBEFCu;
    // 0x1ebf00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE60u, 0x1EBEFCu, 0x1EBF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF04u;
label_1ebf04:
    // 0x1ebf04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ebf04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf08: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ebf08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf0c: 0xc0477c0  jal         func_11DF00
    ctx->pc = 0x1EBF0Cu;
    SET_GPR_U32(ctx, 31, 0x1EBF14u);
    ctx->pc = 0x1EBF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF0Cu;
    // 0x1ebf10: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DF00u, 0x1EBF0Cu, 0x1EBF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF14u;
label_1ebf14:
    // 0x1ebf14: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1ebf14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ebf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf1c: 0xc045148  jal         func_114520
    ctx->pc = 0x1EBF1Cu;
    SET_GPR_U32(ctx, 31, 0x1EBF24u);
    ctx->pc = 0x1EBF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF1Cu;
    // 0x1ebf20: 0x27a50120  addiu       $a1, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1EBF1Cu, 0x1EBF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF24u;
label_1ebf24:
    // 0x1ebf24: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ebf24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf28: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1EBF28u;
    {
        const bool branch_taken_0x1ebf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBF28u;
        // 0x1ebf2c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebf28) {
            ctx->pc = 0x1EBF64u;
            goto label_1ebf64;
        }
    }
    ctx->pc = 0x1EBF30u;
label_1ebf30:
    // 0x1ebf30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ebf30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf34: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1EBF34u;
    SET_GPR_U32(ctx, 31, 0x1EBF3Cu);
    ctx->pc = 0x1EBF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF34u;
    // 0x1ebf38: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1EBF34u, 0x1EBF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF3Cu;
label_1ebf3c:
    // 0x1ebf3c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EBF3Cu;
    {
        const bool branch_taken_0x1ebf3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EBF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBF3Cu;
        // 0x1ebf40: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebf3c) {
            ctx->pc = 0x1EBF60u;
            goto label_1ebf60;
        }
    }
    ctx->pc = 0x1EBF44u;
    // 0x1ebf44: 0xc07aca0  jal         func_1EB280
    ctx->pc = 0x1EBF44u;
    SET_GPR_U32(ctx, 31, 0x1EBF4Cu);
    ctx->pc = 0x1EBF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF44u;
    // 0x1ebf48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB280u, 0x1EBF44u, 0x1EBF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF4Cu;
label_1ebf4c:
    // 0x1ebf4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ebf4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf50: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ebf50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf54: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1EBF54u;
    SET_GPR_U32(ctx, 31, 0x1EBF5Cu);
    ctx->pc = 0x1EBF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF54u;
    // 0x1ebf58: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1EBF54u, 0x1EBF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF5Cu;
label_1ebf5c:
    // 0x1ebf5c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ebf5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ebf60:
    // 0x1ebf60: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ebf60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ebf64:
    // 0x1ebf64: 0x0  nop
    ctx->pc = 0x1ebf64u;
    // NOP
    // 0x1ebf68: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x1ebf68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x1ebf6c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1ebf6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ebf70: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1EBF70u;
    {
        const bool branch_taken_0x1ebf70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ebf70) {
            ctx->pc = 0x1EBF30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ebf30;
        }
    }
    ctx->pc = 0x1EBF78u;
    // 0x1ebf78: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1EBF78u;
    SET_GPR_U32(ctx, 31, 0x1EBF80u);
    ctx->pc = 0x1EBF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF78u;
    // 0x1ebf7c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1EBF78u, 0x1EBF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF80u;
label_1ebf80:
    // 0x1ebf80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1ebf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf84: 0xc045148  jal         func_114520
    ctx->pc = 0x1EBF84u;
    SET_GPR_U32(ctx, 31, 0x1EBF8Cu);
    ctx->pc = 0x1EBF88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBF84u;
    // 0x1ebf88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1EBF84u, 0x1EBF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBF8Cu;
label_1ebf8c:
    // 0x1ebf8c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ebf8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ebf90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ebf94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebf98: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1ebf98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ebf9c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ebf9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebfa0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ebfa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebfa4: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1EBFA4u;
    SET_GPR_U32(ctx, 31, 0x1EBFACu);
    ctx->pc = 0x1EBFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFA4u;
    // 0x1ebfa8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1EBFA4u, 0x1EBFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBFACu;
label_1ebfac:
    // 0x1ebfac: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x1ebfacu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ebfb0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ebfb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebfb4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1ebfb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebfb8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1ebfb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebfbc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1EBFBCu;
    SET_GPR_U32(ctx, 31, 0x1EBFC4u);
    ctx->pc = 0x1EBFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFBCu;
    // 0x1ebfc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1EBFBCu, 0x1EBFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBFC4u;
label_1ebfc4:
    // 0x1ebfc4: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1EBFC4u;
    {
        const bool branch_taken_0x1ebfc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EBFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBFC4u;
        // 0x1ebfc8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebfc4) {
            ctx->pc = 0x1EC064u;
            goto label_1ec064;
        }
    }
    ctx->pc = 0x1EBFCCu;
label_1ebfcc:
    // 0x1ebfcc: 0x0  nop
    ctx->pc = 0x1ebfccu;
    // NOP
    // 0x1ebfd0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ebfd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebfd4: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1EBFD4u;
    SET_GPR_U32(ctx, 31, 0x1EBFDCu);
    ctx->pc = 0x1EBFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFD4u;
    // 0x1ebfd8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1EBFD4u, 0x1EBFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBFDCu;
label_1ebfdc:
    // 0x1ebfdc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1ebfdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ebfe0: 0x1443001f  bne         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x1EBFE0u;
    {
        const bool branch_taken_0x1ebfe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1EBFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EBFE0u;
        // 0x1ebfe4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ebfe0) {
            ctx->pc = 0x1EC060u;
            goto label_1ec060;
        }
    }
    ctx->pc = 0x1EBFE8u;
    // 0x1ebfe8: 0xc07aca0  jal         func_1EB280
    ctx->pc = 0x1EBFE8u;
    SET_GPR_U32(ctx, 31, 0x1EBFF0u);
    ctx->pc = 0x1EBFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFE8u;
    // 0x1ebfec: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EB280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EB280u, 0x1EBFE8u, 0x1EBFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EBFF0u;
label_1ebff0:
    // 0x1ebff0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ebff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ebff4: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x1ebff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1ebff8: 0xc045148  jal         func_114520
    ctx->pc = 0x1EBFF8u;
    SET_GPR_U32(ctx, 31, 0x1EC000u);
    ctx->pc = 0x1EBFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EBFF8u;
    // 0x1ebffc: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1EBFF8u, 0x1EC000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC000u;
label_1ec000:
    // 0x1ec000: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ec000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec004: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1ec004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec008: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1EC008u;
    SET_GPR_U32(ctx, 31, 0x1EC010u);
    ctx->pc = 0x1EC00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC008u;
    // 0x1ec00c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1EC008u, 0x1EC010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC010u;
label_1ec010:
    // 0x1ec010: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1ec010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ec014: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1EC014u;
    SET_GPR_U32(ctx, 31, 0x1EC01Cu);
    ctx->pc = 0x1EC018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC014u;
    // 0x1ec018: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1EC014u, 0x1EC01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC01Cu;
label_1ec01c:
    // 0x1ec01c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ec01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec020: 0xc045148  jal         func_114520
    ctx->pc = 0x1EC020u;
    SET_GPR_U32(ctx, 31, 0x1EC028u);
    ctx->pc = 0x1EC024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC020u;
    // 0x1ec024: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1EC020u, 0x1EC028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC028u;
label_1ec028:
    // 0x1ec028: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1ec028u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec02c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ec02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec030: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ec030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec034: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1ec034u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1ec038: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ec038u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec03c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1ec03cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec040: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1EC040u;
    SET_GPR_U32(ctx, 31, 0x1EC048u);
    ctx->pc = 0x1EC044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC040u;
    // 0x1ec044: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1EC040u, 0x1EC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC048u;
label_1ec048:
    // 0x1ec048: 0x96040000  lhu         $a0, 0x0($s0)
    ctx->pc = 0x1ec048u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ec04c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ec04cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec050: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1ec050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec054: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1ec054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec058: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1EC058u;
    SET_GPR_U32(ctx, 31, 0x1EC060u);
    ctx->pc = 0x1EC05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC058u;
    // 0x1ec05c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1EC058u, 0x1EC060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC060u;
label_1ec060:
    // 0x1ec060: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1ec060u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1ec064:
    // 0x1ec064: 0x0  nop
    ctx->pc = 0x1ec064u;
    // NOP
    // 0x1ec068: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x1ec068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x1ec06c: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1ec06cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1ec070: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
    ctx->pc = 0x1EC070u;
    {
        const bool branch_taken_0x1ec070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC070u;
        // 0x1ec074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec070) {
            ctx->pc = 0x1EBFCCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ebfcc;
        }
    }
    ctx->pc = 0x1EC078u;
    // 0x1ec078: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1EC078u;
    SET_GPR_U32(ctx, 31, 0x1EC080u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1EC078u, 0x1EC080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC080u;
label_1ec080:
    // 0x1ec080: 0xc046650  jal         func_119940
    ctx->pc = 0x1EC080u;
    SET_GPR_U32(ctx, 31, 0x1EC088u);
    ctx->pc = 0x1EC084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC080u;
    // 0x1ec084: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1EC080u, 0x1EC088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC088u;
label_1ec088:
    // 0x1ec088: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x1ec088u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1ec08c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ec08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec090: 0xc047618  jal         func_11D860
    ctx->pc = 0x1EC090u;
    SET_GPR_U32(ctx, 31, 0x1EC098u);
    ctx->pc = 0x1EC094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC090u;
    // 0x1ec094: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1EC090u, 0x1EC098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC098u;
label_1ec098:
    // 0x1ec098: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ec098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec09c: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x1ec09cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x1ec0a0: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1EC0A0u;
    SET_GPR_U32(ctx, 31, 0x1EC0A8u);
    ctx->pc = 0x1EC0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC0A0u;
    // 0x1ec0a4: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1EC0A0u, 0x1EC0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC0A8u;
label_1ec0a8:
    // 0x1ec0a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ec0a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec0ac: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1EC0ACu;
    SET_GPR_U32(ctx, 31, 0x1EC0B4u);
    ctx->pc = 0x1EC0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC0ACu;
    // 0x1ec0b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1EC0ACu, 0x1EC0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC0B4u;
label_1ec0b4:
    // 0x1ec0b4: 0x26c30006  addiu       $v1, $s6, 0x6
    ctx->pc = 0x1ec0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 6));
    // 0x1ec0b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ec0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec0bc: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1ec0bcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1ec0c0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ec0c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec0c4: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1EC0C4u;
    SET_GPR_U32(ctx, 31, 0x1EC0CCu);
    ctx->pc = 0x1EC0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC0C4u;
    // 0x1ec0c8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1EC0C4u, 0x1EC0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC0CCu;
label_1ec0cc:
    // 0x1ec0cc: 0x0  nop
    ctx->pc = 0x1ec0ccu;
    // NOP
    // 0x1ec0d0: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1ec0d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1ec0d4: 0x2ac20004  slti        $v0, $s6, 0x4
    ctx->pc = 0x1ec0d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1ec0d8: 0x1440ff39  bnez        $v0, . + 4 + (-0xC7 << 2)
    ctx->pc = 0x1EC0D8u;
    {
        const bool branch_taken_0x1ec0d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EC0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC0D8u;
        // 0x1ec0dc: 0x26f70004  addiu       $s7, $s7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec0d8) {
            ctx->pc = 0x1EBDC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ebdc0;
        }
    }
    ctx->pc = 0x1EC0E0u;
    // 0x1ec0e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1ec0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ec0e4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ec0e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ec0e8: 0xac23c910  sw          $v1, -0x36F0($at)
    ctx->pc = 0x1ec0e8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C910u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C910u, _value); } while (0);
    // 0x1ec0ec: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1ec0ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ec0f0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ec0f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ec0f4: 0xac23c930  sw          $v1, -0x36D0($at)
    ctx->pc = 0x1ec0f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C930u, _value); } while (0);
    // 0x1ec0f8: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ec0f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ec0fc: 0xac23c950  sw          $v1, -0x36B0($at)
    ctx->pc = 0x1ec0fcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C950u, _value); } while (0);
    // 0x1ec100: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ec100u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ec104: 0xac23c970  sw          $v1, -0x3690($at)
    ctx->pc = 0x1ec104u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C970u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C970u, _value); } while (0);
    // 0x1ec108: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ec108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ec10c: 0xac23c990  sw          $v1, -0x3670($at)
    ctx->pc = 0x1ec10cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C990u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C990u, _value); } while (0);
    // 0x1ec110: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ec110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ec114: 0xac23c9b0  sw          $v1, -0x3650($at)
    ctx->pc = 0x1ec114u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C9B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C9B0u, _value); } while (0);
    // 0x1ec118: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ec118u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ec11c: 0xac23c9d0  sw          $v1, -0x3630($at)
    ctx->pc = 0x1ec11cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C9D0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C9D0u, _value); } while (0);
    // 0x1ec120: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x1ec120u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x1ec124: 0xac23c9f0  sw          $v1, -0x3610($at)
    ctx->pc = 0x1ec124u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x26C9F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x26C9F0u, _value); } while (0);
    // 0x1ec128: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1ec128u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ec12c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1ec12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1ec130: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1ec130u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ec134: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1ec134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1ec138: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1ec138u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ec13c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1ec13cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ec140: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ec140u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ec144: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1ec144u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ec148: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ec148u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ec14c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ec14cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ec150: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1ec150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ec154: 0x3e00008  jr          $ra
    ctx->pc = 0x1EC154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC154u;
        // 0x1ec158: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC15Cu;
    // 0x1ec15c: 0x0  nop
    ctx->pc = 0x1ec15cu;
    // NOP
    ctx->pc = 0x1ec160u;
}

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

// Function: sub_001EFD30
// Address: 0x1efd30 - 0x1f00e0
void sub_001EFD30_0x1efd30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EFD30_0x1efd30");
#endif

    switch (ctx->pc) {
        case 0x1efda0u: goto label_1efda0;
        case 0x1efdccu: goto label_1efdcc;
        case 0x1efde4u: goto label_1efde4;
        case 0x1efdfcu: goto label_1efdfc;
        case 0x1efe20u: goto label_1efe20;
        case 0x1efe38u: goto label_1efe38;
        case 0x1efe54u: goto label_1efe54;
        case 0x1efe64u: goto label_1efe64;
        case 0x1efe78u: goto label_1efe78;
        case 0x1efe90u: goto label_1efe90;
        case 0x1efea8u: goto label_1efea8;
        case 0x1efeb8u: goto label_1efeb8;
        case 0x1efed4u: goto label_1efed4;
        case 0x1efedcu: goto label_1efedc;
        case 0x1efef4u: goto label_1efef4;
        case 0x1eff0cu: goto label_1eff0c;
        case 0x1eff30u: goto label_1eff30;
        case 0x1eff48u: goto label_1eff48;
        case 0x1eff64u: goto label_1eff64;
        case 0x1eff74u: goto label_1eff74;
        case 0x1eff88u: goto label_1eff88;
        case 0x1effa0u: goto label_1effa0;
        case 0x1effb8u: goto label_1effb8;
        case 0x1effc8u: goto label_1effc8;
        case 0x1effe4u: goto label_1effe4;
        case 0x1f0000u: goto label_1f0000;
        case 0x1f0014u: goto label_1f0014;
        case 0x1f0034u: goto label_1f0034;
        case 0x1f007cu: goto label_1f007c;
        case 0x1f0098u: goto label_1f0098;
        default: break;
    }

    ctx->pc = 0x1efd30u;

    // 0x1efd30: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1efd30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x1efd34: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1efd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1efd38: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1efd38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1efd3c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1efd3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1efd40: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x1efd40u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd44: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1efd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1efd48: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1efd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1efd4c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1efd4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1efd50: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1efd50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1efd54: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1efd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1efd58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1efd58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1efd5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1efd5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1efd60: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1efd60u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1efd64: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1efd64u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1efd68: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1efd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1efd6c: 0x8ca30278  lw          $v1, 0x278($a1)
    ctx->pc = 0x1efd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1efd70: 0x8cb702ec  lw          $s7, 0x2EC($a1)
    ctx->pc = 0x1efd70u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1efd74: 0x8cb002f0  lw          $s0, 0x2F0($a1)
    ctx->pc = 0x1efd74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 752)));
    // 0x1efd78: 0x8cb102f4  lw          $s1, 0x2F4($a1)
    ctx->pc = 0x1efd78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1efd7c: 0x8cb202f8  lw          $s2, 0x2F8($a1)
    ctx->pc = 0x1efd7cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 760)));
    // 0x1efd80: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1efd80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1efd84: 0xaca202e8  sw          $v0, 0x2E8($a1)
    ctx->pc = 0x1efd84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    // 0x1efd88: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1efd88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1efd8c: 0x28410081  slti        $at, $v0, 0x81
    ctx->pc = 0x1efd8cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x1efd90: 0x1420009d  bnez        $at, . + 4 + (0x9D << 2)
    ctx->pc = 0x1EFD90u;
    {
        const bool branch_taken_0x1efd90 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFD90u;
        // 0x1efd94: 0x24740010  addiu       $s4, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efd90) {
            ctx->pc = 0x1F0008u;
            goto label_1f0008;
        }
    }
    ctx->pc = 0x1EFD98u;
    // 0x1efd98: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1efd98u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efd9c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1efd9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1efda0:
    // 0x1efda0: 0x2431021  addu        $v0, $s2, $v1
    ctx->pc = 0x1efda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1efda4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1efda4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1efda8: 0x1440008e  bnez        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1EFDA8u;
    {
        const bool branch_taken_0x1efda8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1efda8) {
            ctx->pc = 0x1EFFE4u;
            goto label_1effe4;
        }
    }
    ctx->pc = 0x1EFDB0u;
    // 0x1efdb0: 0x8fc3011c  lw          $v1, 0x11C($fp)
    ctx->pc = 0x1efdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 284)));
    // 0x1efdb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1efdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1efdb8: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1efdb8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1efdbc: 0x14620045  bne         $v1, $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x1EFDBCu;
    {
        const bool branch_taken_0x1efdbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1efdbc) {
            ctx->pc = 0x1EFED4u;
            goto label_1efed4;
        }
    }
    ctx->pc = 0x1EFDC4u;
    // 0x1efdc4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EFDC4u;
    SET_GPR_U32(ctx, 31, 0x1EFDCCu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EFDC4u, 0x1EFDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFDCCu;
label_1efdcc:
    // 0x1efdcc: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1efdccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1efdd0: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1efdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1efdd4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1efdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1efdd8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1efdd8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1efddc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EFDDCu;
    SET_GPR_U32(ctx, 31, 0x1EFDE4u);
    ctx->pc = 0x1EFDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFDDCu;
    // 0x1efde0: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EFDDCu, 0x1EFDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFDE4u;
label_1efde4:
    // 0x1efde4: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1efde4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1efde8: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1efde8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1efdec: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1efdecu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1efdf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1efdf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1efdf4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EFDF4u;
    SET_GPR_U32(ctx, 31, 0x1EFDFCu);
    ctx->pc = 0x1EFDF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFDF4u;
    // 0x1efdf8: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EFDF4u, 0x1EFDFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFDFCu;
label_1efdfc:
    // 0x1efdfc: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1efdfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1efe00: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1efe00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1efe04: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1efe04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1efe08: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1efe08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1efe0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1efe0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1efe10: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1efe10u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1efe14: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1efe14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1efe18: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EFE18u;
    SET_GPR_U32(ctx, 31, 0x1EFE20u);
    ctx->pc = 0x1EFE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE18u;
    // 0x1efe1c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EFE18u, 0x1EFE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE20u;
label_1efe20:
    // 0x1efe20: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1efe20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1efe24: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1efe24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1efe28: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1efe28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1efe2c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1efe2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1efe30: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EFE30u;
    SET_GPR_U32(ctx, 31, 0x1EFE38u);
    ctx->pc = 0x1EFE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE30u;
    // 0x1efe34: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EFE30u, 0x1EFE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE38u;
label_1efe38:
    // 0x1efe38: 0xc68c0030  lwc1        $f12, 0x30($s4)
    ctx->pc = 0x1efe38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1efe3c: 0x13b100  sll         $s6, $s3, 4
    ctx->pc = 0x1efe3cu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1efe40: 0xc68d0034  lwc1        $f13, 0x34($s4)
    ctx->pc = 0x1efe40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1efe44: 0x2f6a821  addu        $s5, $s7, $s6
    ctx->pc = 0x1efe44u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
    // 0x1efe48: 0xc68e0038  lwc1        $f14, 0x38($s4)
    ctx->pc = 0x1efe48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1efe4c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EFE4Cu;
    SET_GPR_U32(ctx, 31, 0x1EFE54u);
    ctx->pc = 0x1EFE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE4Cu;
    // 0x1efe50: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EFE4Cu, 0x1EFE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE54u;
label_1efe54:
    // 0x1efe54: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1efe54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efe58: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1efe58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efe5c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EFE5Cu;
    SET_GPR_U32(ctx, 31, 0x1EFE64u);
    ctx->pc = 0x1EFE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE5Cu;
    // 0x1efe60: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EFE5Cu, 0x1EFE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE64u;
label_1efe64:
    // 0x1efe64: 0x216a821  addu        $s5, $s0, $s6
    ctx->pc = 0x1efe64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x1efe68: 0x26850070  addiu       $a1, $s4, 0x70
    ctx->pc = 0x1efe68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 112));
    // 0x1efe6c: 0x26860030  addiu       $a2, $s4, 0x30
    ctx->pc = 0x1efe6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 48));
    // 0x1efe70: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1EFE70u;
    SET_GPR_U32(ctx, 31, 0x1EFE78u);
    ctx->pc = 0x1EFE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE70u;
    // 0x1efe74: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1EFE70u, 0x1EFE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE78u;
label_1efe78:
    // 0x1efe78: 0x3c023b03  lui         $v0, 0x3B03
    ctx->pc = 0x1efe78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15107 << 16));
    // 0x1efe7c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1efe7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efe80: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1efe80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1efe84: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1efe84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1efe88: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EFE88u;
    SET_GPR_U32(ctx, 31, 0x1EFE90u);
    ctx->pc = 0x1EFE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFE88u;
    // 0x1efe8c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EFE88u, 0x1EFE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFE90u;
label_1efe90:
    // 0x1efe90: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x1efe90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x1efe94: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1efe94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1efe98: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1efe98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1efe9c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1efe9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1efea0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EFEA0u;
    SET_GPR_U32(ctx, 31, 0x1EFEA8u);
    ctx->pc = 0x1EFEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFEA0u;
    // 0x1efea4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EFEA0u, 0x1EFEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFEA8u;
label_1efea8:
    // 0x1efea8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1efea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efeac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1efeacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1efeb0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EFEB0u;
    SET_GPR_U32(ctx, 31, 0x1EFEB8u);
    ctx->pc = 0x1EFEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFEB0u;
    // 0x1efeb4: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EFEB0u, 0x1EFEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFEB8u;
label_1efeb8:
    // 0x1efeb8: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1efeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1efebc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1efebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1efec0: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x1efec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1efec4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1efec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1efec8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1efec8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1efecc: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1EFECCu;
    {
        const bool branch_taken_0x1efecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFECCu;
        // 0x1efed0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1efecc) {
            ctx->pc = 0x1EFFF4u;
            goto label_1efff4;
        }
    }
    ctx->pc = 0x1EFED4u;
label_1efed4:
    // 0x1efed4: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EFED4u;
    SET_GPR_U32(ctx, 31, 0x1EFEDCu);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EFED4u, 0x1EFEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFEDCu;
label_1efedc:
    // 0x1efedc: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1efedcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1efee0: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1efee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1efee4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1efee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1efee8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1efee8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1efeec: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EFEECu;
    SET_GPR_U32(ctx, 31, 0x1EFEF4u);
    ctx->pc = 0x1EFEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFEECu;
    // 0x1efef0: 0x46800560  cvt.s.w     $f21, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EFEECu, 0x1EFEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFEF4u;
label_1efef4:
    // 0x1efef4: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1efef4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1efef8: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1efef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1efefc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1efefcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eff00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eff00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eff04: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EFF04u;
    SET_GPR_U32(ctx, 31, 0x1EFF0Cu);
    ctx->pc = 0x1EFF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF04u;
    // 0x1eff08: 0x46800520  cvt.s.w     $f20, $f0 (Delay Slot)
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EFF04u, 0x1EFF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF0Cu;
label_1eff0c:
    // 0x1eff0c: 0x3043007f  andi        $v1, $v0, 0x7F
    ctx->pc = 0x1eff0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x1eff10: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1eff10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1eff14: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x1eff14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x1eff18: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1eff18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1eff1c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1eff1cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1eff20: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1eff20u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1eff24: 0x468003a0  cvt.s.w     $f14, $f0
    ctx->pc = 0x1eff24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x1eff28: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EFF28u;
    SET_GPR_U32(ctx, 31, 0x1EFF30u);
    ctx->pc = 0x1EFF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF28u;
    // 0x1eff2c: 0x4600a346  mov.s       $f13, $f20 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EFF28u, 0x1EFF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF30u;
label_1eff30:
    // 0x1eff30: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x1eff30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x1eff34: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1eff34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1eff38: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1eff38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1eff3c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eff3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eff40: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EFF40u;
    SET_GPR_U32(ctx, 31, 0x1EFF48u);
    ctx->pc = 0x1EFF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF40u;
    // 0x1eff44: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EFF40u, 0x1EFF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF48u;
label_1eff48:
    // 0x1eff48: 0xc68c0130  lwc1        $f12, 0x130($s4)
    ctx->pc = 0x1eff48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1eff4c: 0x13b100  sll         $s6, $s3, 4
    ctx->pc = 0x1eff4cu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1eff50: 0xc68d0134  lwc1        $f13, 0x134($s4)
    ctx->pc = 0x1eff50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1eff54: 0x2f6a821  addu        $s5, $s7, $s6
    ctx->pc = 0x1eff54u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 22)));
    // 0x1eff58: 0xc68e0138  lwc1        $f14, 0x138($s4)
    ctx->pc = 0x1eff58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1eff5c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1EFF5Cu;
    SET_GPR_U32(ctx, 31, 0x1EFF64u);
    ctx->pc = 0x1EFF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF5Cu;
    // 0x1eff60: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1EFF5Cu, 0x1EFF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF64u;
label_1eff64:
    // 0x1eff64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1eff64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff68: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1eff68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff6c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EFF6Cu;
    SET_GPR_U32(ctx, 31, 0x1EFF74u);
    ctx->pc = 0x1EFF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF6Cu;
    // 0x1eff70: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EFF6Cu, 0x1EFF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF74u;
label_1eff74:
    // 0x1eff74: 0x216a821  addu        $s5, $s0, $s6
    ctx->pc = 0x1eff74u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x1eff78: 0x26850070  addiu       $a1, $s4, 0x70
    ctx->pc = 0x1eff78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 112));
    // 0x1eff7c: 0x26860130  addiu       $a2, $s4, 0x130
    ctx->pc = 0x1eff7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 304));
    // 0x1eff80: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1EFF80u;
    SET_GPR_U32(ctx, 31, 0x1EFF88u);
    ctx->pc = 0x1EFF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF80u;
    // 0x1eff84: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1EFF80u, 0x1EFF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFF88u;
label_1eff88:
    // 0x1eff88: 0x3c023b03  lui         $v0, 0x3B03
    ctx->pc = 0x1eff88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15107 << 16));
    // 0x1eff8c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1eff8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1eff90: 0x3442126f  ori         $v0, $v0, 0x126F
    ctx->pc = 0x1eff90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4719);
    // 0x1eff94: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1eff94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1eff98: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EFF98u;
    SET_GPR_U32(ctx, 31, 0x1EFFA0u);
    ctx->pc = 0x1EFF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFF98u;
    // 0x1eff9c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EFF98u, 0x1EFFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFFA0u;
label_1effa0:
    // 0x1effa0: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x1effa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x1effa4: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1effa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1effa8: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1effa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x1effac: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1effacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1effb0: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1EFFB0u;
    SET_GPR_U32(ctx, 31, 0x1EFFB8u);
    ctx->pc = 0x1EFFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFFB0u;
    // 0x1effb4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1EFFB0u, 0x1EFFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFFB8u;
label_1effb8:
    // 0x1effb8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1effb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1effbc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1effbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1effc0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EFFC0u;
    SET_GPR_U32(ctx, 31, 0x1EFFC8u);
    ctx->pc = 0x1EFFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EFFC0u;
    // 0x1effc4: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EFFC0u, 0x1EFFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EFFC8u;
label_1effc8:
    // 0x1effc8: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1effc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1effcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1effccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1effd0: 0x2222021  addu        $a0, $s1, $v0
    ctx->pc = 0x1effd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1effd4: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x1effd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x1effd8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1effd8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1effdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1EFFDCu;
    {
        const bool branch_taken_0x1effdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EFFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFFDCu;
        // 0x1effe0: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1effdc) {
            ctx->pc = 0x1EFFF4u;
            goto label_1efff4;
        }
    }
    ctx->pc = 0x1EFFE4u;
label_1effe4:
    // 0x1effe4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1effe4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1effe8: 0x2a620010  slti        $v0, $s3, 0x10
    ctx->pc = 0x1effe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1effec: 0x1440ff6c  bnez        $v0, . + 4 + (-0x94 << 2)
    ctx->pc = 0x1EFFECu;
    {
        const bool branch_taken_0x1effec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EFFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EFFECu;
        // 0x1efff0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1effec) {
            ctx->pc = 0x1EFDA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1efda0;
        }
    }
    ctx->pc = 0x1EFFF4u;
label_1efff4:
    // 0x1efff4: 0x0  nop
    ctx->pc = 0x1efff4u;
    // NOP
    // 0x1efff8: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1EFFF8u;
    SET_GPR_U32(ctx, 31, 0x1F0000u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1EFFF8u, 0x1F0000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0000u;
label_1f0000:
    // 0x1f0000: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x1f0000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x1f0004: 0xafc202e8  sw          $v0, 0x2E8($fp)
    ctx->pc = 0x1f0004u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 744), GPR_U32(ctx, 2));
label_1f0008:
    // 0x1f0008: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1f0008u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f000c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f000cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0010: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f0010u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0014:
    // 0x1f0014: 0x253a821  addu        $s5, $s2, $s3
    ctx->pc = 0x1f0014u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x1f0018: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f0018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f001c: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1f001cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1f0020: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F0020u;
    {
        const bool branch_taken_0x1f0020 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F0024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0020u;
        // 0x1f0024: 0x2f42021  addu        $a0, $s7, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0020) {
            ctx->pc = 0x1F0058u;
            goto label_1f0058;
        }
    }
    ctx->pc = 0x1F0028u;
    // 0x1f0028: 0x2143021  addu        $a2, $s0, $s4
    ctx->pc = 0x1f0028u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1f002c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1F002Cu;
    SET_GPR_U32(ctx, 31, 0x1F0034u);
    ctx->pc = 0x1F0030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F002Cu;
    // 0x1f0030: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1F002Cu, 0x1F0034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0034u;
label_1f0034:
    // 0x1f0034: 0x2331821  addu        $v1, $s1, $s3
    ctx->pc = 0x1f0034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x1f0038: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1f0038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f003c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1f003cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1f0040: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1f0040u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1f0044: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1f0044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1f0048: 0x28410801  slti        $at, $v0, 0x801
    ctx->pc = 0x1f0048u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2049) ? 1 : 0);
    // 0x1f004c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1F004Cu;
    {
        const bool branch_taken_0x1f004c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f004c) {
            ctx->pc = 0x1F0058u;
            goto label_1f0058;
        }
    }
    ctx->pc = 0x1F0054u;
    // 0x1f0054: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x1f0054u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_1f0058:
    // 0x1f0058: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x1f0058u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x1f005c: 0x2ac20010  slti        $v0, $s6, 0x10
    ctx->pc = 0x1f005cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1f0060: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x1f0060u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x1f0064: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1F0064u;
    {
        const bool branch_taken_0x1f0064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0064u;
        // 0x1f0068: 0x26940010  addiu       $s4, $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0064) {
            ctx->pc = 0x1F0014u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0014;
        }
    }
    ctx->pc = 0x1F006Cu;
    // 0x1f006c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f006cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f0070: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1f0070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0074: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F0074u;
    SET_GPR_U32(ctx, 31, 0x1F007Cu);
    ctx->pc = 0x1F0078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0074u;
    // 0x1f0078: 0x2484fa80  addiu       $a0, $a0, -0x580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F0074u, 0x1F007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F007Cu;
label_1f007c:
    // 0x1f007c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1f007cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0080: 0x27c60290  addiu       $a2, $fp, 0x290
    ctx->pc = 0x1f0080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 656));
    // 0x1f0084: 0x2405004c  addiu       $a1, $zero, 0x4C
    ctx->pc = 0x1f0084u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x1f0088: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x1f0088u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x1f008c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1f008cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0090: 0xc06eab8  jal         func_1BAAE0
    ctx->pc = 0x1F0090u;
    SET_GPR_U32(ctx, 31, 0x1F0098u);
    ctx->pc = 0x1F0094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0090u;
    // 0x1f0094: 0x2409007f  addiu       $t1, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BAAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BAAE0u, 0x1F0090u, 0x1F0098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0098u;
label_1f0098:
    // 0x1f0098: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1f0098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f009c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1f009cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f00a0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1f00a0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f00a4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1f00a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f00a8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1f00a8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f00ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f00acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f00b0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1f00b0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f00b4: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1f00b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f00b8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1f00b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f00bc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1f00bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f00c0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1f00c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f00c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f00c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f00c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f00c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f00cc: 0x3e00008  jr          $ra
    ctx->pc = 0x1F00CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F00D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F00CCu;
        // 0x1f00d0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F00CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F00D4u;
    // 0x1f00d4: 0x0  nop
    ctx->pc = 0x1f00d4u;
    // NOP
    // 0x1f00d8: 0x0  nop
    ctx->pc = 0x1f00d8u;
    // NOP
    // 0x1f00dc: 0x0  nop
    ctx->pc = 0x1f00dcu;
    // NOP
    ctx->pc = 0x1f00e0u;
}

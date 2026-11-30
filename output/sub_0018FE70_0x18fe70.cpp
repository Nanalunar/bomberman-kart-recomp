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

// Function: sub_0018FE70
// Address: 0x18fe70 - 0x18ffb0
void sub_0018FE70_0x18fe70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018FE70_0x18fe70");
#endif

    switch (ctx->pc) {
        case 0x18fea8u: goto label_18fea8;
        case 0x18feb0u: goto label_18feb0;
        case 0x18feb8u: goto label_18feb8;
        case 0x18ff5cu: goto label_18ff5c;
        case 0x18ff68u: goto label_18ff68;
        case 0x18ff70u: goto label_18ff70;
        case 0x18ff80u: goto label_18ff80;
        case 0x18ff94u: goto label_18ff94;
        default: break;
    }

    ctx->pc = 0x18fe70u;

    // 0x18fe70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18fe70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18fe74: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18fe74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18fe78: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18fe78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18fe7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18fe7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18fe80: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18fe80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18fe84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18fe84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18fe88: 0xc4a0005c  lwc1        $f0, 0x5C($a1)
    ctx->pc = 0x18fe88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18fe8c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x18fe8cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18fe90: 0x0  nop
    ctx->pc = 0x18fe90u;
    // NOP
    // 0x18fe94: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x18FE94u;
    {
        const bool branch_taken_0x18fe94 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18FE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FE94u;
        // 0x18fe98: 0x26300010  addiu       $s0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fe94) {
            ctx->pc = 0x18FEB8u;
            goto label_18feb8;
        }
    }
    ctx->pc = 0x18FE9Cu;
    // 0x18fe9c: 0x862400c8  lh          $a0, 0xC8($s1)
    ctx->pc = 0x18fe9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    // 0x18fea0: 0xc0639e0  jal         func_18E780
    ctx->pc = 0x18FEA0u;
    SET_GPR_U32(ctx, 31, 0x18FEA8u);
    ctx->pc = 0x18FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FEA0u;
    // 0x18fea4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E780u, 0x18FEA0u, 0x18FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FEA8u;
label_18fea8:
    // 0x18fea8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18FEA8u;
    SET_GPR_U32(ctx, 31, 0x18FEB0u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18FEA8u, 0x18FEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FEB0u;
label_18feb0:
    // 0x18feb0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x18FEB0u;
    {
        const bool branch_taken_0x18feb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FEB0u;
        // 0x18feb4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18feb0) {
            ctx->pc = 0x18FF98u;
            goto label_18ff98;
        }
    }
    ctx->pc = 0x18FEB8u;
label_18feb8:
    // 0x18feb8: 0x862400c8  lh          $a0, 0xC8($s1)
    ctx->pc = 0x18feb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    // 0x18febc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x18febcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x18fec0: 0x24630e88  addiu       $v1, $v1, 0xE88
    ctx->pc = 0x18fec0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3720));
    // 0x18fec4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x18fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x18fec8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18fec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18fecc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x18feccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18fed0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18FED0u;
    {
        const bool branch_taken_0x18fed0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x18FED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FED0u;
        // 0x18fed4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18fed0) {
            ctx->pc = 0x18FEDCu;
            goto label_18fedc;
        }
    }
    ctx->pc = 0x18FED8u;
    // 0x18fed8: 0xa60200a6  sh          $v0, 0xA6($s0)
    ctx->pc = 0x18fed8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 166), (uint16_t)GPR_U32(ctx, 2));
label_18fedc:
    // 0x18fedc: 0x960200a4  lhu         $v0, 0xA4($s0)
    ctx->pc = 0x18fedcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x18fee0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18fee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18fee4: 0xa60200a4  sh          $v0, 0xA4($s0)
    ctx->pc = 0x18fee4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 164), (uint16_t)GPR_U32(ctx, 2));
    // 0x18fee8: 0x960200a4  lhu         $v0, 0xA4($s0)
    ctx->pc = 0x18fee8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x18feec: 0x2841001f  slti        $at, $v0, 0x1F
    ctx->pc = 0x18feecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)31) ? 1 : 0);
    // 0x18fef0: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x18FEF0u;
    {
        const bool branch_taken_0x18fef0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18fef0) {
            ctx->pc = 0x18FF18u;
            goto label_18ff18;
        }
    }
    ctx->pc = 0x18FEF8u;
    // 0x18fef8: 0xc60100a0  lwc1        $f1, 0xA0($s0)
    ctx->pc = 0x18fef8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18fefc: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x18fefcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ff00: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18ff00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18ff04: 0xe6000024  swc1        $f0, 0x24($s0)
    ctx->pc = 0x18ff04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x18ff08: 0xc60100a0  lwc1        $f1, 0xA0($s0)
    ctx->pc = 0x18ff08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ff0c: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x18ff0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18ff10: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18ff10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18ff14: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x18ff14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
label_18ff18:
    // 0x18ff18: 0x960200a4  lhu         $v0, 0xA4($s0)
    ctx->pc = 0x18ff18u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 164)));
    // 0x18ff1c: 0x28410025  slti        $at, $v0, 0x25
    ctx->pc = 0x18ff1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)37) ? 1 : 0);
    // 0x18ff20: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x18FF20u;
    {
        const bool branch_taken_0x18ff20 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18ff20) {
            ctx->pc = 0x18FF68u;
            goto label_18ff68;
        }
    }
    ctx->pc = 0x18FF28u;
    // 0x18ff28: 0x960200a6  lhu         $v0, 0xA6($s0)
    ctx->pc = 0x18ff28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 166)));
    // 0x18ff2c: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x18FF2Cu;
    {
        const bool branch_taken_0x18ff2c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x18ff2c) {
            ctx->pc = 0x18FF68u;
            goto label_18ff68;
        }
    }
    ctx->pc = 0x18FF34u;
    // 0x18ff34: 0xc60c004c  lwc1        $f12, 0x4C($s0)
    ctx->pc = 0x18ff34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18ff38: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x18ff38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x18ff3c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18ff3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18ff40: 0x0  nop
    ctx->pc = 0x18ff40u;
    // NOP
    // 0x18ff44: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x18ff44u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18ff48: 0x0  nop
    ctx->pc = 0x18ff48u;
    // NOP
    // 0x18ff4c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x18FF4Cu;
    {
        const bool branch_taken_0x18ff4c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18ff4c) {
            ctx->pc = 0x18FF5Cu;
            goto label_18ff5c;
        }
    }
    ctx->pc = 0x18FF54u;
    // 0x18ff54: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18FF54u;
    {
        const bool branch_taken_0x18ff54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FF54u;
        // 0x18ff58: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18ff54) {
            ctx->pc = 0x18FF60u;
            goto label_18ff60;
        }
    }
    ctx->pc = 0x18FF5Cu;
label_18ff5c:
    // 0x18ff5c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18ff5cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18ff60:
    // 0x18ff60: 0xc064328  jal         func_190CA0
    ctx->pc = 0x18FF60u;
    SET_GPR_U32(ctx, 31, 0x18FF68u);
    ctx->pc = 0x18FF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FF60u;
    // 0x18ff64: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CA0u, 0x18FF60u, 0x18FF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FF68u;
label_18ff68:
    // 0x18ff68: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18FF68u;
    SET_GPR_U32(ctx, 31, 0x18FF70u);
    ctx->pc = 0x18FF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FF68u;
    // 0x18ff6c: 0x862400c8  lh          $a0, 0xC8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18FF68u, 0x18FF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FF70u;
label_18ff70:
    // 0x18ff70: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18ff70u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18ff74: 0x7e020080  sq          $v0, 0x80($s0)
    ctx->pc = 0x18ff74u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), GPR_VEC(ctx, 2));
    // 0x18ff78: 0xc04e2ac  jal         func_138AB0
    ctx->pc = 0x18FF78u;
    SET_GPR_U32(ctx, 31, 0x18FF80u);
    ctx->pc = 0x18FF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FF78u;
    // 0x18ff7c: 0x862400c8  lh          $a0, 0xC8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 200)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AB0u, 0x18FF78u, 0x18FF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FF80u;
label_18ff80:
    // 0x18ff80: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18ff80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18ff84: 0xae2200c4  sw          $v0, 0xC4($s1)
    ctx->pc = 0x18ff84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 2));
    // 0x18ff88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x18ff88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ff8c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18FF8Cu;
    SET_GPR_U32(ctx, 31, 0x18FF94u);
    ctx->pc = 0x18FF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18FF8Cu;
    // 0x18ff90: 0x2484ffb0  addiu       $a0, $a0, -0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18FF8Cu, 0x18FF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18FF94u;
label_18ff94:
    // 0x18ff94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18ff94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18ff98:
    // 0x18ff98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18ff98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ff9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18ff9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ffa0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18ffa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ffa4: 0x3e00008  jr          $ra
    ctx->pc = 0x18FFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18FFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18FFA4u;
        // 0x18ffa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18FFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18FFACu;
    // 0x18ffac: 0x0  nop
    ctx->pc = 0x18ffacu;
    // NOP
    ctx->pc = 0x18ffb0u;
}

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

// Function: sub_0018AA00
// Address: 0x18aa00 - 0x18ab20
void sub_0018AA00_0x18aa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AA00_0x18aa00");
#endif

    switch (ctx->pc) {
        case 0x18aa20u: goto label_18aa20;
        case 0x18aa30u: goto label_18aa30;
        case 0x18aa38u: goto label_18aa38;
        case 0x18aa5cu: goto label_18aa5c;
        case 0x18aa64u: goto label_18aa64;
        case 0x18aa88u: goto label_18aa88;
        case 0x18aaa8u: goto label_18aaa8;
        case 0x18aad0u: goto label_18aad0;
        case 0x18aadcu: goto label_18aadc;
        case 0x18aaf0u: goto label_18aaf0;
        case 0x18ab08u: goto label_18ab08;
        default: break;
    }

    ctx->pc = 0x18aa00u;

    // 0x18aa00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18aa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18aa04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18aa04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18aa08: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18aa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18aa0c: 0x84a400f4  lh          $a0, 0xF4($a1)
    ctx->pc = 0x18aa0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 244)));
    // 0x18aa10: 0x4800009  bltz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x18AA10u;
    {
        const bool branch_taken_0x18aa10 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x18AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AA10u;
        // 0x18aa14: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aa10) {
            ctx->pc = 0x18AA38u;
            goto label_18aa38;
        }
    }
    ctx->pc = 0x18AA18u;
    // 0x18aa18: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x18AA18u;
    SET_GPR_U32(ctx, 31, 0x18AA20u);
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x18AA18u, 0x18AA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AA20u;
label_18aa20:
    // 0x18aa20: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18AA20u;
    {
        const bool branch_taken_0x18aa20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18aa20) {
            ctx->pc = 0x18AA38u;
            goto label_18aa38;
        }
    }
    ctx->pc = 0x18AA28u;
    // 0x18aa28: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18AA28u;
    SET_GPR_U32(ctx, 31, 0x18AA30u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18AA28u, 0x18AA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AA30u;
label_18aa30:
    // 0x18aa30: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x18AA30u;
    {
        const bool branch_taken_0x18aa30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AA30u;
        // 0x18aa34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aa30) {
            ctx->pc = 0x18AB0Cu;
            goto label_18ab0c;
        }
    }
    ctx->pc = 0x18AA38u;
label_18aa38:
    // 0x18aa38: 0xc600005c  lwc1        $f0, 0x5C($s0)
    ctx->pc = 0x18aa38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18aa3c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18aa3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18aa40: 0x0  nop
    ctx->pc = 0x18aa40u;
    // NOP
    // 0x18aa44: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x18aa44u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18aa48: 0x0  nop
    ctx->pc = 0x18aa48u;
    // NOP
    // 0x18aa4c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x18AA4Cu;
    {
        const bool branch_taken_0x18aa4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x18aa4c) {
            ctx->pc = 0x18AA64u;
            goto label_18aa64;
        }
    }
    ctx->pc = 0x18AA54u;
    // 0x18aa54: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18AA54u;
    SET_GPR_U32(ctx, 31, 0x18AA5Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18AA54u, 0x18AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AA5Cu;
label_18aa5c:
    // 0x18aa5c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x18AA5Cu;
    {
        const bool branch_taken_0x18aa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AA5Cu;
        // 0x18aa60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aa5c) {
            ctx->pc = 0x18AB0Cu;
            goto label_18ab0c;
        }
    }
    ctx->pc = 0x18AA64u;
label_18aa64:
    // 0x18aa64: 0x960200f0  lhu         $v0, 0xF0($s0)
    ctx->pc = 0x18aa64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x18aa68: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18aa68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18aa6c: 0xa60200f0  sh          $v0, 0xF0($s0)
    ctx->pc = 0x18aa6cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 240), (uint16_t)GPR_U32(ctx, 2));
    // 0x18aa70: 0x960200f0  lhu         $v0, 0xF0($s0)
    ctx->pc = 0x18aa70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x18aa74: 0x2841000c  slti        $at, $v0, 0xC
    ctx->pc = 0x18aa74u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x18aa78: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x18AA78u;
    {
        const bool branch_taken_0x18aa78 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18aa78) {
            ctx->pc = 0x18AAA8u;
            goto label_18aaa8;
        }
    }
    ctx->pc = 0x18AA80u;
    // 0x18aa80: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18AA80u;
    SET_GPR_U32(ctx, 31, 0x18AA88u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18AA80u, 0x18AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AA88u;
label_18aa88:
    // 0x18aa88: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18aa88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18aa8c: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18AA8Cu;
    {
        const bool branch_taken_0x18aa8c = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AA8Cu;
        // 0x18aa90: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aa8c) {
            ctx->pc = 0x18AAA0u;
            goto label_18aaa0;
        }
    }
    ctx->pc = 0x18AA94u;
    // 0x18aa94: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18AA94u;
    {
        const bool branch_taken_0x18aa94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18aa94) {
            ctx->pc = 0x18AAA0u;
            goto label_18aaa0;
        }
    }
    ctx->pc = 0x18AA9Cu;
    // 0x18aa9c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x18aa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_18aaa0:
    // 0x18aaa0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x18AAA0u;
    {
        const bool branch_taken_0x18aaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AAA0u;
        // 0x18aaa4: 0xa60200f2  sh          $v0, 0xF2($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 242), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aaa0) {
            ctx->pc = 0x18AADCu;
            goto label_18aadc;
        }
    }
    ctx->pc = 0x18AAA8u;
label_18aaa8:
    // 0x18aaa8: 0xc60c005c  lwc1        $f12, 0x5C($s0)
    ctx->pc = 0x18aaa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18aaac: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x18aaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x18aab0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18aab0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18aab4: 0x0  nop
    ctx->pc = 0x18aab4u;
    // NOP
    // 0x18aab8: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x18aab8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18aabc: 0x0  nop
    ctx->pc = 0x18aabcu;
    // NOP
    // 0x18aac0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x18AAC0u;
    {
        const bool branch_taken_0x18aac0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18aac0) {
            ctx->pc = 0x18AAD0u;
            goto label_18aad0;
        }
    }
    ctx->pc = 0x18AAC8u;
    // 0x18aac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x18AAC8u;
    {
        const bool branch_taken_0x18aac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18AACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AAC8u;
        // 0x18aacc: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18aac8) {
            ctx->pc = 0x18AAD4u;
            goto label_18aad4;
        }
    }
    ctx->pc = 0x18AAD0u;
label_18aad0:
    // 0x18aad0: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x18aad0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
label_18aad4:
    // 0x18aad4: 0xc064328  jal         func_190CA0
    ctx->pc = 0x18AAD4u;
    SET_GPR_U32(ctx, 31, 0x18AADCu);
    ctx->pc = 0x18AAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AAD4u;
    // 0x18aad8: 0x26040050  addiu       $a0, $s0, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CA0u, 0x18AAD4u, 0x18AADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AADCu;
label_18aadc:
    // 0x18aadc: 0x860400f4  lh          $a0, 0xF4($s0)
    ctx->pc = 0x18aadcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 244)));
    // 0x18aae0: 0x4800005  bltz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18AAE0u;
    {
        const bool branch_taken_0x18aae0 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x18aae0) {
            ctx->pc = 0x18AAF8u;
            goto label_18aaf8;
        }
    }
    ctx->pc = 0x18AAE8u;
    // 0x18aae8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18AAE8u;
    SET_GPR_U32(ctx, 31, 0x18AAF0u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18AAE8u, 0x18AAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AAF0u;
label_18aaf0:
    // 0x18aaf0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18aaf0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18aaf4: 0x7e0200d0  sq          $v0, 0xD0($s0)
    ctx->pc = 0x18aaf4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 208), GPR_VEC(ctx, 2));
label_18aaf8:
    // 0x18aaf8: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18aaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18aafc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x18aafcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ab00: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18AB00u;
    SET_GPR_U32(ctx, 31, 0x18AB08u);
    ctx->pc = 0x18AB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AB00u;
    // 0x18ab04: 0x2484a990  addiu       $a0, $a0, -0x5670 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18AB00u, 0x18AB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AB08u;
label_18ab08:
    // 0x18ab08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18ab08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18ab0c:
    // 0x18ab0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18ab0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ab10: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18ab10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18ab14: 0x3e00008  jr          $ra
    ctx->pc = 0x18AB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AB14u;
        // 0x18ab18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AB1Cu;
    // 0x18ab1c: 0x0  nop
    ctx->pc = 0x18ab1cu;
    // NOP
    ctx->pc = 0x18ab20u;
}

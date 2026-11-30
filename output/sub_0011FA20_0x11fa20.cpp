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

// Function: sub_0011FA20
// Address: 0x11fa20 - 0x11fc20
void sub_0011FA20_0x11fa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011FA20_0x11fa20");
#endif

    switch (ctx->pc) {
        case 0x11fa74u: goto label_11fa74;
        case 0x11fa8cu: goto label_11fa8c;
        case 0x11fa9cu: goto label_11fa9c;
        case 0x11faa4u: goto label_11faa4;
        case 0x11fabcu: goto label_11fabc;
        case 0x11fac8u: goto label_11fac8;
        case 0x11fb14u: goto label_11fb14;
        case 0x11fb24u: goto label_11fb24;
        case 0x11fb30u: goto label_11fb30;
        case 0x11fb38u: goto label_11fb38;
        case 0x11fb88u: goto label_11fb88;
        case 0x11fbd8u: goto label_11fbd8;
        default: break;
    }

    ctx->pc = 0x11fa20u;

    // 0x11fa20: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x11fa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x11fa24: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x11fa24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x11fa28: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x11fa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x11fa2c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x11fa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x11fa30: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x11fa30u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fa34: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x11fa34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x11fa38: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x11fa38u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fa3c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x11fa3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x11fa40: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x11fa40u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fa44: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x11fa44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x11fa48: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x11fa48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fa4c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x11fa4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x11fa50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x11fa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x11fa54: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x11fa54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fa58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11fa58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x11fa5c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x11fa5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fa60: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x11fa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x11fa64: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x11fa64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fa68: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x11fa68u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x11fa6c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x11fa6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fa70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11fa70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11fa74:
    // 0x11fa74: 0x2a21004  sllv        $v0, $v0, $s5
    ctx->pc = 0x11fa74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 21) & 0x1F));
    // 0x11fa78: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x11fa78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x11fa7c: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x11FA7Cu;
    {
        const bool branch_taken_0x11fa7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FA7Cu;
        // 0x11fa80: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fa7c) {
            ctx->pc = 0x11FBD8u;
            goto label_11fbd8;
        }
    }
    ctx->pc = 0x11FA84u;
    // 0x11fa84: 0xc046704  jal         func_119C10
    ctx->pc = 0x11FA84u;
    SET_GPR_U32(ctx, 31, 0x11FA8Cu);
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x11FA84u, 0x11FA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FA8Cu;
label_11fa8c:
    // 0x11fa8c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11fa8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fa90: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x11fa90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x11fa94: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x11FA94u;
    SET_GPR_U32(ctx, 31, 0x11FA9Cu);
    ctx->pc = 0x11FA98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FA94u;
    // 0x11fa98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x11FA94u, 0x11FA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FA9Cu;
label_11fa9c:
    // 0x11fa9c: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x11FA9Cu;
    SET_GPR_U32(ctx, 31, 0x11FAA4u);
    ctx->pc = 0x11FAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FA9Cu;
    // 0x11faa0: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x11FA9Cu, 0x11FAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FAA4u;
label_11faa4:
    // 0x11faa4: 0x27b400f8  addiu       $s4, $sp, 0xF8
    ctx->pc = 0x11faa4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x11faa8: 0x26a40012  addiu       $a0, $s5, 0x12
    ctx->pc = 0x11faa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    // 0x11faac: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x11faacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11fab0: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x11fab0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x11fab4: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x11FAB4u;
    SET_GPR_U32(ctx, 31, 0x11FABCu);
    ctx->pc = 0x11FAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FAB4u;
    // 0x11fab8: 0xe6800000  swc1        $f0, 0x0($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x11FAB4u, 0x11FABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FABCu;
label_11fabc:
    // 0x11fabc: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x11fabcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x11fac0: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x11FAC0u;
    SET_GPR_U32(ctx, 31, 0x11FAC8u);
    ctx->pc = 0x11FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FAC0u;
    // 0x11fac4: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x11FAC0u, 0x11FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FAC8u;
label_11fac8:
    // 0x11fac8: 0xc6810000  lwc1        $f1, 0x0($s4)
    ctx->pc = 0x11fac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x11facc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x11faccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x11fad0: 0x4600a081  sub.s       $f2, $f20, $f0
    ctx->pc = 0x11fad0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x11fad4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x11fad4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x11fad8: 0x0  nop
    ctx->pc = 0x11fad8u;
    // NOP
    // 0x11fadc: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x11fadcu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x11fae0: 0x46011d01  sub.s       $f20, $f3, $f1
    ctx->pc = 0x11fae0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x11fae4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x11fae4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11fae8: 0x0  nop
    ctx->pc = 0x11fae8u;
    // NOP
    // 0x11faec: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x11faecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11faf0: 0x0  nop
    ctx->pc = 0x11faf0u;
    // NOP
    // 0x11faf4: 0x45010038  bc1t        . + 4 + (0x38 << 2)
    ctx->pc = 0x11FAF4u;
    {
        const bool branch_taken_0x11faf4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x11FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FAF4u;
        // 0x11faf8: 0xe6940000  swc1        $f20, 0x0($s4) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11faf4) {
            ctx->pc = 0x11FBD8u;
            goto label_11fbd8;
        }
    }
    ctx->pc = 0x11FAFCu;
    // 0x11fafc: 0x4603a036  c.le.s      $f20, $f3
    ctx->pc = 0x11fafcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x11fb00: 0x0  nop
    ctx->pc = 0x11fb00u;
    // NOP
    // 0x11fb04: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x11FB04u;
    {
        const bool branch_taken_0x11fb04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FB04u;
        // 0x11fb08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fb04) {
            ctx->pc = 0x11FBD8u;
            goto label_11fbd8;
        }
    }
    ctx->pc = 0x11FB0Cu;
    // 0x11fb0c: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x11FB0Cu;
    SET_GPR_U32(ctx, 31, 0x11FB14u);
    ctx->pc = 0x11FB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FB0Cu;
    // 0x11fb10: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x11FB0Cu, 0x11FB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FB14u;
label_11fb14:
    // 0x11fb14: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11fb14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fb18: 0x24050044  addiu       $a1, $zero, 0x44
    ctx->pc = 0x11fb18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x11fb1c: 0xc047600  jal         func_11D800
    ctx->pc = 0x11FB1Cu;
    SET_GPR_U32(ctx, 31, 0x11FB24u);
    ctx->pc = 0x11FB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FB1Cu;
    // 0x11fb20: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D800u, 0x11FB1Cu, 0x11FB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FB24u;
label_11fb24:
    // 0x11fb24: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x11fb24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fb28: 0xc047698  jal         func_11DA60
    ctx->pc = 0x11FB28u;
    SET_GPR_U32(ctx, 31, 0x11FB30u);
    ctx->pc = 0x11FB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FB28u;
    // 0x11fb2c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA60u, 0x11FB28u, 0x11FB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FB30u;
label_11fb30:
    // 0x11fb30: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x11FB30u;
    SET_GPR_U32(ctx, 31, 0x11FB38u);
    ctx->pc = 0x11FB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FB30u;
    // 0x11fb34: 0x26a40012  addiu       $a0, $s5, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x11FB30u, 0x11FB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FB38u;
label_11fb38:
    // 0x11fb38: 0x784a0000  lq          $t2, 0x0($v0)
    ctx->pc = 0x11fb38u;
    SET_GPR_VEC(ctx, 10, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x11fb3c: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x11fb3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x11fb40: 0x78490010  lq          $t1, 0x10($v0)
    ctx->pc = 0x11fb40u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x11fb44: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x11fb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fb48: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x11fb48u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x11fb4c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x11fb4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fb50: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x11fb50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fb54: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x11fb54u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fb58: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x11fb58u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x11fb5c: 0x7cca0000  sq          $t2, 0x0($a2)
    ctx->pc = 0x11fb5cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 10));
    // 0x11fb60: 0x7cc90010  sq          $t1, 0x10($a2)
    ctx->pc = 0x11fb60u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 9));
    // 0x11fb64: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x11fb64u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x11fb68: 0x7cc20030  sq          $v0, 0x30($a2)
    ctx->pc = 0x11fb68u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    // 0x11fb6c: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x11fb6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11fb70: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x11fb70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x11fb74: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x11fb74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11fb78: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x11fb78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x11fb7c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x11fb7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x11fb80: 0xc047ce4  jal         func_11F390
    ctx->pc = 0x11FB80u;
    SET_GPR_U32(ctx, 31, 0x11FB88u);
    ctx->pc = 0x11FB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FB80u;
    // 0x11fb84: 0xe7a000e8  swc1        $f0, 0xE8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F390u, 0x11FB80u, 0x11FB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FB88u;
label_11fb88:
    // 0x11fb88: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x11fb88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x11fb8c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x11fb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11fb90: 0xa0430003  sb          $v1, 0x3($v0)
    ctx->pc = 0x11fb90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x11fb94: 0x24530010  addiu       $s3, $v0, 0x10
    ctx->pc = 0x11fb94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x11fb98: 0x3c03447f  lui         $v1, 0x447F
    ctx->pc = 0x11fb98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17535 << 16));
    // 0x11fb9c: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x11fb9cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x11fba0: 0x3463c000  ori         $v1, $v1, 0xC000
    ctx->pc = 0x11fba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)49152);
    // 0x11fba4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x11fba4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x11fba8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x11fba8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x11fbac: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x11fbacu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x11fbb0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x11fbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x11fbb4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x11fbb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fbb8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x11fbb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x11fbbc: 0x2551821  addu        $v1, $s2, $s5
    ctx->pc = 0x11fbbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
    // 0x11fbc0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x11fbc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fbc4: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x11fbc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x11fbc8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11fbc8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x11fbcc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x11fbccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x11fbd0: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x11FBD0u;
    SET_GPR_U32(ctx, 31, 0x11FBD8u);
    ctx->pc = 0x11FBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11FBD0u;
    // 0x11fbd4: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x11FBD0u, 0x11FBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11FBD8u;
label_11fbd8:
    // 0x11fbd8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x11fbd8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x11fbdc: 0x2aa20004  slti        $v0, $s5, 0x4
    ctx->pc = 0x11fbdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11fbe0: 0x1440ffa4  bnez        $v0, . + 4 + (-0x5C << 2)
    ctx->pc = 0x11FBE0u;
    {
        const bool branch_taken_0x11fbe0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11FBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FBE0u;
        // 0x11fbe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11fbe0) {
            ctx->pc = 0x11FA74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_11fa74;
        }
    }
    ctx->pc = 0x11FBE8u;
    // 0x11fbe8: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x11fbe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11fbec: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x11fbecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x11fbf0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x11fbf0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x11fbf4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x11fbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x11fbf8: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x11fbf8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x11fbfc: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x11fbfcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x11fc00: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x11fc00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11fc04: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x11fc04u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11fc08: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x11fc08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11fc0c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11fc0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11fc10: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11fc10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11fc14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x11fc14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11fc18: 0x3e00008  jr          $ra
    ctx->pc = 0x11FC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11FC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11FC18u;
        // 0x11fc1c: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11FC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11FC20u;
}

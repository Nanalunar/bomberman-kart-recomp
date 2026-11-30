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

// Function: sub_0018D9A0
// Address: 0x18d9a0 - 0x18dbf0
void sub_0018D9A0_0x18d9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D9A0_0x18d9a0");
#endif

    switch (ctx->pc) {
        case 0x18da04u: goto label_18da04;
        case 0x18da24u: goto label_18da24;
        case 0x18da3cu: goto label_18da3c;
        case 0x18da58u: goto label_18da58;
        case 0x18da60u: goto label_18da60;
        case 0x18da6cu: goto label_18da6c;
        case 0x18da78u: goto label_18da78;
        case 0x18da80u: goto label_18da80;
        case 0x18da8cu: goto label_18da8c;
        case 0x18daa4u: goto label_18daa4;
        case 0x18daf0u: goto label_18daf0;
        case 0x18db04u: goto label_18db04;
        case 0x18db70u: goto label_18db70;
        default: break;
    }

    ctx->pc = 0x18d9a0u;

    // 0x18d9a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x18d9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x18d9a4: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18d9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18d9a8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x18d9a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x18d9ac: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18d9acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18d9b0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x18d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x18d9b4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18d9b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d9b8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x18d9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x18d9bc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x18d9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x18d9c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18d9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18d9c4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x18d9c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d9c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18d9c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18d9cc: 0x24060150  addiu       $a2, $zero, 0x150
    ctx->pc = 0x18d9ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x18d9d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18d9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18d9d4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18d9d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d9d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18d9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18d9dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18d9dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d9e0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x18d9e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x18d9e4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18d9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18d9e8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x18d9e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x18d9ec: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x18d9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x18d9f0: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x18d9f0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x18d9f4: 0x2484dbf0  addiu       $a0, $a0, -0x2410
    ctx->pc = 0x18d9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958064));
    // 0x18d9f8: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x18d9f8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
    // 0x18d9fc: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18D9FCu;
    SET_GPR_U32(ctx, 31, 0x18DA04u);
    ctx->pc = 0x18DA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18D9FCu;
    // 0x18da00: 0x24a5ddf0  addiu       $a1, $a1, -0x2210 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18D9FCu, 0x18DA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA04u;
label_18da04:
    // 0x18da04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18da04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18da08: 0x1200006a  beqz        $s0, . + 4 + (0x6A << 2)
    ctx->pc = 0x18DA08u;
    {
        const bool branch_taken_0x18da08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA08u;
        // 0x18da0c: 0x129c3c  dsll32      $s3, $s2, 16 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 18) << (32 + 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18da08) {
            ctx->pc = 0x18DBB4u;
            goto label_18dbb4;
        }
    }
    ctx->pc = 0x18DA10u;
    // 0x18da10: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x18da10u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    // 0x18da14: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x18da14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x18da18: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x18da18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x18da1c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x18DA1Cu;
    SET_GPR_U32(ctx, 31, 0x18DA24u);
    ctx->pc = 0x18DA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA1Cu;
    // 0x18da20: 0x22100  sll         $a0, $v0, 4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x18DA1Cu, 0x18DA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA24u;
label_18da24:
    // 0x18da24: 0xae020140  sw          $v0, 0x140($s0)
    ctx->pc = 0x18da24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 320), GPR_U32(ctx, 2));
    // 0x18da28: 0x8e030140  lw          $v1, 0x140($s0)
    ctx->pc = 0x18da28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x18da2c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18DA2Cu;
    {
        const bool branch_taken_0x18da2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x18DA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA2Cu;
        // 0x18da30: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18da2c) {
            ctx->pc = 0x18DA3Cu;
            goto label_18da3c;
        }
    }
    ctx->pc = 0x18DA34u;
    // 0x18da34: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x18DA34u;
    {
        const bool branch_taken_0x18da34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DA34u;
        // 0x18da38: 0xa2030146  sb          $v1, 0x146($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 326), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18da34) {
            ctx->pc = 0x18DBB8u;
            goto label_18dbb8;
        }
    }
    ctx->pc = 0x18DA3Cu;
label_18da3c:
    // 0x18da3c: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x18da3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x18da40: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18da40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18da44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18da44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18da48: 0x0  nop
    ctx->pc = 0x18da48u;
    // NOP
    // 0x18da4c: 0x4600ad42  mul.s       $f21, $f21, $f0
    ctx->pc = 0x18da4cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x18da50: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18DA50u;
    SET_GPR_U32(ctx, 31, 0x18DA58u);
    ctx->pc = 0x18DA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA50u;
    // 0x18da54: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18DA50u, 0x18DA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA58u;
label_18da58:
    // 0x18da58: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18DA58u;
    SET_GPR_U32(ctx, 31, 0x18DA60u);
    ctx->pc = 0x18DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA58u;
    // 0x18da5c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18DA58u, 0x18DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA60u;
label_18da60:
    // 0x18da60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x18da60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18da64: 0xc063628  jal         func_18D8A0
    ctx->pc = 0x18DA64u;
    SET_GPR_U32(ctx, 31, 0x18DA6Cu);
    ctx->pc = 0x18DA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA64u;
    // 0x18da68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18D8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18D8A0u, 0x18DA64u, 0x18DA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA6Cu;
label_18da6c:
    // 0x18da6c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x18da6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18da70: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x18DA70u;
    SET_GPR_U32(ctx, 31, 0x18DA78u);
    ctx->pc = 0x18DA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA70u;
    // 0x18da74: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x18DA70u, 0x18DA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA78u;
label_18da78:
    // 0x18da78: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x18DA78u;
    SET_GPR_U32(ctx, 31, 0x18DA80u);
    ctx->pc = 0x18DA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA78u;
    // 0x18da7c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x18DA78u, 0x18DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA80u;
label_18da80:
    // 0x18da80: 0x8ea40004  lw          $a0, 0x4($s5)
    ctx->pc = 0x18da80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x18da84: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18DA84u;
    SET_GPR_U32(ctx, 31, 0x18DA8Cu);
    ctx->pc = 0x18DA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA84u;
    // 0x18da88: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18DA84u, 0x18DA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DA8Cu;
label_18da8c:
    // 0x18da8c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x18da8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18da90: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x18da90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18da94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18da94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18da98: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x18da98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18da9c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x18DA9Cu;
    SET_GPR_U32(ctx, 31, 0x18DAA4u);
    ctx->pc = 0x18DAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DA9Cu;
    // 0x18daa0: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x18DA9Cu, 0x18DAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DAA4u;
label_18daa4:
    // 0x18daa4: 0x4615a041  sub.s       $f1, $f20, $f21
    ctx->pc = 0x18daa4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[20], ctx->f[21]);
    // 0x18daa8: 0x3c0341b4  lui         $v1, 0x41B4
    ctx->pc = 0x18daa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16820 << 16));
    // 0x18daac: 0x7a280000  lq          $t0, 0x0($s1)
    ctx->pc = 0x18daacu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x18dab0: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x18dab0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x18dab4: 0x7a270010  lq          $a3, 0x10($s1)
    ctx->pc = 0x18dab4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x18dab8: 0x7a260020  lq          $a2, 0x20($s1)
    ctx->pc = 0x18dab8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x18dabc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18dabcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18dac0: 0x7a250030  lq          $a1, 0x30($s1)
    ctx->pc = 0x18dac0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x18dac4: 0x46000d03  div.s       $f20, $f1, $f0
    ctx->pc = 0x18dac4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x18dac8: 0x7e080100  sq          $t0, 0x100($s0)
    ctx->pc = 0x18dac8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 256), GPR_VEC(ctx, 8));
    // 0x18dacc: 0x7e070110  sq          $a3, 0x110($s0)
    ctx->pc = 0x18daccu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 272), GPR_VEC(ctx, 7));
    // 0x18dad0: 0x7e060120  sq          $a2, 0x120($s0)
    ctx->pc = 0x18dad0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 288), GPR_VEC(ctx, 6));
    // 0x18dad4: 0x7e050130  sq          $a1, 0x130($s0)
    ctx->pc = 0x18dad4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 304), GPR_VEC(ctx, 5));
    // 0x18dad8: 0xae04013c  sw          $a0, 0x13C($s0)
    ctx->pc = 0x18dad8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 4));
    // 0x18dadc: 0xa6120144  sh          $s2, 0x144($s0)
    ctx->pc = 0x18dadcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 324), (uint16_t)GPR_U32(ctx, 18));
    // 0x18dae0: 0xa2000146  sb          $zero, 0x146($s0)
    ctx->pc = 0x18dae0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 326), (uint8_t)GPR_U32(ctx, 0));
    // 0x18dae4: 0x8e100140  lw          $s0, 0x140($s0)
    ctx->pc = 0x18dae4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 320)));
    // 0x18dae8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x18DAE8u;
    {
        const bool branch_taken_0x18dae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18DAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DAE8u;
        // 0x18daec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18dae8) {
            ctx->pc = 0x18DBA0u;
            goto label_18dba0;
        }
    }
    ctx->pc = 0x18DAF0u;
label_18daf0:
    // 0x18daf0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18daf0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x18daf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18daf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18daf8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x18daf8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x18dafc: 0xc046384  jal         func_118E10
    ctx->pc = 0x18DAFCu;
    SET_GPR_U32(ctx, 31, 0x18DB04u);
    ctx->pc = 0x18DB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DAFCu;
    // 0x18db00: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x18DAFCu, 0x18DB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB04u;
label_18db04:
    // 0x18db04: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x18db04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x18db08: 0x3c024220  lui         $v0, 0x4220
    ctx->pc = 0x18db08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16928 << 16));
    // 0x18db0c: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x18db0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x18db10: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x18db10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x18db14: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18db14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18db18: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x18db18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x18db1c: 0xae04001c  sw          $a0, 0x1C($s0)
    ctx->pc = 0x18db1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 4));
    // 0x18db20: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x18db20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x18db24: 0xae040020  sw          $a0, 0x20($s0)
    ctx->pc = 0x18db24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 4));
    // 0x18db28: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x18db28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x18db2c: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x18db2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x18db30: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x18db30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x18db34: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18db34u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18db38: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x18db38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x18db3c: 0xe6150028  swc1        $f21, 0x28($s0)
    ctx->pc = 0x18db3cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x18db40: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x18db40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x18db44: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x18db44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18db48: 0xe6150030  swc1        $f21, 0x30($s0)
    ctx->pc = 0x18db48u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x18db4c: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x18db4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x18db50: 0xe6140038  swc1        $f20, 0x38($s0)
    ctx->pc = 0x18db50u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x18db54: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x18db54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18db58: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x18db58u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x18db5c: 0xe600003c  swc1        $f0, 0x3C($s0)
    ctx->pc = 0x18db5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x18db60: 0xe6140040  swc1        $f20, 0x40($s0)
    ctx->pc = 0x18db60u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    // 0x18db64: 0xa6000044  sh          $zero, 0x44($s0)
    ctx->pc = 0x18db64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x18db68: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18DB68u;
    SET_GPR_U32(ctx, 31, 0x18DB70u);
    ctx->pc = 0x18DB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18DB68u;
    // 0x18db6c: 0xa6020046  sh          $v0, 0x46($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18DB68u, 0x18DB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18DB70u;
label_18db70:
    // 0x18db70: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x18db70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18db74: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18DB74u;
    {
        const bool branch_taken_0x18db74 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x18DB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DB74u;
        // 0x18db78: 0x30830fff  andi        $v1, $a0, 0xFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18db74) {
            ctx->pc = 0x18DB88u;
            goto label_18db88;
        }
    }
    ctx->pc = 0x18DB7Cu;
    // 0x18db7c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x18DB7Cu;
    {
        const bool branch_taken_0x18db7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x18db7c) {
            ctx->pc = 0x18DB88u;
            goto label_18db88;
        }
    }
    ctx->pc = 0x18DB84u;
    // 0x18db84: 0x2463f000  addiu       $v1, $v1, -0x1000
    ctx->pc = 0x18db84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963200));
label_18db88:
    // 0x18db88: 0xa6030048  sh          $v1, 0x48($s0)
    ctx->pc = 0x18db88u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x18db8c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x18db8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18db90: 0xa600004a  sh          $zero, 0x4A($s0)
    ctx->pc = 0x18db90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 0));
    // 0x18db94: 0x38c3c  dsll32      $s1, $v1, 16
    ctx->pc = 0x18db94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) << (32 + 16));
    // 0x18db98: 0x26100050  addiu       $s0, $s0, 0x50
    ctx->pc = 0x18db98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x18db9c: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18db9cu;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18dba0:
    // 0x18dba0: 0x11943c  dsll32      $s2, $s1, 16
    ctx->pc = 0x18dba0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18dba4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x18dba4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x18dba8: 0x253182a  slt         $v1, $s2, $s3
    ctx->pc = 0x18dba8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x18dbac: 0x1460ffd0  bnez        $v1, . + 4 + (-0x30 << 2)
    ctx->pc = 0x18DBACu;
    {
        const bool branch_taken_0x18dbac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18dbac) {
            ctx->pc = 0x18DAF0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18daf0;
        }
    }
    ctx->pc = 0x18DBB4u;
label_18dbb4:
    // 0x18dbb4: 0x0  nop
    ctx->pc = 0x18dbb4u;
    // NOP
label_18dbb8:
    // 0x18dbb8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x18dbb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18dbbc: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x18dbbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x18dbc0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x18dbc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18dbc4: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18dbc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18dbc8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x18dbc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18dbcc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x18dbccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18dbd0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18dbd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18dbd4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18dbd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18dbd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18dbd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18dbdc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18dbdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18dbe0: 0x3e00008  jr          $ra
    ctx->pc = 0x18DBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18DBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18DBE0u;
        // 0x18dbe4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18DBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18DBE8u;
    // 0x18dbe8: 0x0  nop
    ctx->pc = 0x18dbe8u;
    // NOP
    // 0x18dbec: 0x0  nop
    ctx->pc = 0x18dbecu;
    // NOP
    ctx->pc = 0x18dbf0u;
}

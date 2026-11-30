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

// Function: sub_00179AB0
// Address: 0x179ab0 - 0x179d90
void sub_00179AB0_0x179ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00179AB0_0x179ab0");
#endif

    switch (ctx->pc) {
        case 0x179af4u: goto label_179af4;
        case 0x179afcu: goto label_179afc;
        case 0x179b18u: goto label_179b18;
        case 0x179b64u: goto label_179b64;
        case 0x179b6cu: goto label_179b6c;
        case 0x179b88u: goto label_179b88;
        case 0x179bd8u: goto label_179bd8;
        case 0x179be8u: goto label_179be8;
        case 0x179c4cu: goto label_179c4c;
        case 0x179c54u: goto label_179c54;
        case 0x179c70u: goto label_179c70;
        case 0x179ca0u: goto label_179ca0;
        case 0x179cb8u: goto label_179cb8;
        case 0x179cc8u: goto label_179cc8;
        case 0x179d10u: goto label_179d10;
        case 0x179d18u: goto label_179d18;
        case 0x179d34u: goto label_179d34;
        case 0x179d44u: goto label_179d44;
        case 0x179d50u: goto label_179d50;
        default: break;
    }

    ctx->pc = 0x179ab0u;

    // 0x179ab0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x179ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x179ab4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x179ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x179ab8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x179ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x179abc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x179abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x179ac0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x179ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x179ac4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x179ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x179ac8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x179ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x179acc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x179accu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ad0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x179ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x179ad4: 0x26a50400  addiu       $a1, $s5, 0x400
    ctx->pc = 0x179ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1024));
    // 0x179ad8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x179ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x179adc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x179adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ae0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x179ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x179ae4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x179ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x179ae8: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x179ae8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x179aec: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x179AECu;
    SET_GPR_U32(ctx, 31, 0x179AF4u);
    ctx->pc = 0x179AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179AECu;
    // 0x179af0: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x179AECu, 0x179AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179AF4u;
label_179af4:
    // 0x179af4: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x179AF4u;
    SET_GPR_U32(ctx, 31, 0x179AFCu);
    ctx->pc = 0x179AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179AF4u;
    // 0x179af8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x179AF4u, 0x179AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179AFCu;
label_179afc:
    // 0x179afc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b00: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x179b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x179b04: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x179b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x179b08: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x179b08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b0c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x179b0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b10: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x179B10u;
    SET_GPR_U32(ctx, 31, 0x179B18u);
    ctx->pc = 0x179B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B10u;
    // 0x179b14: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x179B10u, 0x179B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B18u;
label_179b18:
    // 0x179b18: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x179b18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x179b1c: 0x7aa90400  lq          $t1, 0x400($s5)
    ctx->pc = 0x179b1cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 21), 1024)));
    // 0x179b20: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x179b20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x179b24: 0x7aa80410  lq          $t0, 0x410($s5)
    ctx->pc = 0x179b24u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 21), 1040)));
    // 0x179b28: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x179b28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x179b2c: 0x7aa70420  lq          $a3, 0x420($s5)
    ctx->pc = 0x179b2cu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 21), 1056)));
    // 0x179b30: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x179b30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x179b34: 0x27b100e4  addiu       $s1, $sp, 0xE4
    ctx->pc = 0x179b34u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    // 0x179b38: 0x7aa30430  lq          $v1, 0x430($s5)
    ctx->pc = 0x179b38u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 1072)));
    // 0x179b3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x179b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b40: 0x26a60300  addiu       $a2, $s5, 0x300
    ctx->pc = 0x179b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 768));
    // 0x179b44: 0x7ca90000  sq          $t1, 0x0($a1)
    ctx->pc = 0x179b44u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 9));
    // 0x179b48: 0x7ca80010  sq          $t0, 0x10($a1)
    ctx->pc = 0x179b48u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 8));
    // 0x179b4c: 0x7ca70020  sq          $a3, 0x20($a1)
    ctx->pc = 0x179b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 7));
    // 0x179b50: 0x7ca30030  sq          $v1, 0x30($a1)
    ctx->pc = 0x179b50u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 3));
    // 0x179b54: 0xc6a104d8  lwc1        $f1, 0x4D8($s5)
    ctx->pc = 0x179b54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x179b58: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x179b58u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x179b5c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x179B5Cu;
    SET_GPR_U32(ctx, 31, 0x179B64u);
    ctx->pc = 0x179B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B5Cu;
    // 0x179b60: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x179B5Cu, 0x179B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B64u;
label_179b64:
    // 0x179b64: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x179B64u;
    SET_GPR_U32(ctx, 31, 0x179B6Cu);
    ctx->pc = 0x179B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B64u;
    // 0x179b68: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x179B64u, 0x179B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B6Cu;
label_179b6c:
    // 0x179b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b70: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x179b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x179b74: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x179b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x179b78: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x179b78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b7c: 0x26a80300  addiu       $t0, $s5, 0x300
    ctx->pc = 0x179b7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 768));
    // 0x179b80: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x179B80u;
    SET_GPR_U32(ctx, 31, 0x179B88u);
    ctx->pc = 0x179B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179B80u;
    // 0x179b84: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x179B80u, 0x179B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179B88u;
label_179b88:
    // 0x179b88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x179b88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179b8c: 0x8ea204b8  lw          $v0, 0x4B8($s5)
    ctx->pc = 0x179b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 1208)));
    // 0x179b90: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x179b90u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x179b94: 0x14200069  bnez        $at, . + 4 + (0x69 << 2)
    ctx->pc = 0x179B94u;
    {
        const bool branch_taken_0x179b94 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x179B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179B94u;
        // 0x179b98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x179b94) {
            ctx->pc = 0x179D3Cu;
            goto label_179d3c;
        }
    }
    ctx->pc = 0x179B9Cu;
    // 0x179b9c: 0x7aa20490  lq          $v0, 0x490($s5)
    ctx->pc = 0x179b9cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 1168)));
    // 0x179ba0: 0x27a30130  addiu       $v1, $sp, 0x130
    ctx->pc = 0x179ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x179ba4: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x179ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x179ba8: 0x7c620000  sq          $v0, 0x0($v1)
    ctx->pc = 0x179ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
    // 0x179bac: 0x7aa60400  lq          $a2, 0x400($s5)
    ctx->pc = 0x179bacu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 21), 1024)));
    // 0x179bb0: 0x7aa50410  lq          $a1, 0x410($s5)
    ctx->pc = 0x179bb0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 1040)));
    // 0x179bb4: 0x7aa30420  lq          $v1, 0x420($s5)
    ctx->pc = 0x179bb4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 1056)));
    // 0x179bb8: 0x7aa20430  lq          $v0, 0x430($s5)
    ctx->pc = 0x179bb8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 1072)));
    // 0x179bbc: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x179bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x179bc0: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x179bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x179bc4: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x179bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x179bc8: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x179bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x179bcc: 0x86a504dc  lh          $a1, 0x4DC($s5)
    ctx->pc = 0x179bccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1244)));
    // 0x179bd0: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x179BD0u;
    SET_GPR_U32(ctx, 31, 0x179BD8u);
    ctx->pc = 0x179BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179BD0u;
    // 0x179bd4: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x179BD0u, 0x179BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BD8u;
label_179bd8:
    // 0x179bd8: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x179bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x179bdc: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x179bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x179be0: 0xc0460a6  jal         func_118298
    ctx->pc = 0x179BE0u;
    SET_GPR_U32(ctx, 31, 0x179BE8u);
    ctx->pc = 0x179BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179BE0u;
    // 0x179be4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x179BE0u, 0x179BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179BE8u;
label_179be8:
    // 0x179be8: 0x27b700e0  addiu       $s7, $sp, 0xE0
    ctx->pc = 0x179be8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x179bec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179bf0: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x179bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x179bf4: 0x26b00100  addiu       $s0, $s5, 0x100
    ctx->pc = 0x179bf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 256));
    // 0x179bf8: 0xc7a00130  lwc1        $f0, 0x130($sp)
    ctx->pc = 0x179bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179bfc: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x179bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x179c00: 0x27be0124  addiu       $fp, $sp, 0x124
    ctx->pc = 0x179c00u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x179c04: 0x27b600e8  addiu       $s6, $sp, 0xE8
    ctx->pc = 0x179c04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x179c08: 0x27b20128  addiu       $s2, $sp, 0x128
    ctx->pc = 0x179c08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x179c0c: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x179c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x179c10: 0x27b3012c  addiu       $s3, $sp, 0x12C
    ctx->pc = 0x179c10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    // 0x179c14: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x179c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x179c18: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x179c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c1c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x179c1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x179c20: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x179c20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x179c24: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x179c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179c28: 0xc7b40134  lwc1        $f20, 0x134($sp)
    ctx->pc = 0x179c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x179c2c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x179c2cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x179c30: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x179c30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x179c34: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x179c34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179c38: 0xc7b50138  lwc1        $f21, 0x138($sp)
    ctx->pc = 0x179c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x179c3c: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x179c3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x179c40: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x179c40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x179c44: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x179C44u;
    SET_GPR_U32(ctx, 31, 0x179C4Cu);
    ctx->pc = 0x179C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C44u;
    // 0x179c48: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x179C44u, 0x179C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C4Cu;
label_179c4c:
    // 0x179c4c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x179C4Cu;
    SET_GPR_U32(ctx, 31, 0x179C54u);
    ctx->pc = 0x179C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C4Cu;
    // 0x179c50: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x179C4Cu, 0x179C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C54u;
label_179c54:
    // 0x179c54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x179c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c58: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x179c58u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c5c: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x179c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x179c60: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x179c60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x179c64: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x179c64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c68: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x179C68u;
    SET_GPR_U32(ctx, 31, 0x179C70u);
    ctx->pc = 0x179C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C68u;
    // 0x179c6c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x179C68u, 0x179C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179C70u;
label_179c70:
    // 0x179c70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x179c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179c74: 0x7aa60400  lq          $a2, 0x400($s5)
    ctx->pc = 0x179c74u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 21), 1024)));
    // 0x179c78: 0x7aa50410  lq          $a1, 0x410($s5)
    ctx->pc = 0x179c78u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 1040)));
    // 0x179c7c: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x179c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x179c80: 0x7aa30420  lq          $v1, 0x420($s5)
    ctx->pc = 0x179c80u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 1056)));
    // 0x179c84: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x179c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x179c88: 0x7aa20430  lq          $v0, 0x430($s5)
    ctx->pc = 0x179c88u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 1072)));
    // 0x179c8c: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x179c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x179c90: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x179c90u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x179c94: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x179c94u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x179c98: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x179C98u;
    SET_GPR_U32(ctx, 31, 0x179CA0u);
    ctx->pc = 0x179C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179C98u;
    // 0x179c9c: 0x7ce20030  sq          $v0, 0x30($a3) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x179C98u, 0x179CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CA0u;
label_179ca0:
    // 0x179ca0: 0xc6ae04e0  lwc1        $f14, 0x4E0($s5)
    ctx->pc = 0x179ca0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x179ca4: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x179ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x179ca8: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x179ca8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x179cac: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x179cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x179cb0: 0xc0460e2  jal         func_118388
    ctx->pc = 0x179CB0u;
    SET_GPR_U32(ctx, 31, 0x179CB8u);
    ctx->pc = 0x179CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179CB0u;
    // 0x179cb4: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x179CB0u, 0x179CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CB8u;
label_179cb8:
    // 0x179cb8: 0x27a400f0  addiu       $a0, $sp, 0xF0
    ctx->pc = 0x179cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x179cbc: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x179cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x179cc0: 0xc0460a6  jal         func_118298
    ctx->pc = 0x179CC0u;
    SET_GPR_U32(ctx, 31, 0x179CC8u);
    ctx->pc = 0x179CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179CC0u;
    // 0x179cc4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x179CC0u, 0x179CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179CC8u;
label_179cc8:
    // 0x179cc8: 0xc6e10000  lwc1        $f1, 0x0($s7)
    ctx->pc = 0x179cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x179ccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179cd0: 0xc7a00130  lwc1        $f0, 0x130($sp)
    ctx->pc = 0x179cd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179cd4: 0x26b00200  addiu       $s0, $s5, 0x200
    ctx->pc = 0x179cd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 512));
    // 0x179cd8: 0x27a20120  addiu       $v0, $sp, 0x120
    ctx->pc = 0x179cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x179cdc: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x179cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x179ce0: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x179ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x179ce4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x179ce4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179ce8: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x179ce8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x179cec: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x179cecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x179cf0: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x179cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179cf4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x179cf4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x179cf8: 0xe7c00000  swc1        $f0, 0x0($fp)
    ctx->pc = 0x179cf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 30), 0), bits); }
    // 0x179cfc: 0xc6c00000  lwc1        $f0, 0x0($s6)
    ctx->pc = 0x179cfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x179d00: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x179d00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x179d04: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x179d04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x179d08: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x179D08u;
    SET_GPR_U32(ctx, 31, 0x179D10u);
    ctx->pc = 0x179D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179D08u;
    // 0x179d0c: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x179D08u, 0x179D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D10u;
label_179d10:
    // 0x179d10: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x179D10u;
    SET_GPR_U32(ctx, 31, 0x179D18u);
    ctx->pc = 0x179D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179D10u;
    // 0x179d14: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x179D10u, 0x179D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D18u;
label_179d18:
    // 0x179d18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x179d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179d1c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x179d1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179d20: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x179d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x179d24: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x179d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x179d28: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x179d28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179d2c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x179D2Cu;
    SET_GPR_U32(ctx, 31, 0x179D34u);
    ctx->pc = 0x179D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179D2Cu;
    // 0x179d30: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x179D2Cu, 0x179D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D34u;
label_179d34:
    // 0x179d34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x179d34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x179d38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x179d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_179d3c:
    // 0x179d3c: 0xc061f1c  jal         func_187C70
    ctx->pc = 0x179D3Cu;
    SET_GPR_U32(ctx, 31, 0x179D44u);
    ctx->pc = 0x179D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179D3Cu;
    // 0x179d40: 0x26a504f0  addiu       $a1, $s5, 0x4F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187C70u, 0x179D3Cu, 0x179D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D44u;
label_179d44:
    // 0x179d44: 0x26a51050  addiu       $a1, $s5, 0x1050
    ctx->pc = 0x179d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4176));
    // 0x179d48: 0xc05f6c4  jal         func_17DB10
    ctx->pc = 0x179D48u;
    SET_GPR_U32(ctx, 31, 0x179D50u);
    ctx->pc = 0x179D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x179D48u;
    // 0x179d4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DB10u, 0x179D48u, 0x179D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x179D50u;
label_179d50:
    // 0x179d50: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x179d50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x179d54: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x179d54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x179d58: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x179d58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x179d5c: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x179d5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x179d60: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x179d60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x179d64: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x179d64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x179d68: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x179d68u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x179d6c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x179d6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x179d70: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x179d70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x179d74: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x179d74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x179d78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x179d78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x179d7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x179d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x179d80: 0x3e00008  jr          $ra
    ctx->pc = 0x179D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x179D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x179D80u;
        // 0x179d84: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x179D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x179D88u;
    // 0x179d88: 0x0  nop
    ctx->pc = 0x179d88u;
    // NOP
    // 0x179d8c: 0x0  nop
    ctx->pc = 0x179d8cu;
    // NOP
    ctx->pc = 0x179d90u;
}

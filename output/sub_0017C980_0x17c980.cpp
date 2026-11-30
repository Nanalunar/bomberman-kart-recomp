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

// Function: sub_0017C980
// Address: 0x17c980 - 0x17cb50
void sub_0017C980_0x17c980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017C980_0x17c980");
#endif

    switch (ctx->pc) {
        case 0x17c9a4u: goto label_17c9a4;
        case 0x17c9acu: goto label_17c9ac;
        case 0x17c9c8u: goto label_17c9c8;
        case 0x17ca14u: goto label_17ca14;
        case 0x17ca1cu: goto label_17ca1c;
        case 0x17ca38u: goto label_17ca38;
        case 0x17ca64u: goto label_17ca64;
        case 0x17ca74u: goto label_17ca74;
        case 0x17caa4u: goto label_17caa4;
        case 0x17cab4u: goto label_17cab4;
        case 0x17cb00u: goto label_17cb00;
        case 0x17cb08u: goto label_17cb08;
        case 0x17cb24u: goto label_17cb24;
        default: break;
    }

    ctx->pc = 0x17c980u;

    // 0x17c980: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x17c980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x17c984: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17c984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17c988: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17c988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17c98c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17c98cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c990: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17c990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17c994: 0x26450410  addiu       $a1, $s2, 0x410
    ctx->pc = 0x17c994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 1040));
    // 0x17c998: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x17c998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c99c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17C99Cu;
    SET_GPR_U32(ctx, 31, 0x17C9A4u);
    ctx->pc = 0x17C9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C99Cu;
    // 0x17c9a0: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17C99Cu, 0x17C9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C9A4u;
label_17c9a4:
    // 0x17c9a4: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17C9A4u;
    SET_GPR_U32(ctx, 31, 0x17C9ACu);
    ctx->pc = 0x17C9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C9A4u;
    // 0x17c9a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17C9A4u, 0x17C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C9ACu;
label_17c9ac:
    // 0x17c9ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17c9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c9b0: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17c9b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17c9b4: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17c9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17c9b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17c9b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c9bc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x17c9bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c9c0: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17C9C0u;
    SET_GPR_U32(ctx, 31, 0x17C9C8u);
    ctx->pc = 0x17C9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17C9C0u;
    // 0x17c9c4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17C9C0u, 0x17C9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17C9C8u;
label_17c9c8:
    // 0x17c9c8: 0x3c033e4c  lui         $v1, 0x3E4C
    ctx->pc = 0x17c9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
    // 0x17c9cc: 0x7a490410  lq          $t1, 0x410($s2)
    ctx->pc = 0x17c9ccu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 18), 1040)));
    // 0x17c9d0: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x17c9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x17c9d4: 0x7a480420  lq          $t0, 0x420($s2)
    ctx->pc = 0x17c9d4u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 18), 1056)));
    // 0x17c9d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x17c9d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17c9dc: 0x7a470430  lq          $a3, 0x430($s2)
    ctx->pc = 0x17c9dcu;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 18), 1072)));
    // 0x17c9e0: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x17c9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17c9e4: 0x27b00074  addiu       $s0, $sp, 0x74
    ctx->pc = 0x17c9e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x17c9e8: 0x7a430440  lq          $v1, 0x440($s2)
    ctx->pc = 0x17c9e8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 1088)));
    // 0x17c9ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x17c9ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17c9f0: 0x26460300  addiu       $a2, $s2, 0x300
    ctx->pc = 0x17c9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
    // 0x17c9f4: 0x7ca90000  sq          $t1, 0x0($a1)
    ctx->pc = 0x17c9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 9));
    // 0x17c9f8: 0x7ca80010  sq          $t0, 0x10($a1)
    ctx->pc = 0x17c9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 8));
    // 0x17c9fc: 0x7ca70020  sq          $a3, 0x20($a1)
    ctx->pc = 0x17c9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 7));
    // 0x17ca00: 0x7ca30030  sq          $v1, 0x30($a1)
    ctx->pc = 0x17ca00u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 3));
    // 0x17ca04: 0xc64104cc  lwc1        $f1, 0x4CC($s2)
    ctx->pc = 0x17ca04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 1228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17ca08: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x17ca08u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17ca0c: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17CA0Cu;
    SET_GPR_U32(ctx, 31, 0x17CA14u);
    ctx->pc = 0x17CA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CA0Cu;
    // 0x17ca10: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17CA0Cu, 0x17CA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA14u;
label_17ca14:
    // 0x17ca14: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17CA14u;
    SET_GPR_U32(ctx, 31, 0x17CA1Cu);
    ctx->pc = 0x17CA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CA14u;
    // 0x17ca18: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17CA14u, 0x17CA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA1Cu;
label_17ca1c:
    // 0x17ca1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17ca1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ca20: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17ca20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17ca24: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17ca24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17ca28: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17ca28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ca2c: 0x26480300  addiu       $t0, $s2, 0x300
    ctx->pc = 0x17ca2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 768));
    // 0x17ca30: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17CA30u;
    SET_GPR_U32(ctx, 31, 0x17CA38u);
    ctx->pc = 0x17CA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CA30u;
    // 0x17ca34: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17CA30u, 0x17CA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA38u;
label_17ca38:
    // 0x17ca38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17ca38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17ca3c: 0x8e4204b8  lw          $v0, 0x4B8($s2)
    ctx->pc = 0x17ca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1208)));
    // 0x17ca40: 0x28410007  slti        $at, $v0, 0x7
    ctx->pc = 0x17ca40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x17ca44: 0x14200038  bnez        $at, . + 4 + (0x38 << 2)
    ctx->pc = 0x17CA44u;
    {
        const bool branch_taken_0x17ca44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17ca44) {
            ctx->pc = 0x17CB28u;
            goto label_17cb28;
        }
    }
    ctx->pc = 0x17CA4Cu;
    // 0x17ca4c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x17ca4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17ca50: 0x3c02c0c0  lui         $v0, 0xC0C0
    ctx->pc = 0x17ca50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49344 << 16));
    // 0x17ca54: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x17ca54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x17ca58: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x17ca58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x17ca5c: 0xc046384  jal         func_118E10
    ctx->pc = 0x17CA5Cu;
    SET_GPR_U32(ctx, 31, 0x17CA64u);
    ctx->pc = 0x17CA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CA5Cu;
    // 0x17ca60: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x17CA5Cu, 0x17CA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA64u;
label_17ca64:
    // 0x17ca64: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x17ca64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x17ca68: 0x26460410  addiu       $a2, $s2, 0x410
    ctx->pc = 0x17ca68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1040));
    // 0x17ca6c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x17CA6Cu;
    SET_GPR_U32(ctx, 31, 0x17CA74u);
    ctx->pc = 0x17CA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CA6Cu;
    // 0x17ca70: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x17CA6Cu, 0x17CA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CA74u;
label_17ca74:
    // 0x17ca74: 0x7a460410  lq          $a2, 0x410($s2)
    ctx->pc = 0x17ca74u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 1040)));
    // 0x17ca78: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x17ca78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17ca7c: 0x7a450420  lq          $a1, 0x420($s2)
    ctx->pc = 0x17ca7cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 1056)));
    // 0x17ca80: 0x7a430430  lq          $v1, 0x430($s2)
    ctx->pc = 0x17ca80u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 1072)));
    // 0x17ca84: 0x7a420440  lq          $v0, 0x440($s2)
    ctx->pc = 0x17ca84u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 1088)));
    // 0x17ca88: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x17ca88u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x17ca8c: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x17ca8cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x17ca90: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x17ca90u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x17ca94: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x17ca94u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x17ca98: 0x864504e0  lh          $a1, 0x4E0($s2)
    ctx->pc = 0x17ca98u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 1248)));
    // 0x17ca9c: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x17CA9Cu;
    SET_GPR_U32(ctx, 31, 0x17CAA4u);
    ctx->pc = 0x17CAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CA9Cu;
    // 0x17caa0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x17CA9Cu, 0x17CAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CAA4u;
label_17caa4:
    // 0x17caa4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x17caa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17caa8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x17caa8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x17caac: 0xc0460a6  jal         func_118298
    ctx->pc = 0x17CAACu;
    SET_GPR_U32(ctx, 31, 0x17CAB4u);
    ctx->pc = 0x17CAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CAACu;
    // 0x17cab0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x17CAACu, 0x17CAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CAB4u;
label_17cab4:
    // 0x17cab4: 0xc7a40070  lwc1        $f4, 0x70($sp)
    ctx->pc = 0x17cab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x17cab8: 0x26520100  addiu       $s2, $s2, 0x100
    ctx->pc = 0x17cab8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
    // 0x17cabc: 0xc7a300c0  lwc1        $f3, 0xC0($sp)
    ctx->pc = 0x17cabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17cac0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17cac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17cac4: 0xc7a10078  lwc1        $f1, 0x78($sp)
    ctx->pc = 0x17cac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17cac8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x17cac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cacc: 0xc7a000c8  lwc1        $f0, 0xC8($sp)
    ctx->pc = 0x17caccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17cad0: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x17cad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17cad4: 0xc7a200c4  lwc1        $f2, 0xC4($sp)
    ctx->pc = 0x17cad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17cad8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x17cad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cadc: 0x460320c0  add.s       $f3, $f4, $f3
    ctx->pc = 0x17cadcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[4], ctx->f[3]);
    // 0x17cae0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x17cae0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x17cae4: 0xe7a300b0  swc1        $f3, 0xB0($sp)
    ctx->pc = 0x17cae4u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x17cae8: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x17cae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17caec: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x17caecu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x17caf0: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x17caf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x17caf4: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x17caf4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x17caf8: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x17CAF8u;
    SET_GPR_U32(ctx, 31, 0x17CB00u);
    ctx->pc = 0x17CAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CAF8u;
    // 0x17cafc: 0xe7a100b4  swc1        $f1, 0xB4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x17CAF8u, 0x17CB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB00u;
label_17cb00:
    // 0x17cb00: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x17CB00u;
    SET_GPR_U32(ctx, 31, 0x17CB08u);
    ctx->pc = 0x17CB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB00u;
    // 0x17cb04: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x17CB00u, 0x17CB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB08u;
label_17cb08:
    // 0x17cb08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17cb08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cb0c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x17cb0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cb10: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x17cb10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x17cb14: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x17cb14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x17cb18: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x17cb18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cb1c: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x17CB1Cu;
    SET_GPR_U32(ctx, 31, 0x17CB24u);
    ctx->pc = 0x17CB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17CB1Cu;
    // 0x17cb20: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x17CB1Cu, 0x17CB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17CB24u;
label_17cb24:
    // 0x17cb24: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17cb24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_17cb28:
    // 0x17cb28: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x17cb28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17cb2c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17cb2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17cb30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17cb30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17cb34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17cb34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17cb38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17cb38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17cb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x17CB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17CB3Cu;
        // 0x17cb40: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17CB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17CB44u;
    // 0x17cb44: 0x0  nop
    ctx->pc = 0x17cb44u;
    // NOP
    // 0x17cb48: 0x0  nop
    ctx->pc = 0x17cb48u;
    // NOP
    // 0x17cb4c: 0x0  nop
    ctx->pc = 0x17cb4cu;
    // NOP
    ctx->pc = 0x17cb50u;
}

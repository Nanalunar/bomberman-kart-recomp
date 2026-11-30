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

// Function: sub_001B60A0
// Address: 0x1b60a0 - 0x1b64b0
void sub_001B60A0_0x1b60a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B60A0_0x1b60a0");
#endif

    switch (ctx->pc) {
        case 0x1b60d8u: goto label_1b60d8;
        case 0x1b60e0u: goto label_1b60e0;
        case 0x1b60fcu: goto label_1b60fc;
        case 0x1b6104u: goto label_1b6104;
        case 0x1b6120u: goto label_1b6120;
        case 0x1b6130u: goto label_1b6130;
        case 0x1b613cu: goto label_1b613c;
        case 0x1b6154u: goto label_1b6154;
        case 0x1b6160u: goto label_1b6160;
        case 0x1b616cu: goto label_1b616c;
        case 0x1b6178u: goto label_1b6178;
        case 0x1b61a0u: goto label_1b61a0;
        case 0x1b61a8u: goto label_1b61a8;
        case 0x1b61b8u: goto label_1b61b8;
        case 0x1b61c4u: goto label_1b61c4;
        case 0x1b61ccu: goto label_1b61cc;
        case 0x1b61dcu: goto label_1b61dc;
        case 0x1b61ecu: goto label_1b61ec;
        case 0x1b620cu: goto label_1b620c;
        case 0x1b621cu: goto label_1b621c;
        case 0x1b6228u: goto label_1b6228;
        case 0x1b6250u: goto label_1b6250;
        case 0x1b628cu: goto label_1b628c;
        case 0x1b62a0u: goto label_1b62a0;
        case 0x1b62c8u: goto label_1b62c8;
        case 0x1b62d4u: goto label_1b62d4;
        case 0x1b62f4u: goto label_1b62f4;
        case 0x1b6310u: goto label_1b6310;
        case 0x1b6318u: goto label_1b6318;
        case 0x1b6340u: goto label_1b6340;
        case 0x1b637cu: goto label_1b637c;
        case 0x1b6390u: goto label_1b6390;
        case 0x1b63a0u: goto label_1b63a0;
        case 0x1b63acu: goto label_1b63ac;
        case 0x1b63b8u: goto label_1b63b8;
        case 0x1b63d8u: goto label_1b63d8;
        case 0x1b63f4u: goto label_1b63f4;
        case 0x1b6418u: goto label_1b6418;
        case 0x1b6420u: goto label_1b6420;
        case 0x1b6430u: goto label_1b6430;
        case 0x1b6440u: goto label_1b6440;
        case 0x1b644cu: goto label_1b644c;
        case 0x1b6464u: goto label_1b6464;
        default: break;
    }

    ctx->pc = 0x1b60a0u;

    // 0x1b60a0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1b60a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1b60a4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1b60a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1b60a8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b60a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b60ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b60acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b60b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b60b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b60b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b60b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b60b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b60b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b60bc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b60bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b60c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b60c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b60c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b60c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b60c8: 0xe7b60008  swc1        $f22, 0x8($sp)
    ctx->pc = 0x1b60c8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x1b60cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b60ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b60d0: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b60d0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b60d4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b60d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_1b60d8:
    // 0x1b60d8: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1B60D8u;
    SET_GPR_U32(ctx, 31, 0x1B60E0u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1B60D8u, 0x1B60E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B60E0u;
label_1b60e0:
    // 0x1b60e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b60e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b60e4: 0x2231804  sllv        $v1, $v1, $s1
    ctx->pc = 0x1b60e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 17) & 0x1F));
    // 0x1b60e8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1b60e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1b60ec: 0x104000dd  beqz        $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x1B60ECu;
    {
        const bool branch_taken_0x1b60ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B60ECu;
        // 0x1b60f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b60ec) {
            ctx->pc = 0x1B6464u;
            goto label_1b6464;
        }
    }
    ctx->pc = 0x1B60F4u;
    // 0x1b60f4: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1B60F4u;
    SET_GPR_U32(ctx, 31, 0x1B60FCu);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1B60F4u, 0x1B60FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B60FCu;
label_1b60fc:
    // 0x1b60fc: 0xc046650  jal         func_119940
    ctx->pc = 0x1B60FCu;
    SET_GPR_U32(ctx, 31, 0x1B6104u);
    ctx->pc = 0x1B6100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B60FCu;
    // 0x1b6100: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1B60FCu, 0x1B6104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6104u;
label_1b6104:
    // 0x1b6104: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x1b6104u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b6108: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b6108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b610c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b610cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6110: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x1b6110u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x1b6114: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1b6114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b6118: 0xc047618  jal         func_11D860
    ctx->pc = 0x1B6118u;
    SET_GPR_U32(ctx, 31, 0x1B6120u);
    ctx->pc = 0x1B611Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6118u;
    // 0x1b611c: 0x622825  or          $a1, $v1, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1B6118u, 0x1B6120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6120u;
label_1b6120:
    // 0x1b6120: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b6120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6124: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x1b6124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x1b6128: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1B6128u;
    SET_GPR_U32(ctx, 31, 0x1B6130u);
    ctx->pc = 0x1B612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6128u;
    // 0x1b612c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1B6128u, 0x1B6130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6130u;
label_1b6130:
    // 0x1b6130: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b6130u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6134: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1B6134u;
    SET_GPR_U32(ctx, 31, 0x1B613Cu);
    ctx->pc = 0x1B6138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6134u;
    // 0x1b6138: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1B6134u, 0x1B613Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B613Cu;
label_1b613c:
    // 0x1b613c: 0x26230006  addiu       $v1, $s1, 0x6
    ctx->pc = 0x1b613cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1b6140: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b6140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6144: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b6144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b6148: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b6148u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b614c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B614Cu;
    SET_GPR_U32(ctx, 31, 0x1B6154u);
    ctx->pc = 0x1B6150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B614Cu;
    // 0x1b6150: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B614Cu, 0x1B6154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6154u;
label_1b6154:
    // 0x1b6154: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x1b6154u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1b6158: 0xc04667c  jal         func_1199F0
    ctx->pc = 0x1B6158u;
    SET_GPR_U32(ctx, 31, 0x1B6160u);
    ctx->pc = 0x1B615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6158u;
    // 0x1b615c: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1199F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1199F0u, 0x1B6158u, 0x1B6160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6160u;
label_1b6160:
    // 0x1b6160: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x1b6160u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x1b6164: 0xc046690  jal         func_119A40
    ctx->pc = 0x1B6164u;
    SET_GPR_U32(ctx, 31, 0x1B616Cu);
    ctx->pc = 0x1B6168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6164u;
    // 0x1b6168: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x1B6164u, 0x1B616Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B616Cu;
label_1b616c:
    // 0x1b616c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b616cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1b6170: 0xc0466b4  jal         func_119AD0
    ctx->pc = 0x1B6170u;
    SET_GPR_U32(ctx, 31, 0x1B6178u);
    ctx->pc = 0x1B6174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6170u;
    // 0x1b6174: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119AD0u, 0x1B6170u, 0x1B6178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6178u;
label_1b6178:
    // 0x1b6178: 0x3c02466a  lui         $v0, 0x466A
    ctx->pc = 0x1b6178u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18026 << 16));
    // 0x1b617c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1b617cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b6180: 0x34426000  ori         $v0, $v0, 0x6000
    ctx->pc = 0x1b6180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24576);
    // 0x1b6184: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1b6184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b6188: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x1b6188u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x1b618c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x1b618cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x1b6190: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1b6190u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1b6194: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x1b6194u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x1b6198: 0xc04699c  jal         func_11A670
    ctx->pc = 0x1B6198u;
    SET_GPR_U32(ctx, 31, 0x1B61A0u);
    ctx->pc = 0x1B619Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6198u;
    // 0x1b619c: 0x460003c6  mov.s       $f15, $f0 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A670u, 0x1B6198u, 0x1B61A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B61A0u;
label_1b61a0:
    // 0x1b61a0: 0xc046704  jal         func_119C10
    ctx->pc = 0x1B61A0u;
    SET_GPR_U32(ctx, 31, 0x1B61A8u);
    ctx->pc = 0x1B61A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B61A0u;
    // 0x1b61a4: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x1B61A0u, 0x1B61A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B61A8u;
label_1b61a8:
    // 0x1b61a8: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1b61a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b61ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b61acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b61b0: 0xc046094  jal         func_118250
    ctx->pc = 0x1B61B0u;
    SET_GPR_U32(ctx, 31, 0x1B61B8u);
    ctx->pc = 0x1B61B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B61B0u;
    // 0x1b61b4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1B61B0u, 0x1B61B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B61B8u;
label_1b61b8:
    // 0x1b61b8: 0x86050108  lh          $a1, 0x108($s0)
    ctx->pc = 0x1b61b8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 264)));
    // 0x1b61bc: 0xc045d64  jal         func_117590
    ctx->pc = 0x1B61BCu;
    SET_GPR_U32(ctx, 31, 0x1B61C4u);
    ctx->pc = 0x1B61C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B61BCu;
    // 0x1b61c0: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1B61BCu, 0x1B61C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B61C4u;
label_1b61c4:
    // 0x1b61c4: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B61C4u;
    SET_GPR_U32(ctx, 31, 0x1B61CCu);
    ctx->pc = 0x1B61C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B61C4u;
    // 0x1b61c8: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B61C4u, 0x1B61CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B61CCu;
label_1b61cc:
    // 0x1b61cc: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x1b61ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b61d0: 0x26240006  addiu       $a0, $s1, 0x6
    ctx->pc = 0x1b61d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1b61d4: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B61D4u;
    SET_GPR_U32(ctx, 31, 0x1B61DCu);
    ctx->pc = 0x1B61D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B61D4u;
    // 0x1b61d8: 0xe7a000b0  swc1        $f0, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B61D4u, 0x1B61DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B61DCu;
label_1b61dc:
    // 0x1b61dc: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x1b61dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b61e0: 0x26240006  addiu       $a0, $s1, 0x6
    ctx->pc = 0x1b61e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1b61e4: 0xc0466f4  jal         func_119BD0
    ctx->pc = 0x1B61E4u;
    SET_GPR_U32(ctx, 31, 0x1B61ECu);
    ctx->pc = 0x1B61E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B61E4u;
    // 0x1b61e8: 0xe7a000b4  swc1        $f0, 0xB4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 180), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x119BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119BD0u, 0x1B61E4u, 0x1B61ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B61ECu;
label_1b61ec:
    // 0x1b61ec: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x1b61ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b61f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b61f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b61f4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1b61f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1b61f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1b61f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b61fc: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b61fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b6200: 0xe7a000b8  swc1        $f0, 0xB8($sp)
    ctx->pc = 0x1b6200u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x1b6204: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1B6204u;
    SET_GPR_U32(ctx, 31, 0x1B620Cu);
    ctx->pc = 0x1B6208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6204u;
    // 0x1b6208: 0xafa200bc  sw          $v0, 0xBC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1B6204u, 0x1B620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B620Cu;
label_1b620c:
    // 0x1b620c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1b620cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6210: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b6210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6214: 0xc045148  jal         func_114520
    ctx->pc = 0x1B6214u;
    SET_GPR_U32(ctx, 31, 0x1B621Cu);
    ctx->pc = 0x1B6218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6214u;
    // 0x1b6218: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1B6214u, 0x1B621Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B621Cu;
label_1b621c:
    // 0x1b621c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b621cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6220: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1B6220u;
    {
        const bool branch_taken_0x1b6220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6220u;
        // 0x1b6224: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6220) {
            ctx->pc = 0x1B62ACu;
            goto label_1b62ac;
        }
    }
    ctx->pc = 0x1B6228u;
label_1b6228:
    // 0x1b6228: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x1b6228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x1b622c: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x1b622cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x1b6230: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b6230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b6234: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x1b6234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    // 0x1b6238: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b623c: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x1b623cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
    // 0x1b6240: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b6240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6244: 0xae0200c0  sw          $v0, 0xC0($s0)
    ctx->pc = 0x1b6244u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    // 0x1b6248: 0xc0450b0  jal         func_1142C0
    ctx->pc = 0x1B6248u;
    SET_GPR_U32(ctx, 31, 0x1B6250u);
    ctx->pc = 0x1B624Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6248u;
    // 0x1b624c: 0xae0200e0  sw          $v0, 0xE0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1142C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1142C0u, 0x1B6248u, 0x1B6250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6250u;
label_1b6250:
    // 0x1b6250: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b6250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6254: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B6254u;
    {
        const bool branch_taken_0x1b6254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b6254) {
            ctx->pc = 0x1B627Cu;
            goto label_1b627c;
        }
    }
    ctx->pc = 0x1B625Cu;
    // 0x1b625c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x1b625cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x1b6260: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b6260u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b6264: 0xc6000114  lwc1        $f0, 0x114($s0)
    ctx->pc = 0x1b6264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b6268: 0xe6000060  swc1        $f0, 0x60($s0)
    ctx->pc = 0x1b6268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x1b626c: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x1b626cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    // 0x1b6270: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x1b6270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
    // 0x1b6274: 0xae0200c0  sw          $v0, 0xC0($s0)
    ctx->pc = 0x1b6274u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    // 0x1b6278: 0xae0200e0  sw          $v0, 0xE0($s0)
    ctx->pc = 0x1b6278u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 2));
label_1b627c:
    // 0x1b627c: 0x0  nop
    ctx->pc = 0x1b627cu;
    // NOP
    // 0x1b6280: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6284: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1B6284u;
    SET_GPR_U32(ctx, 31, 0x1B628Cu);
    ctx->pc = 0x1B6288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6284u;
    // 0x1b6288: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1B6284u, 0x1B628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B628Cu;
label_1b628c:
    // 0x1b628c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B628Cu;
    {
        const bool branch_taken_0x1b628c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B628Cu;
        // 0x1b6290: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b628c) {
            ctx->pc = 0x1B62A4u;
            goto label_1b62a4;
        }
    }
    ctx->pc = 0x1B6294u;
    // 0x1b6294: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b6294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6298: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1B6298u;
    SET_GPR_U32(ctx, 31, 0x1B62A0u);
    ctx->pc = 0x1B629Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6298u;
    // 0x1b629c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1B6298u, 0x1B62A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B62A0u;
label_1b62a0:
    // 0x1b62a0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b62a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b62a4:
    // 0x1b62a4: 0x0  nop
    ctx->pc = 0x1b62a4u;
    // NOP
    // 0x1b62a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b62a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1b62ac:
    // 0x1b62ac: 0x0  nop
    ctx->pc = 0x1b62acu;
    // NOP
    // 0x1b62b0: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1b62b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1b62b4: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x1b62b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b62b8: 0x1440ffdb  bnez        $v0, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1B62B8u;
    {
        const bool branch_taken_0x1b62b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B62BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B62B8u;
        // 0x1b62bc: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b62b8) {
            ctx->pc = 0x1B6228u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6228;
        }
    }
    ctx->pc = 0x1B62C0u;
    // 0x1b62c0: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1B62C0u;
    SET_GPR_U32(ctx, 31, 0x1B62C8u);
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1B62C0u, 0x1B62C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B62C8u;
label_1b62c8:
    // 0x1b62c8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b62c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62cc: 0xc045148  jal         func_114520
    ctx->pc = 0x1B62CCu;
    SET_GPR_U32(ctx, 31, 0x1B62D4u);
    ctx->pc = 0x1B62D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B62CCu;
    // 0x1b62d0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1B62CCu, 0x1B62D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B62D4u;
label_1b62d4:
    // 0x1b62d4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b62d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b62d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b62dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62e0: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1b62e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b62e4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b62e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b62e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62ec: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B62ECu;
    SET_GPR_U32(ctx, 31, 0x1B62F4u);
    ctx->pc = 0x1B62F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B62ECu;
    // 0x1b62f0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B62ECu, 0x1B62F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B62F4u;
label_1b62f4:
    // 0x1b62f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b62f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62f8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b62f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b62fc: 0x26220006  addiu       $v0, $s1, 0x6
    ctx->pc = 0x1b62fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1b6300: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1b6300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6304: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1b6304u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b6308: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B6308u;
    SET_GPR_U32(ctx, 31, 0x1B6310u);
    ctx->pc = 0x1B630Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6308u;
    // 0x1b630c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B6308u, 0x1B6310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6310u;
label_1b6310:
    // 0x1b6310: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1B6310u;
    {
        const bool branch_taken_0x1b6310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6310u;
        // 0x1b6314: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6310) {
            ctx->pc = 0x1B63FCu;
            goto label_1b63fc;
        }
    }
    ctx->pc = 0x1B6318u;
label_1b6318:
    // 0x1b6318: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x1b6318u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x1b631c: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x1b631cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x1b6320: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b6320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b6324: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x1b6324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    // 0x1b6328: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b632c: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x1b632cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
    // 0x1b6330: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b6330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6334: 0xae0200c0  sw          $v0, 0xC0($s0)
    ctx->pc = 0x1b6334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    // 0x1b6338: 0xc0450b0  jal         func_1142C0
    ctx->pc = 0x1B6338u;
    SET_GPR_U32(ctx, 31, 0x1B6340u);
    ctx->pc = 0x1B633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6338u;
    // 0x1b633c: 0xae0200e0  sw          $v0, 0xE0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1142C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1142C0u, 0x1B6338u, 0x1B6340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6340u;
label_1b6340:
    // 0x1b6340: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1b6340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6344: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B6344u;
    {
        const bool branch_taken_0x1b6344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b6344) {
            ctx->pc = 0x1B636Cu;
            goto label_1b636c;
        }
    }
    ctx->pc = 0x1B634Cu;
    // 0x1b634c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x1b634cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
    // 0x1b6350: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b6350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b6354: 0xc6000114  lwc1        $f0, 0x114($s0)
    ctx->pc = 0x1b6354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 276)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b6358: 0xe6000060  swc1        $f0, 0x60($s0)
    ctx->pc = 0x1b6358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 96), bits); }
    // 0x1b635c: 0xae020080  sw          $v0, 0x80($s0)
    ctx->pc = 0x1b635cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 2));
    // 0x1b6360: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x1b6360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
    // 0x1b6364: 0xae0200c0  sw          $v0, 0xC0($s0)
    ctx->pc = 0x1b6364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 2));
    // 0x1b6368: 0xae0200e0  sw          $v0, 0xE0($s0)
    ctx->pc = 0x1b6368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 2));
label_1b636c:
    // 0x1b636c: 0x0  nop
    ctx->pc = 0x1b636cu;
    // NOP
    // 0x1b6370: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b6370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6374: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1B6374u;
    SET_GPR_U32(ctx, 31, 0x1B637Cu);
    ctx->pc = 0x1B6378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6374u;
    // 0x1b6378: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1B6374u, 0x1B637Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B637Cu;
label_1b637c:
    // 0x1b637c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B637Cu;
    {
        const bool branch_taken_0x1b637c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B637Cu;
        // 0x1b6380: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b637c) {
            ctx->pc = 0x1B63F4u;
            goto label_1b63f4;
        }
    }
    ctx->pc = 0x1B6384u;
    // 0x1b6384: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1b6384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1b6388: 0xc045148  jal         func_114520
    ctx->pc = 0x1B6388u;
    SET_GPR_U32(ctx, 31, 0x1B6390u);
    ctx->pc = 0x1B638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6388u;
    // 0x1b638c: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1B6388u, 0x1B6390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6390u;
label_1b6390:
    // 0x1b6390: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b6390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6394: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1b6394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6398: 0xc044fd0  jal         func_113F40
    ctx->pc = 0x1B6398u;
    SET_GPR_U32(ctx, 31, 0x1B63A0u);
    ctx->pc = 0x1B639Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6398u;
    // 0x1b639c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x113F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x113F40u, 0x1B6398u, 0x1B63A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B63A0u;
label_1b63a0:
    // 0x1b63a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b63a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63a4: 0xc04672c  jal         func_119CB0
    ctx->pc = 0x1B63A4u;
    SET_GPR_U32(ctx, 31, 0x1B63ACu);
    ctx->pc = 0x1B63A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B63A4u;
    // 0x1b63a8: 0x26240006  addiu       $a0, $s1, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119CB0u, 0x1B63A4u, 0x1B63ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B63ACu;
label_1b63ac:
    // 0x1b63ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b63acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63b0: 0xc045148  jal         func_114520
    ctx->pc = 0x1B63B0u;
    SET_GPR_U32(ctx, 31, 0x1B63B8u);
    ctx->pc = 0x1B63B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B63B0u;
    // 0x1b63b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114520u, 0x1B63B0u, 0x1B63B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B63B8u;
label_1b63b8:
    // 0x1b63b8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b63b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b63bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b63c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63c4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1b63c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b63c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b63c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b63ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63d0: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B63D0u;
    SET_GPR_U32(ctx, 31, 0x1B63D8u);
    ctx->pc = 0x1B63D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B63D0u;
    // 0x1b63d4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B63D0u, 0x1B63D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B63D8u;
label_1b63d8:
    // 0x1b63d8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b63d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63dc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1b63dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63e0: 0x26220006  addiu       $v0, $s1, 0x6
    ctx->pc = 0x1b63e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1b63e4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x1b63e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63e8: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1b63e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b63ec: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B63ECu;
    SET_GPR_U32(ctx, 31, 0x1B63F4u);
    ctx->pc = 0x1B63F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B63ECu;
    // 0x1b63f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B63ECu, 0x1B63F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B63F4u;
label_1b63f4:
    // 0x1b63f4: 0x0  nop
    ctx->pc = 0x1b63f4u;
    // NOP
    // 0x1b63f8: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1b63f8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1b63fc:
    // 0x1b63fc: 0x0  nop
    ctx->pc = 0x1b63fcu;
    // NOP
    // 0x1b6400: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1b6400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1b6404: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1b6404u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b6408: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1B6408u;
    {
        const bool branch_taken_0x1b6408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6408u;
        // 0x1b640c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6408) {
            ctx->pc = 0x1B6318u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b6318;
        }
    }
    ctx->pc = 0x1B6410u;
    // 0x1b6410: 0xc047674  jal         func_11D9D0
    ctx->pc = 0x1B6410u;
    SET_GPR_U32(ctx, 31, 0x1B6418u);
    ctx->pc = 0x11D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9D0u, 0x1B6410u, 0x1B6418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6418u;
label_1b6418:
    // 0x1b6418: 0xc046650  jal         func_119940
    ctx->pc = 0x1B6418u;
    SET_GPR_U32(ctx, 31, 0x1B6420u);
    ctx->pc = 0x1B641Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6418u;
    // 0x1b641c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119940u, 0x1B6418u, 0x1B6420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6420u;
label_1b6420:
    // 0x1b6420: 0x2283c  dsll32      $a1, $v0, 0
    ctx->pc = 0x1b6420u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1b6424: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b6424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6428: 0xc047618  jal         func_11D860
    ctx->pc = 0x1B6428u;
    SET_GPR_U32(ctx, 31, 0x1B6430u);
    ctx->pc = 0x1B642Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6428u;
    // 0x1b642c: 0x5283f  dsra32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D860u, 0x1B6428u, 0x1B6430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6430u;
label_1b6430:
    // 0x1b6430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b6430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6434: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x1b6434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
    // 0x1b6438: 0xc04760c  jal         func_11D830
    ctx->pc = 0x1B6438u;
    SET_GPR_U32(ctx, 31, 0x1B6440u);
    ctx->pc = 0x1B643Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6438u;
    // 0x1b643c: 0x344517fd  ori         $a1, $v0, 0x17FD (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6141);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D830u, 0x1B6438u, 0x1B6440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6440u;
label_1b6440:
    // 0x1b6440: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1b6440u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6444: 0xc047678  jal         func_11D9E0
    ctx->pc = 0x1B6444u;
    SET_GPR_U32(ctx, 31, 0x1B644Cu);
    ctx->pc = 0x1B6448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B6444u;
    // 0x1b6448: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11D9E0u, 0x1B6444u, 0x1B644Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B644Cu;
label_1b644c:
    // 0x1b644c: 0x26230006  addiu       $v1, $s1, 0x6
    ctx->pc = 0x1b644cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x1b6450: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b6450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6454: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b6454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b6458: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1b6458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b645c: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B645Cu;
    SET_GPR_U32(ctx, 31, 0x1B6464u);
    ctx->pc = 0x1B6460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B645Cu;
    // 0x1b6460: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B645Cu, 0x1B6464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B6464u;
label_1b6464:
    // 0x1b6464: 0x0  nop
    ctx->pc = 0x1b6464u;
    // NOP
    // 0x1b6468: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b6468u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b646c: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1b646cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b6470: 0x1440ff19  bnez        $v0, . + 4 + (-0xE7 << 2)
    ctx->pc = 0x1B6470u;
    {
        const bool branch_taken_0x1b6470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6470u;
        // 0x1b6474: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6470) {
            ctx->pc = 0x1B60D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b60d8;
        }
    }
    ctx->pc = 0x1B6478u;
    // 0x1b6478: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1b6478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b647c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b647cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b6480: 0xc7b60008  lwc1        $f22, 0x8($sp)
    ctx->pc = 0x1b6480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1b6484: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b6484u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b6488: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b6488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b648c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b648cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b6490: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b6490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b6494: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b6494u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6498: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b6498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b649c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b649cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b64a0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B64A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B64A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B64A0u;
        // 0x1b64a4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B64A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B64A8u;
    // 0x1b64a8: 0x0  nop
    ctx->pc = 0x1b64a8u;
    // NOP
    // 0x1b64ac: 0x0  nop
    ctx->pc = 0x1b64acu;
    // NOP
    ctx->pc = 0x1b64b0u;
}

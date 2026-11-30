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

// Function: sub_001F00E0
// Address: 0x1f00e0 - 0x1f03a0
void sub_001F00E0_0x1f00e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F00E0_0x1f00e0");
#endif

    switch (ctx->pc) {
        case 0x1f0140u: goto label_1f0140;
        case 0x1f0178u: goto label_1f0178;
        case 0x1f0188u: goto label_1f0188;
        case 0x1f01b0u: goto label_1f01b0;
        case 0x1f01bcu: goto label_1f01bc;
        case 0x1f01d8u: goto label_1f01d8;
        case 0x1f01f8u: goto label_1f01f8;
        case 0x1f023cu: goto label_1f023c;
        case 0x1f0244u: goto label_1f0244;
        case 0x1f0258u: goto label_1f0258;
        case 0x1f026cu: goto label_1f026c;
        case 0x1f029cu: goto label_1f029c;
        case 0x1f02a8u: goto label_1f02a8;
        case 0x1f02d0u: goto label_1f02d0;
        case 0x1f02e4u: goto label_1f02e4;
        case 0x1f02fcu: goto label_1f02fc;
        case 0x1f0308u: goto label_1f0308;
        case 0x1f0324u: goto label_1f0324;
        case 0x1f035cu: goto label_1f035c;
        default: break;
    }

    ctx->pc = 0x1f00e0u;

    // 0x1f00e0: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x1f00e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x1f00e4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1f00e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1f00e8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1f00e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1f00ec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1f00ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1f00f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1f00f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1f00f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f00f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f00f8: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x1f00f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f00fc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1f00fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1f0100: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f0100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f0104: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f0104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f0108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f0108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f010c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f010cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f0110: 0x8ca202ec  lw          $v0, 0x2EC($a1)
    ctx->pc = 0x1f0110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1f0114: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1f0114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1f0118: 0x8ca20278  lw          $v0, 0x278($a1)
    ctx->pc = 0x1f0118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 632)));
    // 0x1f011c: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1F011Cu;
    {
        const bool branch_taken_0x1f011c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F011Cu;
        // 0x1f0120: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f011c) {
            ctx->pc = 0x1F023Cu;
            goto label_1f023c;
        }
    }
    ctx->pc = 0x1F0124u;
    // 0x1f0124: 0x8c5e0000  lw          $fp, 0x0($v0)
    ctx->pc = 0x1f0124u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f0128: 0x24520010  addiu       $s2, $v0, 0x10
    ctx->pc = 0x1f0128u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1f012c: 0x1e082a  slt         $at, $zero, $fp
    ctx->pc = 0x1f012cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1f0130: 0x1020008b  beqz        $at, . + 4 + (0x8B << 2)
    ctx->pc = 0x1F0130u;
    {
        const bool branch_taken_0x1f0130 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0130u;
        // 0x1f0134: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0130) {
            ctx->pc = 0x1F0360u;
            goto label_1f0360;
        }
    }
    ctx->pc = 0x1F0138u;
    // 0x1f0138: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1f0138u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f013c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1f013cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0140:
    // 0x1f0140: 0x7a460000  lq          $a2, 0x0($s2)
    ctx->pc = 0x1f0140u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1f0144: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x1f0144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1f0148: 0x7a450010  lq          $a1, 0x10($s2)
    ctx->pc = 0x1f0148u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x1f014c: 0x7a430020  lq          $v1, 0x20($s2)
    ctx->pc = 0x1f014cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x1f0150: 0x7a420030  lq          $v0, 0x30($s2)
    ctx->pc = 0x1f0150u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 48)));
    // 0x1f0154: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1f0154u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1f0158: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1f0158u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1f015c: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x1f015cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x1f0160: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x1f0160u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x1f0164: 0xc7ac00e0  lwc1        $f12, 0xE0($sp)
    ctx->pc = 0x1f0164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f0168: 0xc7ad00e4  lwc1        $f13, 0xE4($sp)
    ctx->pc = 0x1f0168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1f016c: 0xc7ae00e8  lwc1        $f14, 0xE8($sp)
    ctx->pc = 0x1f016cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f0170: 0xc046384  jal         func_118E10
    ctx->pc = 0x1F0170u;
    SET_GPR_U32(ctx, 31, 0x1F0178u);
    ctx->pc = 0x1F0174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0170u;
    // 0x1f0174: 0x27a401b0  addiu       $a0, $sp, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1F0170u, 0x1F0178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0178u;
label_1f0178:
    // 0x1f0178: 0x8ea20210  lw          $v0, 0x210($s5)
    ctx->pc = 0x1f0178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 528)));
    // 0x1f017c: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x1f017cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1f0180: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1f0180u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1f0184: 0x533021  addu        $a2, $v0, $s3
    ctx->pc = 0x1f0184u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1f0188:
    // 0x1f0188: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1f0188u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f018c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1f018cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1f0190: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1f0190u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1f0194: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1f0194u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1f0198: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1f0198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1f019c: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1f019cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1f01a0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F01A0u;
    {
        const bool branch_taken_0x1f01a0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1F01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F01A0u;
        // 0x1f01a4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f01a0) {
            ctx->pc = 0x1F0188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0188;
        }
    }
    ctx->pc = 0x1F01A8u;
    // 0x1f01a8: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1F01A8u;
    SET_GPR_U32(ctx, 31, 0x1F01B0u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1F01A8u, 0x1F01B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F01B0u;
label_1f01b0:
    // 0x1f01b0: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1f01b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1f01b4: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1F01B4u;
    SET_GPR_U32(ctx, 31, 0x1F01BCu);
    ctx->pc = 0x1F01B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F01B4u;
    // 0x1f01b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1F01B4u, 0x1F01BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F01BCu;
label_1f01bc:
    // 0x1f01bc: 0x8eb00030  lw          $s0, 0x30($s5)
    ctx->pc = 0x1f01bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1f01c0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1f01c0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f01c4: 0x26a40124  addiu       $a0, $s5, 0x124
    ctx->pc = 0x1f01c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
    // 0x1f01c8: 0xaeb60000  sw          $s6, 0x0($s5)
    ctx->pc = 0x1f01c8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 22));
    // 0x1f01cc: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x1f01ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1f01d0: 0xc051a20  jal         func_146880
    ctx->pc = 0x1F01D0u;
    SET_GPR_U32(ctx, 31, 0x1F01D8u);
    ctx->pc = 0x1F01D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F01D0u;
    // 0x1f01d4: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1F01D0u, 0x1F01D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F01D8u;
label_1f01d8:
    // 0x1f01d8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1f01d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1f01dc: 0x101980  sll         $v1, $s0, 6
    ctx->pc = 0x1f01dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x1f01e0: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1f01e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f01e4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f01e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f01e8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1f01e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f01ec: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1f01ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f01f0: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1F01F0u;
    SET_GPR_U32(ctx, 31, 0x1F01F8u);
    ctx->pc = 0x1F01F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F01F0u;
    // 0x1f01f4: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1F01F0u, 0x1F01F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F01F8u;
label_1f01f8:
    // 0x1f01f8: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1f01f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1f01fc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f01fcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0200: 0x2602fff7  addiu       $v0, $s0, -0x9
    ctx->pc = 0x1f0200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967287));
    // 0x1f0204: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1f0204u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1f0208: 0x22980  sll         $a1, $v0, 6
    ctx->pc = 0x1f0208u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1f020c: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x1f020cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x1f0210: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1f0210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f0214: 0x26730080  addiu       $s3, $s3, 0x80
    ctx->pc = 0x1f0214u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
    // 0x1f0218: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1f0218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1f021c: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1f021cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1f0220: 0x542021  addu        $a0, $v0, $s4
    ctx->pc = 0x1f0220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1f0224: 0x23e102a  slt         $v0, $s1, $fp
    ctx->pc = 0x1f0224u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x1f0228: 0x26940010  addiu       $s4, $s4, 0x10
    ctx->pc = 0x1f0228u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
    // 0x1f022c: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
    ctx->pc = 0x1F022Cu;
    {
        const bool branch_taken_0x1f022c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F022Cu;
        // 0x1f0230: 0x7c830000  sq          $v1, 0x0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f022c) {
            ctx->pc = 0x1F0140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f0140;
        }
    }
    ctx->pc = 0x1F0234u;
    // 0x1f0234: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1F0234u;
    {
        const bool branch_taken_0x1f0234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0234u;
        // 0x1f0238: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0234) {
            ctx->pc = 0x1F0364u;
            goto label_1f0364;
        }
    }
    ctx->pc = 0x1F023Cu;
label_1f023c:
    // 0x1f023c: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1F023Cu;
    SET_GPR_U32(ctx, 31, 0x1F0244u);
    ctx->pc = 0x1F0240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F023Cu;
    // 0x1f0240: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1F023Cu, 0x1F0244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0244u;
label_1f0244:
    // 0x1f0244: 0xc6ac02d0  lwc1        $f12, 0x2D0($s5)
    ctx->pc = 0x1f0244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f0248: 0xc6ad02d4  lwc1        $f13, 0x2D4($s5)
    ctx->pc = 0x1f0248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1f024c: 0xc6ae02d8  lwc1        $f14, 0x2D8($s5)
    ctx->pc = 0x1f024cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f0250: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1F0250u;
    SET_GPR_U32(ctx, 31, 0x1F0258u);
    ctx->pc = 0x1F0254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0250u;
    // 0x1f0254: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1F0250u, 0x1F0258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0258u;
label_1f0258:
    // 0x1f0258: 0x86a5027c  lh          $a1, 0x27C($s5)
    ctx->pc = 0x1f0258u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 636)));
    // 0x1f025c: 0x86a60280  lh          $a2, 0x280($s5)
    ctx->pc = 0x1f025cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 640)));
    // 0x1f0260: 0x86a70284  lh          $a3, 0x284($s5)
    ctx->pc = 0x1f0260u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 644)));
    // 0x1f0264: 0xc045e42  jal         func_117908
    ctx->pc = 0x1F0264u;
    SET_GPR_U32(ctx, 31, 0x1F026Cu);
    ctx->pc = 0x1F0268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0264u;
    // 0x1f0268: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1F0264u, 0x1F026Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F026Cu;
label_1f026c:
    // 0x1f026c: 0xc6a00290  lwc1        $f0, 0x290($s5)
    ctx->pc = 0x1f026cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0270: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1f0270u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1f0274: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f0274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f0278: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1f0278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1f027c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1f027cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0280: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1f0280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1f0284: 0xc6a00294  lwc1        $f0, 0x294($s5)
    ctx->pc = 0x1f0284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0288: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1f0288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1f028c: 0xc6a00298  lwc1        $f0, 0x298($s5)
    ctx->pc = 0x1f028cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f0290: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1f0290u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1f0294: 0xc046094  jal         func_118250
    ctx->pc = 0x1F0294u;
    SET_GPR_U32(ctx, 31, 0x1F029Cu);
    ctx->pc = 0x1F0298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0294u;
    // 0x1f0298: 0xafa200ec  sw          $v0, 0xEC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1F0294u, 0x1F029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F029Cu;
label_1f029c:
    // 0x1f029c: 0x26a60190  addiu       $a2, $s5, 0x190
    ctx->pc = 0x1f029cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 400));
    // 0x1f02a0: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x1f02a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1f02a4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1f02a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1f02a8:
    // 0x1f02a8: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1f02a8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f02ac: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1f02acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1f02b0: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1f02b0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1f02b4: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1f02b4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1f02b8: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1f02b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1f02bc: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1f02bcu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1f02c0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1F02C0u;
    {
        const bool branch_taken_0x1f02c0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1F02C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F02C0u;
        // 0x1f02c4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f02c0) {
            ctx->pc = 0x1F02A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f02a8;
        }
    }
    ctx->pc = 0x1F02C8u;
    // 0x1f02c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1f02c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f02cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1f02ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f02d0:
    // 0x1f02d0: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1f02d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1f02d4: 0x26a60290  addiu       $a2, $s5, 0x290
    ctx->pc = 0x1f02d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1f02d8: 0x24440130  addiu       $a0, $v0, 0x130
    ctx->pc = 0x1f02d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x1f02dc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1F02DCu;
    SET_GPR_U32(ctx, 31, 0x1F02E4u);
    ctx->pc = 0x1F02E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F02DCu;
    // 0x1f02e0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1F02DCu, 0x1F02E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F02E4u;
label_1f02e4:
    // 0x1f02e4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1f02e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1f02e8: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1f02e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1f02ec: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1F02ECu;
    {
        const bool branch_taken_0x1f02ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F02F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F02ECu;
        // 0x1f02f0: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f02ec) {
            ctx->pc = 0x1F02D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f02d0;
        }
    }
    ctx->pc = 0x1F02F4u;
    // 0x1f02f4: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1F02F4u;
    SET_GPR_U32(ctx, 31, 0x1F02FCu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1F02F4u, 0x1F02FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F02FCu;
label_1f02fc:
    // 0x1f02fc: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1f02fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1f0300: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1F0300u;
    SET_GPR_U32(ctx, 31, 0x1F0308u);
    ctx->pc = 0x1F0304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0300u;
    // 0x1f0304: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1F0300u, 0x1F0308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0308u;
label_1f0308:
    // 0x1f0308: 0x8eb10030  lw          $s1, 0x30($s5)
    ctx->pc = 0x1f0308u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1f030c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f030cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0310: 0x26a40124  addiu       $a0, $s5, 0x124
    ctx->pc = 0x1f0310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
    // 0x1f0314: 0xaeb60000  sw          $s6, 0x0($s5)
    ctx->pc = 0x1f0314u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 22));
    // 0x1f0318: 0x8ea50000  lw          $a1, 0x0($s5)
    ctx->pc = 0x1f0318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1f031c: 0xc051a20  jal         func_146880
    ctx->pc = 0x1F031Cu;
    SET_GPR_U32(ctx, 31, 0x1F0324u);
    ctx->pc = 0x1F0320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F031Cu;
    // 0x1f0320: 0x27a600b0  addiu       $a2, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1F031Cu, 0x1F0324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0324u;
label_1f0324:
    // 0x1f0324: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1f0324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1f0328: 0x2622fff7  addiu       $v0, $s1, -0x9
    ctx->pc = 0x1f0328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
    // 0x1f032c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1f032cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1f0330: 0x111980  sll         $v1, $s1, 6
    ctx->pc = 0x1f0330u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x1f0334: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f0334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0338: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1f0338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1f033c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1f033cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1f0340: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1f0340u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0344: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1f0344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1f0348: 0x83b021  addu        $s6, $a0, $v1
    ctx->pc = 0x1f0348u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1f034c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1f034cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f0350: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1f0350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f0354: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1F0354u;
    SET_GPR_U32(ctx, 31, 0x1F035Cu);
    ctx->pc = 0x1F0358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0354u;
    // 0x1f0358: 0x7ea202a0  sq          $v0, 0x2A0($s5) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 21), 672), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1F0354u, 0x1F035Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F035Cu;
label_1f035c:
    // 0x1f035c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1f035cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0360:
    // 0x1f0360: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1f0360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1f0364:
    // 0x1f0364: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1f0364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f0368: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1f0368u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f036c: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1f036cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f0370: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1f0370u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f0374: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f0374u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f0378: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1f0378u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f037c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f037cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f0380: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f0380u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f0384: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f0384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f0388: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f0388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f038c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F038Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F038Cu;
        // 0x1f0390: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F038Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0394u;
    // 0x1f0394: 0x0  nop
    ctx->pc = 0x1f0394u;
    // NOP
    // 0x1f0398: 0x0  nop
    ctx->pc = 0x1f0398u;
    // NOP
    // 0x1f039c: 0x0  nop
    ctx->pc = 0x1f039cu;
    // NOP
    ctx->pc = 0x1f03a0u;
}

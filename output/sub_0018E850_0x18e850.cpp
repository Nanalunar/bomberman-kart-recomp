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

// Function: sub_0018E850
// Address: 0x18e850 - 0x18ea60
void sub_0018E850_0x18e850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018E850_0x18e850");
#endif

    switch (ctx->pc) {
        case 0x18e894u: goto label_18e894;
        case 0x18e8a8u: goto label_18e8a8;
        case 0x18e8b0u: goto label_18e8b0;
        case 0x18e8bcu: goto label_18e8bc;
        case 0x18e8c8u: goto label_18e8c8;
        case 0x18e8d4u: goto label_18e8d4;
        case 0x18e8e0u: goto label_18e8e0;
        case 0x18e8f4u: goto label_18e8f4;
        case 0x18e90cu: goto label_18e90c;
        case 0x18e91cu: goto label_18e91c;
        case 0x18e990u: goto label_18e990;
        case 0x18e9a8u: goto label_18e9a8;
        case 0x18e9bcu: goto label_18e9bc;
        default: break;
    }

    ctx->pc = 0x18e850u;

    // 0x18e850: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18e850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18e854: 0x24060410  addiu       $a2, $zero, 0x410
    ctx->pc = 0x18e854u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1040));
    // 0x18e858: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18e858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18e85c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18e85cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18e860: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x18e860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x18e864: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18e864u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18e868: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18e868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18e86c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x18e86cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e870: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18e870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18e874: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18e874u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e878: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18e878u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18e87c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18e87cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18e880: 0x2484ea60  addiu       $a0, $a0, -0x15A0
    ctx->pc = 0x18e880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961760));
    // 0x18e884: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x18e884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e888: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x18e888u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e88c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18E88Cu;
    SET_GPR_U32(ctx, 31, 0x18E894u);
    ctx->pc = 0x18E890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E88Cu;
    // 0x18e890: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18E88Cu, 0x18E894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E894u;
label_18e894:
    // 0x18e894: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18e894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e898: 0x12000066  beqz        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x18E898u;
    {
        const bool branch_taken_0x18e898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x18e898) {
            ctx->pc = 0x18EA34u;
            goto label_18ea34;
        }
    }
    ctx->pc = 0x18E8A0u;
    // 0x18e8a0: 0xc051a90  jal         func_146A40
    ctx->pc = 0x18E8A0u;
    SET_GPR_U32(ctx, 31, 0x18E8A8u);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x18E8A0u, 0x18E8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8A8u;
label_18e8a8:
    // 0x18e8a8: 0xc051a98  jal         func_146A60
    ctx->pc = 0x18E8A8u;
    SET_GPR_U32(ctx, 31, 0x18E8B0u);
    ctx->pc = 0x18E8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E8A8u;
    // 0x18e8ac: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x18E8A8u, 0x18E8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8B0u;
label_18e8b0:
    // 0x18e8b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18e8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e8b4: 0xc063958  jal         func_18E560
    ctx->pc = 0x18E8B4u;
    SET_GPR_U32(ctx, 31, 0x18E8BCu);
    ctx->pc = 0x18E8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E8B4u;
    // 0x18e8b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E560u, 0x18E8B4u, 0x18E8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8BCu;
label_18e8bc:
    // 0x18e8bc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x18e8bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18e8c0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18E8C0u;
    SET_GPR_U32(ctx, 31, 0x18E8C8u);
    ctx->pc = 0x18E8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E8C0u;
    // 0x18e8c4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18E8C0u, 0x18E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8C8u;
label_18e8c8:
    // 0x18e8c8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x18e8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x18e8cc: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18E8CCu;
    SET_GPR_U32(ctx, 31, 0x18E8D4u);
    ctx->pc = 0x18E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E8CCu;
    // 0x18e8d0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18E8CCu, 0x18E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8D4u;
label_18e8d4:
    // 0x18e8d4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x18e8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x18e8d8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x18E8D8u;
    SET_GPR_U32(ctx, 31, 0x18E8E0u);
    ctx->pc = 0x18E8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E8D8u;
    // 0x18e8dc: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x18E8D8u, 0x18E8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8E0u;
label_18e8e0:
    // 0x18e8e0: 0x13243c  dsll32      $a0, $s3, 16
    ctx->pc = 0x18e8e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) << (32 + 16));
    // 0x18e8e4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x18e8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x18e8e8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18e8e8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x18e8ec: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x18E8ECu;
    SET_GPR_U32(ctx, 31, 0x18E8F4u);
    ctx->pc = 0x18E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E8ECu;
    // 0x18e8f0: 0xa61303f8  sh          $s3, 0x3F8($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1016), (uint16_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x18E8ECu, 0x18E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E8F4u;
label_18e8f4:
    // 0x18e8f4: 0xa60203fa  sh          $v0, 0x3FA($s0)
    ctx->pc = 0x18e8f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1018), (uint16_t)GPR_U32(ctx, 2));
    // 0x18e8f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x18e8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e8fc: 0xa2000400  sb          $zero, 0x400($s0)
    ctx->pc = 0x18e8fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1024), (uint8_t)GPR_U32(ctx, 0));
    // 0x18e900: 0xa60003fc  sh          $zero, 0x3FC($s0)
    ctx->pc = 0x18e900u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 1020), (uint16_t)GPR_U32(ctx, 0));
    // 0x18e904: 0xc0639ec  jal         func_18E7B0
    ctx->pc = 0x18E904u;
    SET_GPR_U32(ctx, 31, 0x18E90Cu);
    ctx->pc = 0x18E908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E904u;
    // 0x18e908: 0xa61203fe  sh          $s2, 0x3FE($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 1022), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E7B0u, 0x18E904u, 0x18E90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E90Cu;
label_18e90c:
    // 0x18e90c: 0xe60003f0  swc1        $f0, 0x3F0($s0)
    ctx->pc = 0x18e90cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1008), bits); }
    // 0x18e910: 0x26030010  addiu       $v1, $s0, 0x10
    ctx->pc = 0x18e910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18e914: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x18E914u;
    {
        const bool branch_taken_0x18e914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E914u;
        // 0x18e918: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e914) {
            ctx->pc = 0x18E92Cu;
            goto label_18e92c;
        }
    }
    ctx->pc = 0x18E91Cu;
label_18e91c:
    // 0x18e91c: 0xa4600094  sh          $zero, 0x94($v1)
    ctx->pc = 0x18e91cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x18e920: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x18e920u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18e924: 0x246300a0  addiu       $v1, $v1, 0xA0
    ctx->pc = 0x18e924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x18e928: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x18e928u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
label_18e92c:
    // 0x18e92c: 0x0  nop
    ctx->pc = 0x18e92cu;
    // NOP
    // 0x18e930: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x18e930u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x18e934: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18e934u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18e938: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x18e938u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x18e93c: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x18E93Cu;
    {
        const bool branch_taken_0x18e93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E93Cu;
        // 0x18e940: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e93c) {
            ctx->pc = 0x18E91Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18e91c;
        }
    }
    ctx->pc = 0x18E944u;
    // 0x18e944: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18e944u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18e948: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x18e948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x18e94c: 0x24420450  addiu       $v0, $v0, 0x450
    ctx->pc = 0x18e94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1104));
    // 0x18e950: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18e950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18e954: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x18e954u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x260450u));
    // 0x18e958: 0x24840460  addiu       $a0, $a0, 0x460
    ctx->pc = 0x18e958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1120));
    // 0x18e95c: 0x24630470  addiu       $v1, $v1, 0x470
    ctx->pc = 0x18e95cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1136));
    // 0x18e960: 0x7e050330  sq          $a1, 0x330($s0)
    ctx->pc = 0x18e960u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 816), GPR_VEC(ctx, 5));
    // 0x18e964: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x18e964u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x18e968: 0x78840000  lq          $a0, 0x0($a0)
    ctx->pc = 0x18e968u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x260460u));
    // 0x18e96c: 0x24420480  addiu       $v0, $v0, 0x480
    ctx->pc = 0x18e96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1152));
    // 0x18e970: 0x7e040340  sq          $a0, 0x340($s0)
    ctx->pc = 0x18e970u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 832), GPR_VEC(ctx, 4));
    // 0x18e974: 0x78630000  lq          $v1, 0x0($v1)
    ctx->pc = 0x18e974u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x260470u));
    // 0x18e978: 0x7e030350  sq          $v1, 0x350($s0)
    ctx->pc = 0x18e978u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 848), GPR_VEC(ctx, 3));
    // 0x18e97c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18e97cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x260480u));
    // 0x18e980: 0x7e020360  sq          $v0, 0x360($s0)
    ctx->pc = 0x18e980u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 864), GPR_VEC(ctx, 2));
    // 0x18e984: 0x860403fa  lh          $a0, 0x3FA($s0)
    ctx->pc = 0x18e984u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 1018)));
    // 0x18e988: 0xc063a04  jal         func_18E810
    ctx->pc = 0x18E988u;
    SET_GPR_U32(ctx, 31, 0x18E990u);
    ctx->pc = 0x18E98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E988u;
    // 0x18e98c: 0x26110330  addiu       $s1, $s0, 0x330 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E810u, 0x18E988u, 0x18E990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E990u;
label_18e990:
    // 0x18e990: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x18e990u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x18e994: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18e994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18e998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18e998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e99c: 0x24a50450  addiu       $a1, $a1, 0x450
    ctx->pc = 0x18e99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    // 0x18e9a0: 0xc064308  jal         func_190C20
    ctx->pc = 0x18E9A0u;
    SET_GPR_U32(ctx, 31, 0x18E9A8u);
    ctx->pc = 0x18E9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E9A0u;
    // 0x18e9a4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C20u, 0x18E9A0u, 0x18E9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E9A8u;
label_18e9a8:
    // 0x18e9a8: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18e9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18e9ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18e9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e9b0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x18e9b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x18e9b4: 0xc064318  jal         func_190C60
    ctx->pc = 0x18E9B4u;
    SET_GPR_U32(ctx, 31, 0x18E9BCu);
    ctx->pc = 0x18E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E9B4u;
    // 0x18e9b8: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190C60u, 0x18E9B4u, 0x18E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E9BCu;
label_18e9bc:
    // 0x18e9bc: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x18e9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x18e9c0: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x18e9c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x18e9c4: 0x24630490  addiu       $v1, $v1, 0x490
    ctx->pc = 0x18e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1168));
    // 0x18e9c8: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x18e9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x18e9cc: 0x78680000  lq          $t0, 0x0($v1)
    ctx->pc = 0x18e9ccu;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x260490u));
    // 0x18e9d0: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18e9d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x18e9d4: 0x24e704a0  addiu       $a3, $a3, 0x4A0
    ctx->pc = 0x18e9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1184));
    // 0x18e9d8: 0x24c604b0  addiu       $a2, $a2, 0x4B0
    ctx->pc = 0x18e9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1200));
    // 0x18e9dc: 0x24a504c0  addiu       $a1, $a1, 0x4C0
    ctx->pc = 0x18e9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1216));
    // 0x18e9e0: 0x3c04c120  lui         $a0, 0xC120
    ctx->pc = 0x18e9e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)49440 << 16));
    // 0x18e9e4: 0x7e280040  sq          $t0, 0x40($s1)
    ctx->pc = 0x18e9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 64), GPR_VEC(ctx, 8));
    // 0x18e9e8: 0x3c03c0a8  lui         $v1, 0xC0A8
    ctx->pc = 0x18e9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49320 << 16));
    // 0x18e9ec: 0x78e70000  lq          $a3, 0x0($a3)
    ctx->pc = 0x18e9ecu;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x2604A0u));
    // 0x18e9f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x18e9f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18e9f4: 0x3c03c12a  lui         $v1, 0xC12A
    ctx->pc = 0x18e9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49450 << 16));
    // 0x18e9f8: 0x3463aaab  ori         $v1, $v1, 0xAAAB
    ctx->pc = 0x18e9f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43691);
    // 0x18e9fc: 0x7e270050  sq          $a3, 0x50($s1)
    ctx->pc = 0x18e9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 80), GPR_VEC(ctx, 7));
    // 0x18ea00: 0x78c60000  lq          $a2, 0x0($a2)
    ctx->pc = 0x18ea00u;
    SET_GPR_VEC(ctx, 6, FAST_READ128(0x2604B0u));
    // 0x18ea04: 0x7e260060  sq          $a2, 0x60($s1)
    ctx->pc = 0x18ea04u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 96), GPR_VEC(ctx, 6));
    // 0x18ea08: 0x78a50000  lq          $a1, 0x0($a1)
    ctx->pc = 0x18ea08u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x2604C0u));
    // 0x18ea0c: 0x7e250070  sq          $a1, 0x70($s1)
    ctx->pc = 0x18ea0cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 112), GPR_VEC(ctx, 5));
    // 0x18ea10: 0xae200080  sw          $zero, 0x80($s1)
    ctx->pc = 0x18ea10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 128), GPR_U32(ctx, 0));
    // 0x18ea14: 0xc60103f0  lwc1        $f1, 0x3F0($s0)
    ctx->pc = 0x18ea14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 1008)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18ea18: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18ea18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x18ea1c: 0xe6200084  swc1        $f0, 0x84($s1)
    ctx->pc = 0x18ea1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 132), bits); }
    // 0x18ea20: 0xae240088  sw          $a0, 0x88($s1)
    ctx->pc = 0x18ea20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 4));
    // 0x18ea24: 0xa6200090  sh          $zero, 0x90($s1)
    ctx->pc = 0x18ea24u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 144), (uint16_t)GPR_U32(ctx, 0));
    // 0x18ea28: 0xa6200092  sh          $zero, 0x92($s1)
    ctx->pc = 0x18ea28u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 146), (uint16_t)GPR_U32(ctx, 0));
    // 0x18ea2c: 0xa6200094  sh          $zero, 0x94($s1)
    ctx->pc = 0x18ea2cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x18ea30: 0xae0303d0  sw          $v1, 0x3D0($s0)
    ctx->pc = 0x18ea30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 976), GPR_U32(ctx, 3));
label_18ea34:
    // 0x18ea34: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18ea34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18ea38: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x18ea38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x18ea3c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x18ea3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18ea40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18ea40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18ea44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18ea44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18ea48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18ea48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18ea4c: 0x3e00008  jr          $ra
    ctx->pc = 0x18EA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18EA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18EA4Cu;
        // 0x18ea50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18EA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18EA54u;
    // 0x18ea54: 0x0  nop
    ctx->pc = 0x18ea54u;
    // NOP
    // 0x18ea58: 0x0  nop
    ctx->pc = 0x18ea58u;
    // NOP
    // 0x18ea5c: 0x0  nop
    ctx->pc = 0x18ea5cu;
    // NOP
    ctx->pc = 0x18ea60u;
}

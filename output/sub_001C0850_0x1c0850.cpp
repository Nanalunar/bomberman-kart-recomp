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

// Function: sub_001C0850
// Address: 0x1c0850 - 0x1c0a40
void sub_001C0850_0x1c0850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0850_0x1c0850");
#endif

    switch (ctx->pc) {
        case 0x1c0884u: goto label_1c0884;
        case 0x1c0890u: goto label_1c0890;
        case 0x1c0898u: goto label_1c0898;
        case 0x1c08a0u: goto label_1c08a0;
        case 0x1c0904u: goto label_1c0904;
        case 0x1c090cu: goto label_1c090c;
        case 0x1c0958u: goto label_1c0958;
        case 0x1c0960u: goto label_1c0960;
        case 0x1c09b0u: goto label_1c09b0;
        case 0x1c09c8u: goto label_1c09c8;
        case 0x1c09e0u: goto label_1c09e0;
        case 0x1c0a1cu: goto label_1c0a1c;
        default: break;
    }

    ctx->pc = 0x1c0850u;

    // 0x1c0850: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1c0850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1c0854: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1c0854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1c0858: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1c0858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1c085c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c085cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c0860: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1c0860u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0864: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c0864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c0868: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c0868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c086c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c086cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1c0870: 0x8cb102ec  lw          $s1, 0x2EC($a1)
    ctx->pc = 0x1c0870u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1c0874: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0874u;
    {
        const bool branch_taken_0x1c0874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0874u;
        // 0x1c0878: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0874) {
            ctx->pc = 0x1C0898u;
            goto label_1c0898;
        }
    }
    ctx->pc = 0x1C087Cu;
    // 0x1c087c: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C087Cu;
    SET_GPR_U32(ctx, 31, 0x1C0884u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C087Cu, 0x1C0884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0884u;
label_1c0884:
    // 0x1c0884: 0x26440190  addiu       $a0, $s2, 0x190
    ctx->pc = 0x1c0884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 400));
    // 0x1c0888: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1C0888u;
    SET_GPR_U32(ctx, 31, 0x1C0890u);
    ctx->pc = 0x1C088Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0888u;
    // 0x1c088c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1C0888u, 0x1C0890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0890u;
label_1c0890:
    // 0x1c0890: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C0890u;
    {
        const bool branch_taken_0x1c0890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0890u;
        // 0x1c0894: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0890) {
            ctx->pc = 0x1C08A4u;
            goto label_1c08a4;
        }
    }
    ctx->pc = 0x1C0898u;
label_1c0898:
    // 0x1c0898: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1C0898u;
    SET_GPR_U32(ctx, 31, 0x1C08A0u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1C0898u, 0x1C08A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C08A0u;
label_1c08a0:
    // 0x1c08a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c08a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c08a4:
    // 0x1c08a4: 0x1200005e  beqz        $s0, . + 4 + (0x5E << 2)
    ctx->pc = 0x1C08A4u;
    {
        const bool branch_taken_0x1c08a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c08a4) {
            ctx->pc = 0x1C0A20u;
            goto label_1c0a20;
        }
    }
    ctx->pc = 0x1C08ACu;
    // 0x1c08ac: 0x8e43011c  lw          $v1, 0x11C($s2)
    ctx->pc = 0x1c08acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 284)));
    // 0x1c08b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c08b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c08b4: 0x94630018  lhu         $v1, 0x18($v1)
    ctx->pc = 0x1c08b4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x1c08b8: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C08B8u;
    {
        const bool branch_taken_0x1c08b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C08BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C08B8u;
        // 0x1c08bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c08b8) {
            ctx->pc = 0x1C090Cu;
            goto label_1c090c;
        }
    }
    ctx->pc = 0x1C08C0u;
    // 0x1c08c0: 0xc6400220  lwc1        $f0, 0x220($s2)
    ctx->pc = 0x1c08c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c08c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c08c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c08c8: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1c08c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1c08cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c08ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c08d0: 0x26470270  addiu       $a3, $s2, 0x270
    ctx->pc = 0x1c08d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 624));
    // 0x1c08d4: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x1c08d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c08d8: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1c08d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1c08dc: 0xc6400224  lwc1        $f0, 0x224($s2)
    ctx->pc = 0x1c08dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c08e0: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1c08e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1c08e4: 0xc6400228  lwc1        $f0, 0x228($s2)
    ctx->pc = 0x1c08e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c08e8: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1c08e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1c08ec: 0xc640022c  lwc1        $f0, 0x22C($s2)
    ctx->pc = 0x1c08ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c08f0: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1c08f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1c08f4: 0xae400270  sw          $zero, 0x270($s2)
    ctx->pc = 0x1c08f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 624), GPR_U32(ctx, 0));
    // 0x1c08f8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c08f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c08fc: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C08FCu;
    SET_GPR_U32(ctx, 31, 0x1C0904u);
    ctx->pc = 0x1C0900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C08FCu;
    // 0x1c0900: 0xe6400274  swc1        $f0, 0x274($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C08FCu, 0x1C0904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0904u;
label_1c0904:
    // 0x1c0904: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x1C0904u;
    {
        const bool branch_taken_0x1c0904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0904u;
        // 0x1c0908: 0x8e510030  lw          $s1, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0904) {
            ctx->pc = 0x1C09CCu;
            goto label_1c09cc;
        }
    }
    ctx->pc = 0x1C090Cu;
label_1c090c:
    // 0x1c090c: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C090Cu;
    {
        const bool branch_taken_0x1c090c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c090c) {
            ctx->pc = 0x1C0960u;
            goto label_1c0960;
        }
    }
    ctx->pc = 0x1C0914u;
    // 0x1c0914: 0xc6400220  lwc1        $f0, 0x220($s2)
    ctx->pc = 0x1c0914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0918: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c091c: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x1c091cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c0920: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c0920u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0924: 0x26470270  addiu       $a3, $s2, 0x270
    ctx->pc = 0x1c0924u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 624));
    // 0x1c0928: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x1c0928u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c092c: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1c092cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1c0930: 0xc6400224  lwc1        $f0, 0x224($s2)
    ctx->pc = 0x1c0930u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0934: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1c0934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1c0938: 0xc6400228  lwc1        $f0, 0x228($s2)
    ctx->pc = 0x1c0938u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c093c: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1c093cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1c0940: 0xc640022c  lwc1        $f0, 0x22C($s2)
    ctx->pc = 0x1c0940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0944: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1c0944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1c0948: 0xae400270  sw          $zero, 0x270($s2)
    ctx->pc = 0x1c0948u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 624), GPR_U32(ctx, 0));
    // 0x1c094c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c094cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0950: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C0950u;
    SET_GPR_U32(ctx, 31, 0x1C0958u);
    ctx->pc = 0x1C0954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0950u;
    // 0x1c0954: 0xe6400274  swc1        $f0, 0x274($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C0950u, 0x1C0958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0958u;
label_1c0958:
    // 0x1c0958: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1C0958u;
    {
        const bool branch_taken_0x1c0958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0958) {
            ctx->pc = 0x1C09C8u;
            goto label_1c09c8;
        }
    }
    ctx->pc = 0x1C0960u;
label_1c0960:
    // 0x1c0960: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c0960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c0964: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C0964u;
    {
        const bool branch_taken_0x1c0964 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c0964) {
            ctx->pc = 0x1C09C8u;
            goto label_1c09c8;
        }
    }
    ctx->pc = 0x1C096Cu;
    // 0x1c096c: 0xc6400220  lwc1        $f0, 0x220($s2)
    ctx->pc = 0x1c096cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c0970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0974: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x1c0974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1c0978: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c0978u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c097c: 0x26470270  addiu       $a3, $s2, 0x270
    ctx->pc = 0x1c097cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 624));
    // 0x1c0980: 0x27a80050  addiu       $t0, $sp, 0x50
    ctx->pc = 0x1c0980u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c0984: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x1c0984u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x1c0988: 0xc6400224  lwc1        $f0, 0x224($s2)
    ctx->pc = 0x1c0988u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c098c: 0xe7a00054  swc1        $f0, 0x54($sp)
    ctx->pc = 0x1c098cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 84), bits); }
    // 0x1c0990: 0xc6400228  lwc1        $f0, 0x228($s2)
    ctx->pc = 0x1c0990u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c0994: 0xe7a00058  swc1        $f0, 0x58($sp)
    ctx->pc = 0x1c0994u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x1c0998: 0xc640022c  lwc1        $f0, 0x22C($s2)
    ctx->pc = 0x1c0998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 556)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c099c: 0xe7a0005c  swc1        $f0, 0x5C($sp)
    ctx->pc = 0x1c099cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 92), bits); }
    // 0x1c09a0: 0xae400270  sw          $zero, 0x270($s2)
    ctx->pc = 0x1c09a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 624), GPR_U32(ctx, 0));
    // 0x1c09a4: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x1c09a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c09a8: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C09A8u;
    SET_GPR_U32(ctx, 31, 0x1C09B0u);
    ctx->pc = 0x1C09ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C09A8u;
    // 0x1c09ac: 0xe6400274  swc1        $f0, 0x274($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 628), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C09A8u, 0x1C09B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C09B0u;
label_1c09b0:
    // 0x1c09b0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1c09b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c09b4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x1c09b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1c09b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c09b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c09bc: 0x26470270  addiu       $a3, $s2, 0x270
    ctx->pc = 0x1c09bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 624));
    // 0x1c09c0: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1C09C0u;
    SET_GPR_U32(ctx, 31, 0x1C09C8u);
    ctx->pc = 0x1C09C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C09C0u;
    // 0x1c09c4: 0x27a80050  addiu       $t0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1C09C0u, 0x1C09C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C09C8u;
label_1c09c8:
    // 0x1c09c8: 0x8e510030  lw          $s1, 0x30($s2)
    ctx->pc = 0x1c09c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_1c09cc:
    // 0x1c09cc: 0x26440124  addiu       $a0, $s2, 0x124
    ctx->pc = 0x1c09ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 292));
    // 0x1c09d0: 0xae530000  sw          $s3, 0x0($s2)
    ctx->pc = 0x1c09d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 19));
    // 0x1c09d4: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x1c09d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c09d8: 0xc051a20  jal         func_146880
    ctx->pc = 0x1C09D8u;
    SET_GPR_U32(ctx, 31, 0x1C09E0u);
    ctx->pc = 0x1C09DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C09D8u;
    // 0x1c09dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1C09D8u, 0x1C09E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C09E0u;
label_1c09e0:
    // 0x1c09e0: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x1c09e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1c09e4: 0x111980  sll         $v1, $s1, 6
    ctx->pc = 0x1c09e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x1c09e8: 0x22180  sll         $a0, $v0, 6
    ctx->pc = 0x1c09e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1c09ec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1c09ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c09f0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1c09f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c09f4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1c09f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c09f8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1c09f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1c09fc: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1c09fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0a00: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c0a00u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0a04: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1c0a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1c0a08: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1c0a08u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1c0a0c: 0x7e4202a0  sq          $v0, 0x2A0($s2)
    ctx->pc = 0x1c0a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 672), GPR_VEC(ctx, 2));
    // 0x1c0a10: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1c0a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1c0a14: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1C0A14u;
    SET_GPR_U32(ctx, 31, 0x1C0A1Cu);
    ctx->pc = 0x1C0A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C0A14u;
    // 0x1c0a18: 0x432021  addu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1C0A14u, 0x1C0A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0A1Cu;
label_1c0a1c:
    // 0x1c0a1c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1c0a1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c0a20:
    // 0x1c0a20: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1c0a20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0a24: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1c0a24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c0a28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1c0a28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c0a2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c0a2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0a30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c0a30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0a34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c0a34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0a38: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0A38u;
        // 0x1c0a3c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0A40u;
}

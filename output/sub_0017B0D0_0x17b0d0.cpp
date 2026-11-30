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

// Function: sub_0017B0D0
// Address: 0x17b0d0 - 0x17b6e0
void sub_0017B0D0_0x17b0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B0D0_0x17b0d0");
#endif

    switch (ctx->pc) {
        case 0x17b11cu: goto label_17b11c;
        case 0x17b130u: goto label_17b130;
        case 0x17b13cu: goto label_17b13c;
        case 0x17b14cu: goto label_17b14c;
        case 0x17b154u: goto label_17b154;
        case 0x17b15cu: goto label_17b15c;
        case 0x17b168u: goto label_17b168;
        case 0x17b17cu: goto label_17b17c;
        case 0x17b18cu: goto label_17b18c;
        case 0x17b194u: goto label_17b194;
        case 0x17b19cu: goto label_17b19c;
        case 0x17b1a4u: goto label_17b1a4;
        case 0x17b1ccu: goto label_17b1cc;
        case 0x17b1e8u: goto label_17b1e8;
        case 0x17b1f8u: goto label_17b1f8;
        case 0x17b20cu: goto label_17b20c;
        case 0x17b224u: goto label_17b224;
        case 0x17b240u: goto label_17b240;
        case 0x17b250u: goto label_17b250;
        case 0x17b258u: goto label_17b258;
        case 0x17b260u: goto label_17b260;
        case 0x17b268u: goto label_17b268;
        case 0x17b284u: goto label_17b284;
        case 0x17b294u: goto label_17b294;
        case 0x17b29cu: goto label_17b29c;
        case 0x17b2acu: goto label_17b2ac;
        case 0x17b2c8u: goto label_17b2c8;
        case 0x17b2d4u: goto label_17b2d4;
        case 0x17b2dcu: goto label_17b2dc;
        case 0x17b2ecu: goto label_17b2ec;
        case 0x17b2f8u: goto label_17b2f8;
        case 0x17b308u: goto label_17b308;
        case 0x17b310u: goto label_17b310;
        case 0x17b32cu: goto label_17b32c;
        case 0x17b338u: goto label_17b338;
        case 0x17b340u: goto label_17b340;
        case 0x17b354u: goto label_17b354;
        case 0x17b368u: goto label_17b368;
        case 0x17b390u: goto label_17b390;
        case 0x17b3acu: goto label_17b3ac;
        case 0x17b3bcu: goto label_17b3bc;
        case 0x17b3ccu: goto label_17b3cc;
        case 0x17b3d4u: goto label_17b3d4;
        case 0x17b3dcu: goto label_17b3dc;
        case 0x17b3e4u: goto label_17b3e4;
        case 0x17b410u: goto label_17b410;
        case 0x17b428u: goto label_17b428;
        case 0x17b444u: goto label_17b444;
        case 0x17b450u: goto label_17b450;
        case 0x17b45cu: goto label_17b45c;
        case 0x17b474u: goto label_17b474;
        case 0x17b484u: goto label_17b484;
        case 0x17b490u: goto label_17b490;
        case 0x17b4c8u: goto label_17b4c8;
        case 0x17b4e0u: goto label_17b4e0;
        case 0x17b510u: goto label_17b510;
        case 0x17b520u: goto label_17b520;
        case 0x17b540u: goto label_17b540;
        case 0x17b548u: goto label_17b548;
        case 0x17b554u: goto label_17b554;
        case 0x17b564u: goto label_17b564;
        case 0x17b59cu: goto label_17b59c;
        case 0x17b5dcu: goto label_17b5dc;
        case 0x17b5e8u: goto label_17b5e8;
        case 0x17b5f8u: goto label_17b5f8;
        case 0x17b60cu: goto label_17b60c;
        case 0x17b61cu: goto label_17b61c;
        case 0x17b640u: goto label_17b640;
        case 0x17b67cu: goto label_17b67c;
        case 0x17b698u: goto label_17b698;
        case 0x17b6b0u: goto label_17b6b0;
        default: break;
    }

    ctx->pc = 0x17b0d0u;

    // 0x17b0d0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x17b0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x17b0d4: 0x3c024140  lui         $v0, 0x4140
    ctx->pc = 0x17b0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16704 << 16));
    // 0x17b0d8: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x17b0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x17b0dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x17b0dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b0e0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x17b0e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x17b0e4: 0x24080006  addiu       $t0, $zero, 0x6
    ctx->pc = 0x17b0e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x17b0e8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x17b0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x17b0ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x17b0ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b0f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x17b0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17b0f4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x17b0f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b0f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x17b0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x17b0fc: 0x27a4010c  addiu       $a0, $sp, 0x10C
    ctx->pc = 0x17b0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x17b100: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17b100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x17b104: 0x266603a0  addiu       $a2, $s3, 0x3A0
    ctx->pc = 0x17b104u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    // 0x17b108: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x17b108u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x17b10c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x17b10cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x17b110: 0xaca203b0  sw          $v0, 0x3B0($a1)
    ctx->pc = 0x17b110u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 944), GPR_U32(ctx, 2));
    // 0x17b114: 0xc04d844  jal         func_136110
    ctx->pc = 0x17B114u;
    SET_GPR_U32(ctx, 31, 0x17B11Cu);
    ctx->pc = 0x17B118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B114u;
    // 0x17b118: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136110u, 0x17B114u, 0x17B11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B11Cu;
label_17b11c:
    // 0x17b11c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x17b11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b120: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x17B120u;
    {
        const bool branch_taken_0x17b120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x17B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B120u;
        // 0x17b124: 0x266403a0  addiu       $a0, $s3, 0x3A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b120) {
            ctx->pc = 0x17B15Cu;
            goto label_17b15c;
        }
    }
    ctx->pc = 0x17B128u;
    // 0x17b128: 0xc0626d4  jal         func_189B50
    ctx->pc = 0x17B128u;
    SET_GPR_U32(ctx, 31, 0x17B130u);
    ctx->pc = 0x17B12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B128u;
    // 0x17b12c: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B50u, 0x17B128u, 0x17B130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B130u;
label_17b130:
    // 0x17b130: 0x8e7003d8  lw          $s0, 0x3D8($s3)
    ctx->pc = 0x17b130u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 984)));
    // 0x17b134: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17B134u;
    SET_GPR_U32(ctx, 31, 0x17B13Cu);
    ctx->pc = 0x17B138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B134u;
    // 0x17b138: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17B134u, 0x17B13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B13Cu;
label_17b13c:
    // 0x17b13c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17b13cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b140: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17b140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b144: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17B144u;
    SET_GPR_U32(ctx, 31, 0x17B14Cu);
    ctx->pc = 0x17B148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B144u;
    // 0x17b148: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17B144u, 0x17B14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B14Cu;
label_17b14c:
    // 0x17b14c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17B14Cu;
    SET_GPR_U32(ctx, 31, 0x17B154u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17B14Cu, 0x17B154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B154u;
label_17b154:
    // 0x17b154: 0x10000157  b           . + 4 + (0x157 << 2)
    ctx->pc = 0x17B154u;
    {
        const bool branch_taken_0x17b154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B154u;
        // 0x17b158: 0xdfbf0060  ld          $ra, 0x60($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b154) {
            ctx->pc = 0x17B6B4u;
            goto label_17b6b4;
        }
    }
    ctx->pc = 0x17B15Cu;
label_17b15c:
    // 0x17b15c: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x17b15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b160: 0xc04dd60  jal         func_137580
    ctx->pc = 0x17B160u;
    SET_GPR_U32(ctx, 31, 0x17B168u);
    ctx->pc = 0x17B164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B160u;
    // 0x17b164: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137580u, 0x17B160u, 0x17B168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B168u;
label_17b168:
    // 0x17b168: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17B168u;
    {
        const bool branch_taken_0x17b168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b168) {
            ctx->pc = 0x17B1A4u;
            goto label_17b1a4;
        }
    }
    ctx->pc = 0x17B170u;
    // 0x17b170: 0x8e7003d8  lw          $s0, 0x3D8($s3)
    ctx->pc = 0x17b170u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 984)));
    // 0x17b174: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17B174u;
    SET_GPR_U32(ctx, 31, 0x17B17Cu);
    ctx->pc = 0x17B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B174u;
    // 0x17b178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17B174u, 0x17B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B17Cu;
label_17b17c:
    // 0x17b17c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17b17cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b180: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17b180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b184: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17B184u;
    SET_GPR_U32(ctx, 31, 0x17B18Cu);
    ctx->pc = 0x17B188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B184u;
    // 0x17b188: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17B184u, 0x17B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B18Cu;
label_17b18c:
    // 0x17b18c: 0xc0626d4  jal         func_189B50
    ctx->pc = 0x17B18Cu;
    SET_GPR_U32(ctx, 31, 0x17B194u);
    ctx->pc = 0x17B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B18Cu;
    // 0x17b190: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B50u, 0x17B18Cu, 0x17B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B194u;
label_17b194:
    // 0x17b194: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17B194u;
    SET_GPR_U32(ctx, 31, 0x17B19Cu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17B194u, 0x17B19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B19Cu;
label_17b19c:
    // 0x17b19c: 0x10000144  b           . + 4 + (0x144 << 2)
    ctx->pc = 0x17B19Cu;
    {
        const bool branch_taken_0x17b19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b19c) {
            ctx->pc = 0x17B6B0u;
            goto label_17b6b0;
        }
    }
    ctx->pc = 0x17B1A4u;
label_17b1a4:
    // 0x17b1a4: 0x8e6303fc  lw          $v1, 0x3FC($s3)
    ctx->pc = 0x17b1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1020)));
    // 0x17b1a8: 0x3c023f78  lui         $v0, 0x3F78
    ctx->pc = 0x17b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16248 << 16));
    // 0x17b1ac: 0x344251ec  ori         $v0, $v0, 0x51EC
    ctx->pc = 0x17b1acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x17b1b0: 0x8e6603d8  lw          $a2, 0x3D8($s3)
    ctx->pc = 0x17b1b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 984)));
    // 0x17b1b4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x17b1b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17b1b8: 0x266403dc  addiu       $a0, $s3, 0x3DC
    ctx->pc = 0x17b1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 988));
    // 0x17b1bc: 0x266503a0  addiu       $a1, $s3, 0x3A0
    ctx->pc = 0x17b1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    // 0x17b1c0: 0xc46c0004  lwc1        $f12, 0x4($v1)
    ctx->pc = 0x17b1c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17b1c4: 0xc04dbac  jal         func_136EB0
    ctx->pc = 0x17B1C4u;
    SET_GPR_U32(ctx, 31, 0x17B1CCu);
    ctx->pc = 0x17B1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B1C4u;
    // 0x17b1c8: 0x26670320  addiu       $a3, $s3, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136EB0u, 0x17B1C4u, 0x17B1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B1CCu;
label_17b1cc:
    // 0x17b1cc: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x17b1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x17b1d0: 0x27a4010c  addiu       $a0, $sp, 0x10C
    ctx->pc = 0x17b1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x17b1d4: 0xae6203b0  sw          $v0, 0x3B0($s3)
    ctx->pc = 0x17b1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 944), GPR_U32(ctx, 2));
    // 0x17b1d8: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x17b1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b1dc: 0x8e6703d8  lw          $a3, 0x3D8($s3)
    ctx->pc = 0x17b1dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 984)));
    // 0x17b1e0: 0xc04da20  jal         func_136880
    ctx->pc = 0x17B1E0u;
    SET_GPR_U32(ctx, 31, 0x17B1E8u);
    ctx->pc = 0x17B1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B1E0u;
    // 0x17b1e4: 0x266603a0  addiu       $a2, $s3, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136880u, 0x17B1E0u, 0x17B1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B1E8u;
label_17b1e8:
    // 0x17b1e8: 0x10400055  beqz        $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x17B1E8u;
    {
        const bool branch_taken_0x17b1e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b1e8) {
            ctx->pc = 0x17B340u;
            goto label_17b340;
        }
    }
    ctx->pc = 0x17B1F0u;
    // 0x17b1f0: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x17B1F0u;
    SET_GPR_U32(ctx, 31, 0x17B1F8u);
    ctx->pc = 0x17B1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B1F0u;
    // 0x17b1f4: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x17B1F0u, 0x17B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B1F8u;
label_17b1f8:
    // 0x17b1f8: 0x28410005  slti        $at, $v0, 0x5
    ctx->pc = 0x17b1f8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x17b1fc: 0x10200050  beqz        $at, . + 4 + (0x50 << 2)
    ctx->pc = 0x17B1FCu;
    {
        const bool branch_taken_0x17b1fc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b1fc) {
            ctx->pc = 0x17B340u;
            goto label_17b340;
        }
    }
    ctx->pc = 0x17B204u;
    // 0x17b204: 0xc04df90  jal         func_137E40
    ctx->pc = 0x17B204u;
    SET_GPR_U32(ctx, 31, 0x17B20Cu);
    ctx->pc = 0x17B208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B204u;
    // 0x17b208: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E40u, 0x17B204u, 0x17B20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B20Cu;
label_17b20c:
    // 0x17b20c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17b20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17b210: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17b210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b214: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x17B214u;
    {
        const bool branch_taken_0x17b214 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17b214) {
            ctx->pc = 0x17B234u;
            goto label_17b234;
        }
    }
    ctx->pc = 0x17B21Cu;
    // 0x17b21c: 0xc04df80  jal         func_137E00
    ctx->pc = 0x17B21Cu;
    SET_GPR_U32(ctx, 31, 0x17B224u);
    ctx->pc = 0x17B220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B21Cu;
    // 0x17b220: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E00u, 0x17B21Cu, 0x17B224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B224u;
label_17b224:
    // 0x17b224: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x17b224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x17b228: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x17b228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b22c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x17B22Cu;
    {
        const bool branch_taken_0x17b22c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x17b22c) {
            ctx->pc = 0x17B268u;
            goto label_17b268;
        }
    }
    ctx->pc = 0x17B234u;
label_17b234:
    // 0x17b234: 0x8fb0010c  lw          $s0, 0x10C($sp)
    ctx->pc = 0x17b234u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x17b238: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17B238u;
    SET_GPR_U32(ctx, 31, 0x17B240u);
    ctx->pc = 0x17B23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B238u;
    // 0x17b23c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17B238u, 0x17B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B240u;
label_17b240:
    // 0x17b240: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17b240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b244: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17b244u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b248: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17B248u;
    SET_GPR_U32(ctx, 31, 0x17B250u);
    ctx->pc = 0x17B24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B248u;
    // 0x17b24c: 0x2404001a  addiu       $a0, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17B248u, 0x17B250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B250u;
label_17b250:
    // 0x17b250: 0xc0626d4  jal         func_189B50
    ctx->pc = 0x17B250u;
    SET_GPR_U32(ctx, 31, 0x17B258u);
    ctx->pc = 0x17B254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B250u;
    // 0x17b254: 0x266403a0  addiu       $a0, $s3, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189B50u, 0x17B250u, 0x17B258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B258u;
label_17b258:
    // 0x17b258: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17B258u;
    SET_GPR_U32(ctx, 31, 0x17B260u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17B258u, 0x17B260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B260u;
label_17b260:
    // 0x17b260: 0x10000113  b           . + 4 + (0x113 << 2)
    ctx->pc = 0x17B260u;
    {
        const bool branch_taken_0x17b260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b260) {
            ctx->pc = 0x17B6B0u;
            goto label_17b6b0;
        }
    }
    ctx->pc = 0x17B268u;
label_17b268:
    // 0x17b268: 0xa2620408  sb          $v0, 0x408($s3)
    ctx->pc = 0x17b268u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1032), (uint8_t)GPR_U32(ctx, 2));
    // 0x17b26c: 0xae6003e4  sw          $zero, 0x3E4($s3)
    ctx->pc = 0x17b26cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 996), GPR_U32(ctx, 0));
    // 0x17b270: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x17b270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x17b274: 0xae6203dc  sw          $v0, 0x3DC($s3)
    ctx->pc = 0x17b274u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 988), GPR_U32(ctx, 2));
    // 0x17b278: 0x8fb0010c  lw          $s0, 0x10C($sp)
    ctx->pc = 0x17b278u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x17b27c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17B27Cu;
    SET_GPR_U32(ctx, 31, 0x17B284u);
    ctx->pc = 0x17B280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B27Cu;
    // 0x17b280: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17B27Cu, 0x17B284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B284u;
label_17b284:
    // 0x17b284: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17b284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b288: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17b288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b28c: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17B28Cu;
    SET_GPR_U32(ctx, 31, 0x17B294u);
    ctx->pc = 0x17B290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B28Cu;
    // 0x17b290: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17B28Cu, 0x17B294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B294u;
label_17b294:
    // 0x17b294: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17B294u;
    SET_GPR_U32(ctx, 31, 0x17B29Cu);
    ctx->pc = 0x17B298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B294u;
    // 0x17b298: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17B294u, 0x17B29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B29Cu;
label_17b29c:
    // 0x17b29c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17b29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b2a0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17b2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b2a4: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x17B2A4u;
    SET_GPR_U32(ctx, 31, 0x17B2ACu);
    ctx->pc = 0x17B2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B2A4u;
    // 0x17b2a8: 0x266603a0  addiu       $a2, $s3, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x17B2A4u, 0x17B2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B2ACu;
label_17b2ac:
    // 0x17b2ac: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x17b2acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x17b2b0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17b2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b2b4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x17b2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x17b2b8: 0x266503a0  addiu       $a1, $s3, 0x3A0
    ctx->pc = 0x17b2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    // 0x17b2bc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17b2bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17b2c0: 0xc04608c  jal         func_118230
    ctx->pc = 0x17B2C0u;
    SET_GPR_U32(ctx, 31, 0x17B2C8u);
    ctx->pc = 0x17B2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B2C0u;
    // 0x17b2c4: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x17B2C0u, 0x17B2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B2C8u;
label_17b2c8:
    // 0x17b2c8: 0x26640300  addiu       $a0, $s3, 0x300
    ctx->pc = 0x17b2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 768));
    // 0x17b2cc: 0xc046380  jal         func_118E00
    ctx->pc = 0x17B2CCu;
    SET_GPR_U32(ctx, 31, 0x17B2D4u);
    ctx->pc = 0x17B2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B2CCu;
    // 0x17b2d0: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17B2CCu, 0x17B2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B2D4u;
label_17b2d4:
    // 0x17b2d4: 0xc04def8  jal         func_137BE0
    ctx->pc = 0x17B2D4u;
    SET_GPR_U32(ctx, 31, 0x17B2DCu);
    ctx->pc = 0x17B2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B2D4u;
    // 0x17b2d8: 0x8fa4010c  lw          $a0, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BE0u, 0x17B2D4u, 0x17B2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B2DCu;
label_17b2dc:
    // 0x17b2dc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17b2dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b2e0: 0x26640340  addiu       $a0, $s3, 0x340
    ctx->pc = 0x17b2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 832));
    // 0x17b2e4: 0xc046094  jal         func_118250
    ctx->pc = 0x17B2E4u;
    SET_GPR_U32(ctx, 31, 0x17B2ECu);
    ctx->pc = 0x17B2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B2E4u;
    // 0x17b2e8: 0x26650300  addiu       $a1, $s3, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x17B2E4u, 0x17B2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B2ECu;
label_17b2ec:
    // 0x17b2ec: 0x8fb0010c  lw          $s0, 0x10C($sp)
    ctx->pc = 0x17b2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x17b2f0: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17B2F0u;
    SET_GPR_U32(ctx, 31, 0x17B2F8u);
    ctx->pc = 0x17B2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B2F0u;
    // 0x17b2f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17B2F0u, 0x17B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B2F8u;
label_17b2f8:
    // 0x17b2f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17b2f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b2fc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17b2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b300: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17B300u;
    SET_GPR_U32(ctx, 31, 0x17B308u);
    ctx->pc = 0x17B304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B300u;
    // 0x17b304: 0x24040022  addiu       $a0, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17B300u, 0x17B308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B308u;
label_17b308:
    // 0x17b308: 0xc06469c  jal         func_191A70
    ctx->pc = 0x17B308u;
    SET_GPR_U32(ctx, 31, 0x17B310u);
    ctx->pc = 0x17B30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B308u;
    // 0x17b30c: 0x866403dc  lh          $a0, 0x3DC($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 988)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191A70u, 0x17B308u, 0x17B310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B310u;
label_17b310:
    // 0x17b310: 0x8e6303d8  lw          $v1, 0x3D8($s3)
    ctx->pc = 0x17b310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 984)));
    // 0x17b314: 0x8fa2010c  lw          $v0, 0x10C($sp)
    ctx->pc = 0x17b314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x17b318: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17B318u;
    {
        const bool branch_taken_0x17b318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17b318) {
            ctx->pc = 0x17B32Cu;
            goto label_17b32c;
        }
    }
    ctx->pc = 0x17B320u;
    // 0x17b320: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x17b320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x17b324: 0xc0646d8  jal         func_191B60
    ctx->pc = 0x17B324u;
    SET_GPR_U32(ctx, 31, 0x17B32Cu);
    ctx->pc = 0x17B328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B324u;
    // 0x17b328: 0x4243f  dsra32      $a0, $a0, 16 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191B60u, 0x17B324u, 0x17B32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B32Cu;
label_17b32c:
    // 0x17b32c: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17b32cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17b330: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x17B330u;
    SET_GPR_U32(ctx, 31, 0x17B338u);
    ctx->pc = 0x17B334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B330u;
    // 0x17b334: 0x2484adc0  addiu       $a0, $a0, -0x5240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x17B330u, 0x17B338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B338u;
label_17b338:
    // 0x17b338: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x17B338u;
    {
        const bool branch_taken_0x17b338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b338) {
            ctx->pc = 0x17B6B0u;
            goto label_17b6b0;
        }
    }
    ctx->pc = 0x17B340u;
label_17b340:
    // 0x17b340: 0xc66003a4  lwc1        $f0, 0x3A4($s3)
    ctx->pc = 0x17b340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 932)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17b344: 0xe66003d0  swc1        $f0, 0x3D0($s3)
    ctx->pc = 0x17b344u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 976), bits); }
    // 0x17b348: 0x8e6403e8  lw          $a0, 0x3E8($s3)
    ctx->pc = 0x17b348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1000)));
    // 0x17b34c: 0xc0517a4  jal         func_145E90
    ctx->pc = 0x17B34Cu;
    SET_GPR_U32(ctx, 31, 0x17B354u);
    ctx->pc = 0x17B350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B34Cu;
    // 0x17b350: 0x266503a0  addiu       $a1, $s3, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145E90u, 0x17B34Cu, 0x17B354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B354u;
label_17b354:
    // 0x17b354: 0xae6203e8  sw          $v0, 0x3E8($s3)
    ctx->pc = 0x17b354u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1000), GPR_U32(ctx, 2));
    // 0x17b358: 0x266503a0  addiu       $a1, $s3, 0x3A0
    ctx->pc = 0x17b358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    // 0x17b35c: 0x8e6403e8  lw          $a0, 0x3E8($s3)
    ctx->pc = 0x17b35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1000)));
    // 0x17b360: 0xc051634  jal         func_1458D0
    ctx->pc = 0x17B360u;
    SET_GPR_U32(ctx, 31, 0x17B368u);
    ctx->pc = 0x17B364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B360u;
    // 0x17b364: 0x266603ec  addiu       $a2, $s3, 0x3EC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 1004));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1458D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1458D0u, 0x17B360u, 0x17B368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B368u;
label_17b368:
    // 0x17b368: 0xe66003f8  swc1        $f0, 0x3F8($s3)
    ctx->pc = 0x17b368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1016), bits); }
    // 0x17b36c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17b36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b370: 0xc66103d4  lwc1        $f1, 0x3D4($s3)
    ctx->pc = 0x17b370u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 980)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17b374: 0x266603c0  addiu       $a2, $s3, 0x3C0
    ctx->pc = 0x17b374u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 960));
    // 0x17b378: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17b378u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17b37c: 0xe66003a4  swc1        $f0, 0x3A4($s3)
    ctx->pc = 0x17b37cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 932), bits); }
    // 0x17b380: 0x8e6503e8  lw          $a1, 0x3E8($s3)
    ctx->pc = 0x17b380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1000)));
    // 0x17b384: 0xc66c03b0  lwc1        $f12, 0x3B0($s3)
    ctx->pc = 0x17b384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 944)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17b388: 0xc0516ac  jal         func_145AB0
    ctx->pc = 0x17B388u;
    SET_GPR_U32(ctx, 31, 0x17B390u);
    ctx->pc = 0x17B38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B388u;
    // 0x17b38c: 0x266703a0  addiu       $a3, $s3, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145AB0u, 0x17B388u, 0x17B390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B390u;
label_17b390:
    // 0x17b390: 0xae6203f0  sw          $v0, 0x3F0($s3)
    ctx->pc = 0x17b390u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 1008), GPR_U32(ctx, 2));
    // 0x17b394: 0x8e6203f0  lw          $v0, 0x3F0($s3)
    ctx->pc = 0x17b394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1008)));
    // 0x17b398: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x17B398u;
    {
        const bool branch_taken_0x17b398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b398) {
            ctx->pc = 0x17B3E4u;
            goto label_17b3e4;
        }
    }
    ctx->pc = 0x17B3A0u;
    // 0x17b3a0: 0x8e7003d8  lw          $s0, 0x3D8($s3)
    ctx->pc = 0x17b3a0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 984)));
    // 0x17b3a4: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17B3A4u;
    SET_GPR_U32(ctx, 31, 0x17B3ACu);
    ctx->pc = 0x17B3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B3A4u;
    // 0x17b3a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17B3A4u, 0x17B3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B3ACu;
label_17b3ac:
    // 0x17b3ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17b3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b3b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x17b3b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b3b4: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x17B3B4u;
    SET_GPR_U32(ctx, 31, 0x17B3BCu);
    ctx->pc = 0x17B3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B3B4u;
    // 0x17b3b8: 0x2404001b  addiu       $a0, $zero, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x17B3B4u, 0x17B3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B3BCu;
label_17b3bc:
    // 0x17b3bc: 0x266503a0  addiu       $a1, $s3, 0x3A0
    ctx->pc = 0x17b3bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    // 0x17b3c0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17b3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b3c4: 0xc04604a  jal         func_118128
    ctx->pc = 0x17B3C4u;
    SET_GPR_U32(ctx, 31, 0x17B3CCu);
    ctx->pc = 0x17B3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B3C4u;
    // 0x17b3c8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x17B3C4u, 0x17B3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B3CCu;
label_17b3cc:
    // 0x17b3cc: 0xc0627d8  jal         func_189F60
    ctx->pc = 0x17B3CCu;
    SET_GPR_U32(ctx, 31, 0x17B3D4u);
    ctx->pc = 0x17B3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B3CCu;
    // 0x17b3d0: 0x266403a0  addiu       $a0, $s3, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x189F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x189F60u, 0x17B3CCu, 0x17B3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B3D4u;
label_17b3d4:
    // 0x17b3d4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x17B3D4u;
    SET_GPR_U32(ctx, 31, 0x17B3DCu);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x17B3D4u, 0x17B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B3DCu;
label_17b3dc:
    // 0x17b3dc: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x17B3DCu;
    {
        const bool branch_taken_0x17b3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b3dc) {
            ctx->pc = 0x17B6B0u;
            goto label_17b6b0;
        }
    }
    ctx->pc = 0x17B3E4u;
label_17b3e4:
    // 0x17b3e4: 0xc66103a4  lwc1        $f1, 0x3A4($s3)
    ctx->pc = 0x17b3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 932)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17b3e8: 0xc66003d0  lwc1        $f0, 0x3D0($s3)
    ctx->pc = 0x17b3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17b3ec: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x17b3ecu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x17b3f0: 0xe66003d0  swc1        $f0, 0x3D0($s3)
    ctx->pc = 0x17b3f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 976), bits); }
    // 0x17b3f4: 0x8e6203fc  lw          $v0, 0x3FC($s3)
    ctx->pc = 0x17b3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1020)));
    // 0x17b3f8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x17b3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x17b3fc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x17b3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x17b400: 0x10400074  beqz        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x17B400u;
    {
        const bool branch_taken_0x17b400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B400u;
        // 0x17b404: 0x26640300  addiu       $a0, $s3, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b400) {
            ctx->pc = 0x17B5D4u;
            goto label_17b5d4;
        }
    }
    ctx->pc = 0x17B408u;
    // 0x17b408: 0xc046112  jal         func_118448
    ctx->pc = 0x17B408u;
    SET_GPR_U32(ctx, 31, 0x17B410u);
    ctx->pc = 0x17B40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B408u;
    // 0x17b40c: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x17B408u, 0x17B410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B410u;
label_17b410:
    // 0x17b410: 0xc66003d0  lwc1        $f0, 0x3D0($s3)
    ctx->pc = 0x17b410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 976)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17b414: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x17b414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x17b418: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x17b418u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b41c: 0x26660380  addiu       $a2, $s3, 0x380
    ctx->pc = 0x17b41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 896));
    // 0x17b420: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x17B420u;
    SET_GPR_U32(ctx, 31, 0x17B428u);
    ctx->pc = 0x17B424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B420u;
    // 0x17b424: 0xe7a00070  swc1        $f0, 0x70($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x17B420u, 0x17B428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B428u;
label_17b428:
    // 0x17b428: 0x3c023c23  lui         $v0, 0x3C23
    ctx->pc = 0x17b428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15395 << 16));
    // 0x17b42c: 0x26640380  addiu       $a0, $s3, 0x380
    ctx->pc = 0x17b42cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 896));
    // 0x17b430: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x17b430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x17b434: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17b434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b438: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17b438u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17b43c: 0xc04605c  jal         func_118170
    ctx->pc = 0x17B43Cu;
    SET_GPR_U32(ctx, 31, 0x17B444u);
    ctx->pc = 0x17B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B43Cu;
    // 0x17b440: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118170u, 0x17B43Cu, 0x17B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B444u;
label_17b444:
    // 0x17b444: 0x26640380  addiu       $a0, $s3, 0x380
    ctx->pc = 0x17b444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 896));
    // 0x17b448: 0xc046144  jal         func_118510
    ctx->pc = 0x17B448u;
    SET_GPR_U32(ctx, 31, 0x17B450u);
    ctx->pc = 0x17B44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B448u;
    // 0x17b44c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x17B448u, 0x17B450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B450u;
label_17b450:
    // 0x17b450: 0x26640300  addiu       $a0, $s3, 0x300
    ctx->pc = 0x17b450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 768));
    // 0x17b454: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17B454u;
    SET_GPR_U32(ctx, 31, 0x17B45Cu);
    ctx->pc = 0x17B458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B454u;
    // 0x17b458: 0x26650380  addiu       $a1, $s3, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17B454u, 0x17B45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B45Cu;
label_17b45c:
    // 0x17b45c: 0x8e6403dc  lw          $a0, 0x3DC($s3)
    ctx->pc = 0x17b45cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 988)));
    // 0x17b460: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17b460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17b464: 0x1082004d  beq         $a0, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x17B464u;
    {
        const bool branch_taken_0x17b464 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x17b464) {
            ctx->pc = 0x17B59Cu;
            goto label_17b59c;
        }
    }
    ctx->pc = 0x17B46Cu;
    // 0x17b46c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17B46Cu;
    SET_GPR_U32(ctx, 31, 0x17B474u);
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17B46Cu, 0x17B474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B474u;
label_17b474:
    // 0x17b474: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17b474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b478: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17b478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b47c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x17B47Cu;
    SET_GPR_U32(ctx, 31, 0x17B484u);
    ctx->pc = 0x17B480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B47Cu;
    // 0x17b480: 0x266603a0  addiu       $a2, $s3, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x17B47Cu, 0x17B484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B484u;
label_17b484:
    // 0x17b484: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17b484u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b488: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x17B488u;
    SET_GPR_U32(ctx, 31, 0x17B490u);
    ctx->pc = 0x17B48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B488u;
    // 0x17b48c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x17B488u, 0x17B490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B490u;
label_17b490:
    // 0x17b490: 0x8e6303fc  lw          $v1, 0x3FC($s3)
    ctx->pc = 0x17b490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1020)));
    // 0x17b494: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17b494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17b498: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17b498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b49c: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x17b49cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x17b4a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17b4a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b4a4: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x17b4a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x17b4a8: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x17b4a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x17b4ac: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x17b4acu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[2]); }
    // 0x17b4b0: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x17b4b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x17b4b4: 0x46032041  sub.s       $f1, $f4, $f3
    ctx->pc = 0x17b4b4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x17b4b8: 0x46002001  sub.s       $f0, $f4, $f0
    ctx->pc = 0x17b4b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x17b4bc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x17b4bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x17b4c0: 0xc046102  jal         func_118408
    ctx->pc = 0x17B4C0u;
    SET_GPR_U32(ctx, 31, 0x17B4C8u);
    ctx->pc = 0x17B4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B4C0u;
    // 0x17b4c4: 0x46001d40  add.s       $f21, $f3, $f0 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118408u, 0x17B4C0u, 0x17B4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B4C8u;
label_17b4c8:
    // 0x17b4c8: 0x7a620320  lq          $v0, 0x320($s3)
    ctx->pc = 0x17b4c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 800)));
    // 0x17b4cc: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x17b4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17b4d0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17b4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b4d4: 0x7ca20000  sq          $v0, 0x0($a1)
    ctx->pc = 0x17b4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 2));
    // 0x17b4d8: 0xc045bbe  jal         func_116EF8
    ctx->pc = 0x17B4D8u;
    SET_GPR_U32(ctx, 31, 0x17B4E0u);
    ctx->pc = 0x17B4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B4D8u;
    // 0x17b4dc: 0xafa00084  sw          $zero, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116EF8u, 0x17B4D8u, 0x17B4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B4E0u;
label_17b4e0:
    // 0x17b4e0: 0x3c023f7f  lui         $v0, 0x3F7F
    ctx->pc = 0x17b4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16255 << 16));
    // 0x17b4e4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x17b4e4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x17b4e8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x17b4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x17b4ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x17b4ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x17b4f0: 0x0  nop
    ctx->pc = 0x17b4f0u;
    // NOP
    // 0x17b4f4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x17b4f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17b4f8: 0x0  nop
    ctx->pc = 0x17b4f8u;
    // NOP
    // 0x17b4fc: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x17B4FCu;
    {
        const bool branch_taken_0x17b4fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B4FCu;
        // 0x17b500: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b4fc) {
            ctx->pc = 0x17B564u;
            goto label_17b564;
        }
    }
    ctx->pc = 0x17B504u;
    // 0x17b504: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x17b504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17b508: 0xc045b7a  jal         func_116DE8
    ctx->pc = 0x17B508u;
    SET_GPR_U32(ctx, 31, 0x17B510u);
    ctx->pc = 0x17B50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B508u;
    // 0x17b50c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x116DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x116DE8u, 0x17B508u, 0x17B510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B510u;
label_17b510:
    // 0x17b510: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x17b510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x17b514: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x17b514u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17b518: 0xc046128  jal         func_1184A0
    ctx->pc = 0x17B518u;
    SET_GPR_U32(ctx, 31, 0x17B520u);
    ctx->pc = 0x17B51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B518u;
    // 0x17b51c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1184A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1184A0u, 0x17B518u, 0x17B520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B520u;
label_17b520:
    // 0x17b520: 0x4615a036  c.le.s      $f20, $f21
    ctx->pc = 0x17b520u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17b524: 0x0  nop
    ctx->pc = 0x17b524u;
    // NOP
    // 0x17b528: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x17B528u;
    {
        const bool branch_taken_0x17b528 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x17B52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B528u;
        // 0x17b52c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b528) {
            ctx->pc = 0x17B548u;
            goto label_17b548;
        }
    }
    ctx->pc = 0x17B530u;
    // 0x17b530: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x17b530u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x17b534: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x17b534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x17b538: 0xc0461b0  jal         func_1186C0
    ctx->pc = 0x17B538u;
    SET_GPR_U32(ctx, 31, 0x17B540u);
    ctx->pc = 0x17B53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B538u;
    // 0x17b53c: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1186C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1186C0u, 0x17B538u, 0x17B540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B540u;
label_17b540:
    // 0x17b540: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x17B540u;
    {
        const bool branch_taken_0x17b540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B540u;
        // 0x17b544: 0x26640380  addiu       $a0, $s3, 0x380 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 896));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b540) {
            ctx->pc = 0x17B558u;
            goto label_17b558;
        }
    }
    ctx->pc = 0x17B548u;
label_17b548:
    // 0x17b548: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x17b548u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x17b54c: 0xc0461b0  jal         func_1186C0
    ctx->pc = 0x17B54Cu;
    SET_GPR_U32(ctx, 31, 0x17B554u);
    ctx->pc = 0x17B550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B54Cu;
    // 0x17b550: 0x27a50070  addiu       $a1, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1186C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1186C0u, 0x17B54Cu, 0x17B554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B554u;
label_17b554:
    // 0x17b554: 0x26640380  addiu       $a0, $s3, 0x380
    ctx->pc = 0x17b554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 896));
label_17b558:
    // 0x17b558: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x17b558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x17b55c: 0xc0462d0  jal         func_118B40
    ctx->pc = 0x17B55Cu;
    SET_GPR_U32(ctx, 31, 0x17B564u);
    ctx->pc = 0x17B560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B55Cu;
    // 0x17b560: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118B40u, 0x17B55Cu, 0x17B564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B564u;
label_17b564:
    // 0x17b564: 0x8e6203fc  lw          $v0, 0x3FC($s3)
    ctx->pc = 0x17b564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1020)));
    // 0x17b568: 0xc66003f4  lwc1        $f0, 0x3F4($s3)
    ctx->pc = 0x17b568u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17b56c: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x17b56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17b570: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17b570u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17b574: 0xe66003f4  swc1        $f0, 0x3F4($s3)
    ctx->pc = 0x17b574u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1012), bits); }
    // 0x17b578: 0x8e6203fc  lw          $v0, 0x3FC($s3)
    ctx->pc = 0x17b578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1020)));
    // 0x17b57c: 0xc66003f4  lwc1        $f0, 0x3F4($s3)
    ctx->pc = 0x17b57cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17b580: 0xc4410010  lwc1        $f1, 0x10($v0)
    ctx->pc = 0x17b580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17b584: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x17b584u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17b588: 0x0  nop
    ctx->pc = 0x17b588u;
    // NOP
    // 0x17b58c: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x17B58Cu;
    {
        const bool branch_taken_0x17b58c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17b58c) {
            ctx->pc = 0x17B5D0u;
            goto label_17b5d0;
        }
    }
    ctx->pc = 0x17B594u;
    // 0x17b594: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x17B594u;
    {
        const bool branch_taken_0x17b594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B594u;
        // 0x17b598: 0xe66103f4  swc1        $f1, 0x3F4($s3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1012), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b594) {
            ctx->pc = 0x17B5D0u;
            goto label_17b5d0;
        }
    }
    ctx->pc = 0x17B59Cu;
label_17b59c:
    // 0x17b59c: 0x8e6203fc  lw          $v0, 0x3FC($s3)
    ctx->pc = 0x17b59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1020)));
    // 0x17b5a0: 0xc66003f4  lwc1        $f0, 0x3F4($s3)
    ctx->pc = 0x17b5a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17b5a4: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x17b5a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17b5a8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x17b5a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x17b5ac: 0xe66003f4  swc1        $f0, 0x3F4($s3)
    ctx->pc = 0x17b5acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1012), bits); }
    // 0x17b5b0: 0x8e6203fc  lw          $v0, 0x3FC($s3)
    ctx->pc = 0x17b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 1020)));
    // 0x17b5b4: 0xc66003f4  lwc1        $f0, 0x3F4($s3)
    ctx->pc = 0x17b5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17b5b8: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x17b5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17b5bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x17b5bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17b5c0: 0x0  nop
    ctx->pc = 0x17b5c0u;
    // NOP
    // 0x17b5c4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x17B5C4u;
    {
        const bool branch_taken_0x17b5c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x17b5c4) {
            ctx->pc = 0x17B5D0u;
            goto label_17b5d0;
        }
    }
    ctx->pc = 0x17B5CCu;
    // 0x17b5cc: 0xe66103f4  swc1        $f1, 0x3F4($s3)
    ctx->pc = 0x17b5ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 1012), bits); }
label_17b5d0:
    // 0x17b5d0: 0x26640300  addiu       $a0, $s3, 0x300
    ctx->pc = 0x17b5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 768));
label_17b5d4:
    // 0x17b5d4: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17B5D4u;
    SET_GPR_U32(ctx, 31, 0x17B5DCu);
    ctx->pc = 0x17B5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B5D4u;
    // 0x17b5d8: 0x26650380  addiu       $a1, $s3, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17B5D4u, 0x17B5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B5DCu;
label_17b5dc:
    // 0x17b5dc: 0x26640300  addiu       $a0, $s3, 0x300
    ctx->pc = 0x17b5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 768));
    // 0x17b5e0: 0xc046380  jal         func_118E00
    ctx->pc = 0x17B5E0u;
    SET_GPR_U32(ctx, 31, 0x17B5E8u);
    ctx->pc = 0x17B5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B5E0u;
    // 0x17b5e4: 0x266503a0  addiu       $a1, $s3, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17B5E0u, 0x17B5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B5E8u;
label_17b5e8:
    // 0x17b5e8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17b5e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b5ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x17b5ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b5f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x17B5F0u;
    {
        const bool branch_taken_0x17b5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17B5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B5F0u;
        // 0x17b5f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b5f0) {
            ctx->pc = 0x17B654u;
            goto label_17b654;
        }
    }
    ctx->pc = 0x17B5F8u;
label_17b5f8:
    // 0x17b5f8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x17b5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17b5fc: 0x2442e8c0  addiu       $v0, $v0, -0x1740
    ctx->pc = 0x17b5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961344));
    // 0x17b600: 0x26660300  addiu       $a2, $s3, 0x300
    ctx->pc = 0x17b600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 768));
    // 0x17b604: 0xc0460c2  jal         func_118308
    ctx->pc = 0x17B604u;
    SET_GPR_U32(ctx, 31, 0x17B60Cu);
    ctx->pc = 0x17B608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B604u;
    // 0x17b608: 0x512821  addu        $a1, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x17B604u, 0x17B60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B60Cu;
label_17b60c:
    // 0x17b60c: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x17b60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17b610: 0x266603a0  addiu       $a2, $s3, 0x3A0
    ctx->pc = 0x17b610u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    // 0x17b614: 0xc04604a  jal         func_118128
    ctx->pc = 0x17B614u;
    SET_GPR_U32(ctx, 31, 0x17B61Cu);
    ctx->pc = 0x17B618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B614u;
    // 0x17b618: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x17B614u, 0x17B61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B61Cu;
label_17b61c:
    // 0x17b61c: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17b61cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17b620: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x17b620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x17b624: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x17b624u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x17b628: 0x246400a0  addiu       $a0, $v1, 0xA0
    ctx->pc = 0x17b628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 160));
    // 0x17b62c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x17b62cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x17b630: 0x3c023fc0  lui         $v0, 0x3FC0
    ctx->pc = 0x17b630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16320 << 16));
    // 0x17b634: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x17b634u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x17b638: 0xc061fa4  jal         func_187E90
    ctx->pc = 0x17B638u;
    SET_GPR_U32(ctx, 31, 0x17B640u);
    ctx->pc = 0x17B63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B638u;
    // 0x17b63c: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187E90u, 0x17B638u, 0x17B640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B640u;
label_17b640:
    // 0x17b640: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x17b640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17b644: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x17b644u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x17b648: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x17b648u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x17b64c: 0x26520030  addiu       $s2, $s2, 0x30
    ctx->pc = 0x17b64cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x17b650: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x17b650u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_17b654:
    // 0x17b654: 0x0  nop
    ctx->pc = 0x17b654u;
    // NOP
    // 0x17b658: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x17b658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x17b65c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x17b65cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x17b660: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x17b660u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17b664: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x17B664u;
    {
        const bool branch_taken_0x17b664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B664u;
        // 0x17b668: 0x3c020026  lui         $v0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17b664) {
            ctx->pc = 0x17B5F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17b5f8;
        }
    }
    ctx->pc = 0x17B66Cu;
    // 0x17b66c: 0x26640410  addiu       $a0, $s3, 0x410
    ctx->pc = 0x17b66cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1040));
    // 0x17b670: 0x27a500a0  addiu       $a1, $sp, 0xA0
    ctx->pc = 0x17b670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x17b674: 0xc06201c  jal         func_188070
    ctx->pc = 0x17B674u;
    SET_GPR_U32(ctx, 31, 0x17B67Cu);
    ctx->pc = 0x17B678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B674u;
    // 0x17b678: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188070u, 0x17B674u, 0x17B67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B67Cu;
label_17b67c:
    // 0x17b67c: 0x7a6203a0  lq          $v0, 0x3A0($s3)
    ctx->pc = 0x17b67cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 928)));
    // 0x17b680: 0x266403a0  addiu       $a0, $s3, 0x3A0
    ctx->pc = 0x17b680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 928));
    // 0x17b684: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x17b684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b688: 0x7e6203c0  sq          $v0, 0x3C0($s3)
    ctx->pc = 0x17b688u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 960), GPR_VEC(ctx, 2));
    // 0x17b68c: 0xc66c03f4  lwc1        $f12, 0x3F4($s3)
    ctx->pc = 0x17b68cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 1012)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x17b690: 0xc04608c  jal         func_118230
    ctx->pc = 0x17B690u;
    SET_GPR_U32(ctx, 31, 0x17B698u);
    ctx->pc = 0x17B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B690u;
    // 0x17b694: 0x26660320  addiu       $a2, $s3, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x17B690u, 0x17B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B698u;
label_17b698:
    // 0x17b698: 0x8e6203e4  lw          $v0, 0x3E4($s3)
    ctx->pc = 0x17b698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 996)));
    // 0x17b69c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x17b69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b6a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x17b6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b6a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x17b6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x17b6a8: 0xc05eb5c  jal         func_17AD70
    ctx->pc = 0x17B6A8u;
    SET_GPR_U32(ctx, 31, 0x17B6B0u);
    ctx->pc = 0x17B6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B6A8u;
    // 0x17b6ac: 0xae6203e4  sw          $v0, 0x3E4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 996), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17AD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17AD70u, 0x17B6A8u, 0x17B6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B6B0u;
label_17b6b0:
    // 0x17b6b0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x17b6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_17b6b4:
    // 0x17b6b4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x17b6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x17b6b8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x17b6b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x17b6bc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x17b6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x17b6c0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x17b6c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x17b6c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x17b6c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17b6c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x17b6c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17b6cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17b6ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x17B6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B6D0u;
        // 0x17b6d4: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B6D8u;
    // 0x17b6d8: 0x0  nop
    ctx->pc = 0x17b6d8u;
    // NOP
    // 0x17b6dc: 0x0  nop
    ctx->pc = 0x17b6dcu;
    // NOP
    ctx->pc = 0x17b6e0u;
}

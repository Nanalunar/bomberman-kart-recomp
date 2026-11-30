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

// Function: sub_0014E2E0
// Address: 0x14e2e0 - 0x14ebe0
void sub_0014E2E0_0x14e2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014E2E0_0x14e2e0");
#endif

    switch (ctx->pc) {
        case 0x14e320u: goto label_14e320;
        case 0x14e330u: goto label_14e330;
        case 0x14e338u: goto label_14e338;
        case 0x14e340u: goto label_14e340;
        case 0x14e358u: goto label_14e358;
        case 0x14e364u: goto label_14e364;
        case 0x14e37cu: goto label_14e37c;
        case 0x14e388u: goto label_14e388;
        case 0x14e3a0u: goto label_14e3a0;
        case 0x14e3a8u: goto label_14e3a8;
        case 0x14e3b0u: goto label_14e3b0;
        case 0x14e3b8u: goto label_14e3b8;
        case 0x14e3c0u: goto label_14e3c0;
        case 0x14e3ccu: goto label_14e3cc;
        case 0x14e3e8u: goto label_14e3e8;
        case 0x14e410u: goto label_14e410;
        case 0x14e444u: goto label_14e444;
        case 0x14e44cu: goto label_14e44c;
        case 0x14e454u: goto label_14e454;
        case 0x14e45cu: goto label_14e45c;
        case 0x14e464u: goto label_14e464;
        case 0x14e46cu: goto label_14e46c;
        case 0x14e488u: goto label_14e488;
        case 0x14e490u: goto label_14e490;
        case 0x14e4c8u: goto label_14e4c8;
        case 0x14e4d0u: goto label_14e4d0;
        case 0x14e4d8u: goto label_14e4d8;
        case 0x14e4e4u: goto label_14e4e4;
        case 0x14e4ecu: goto label_14e4ec;
        case 0x14e4f4u: goto label_14e4f4;
        case 0x14e510u: goto label_14e510;
        case 0x14e528u: goto label_14e528;
        case 0x14e544u: goto label_14e544;
        case 0x14e54cu: goto label_14e54c;
        case 0x14e584u: goto label_14e584;
        case 0x14e58cu: goto label_14e58c;
        case 0x14e594u: goto label_14e594;
        case 0x14e59cu: goto label_14e59c;
        case 0x14e5c4u: goto label_14e5c4;
        case 0x14e5ccu: goto label_14e5cc;
        case 0x14e604u: goto label_14e604;
        case 0x14e60cu: goto label_14e60c;
        case 0x14e628u: goto label_14e628;
        case 0x14e640u: goto label_14e640;
        case 0x14e65cu: goto label_14e65c;
        case 0x14e664u: goto label_14e664;
        case 0x14e69cu: goto label_14e69c;
        case 0x14e6a4u: goto label_14e6a4;
        case 0x14e6acu: goto label_14e6ac;
        case 0x14e6b4u: goto label_14e6b4;
        case 0x14e6dcu: goto label_14e6dc;
        case 0x14e6e4u: goto label_14e6e4;
        case 0x14e71cu: goto label_14e71c;
        case 0x14e724u: goto label_14e724;
        case 0x14e72cu: goto label_14e72c;
        case 0x14e73cu: goto label_14e73c;
        case 0x14e744u: goto label_14e744;
        case 0x14e74cu: goto label_14e74c;
        case 0x14e758u: goto label_14e758;
        case 0x14e760u: goto label_14e760;
        case 0x14e778u: goto label_14e778;
        case 0x14e7a0u: goto label_14e7a0;
        case 0x14e7a8u: goto label_14e7a8;
        case 0x14e7e0u: goto label_14e7e0;
        case 0x14e7e8u: goto label_14e7e8;
        case 0x14e800u: goto label_14e800;
        case 0x14e828u: goto label_14e828;
        case 0x14e830u: goto label_14e830;
        case 0x14e868u: goto label_14e868;
        case 0x14e870u: goto label_14e870;
        case 0x14e888u: goto label_14e888;
        case 0x14e8b0u: goto label_14e8b0;
        case 0x14e8b8u: goto label_14e8b8;
        case 0x14e8f0u: goto label_14e8f0;
        case 0x14e8f8u: goto label_14e8f8;
        case 0x14e900u: goto label_14e900;
        case 0x14e910u: goto label_14e910;
        case 0x14e918u: goto label_14e918;
        case 0x14e920u: goto label_14e920;
        case 0x14e92cu: goto label_14e92c;
        case 0x14e934u: goto label_14e934;
        case 0x14e94cu: goto label_14e94c;
        case 0x14e974u: goto label_14e974;
        case 0x14e97cu: goto label_14e97c;
        case 0x14e9b4u: goto label_14e9b4;
        case 0x14e9bcu: goto label_14e9bc;
        case 0x14e9d4u: goto label_14e9d4;
        case 0x14e9fcu: goto label_14e9fc;
        case 0x14ea04u: goto label_14ea04;
        case 0x14ea3cu: goto label_14ea3c;
        case 0x14ea44u: goto label_14ea44;
        case 0x14ea5cu: goto label_14ea5c;
        case 0x14ea84u: goto label_14ea84;
        case 0x14ea8cu: goto label_14ea8c;
        case 0x14eac4u: goto label_14eac4;
        case 0x14eaccu: goto label_14eacc;
        case 0x14eae4u: goto label_14eae4;
        case 0x14eb0cu: goto label_14eb0c;
        case 0x14eb14u: goto label_14eb14;
        case 0x14eb4cu: goto label_14eb4c;
        case 0x14eb74u: goto label_14eb74;
        case 0x14eb80u: goto label_14eb80;
        case 0x14eb90u: goto label_14eb90;
        case 0x14eba0u: goto label_14eba0;
        case 0x14ebb0u: goto label_14ebb0;
        case 0x14ebc0u: goto label_14ebc0;
        default: break;
    }

    ctx->pc = 0x14e2e0u;

    // 0x14e2e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14e2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x14e2e4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14e2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14e2e8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14e2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x14e2ec: 0x2442d2a0  addiu       $v0, $v0, -0x2D60
    ctx->pc = 0x14e2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955680));
    // 0x14e2f0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x14e2f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x14e2f4: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x14e2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x14e2f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x14e2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x14e2fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x14e2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x14e300: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x14e300u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e304: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x14e304u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x14e308: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x14e308u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x14e30c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x14e30cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x25D2A0u));
    // 0x14e310: 0x10800025  beqz        $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x14E310u;
    {
        const bool branch_taken_0x14e310 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E310u;
        // 0x14e314: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e310) {
            ctx->pc = 0x14E3A8u;
            goto label_14e3a8;
        }
    }
    ctx->pc = 0x14E318u;
    // 0x14e318: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x14E318u;
    SET_GPR_U32(ctx, 31, 0x14E320u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x14E318u, 0x14E320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E320u;
label_14e320:
    // 0x14e320: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x14e320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x14e324: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x14e324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x14e328: 0xc0473a0  jal         func_11CE80
    ctx->pc = 0x14E328u;
    SET_GPR_U32(ctx, 31, 0x14E330u);
    ctx->pc = 0x14E32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E328u;
    // 0x14e32c: 0x8c44004c  lw          $a0, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE80u, 0x14E328u, 0x14E330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E330u;
label_14e330:
    // 0x14e330: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x14e330u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e334: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14e334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14e338:
    // 0x14e338: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x14E338u;
    SET_GPR_U32(ctx, 31, 0x14E340u);
    ctx->pc = 0x14E33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E338u;
    // 0x14e33c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x14E338u, 0x14E340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E340u;
label_14e340:
    // 0x14e340: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x14e340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x14e344: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x14e344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x14e348: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x14E348u;
    {
        const bool branch_taken_0x14e348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x14E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E348u;
        // 0x14e34c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e348) {
            ctx->pc = 0x14E36Cu;
            goto label_14e36c;
        }
    }
    ctx->pc = 0x14E350u;
    // 0x14e350: 0xc051b40  jal         func_146D00
    ctx->pc = 0x14E350u;
    SET_GPR_U32(ctx, 31, 0x14E358u);
    ctx->pc = 0x14E354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E350u;
    // 0x14e354: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D00u, 0x14E350u, 0x14E358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E358u;
label_14e358:
    // 0x14e358: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14e358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e35c: 0xc051b28  jal         func_146CA0
    ctx->pc = 0x14E35Cu;
    SET_GPR_U32(ctx, 31, 0x14E364u);
    ctx->pc = 0x14E360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E35Cu;
    // 0x14e360: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CA0u, 0x14E35Cu, 0x14E364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E364u;
label_14e364:
    // 0x14e364: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x14E364u;
    {
        const bool branch_taken_0x14e364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E364u;
        // 0x14e368: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e364) {
            ctx->pc = 0x14E388u;
            goto label_14e388;
        }
    }
    ctx->pc = 0x14E36Cu;
label_14e36c:
    // 0x14e36c: 0x0  nop
    ctx->pc = 0x14e36cu;
    // NOP
    // 0x14e370: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14e370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e374: 0xc051b40  jal         func_146D00
    ctx->pc = 0x14E374u;
    SET_GPR_U32(ctx, 31, 0x14E37Cu);
    ctx->pc = 0x14E378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E374u;
    // 0x14e378: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D00u, 0x14E374u, 0x14E37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E37Cu;
label_14e37c:
    // 0x14e37c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14e37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e380: 0xc051b28  jal         func_146CA0
    ctx->pc = 0x14E380u;
    SET_GPR_U32(ctx, 31, 0x14E388u);
    ctx->pc = 0x14E384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E380u;
    // 0x14e384: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CA0u, 0x14E380u, 0x14E388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E388u;
label_14e388:
    // 0x14e388: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14e388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14e38c: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x14e38cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x14e390: 0x1440ffe9  bnez        $v0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x14E390u;
    {
        const bool branch_taken_0x14e390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14e390) {
            ctx->pc = 0x14E338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e338;
        }
    }
    ctx->pc = 0x14E398u;
    // 0x14e398: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x14E398u;
    SET_GPR_U32(ctx, 31, 0x14E3A0u);
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x14E398u, 0x14E3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E3A0u;
label_14e3a0:
    // 0x14e3a0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x14E3A0u;
    {
        const bool branch_taken_0x14e3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E3A0u;
        // 0x14e3a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e3a0) {
            ctx->pc = 0x14E3E0u;
            goto label_14e3e0;
        }
    }
    ctx->pc = 0x14E3A8u;
label_14e3a8:
    // 0x14e3a8: 0xc0473a0  jal         func_11CE80
    ctx->pc = 0x14E3A8u;
    SET_GPR_U32(ctx, 31, 0x14E3B0u);
    ctx->pc = 0x14E3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E3A8u;
    // 0x14e3ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE80u, 0x14E3A8u, 0x14E3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E3B0u;
label_14e3b0:
    // 0x14e3b0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x14e3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e3b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14e3b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14e3b8:
    // 0x14e3b8: 0xc051b40  jal         func_146D00
    ctx->pc = 0x14E3B8u;
    SET_GPR_U32(ctx, 31, 0x14E3C0u);
    ctx->pc = 0x14E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E3B8u;
    // 0x14e3bc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D00u, 0x14E3B8u, 0x14E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E3C0u;
label_14e3c0:
    // 0x14e3c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14e3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e3c4: 0xc051b28  jal         func_146CA0
    ctx->pc = 0x14E3C4u;
    SET_GPR_U32(ctx, 31, 0x14E3CCu);
    ctx->pc = 0x14E3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E3C4u;
    // 0x14e3c8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CA0u, 0x14E3C4u, 0x14E3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E3CCu;
label_14e3cc:
    // 0x14e3cc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x14e3ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x14e3d0: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x14e3d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x14e3d4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x14E3D4u;
    {
        const bool branch_taken_0x14e3d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E3D4u;
        // 0x14e3d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e3d4) {
            ctx->pc = 0x14E3B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14e3b8;
        }
    }
    ctx->pc = 0x14E3DCu;
    // 0x14e3dc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x14e3dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_14e3e0:
    // 0x14e3e0: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x14E3E0u;
    SET_GPR_U32(ctx, 31, 0x14E3E8u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x14E3E0u, 0x14E3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E3E8u;
label_14e3e8:
    // 0x14e3e8: 0x3403f1b5  ori         $v1, $zero, 0xF1B5
    ctx->pc = 0x14e3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61877);
    // 0x14e3ec: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x14e3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14e3f0: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x14e3f0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x14e3f4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x14E3F4u;
    {
        const bool branch_taken_0x14e3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E3F4u;
        // 0x14e3f8: 0x3c033f80  lui         $v1, 0x3F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e3f4) {
            ctx->pc = 0x14E410u;
            goto label_14e410;
        }
    }
    ctx->pc = 0x14E3FCu;
    // 0x14e3fc: 0x3c033faa  lui         $v1, 0x3FAA
    ctx->pc = 0x14e3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16298 << 16));
    // 0x14e400: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x14e400u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x14e404: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x14e404u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x14e408: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14E408u;
    {
        const bool branch_taken_0x14e408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E408u;
        // 0x14e40c: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e408) {
            ctx->pc = 0x14E418u;
            goto label_14e418;
        }
    }
    ctx->pc = 0x14E410u;
label_14e410:
    // 0x14e410: 0x4483a800  mtc1        $v1, $f21
    ctx->pc = 0x14e410u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x14e414: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x14e414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_14e418:
    // 0x14e418: 0x12030137  beq         $s0, $v1, . + 4 + (0x137 << 2)
    ctx->pc = 0x14E418u;
    {
        const bool branch_taken_0x14e418 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x14E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E418u;
        // 0x14e41c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e418) {
            ctx->pc = 0x14E8F8u;
            goto label_14e8f8;
        }
    }
    ctx->pc = 0x14E420u;
    // 0x14e420: 0x120300c0  beq         $s0, $v1, . + 4 + (0xC0 << 2)
    ctx->pc = 0x14E420u;
    {
        const bool branch_taken_0x14e420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x14e420) {
            ctx->pc = 0x14E724u;
            goto label_14e724;
        }
    }
    ctx->pc = 0x14E428u;
    // 0x14e428: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x14e428u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x14e42c: 0x12030028  beq         $s0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x14E42Cu;
    {
        const bool branch_taken_0x14e42c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x14E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E42Cu;
        // 0x14e430: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e42c) {
            ctx->pc = 0x14E4D0u;
            goto label_14e4d0;
        }
    }
    ctx->pc = 0x14E434u;
    // 0x14e434: 0x12040003  beq         $s0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E434u;
    {
        const bool branch_taken_0x14e434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        if (branch_taken_0x14e434) {
            ctx->pc = 0x14E444u;
            goto label_14e444;
        }
    }
    ctx->pc = 0x14E43Cu;
    // 0x14e43c: 0x100001c3  b           . + 4 + (0x1C3 << 2)
    ctx->pc = 0x14E43Cu;
    {
        const bool branch_taken_0x14e43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e43c) {
            ctx->pc = 0x14EB4Cu;
            goto label_14eb4c;
        }
    }
    ctx->pc = 0x14E444u;
label_14e444:
    // 0x14e444: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x14E444u;
    SET_GPR_U32(ctx, 31, 0x14E44Cu);
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x14E444u, 0x14E44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E44Cu;
label_14e44c:
    // 0x14e44c: 0xc050900  jal         func_142400
    ctx->pc = 0x14E44Cu;
    SET_GPR_U32(ctx, 31, 0x14E454u);
    ctx->pc = 0x14E450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E44Cu;
    // 0x14e450: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142400u, 0x14E44Cu, 0x14E454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E454u;
label_14e454:
    // 0x14e454: 0xc06ca68  jal         func_1B29A0
    ctx->pc = 0x14E454u;
    SET_GPR_U32(ctx, 31, 0x14E45Cu);
    ctx->pc = 0x1B29A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29A0u, 0x14E454u, 0x14E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E45Cu;
label_14e45c:
    // 0x14e45c: 0xc046658  jal         func_119960
    ctx->pc = 0x14E45Cu;
    SET_GPR_U32(ctx, 31, 0x14E464u);
    ctx->pc = 0x14E460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E45Cu;
    // 0x14e460: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14E45Cu, 0x14E464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E464u;
label_14e464:
    // 0x14e464: 0xc04665c  jal         func_119970
    ctx->pc = 0x14E464u;
    SET_GPR_U32(ctx, 31, 0x14E46Cu);
    ctx->pc = 0x14E468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E464u;
    // 0x14e468: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14E464u, 0x14E46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E46Cu;
label_14e46c:
    // 0x14e46c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14e46cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e470: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x14e470u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e474: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x14e474u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x14e478: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14e478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14e47c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14e47cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e480: 0xc046790  jal         func_119E40
    ctx->pc = 0x14E480u;
    SET_GPR_U32(ctx, 31, 0x14E488u);
    ctx->pc = 0x14E484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E480u;
    // 0x14e484: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14E480u, 0x14E488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E488u;
label_14e488:
    // 0x14e488: 0xc046690  jal         func_119A40
    ctx->pc = 0x14E488u;
    SET_GPR_U32(ctx, 31, 0x14E490u);
    ctx->pc = 0x14E48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E488u;
    // 0x14e48c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14E488u, 0x14E490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E490u;
label_14e490:
    // 0x14e490: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14e490u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14e494: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x14e494u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x14e498: 0x34423940  ori         $v0, $v0, 0x3940
    ctx->pc = 0x14e498u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14e49c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14e49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14e4a0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14e4a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e4a4: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x14e4a4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e4a8: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14e4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14e4ac: 0x3443fbf0  ori         $v1, $v0, 0xFBF0
    ctx->pc = 0x14e4acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14e4b0: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14e4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14e4b4: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x14e4b4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e4b8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14e4b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14e4bc: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14e4bcu;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14e4c0: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14E4C0u;
    SET_GPR_U32(ctx, 31, 0x14E4C8u);
    ctx->pc = 0x14E4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E4C0u;
    // 0x14e4c4: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14E4C0u, 0x14E4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E4C8u;
label_14e4c8:
    // 0x14e4c8: 0x100001a0  b           . + 4 + (0x1A0 << 2)
    ctx->pc = 0x14E4C8u;
    {
        const bool branch_taken_0x14e4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e4c8) {
            ctx->pc = 0x14EB4Cu;
            goto label_14eb4c;
        }
    }
    ctx->pc = 0x14E4D0u;
label_14e4d0:
    // 0x14e4d0: 0xc06ca68  jal         func_1B29A0
    ctx->pc = 0x14E4D0u;
    SET_GPR_U32(ctx, 31, 0x14E4D8u);
    ctx->pc = 0x1B29A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29A0u, 0x14E4D0u, 0x14E4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E4D8u;
label_14e4d8:
    // 0x14e4d8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x14e4d8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x14e4dc: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x14E4DCu;
    SET_GPR_U32(ctx, 31, 0x14E4E4u);
    ctx->pc = 0x14E4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E4DCu;
    // 0x14e4e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x14E4DCu, 0x14E4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E4E4u;
label_14e4e4:
    // 0x14e4e4: 0xc050900  jal         func_142400
    ctx->pc = 0x14E4E4u;
    SET_GPR_U32(ctx, 31, 0x14E4ECu);
    ctx->pc = 0x14E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E4E4u;
    // 0x14e4e8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x142400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142400u, 0x14E4E4u, 0x14E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E4ECu;
label_14e4ec:
    // 0x14e4ec: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x14E4ECu;
    SET_GPR_U32(ctx, 31, 0x14E4F4u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x14E4ECu, 0x14E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E4F4u;
label_14e4f4:
    // 0x14e4f4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x14e4f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x14e4f8: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x14e4f8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x14e4fc: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x14e4fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x14e500: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x14E500u;
    {
        const bool branch_taken_0x14e500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e500) {
            ctx->pc = 0x14E58Cu;
            goto label_14e58c;
        }
    }
    ctx->pc = 0x14E508u;
    // 0x14e508: 0xc046658  jal         func_119960
    ctx->pc = 0x14E508u;
    SET_GPR_U32(ctx, 31, 0x14E510u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14E508u, 0x14E510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E510u;
label_14e510:
    // 0x14e510: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E510u;
    {
        const bool branch_taken_0x14e510 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E510u;
        // 0x14e514: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e510) {
            ctx->pc = 0x14E520u;
            goto label_14e520;
        }
    }
    ctx->pc = 0x14E518u;
    // 0x14e518: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e51c: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14e51cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14e520:
    // 0x14e520: 0xc04665c  jal         func_119970
    ctx->pc = 0x14E520u;
    SET_GPR_U32(ctx, 31, 0x14E528u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14E520u, 0x14E528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E528u;
label_14e528:
    // 0x14e528: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14e528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e52c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x14e52cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e530: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14e530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14e534: 0x2405ff60  addiu       $a1, $zero, -0xA0
    ctx->pc = 0x14e534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x14e538: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14e538u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e53c: 0xc046790  jal         func_119E40
    ctx->pc = 0x14E53Cu;
    SET_GPR_U32(ctx, 31, 0x14E544u);
    ctx->pc = 0x14E540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E53Cu;
    // 0x14e540: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14E53Cu, 0x14E544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E544u;
label_14e544:
    // 0x14e544: 0xc046690  jal         func_119A40
    ctx->pc = 0x14E544u;
    SET_GPR_U32(ctx, 31, 0x14E54Cu);
    ctx->pc = 0x14E548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E544u;
    // 0x14e548: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14E544u, 0x14E54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E54Cu;
label_14e54c:
    // 0x14e54c: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x14e54cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x14e550: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14e550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14e554: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14e554u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e558: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14e558u;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14e55c: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14e55cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14e560: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14e560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14e564: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14e564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14e568: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14e568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14e56c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14e56cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e570: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14e570u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e574: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14e574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14e578: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14e578u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14e57c: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14E57Cu;
    SET_GPR_U32(ctx, 31, 0x14E584u);
    ctx->pc = 0x14E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E57Cu;
    // 0x14e580: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14E57Cu, 0x14E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E584u;
label_14e584:
    // 0x14e584: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x14E584u;
    {
        const bool branch_taken_0x14e584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e584) {
            ctx->pc = 0x14E604u;
            goto label_14e604;
        }
    }
    ctx->pc = 0x14E58Cu;
label_14e58c:
    // 0x14e58c: 0xc046658  jal         func_119960
    ctx->pc = 0x14E58Cu;
    SET_GPR_U32(ctx, 31, 0x14E594u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14E58Cu, 0x14E594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E594u;
label_14e594:
    // 0x14e594: 0xc04665c  jal         func_119970
    ctx->pc = 0x14E594u;
    SET_GPR_U32(ctx, 31, 0x14E59Cu);
    ctx->pc = 0x14E598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E594u;
    // 0x14e598: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14E594u, 0x14E59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E59Cu;
label_14e59c:
    // 0x14e59c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E59Cu;
    {
        const bool branch_taken_0x14e59c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E59Cu;
        // 0x14e5a0: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e59c) {
            ctx->pc = 0x14E5ACu;
            goto label_14e5ac;
        }
    }
    ctx->pc = 0x14E5A4u;
    // 0x14e5a4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e5a8: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14e5a8u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14e5ac:
    // 0x14e5ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14e5acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e5b0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14e5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14e5b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14e5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e5b8: 0x2406ff90  addiu       $a2, $zero, -0x70
    ctx->pc = 0x14e5b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x14e5bc: 0xc046790  jal         func_119E40
    ctx->pc = 0x14E5BCu;
    SET_GPR_U32(ctx, 31, 0x14E5C4u);
    ctx->pc = 0x14E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E5BCu;
    // 0x14e5c0: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14E5BCu, 0x14E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E5C4u;
label_14e5c4:
    // 0x14e5c4: 0xc046690  jal         func_119A40
    ctx->pc = 0x14E5C4u;
    SET_GPR_U32(ctx, 31, 0x14E5CCu);
    ctx->pc = 0x14E5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E5C4u;
    // 0x14e5c8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14E5C4u, 0x14E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E5CCu;
label_14e5cc:
    // 0x14e5cc: 0x3c0241f0  lui         $v0, 0x41F0
    ctx->pc = 0x14e5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16880 << 16));
    // 0x14e5d0: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14e5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14e5d4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14e5d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e5d8: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14e5d8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14e5dc: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14e5e0: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14e5e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14e5e4: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14e5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14e5e8: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14e5e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14e5ec: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14e5ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e5f0: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14e5f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e5f4: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14e5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14e5f8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14e5f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14e5fc: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14E5FCu;
    SET_GPR_U32(ctx, 31, 0x14E604u);
    ctx->pc = 0x14E600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E5FCu;
    // 0x14e600: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14E5FCu, 0x14E604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E604u;
label_14e604:
    // 0x14e604: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x14E604u;
    SET_GPR_U32(ctx, 31, 0x14E60Cu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x14E604u, 0x14E60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E60Cu;
label_14e60c:
    // 0x14e60c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x14e60cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x14e610: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x14e610u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x14e614: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x14e614u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x14e618: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x14E618u;
    {
        const bool branch_taken_0x14e618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e618) {
            ctx->pc = 0x14E6A4u;
            goto label_14e6a4;
        }
    }
    ctx->pc = 0x14E620u;
    // 0x14e620: 0xc046658  jal         func_119960
    ctx->pc = 0x14E620u;
    SET_GPR_U32(ctx, 31, 0x14E628u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14E620u, 0x14E628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E628u;
label_14e628:
    // 0x14e628: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E628u;
    {
        const bool branch_taken_0x14e628 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E628u;
        // 0x14e62c: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e628) {
            ctx->pc = 0x14E638u;
            goto label_14e638;
        }
    }
    ctx->pc = 0x14E630u;
    // 0x14e630: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e634: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14e634u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14e638:
    // 0x14e638: 0xc04665c  jal         func_119970
    ctx->pc = 0x14E638u;
    SET_GPR_U32(ctx, 31, 0x14E640u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14E638u, 0x14E640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E640u;
label_14e640:
    // 0x14e640: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14e640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e644: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x14e644u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e648: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x14e648u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x14e64c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14e64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14e650: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x14e650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x14e654: 0xc046790  jal         func_119E40
    ctx->pc = 0x14E654u;
    SET_GPR_U32(ctx, 31, 0x14E65Cu);
    ctx->pc = 0x14E658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E654u;
    // 0x14e658: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14E654u, 0x14E65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E65Cu;
label_14e65c:
    // 0x14e65c: 0xc046690  jal         func_119A40
    ctx->pc = 0x14E65Cu;
    SET_GPR_U32(ctx, 31, 0x14E664u);
    ctx->pc = 0x14E660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E65Cu;
    // 0x14e660: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14E65Cu, 0x14E664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E664u;
label_14e664:
    // 0x14e664: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14e664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14e668: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x14e668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x14e66c: 0x34423940  ori         $v0, $v0, 0x3940
    ctx->pc = 0x14e66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14e670: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14e670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14e674: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14e674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e678: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x14e678u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e67c: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14e680: 0x3443fbf0  ori         $v1, $v0, 0xFBF0
    ctx->pc = 0x14e680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14e684: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14e684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14e688: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x14e688u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e68c: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14e68cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14e690: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14e690u;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14e694: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14E694u;
    SET_GPR_U32(ctx, 31, 0x14E69Cu);
    ctx->pc = 0x14E698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E694u;
    // 0x14e698: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14E694u, 0x14E69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E69Cu;
label_14e69c:
    // 0x14e69c: 0x1000012b  b           . + 4 + (0x12B << 2)
    ctx->pc = 0x14E69Cu;
    {
        const bool branch_taken_0x14e69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e69c) {
            ctx->pc = 0x14EB4Cu;
            goto label_14eb4c;
        }
    }
    ctx->pc = 0x14E6A4u;
label_14e6a4:
    // 0x14e6a4: 0xc046658  jal         func_119960
    ctx->pc = 0x14E6A4u;
    SET_GPR_U32(ctx, 31, 0x14E6ACu);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14E6A4u, 0x14E6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E6ACu;
label_14e6ac:
    // 0x14e6ac: 0xc04665c  jal         func_119970
    ctx->pc = 0x14E6ACu;
    SET_GPR_U32(ctx, 31, 0x14E6B4u);
    ctx->pc = 0x14E6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E6ACu;
    // 0x14e6b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14E6ACu, 0x14E6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E6B4u;
label_14e6b4:
    // 0x14e6b4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E6B4u;
    {
        const bool branch_taken_0x14e6b4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E6B4u;
        // 0x14e6b8: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e6b4) {
            ctx->pc = 0x14E6C4u;
            goto label_14e6c4;
        }
    }
    ctx->pc = 0x14E6BCu;
    // 0x14e6bc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e6c0: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14e6c0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14e6c4:
    // 0x14e6c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14e6c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e6c8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14e6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14e6cc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x14e6ccu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x14e6d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14e6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e6d4: 0xc046790  jal         func_119E40
    ctx->pc = 0x14E6D4u;
    SET_GPR_U32(ctx, 31, 0x14E6DCu);
    ctx->pc = 0x14E6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E6D4u;
    // 0x14e6d8: 0x24060070  addiu       $a2, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14E6D4u, 0x14E6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E6DCu;
label_14e6dc:
    // 0x14e6dc: 0xc046690  jal         func_119A40
    ctx->pc = 0x14E6DCu;
    SET_GPR_U32(ctx, 31, 0x14E6E4u);
    ctx->pc = 0x14E6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E6DCu;
    // 0x14e6e0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14E6DCu, 0x14E6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E6E4u;
label_14e6e4:
    // 0x14e6e4: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14e6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14e6e8: 0x3c0341f0  lui         $v1, 0x41F0
    ctx->pc = 0x14e6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16880 << 16));
    // 0x14e6ec: 0x34423940  ori         $v0, $v0, 0x3940
    ctx->pc = 0x14e6ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14e6f0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14e6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14e6f4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14e6f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e6f8: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x14e6f8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e6fc: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14e6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14e700: 0x3443fbf0  ori         $v1, $v0, 0xFBF0
    ctx->pc = 0x14e700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14e704: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14e704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14e708: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x14e708u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e70c: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14e70cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14e710: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14e710u;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14e714: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14E714u;
    SET_GPR_U32(ctx, 31, 0x14E71Cu);
    ctx->pc = 0x14E718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E714u;
    // 0x14e718: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14E714u, 0x14E71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E71Cu;
label_14e71c:
    // 0x14e71c: 0x1000010b  b           . + 4 + (0x10B << 2)
    ctx->pc = 0x14E71Cu;
    {
        const bool branch_taken_0x14e71c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e71c) {
            ctx->pc = 0x14EB4Cu;
            goto label_14eb4c;
        }
    }
    ctx->pc = 0x14E724u;
label_14e724:
    // 0x14e724: 0xc06ca68  jal         func_1B29A0
    ctx->pc = 0x14E724u;
    SET_GPR_U32(ctx, 31, 0x14E72Cu);
    ctx->pc = 0x1B29A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29A0u, 0x14E724u, 0x14E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E72Cu;
label_14e72c:
    // 0x14e72c: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E72Cu;
    {
        const bool branch_taken_0x14e72c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E72Cu;
        // 0x14e730: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e72c) {
            ctx->pc = 0x14E744u;
            goto label_14e744;
        }
    }
    ctx->pc = 0x14E734u;
    // 0x14e734: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x14E734u;
    SET_GPR_U32(ctx, 31, 0x14E73Cu);
    ctx->pc = 0x14E738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E734u;
    // 0x14e738: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x14E734u, 0x14E73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E73Cu;
label_14e73c:
    // 0x14e73c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14E73Cu;
    {
        const bool branch_taken_0x14e73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E73Cu;
        // 0x14e740: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e73c) {
            ctx->pc = 0x14E750u;
            goto label_14e750;
        }
    }
    ctx->pc = 0x14E744u;
label_14e744:
    // 0x14e744: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x14E744u;
    SET_GPR_U32(ctx, 31, 0x14E74Cu);
    ctx->pc = 0x14E748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E744u;
    // 0x14e748: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x14E744u, 0x14E74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E74Cu;
label_14e74c:
    // 0x14e74c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14e74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_14e750:
    // 0x14e750: 0xc050900  jal         func_142400
    ctx->pc = 0x14E750u;
    SET_GPR_U32(ctx, 31, 0x14E758u);
    ctx->pc = 0x142400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142400u, 0x14E750u, 0x14E758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E758u;
label_14e758:
    // 0x14e758: 0xc046658  jal         func_119960
    ctx->pc = 0x14E758u;
    SET_GPR_U32(ctx, 31, 0x14E760u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14E758u, 0x14E760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E760u;
label_14e760:
    // 0x14e760: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E760u;
    {
        const bool branch_taken_0x14e760 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E760u;
        // 0x14e764: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e760) {
            ctx->pc = 0x14E770u;
            goto label_14e770;
        }
    }
    ctx->pc = 0x14E768u;
    // 0x14e768: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e76c: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14e76cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14e770:
    // 0x14e770: 0xc04665c  jal         func_119970
    ctx->pc = 0x14E770u;
    SET_GPR_U32(ctx, 31, 0x14E778u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14E770u, 0x14E778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E778u;
label_14e778:
    // 0x14e778: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E778u;
    {
        const bool branch_taken_0x14e778 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E778u;
        // 0x14e77c: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e778) {
            ctx->pc = 0x14E788u;
            goto label_14e788;
        }
    }
    ctx->pc = 0x14E780u;
    // 0x14e780: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e784: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14e784u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14e788:
    // 0x14e788: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14e788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e78c: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14e78cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14e790: 0x2405ff60  addiu       $a1, $zero, -0xA0
    ctx->pc = 0x14e790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x14e794: 0x2406ff90  addiu       $a2, $zero, -0x70
    ctx->pc = 0x14e794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x14e798: 0xc046790  jal         func_119E40
    ctx->pc = 0x14E798u;
    SET_GPR_U32(ctx, 31, 0x14E7A0u);
    ctx->pc = 0x14E79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E798u;
    // 0x14e79c: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14E798u, 0x14E7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E7A0u;
label_14e7a0:
    // 0x14e7a0: 0xc046690  jal         func_119A40
    ctx->pc = 0x14E7A0u;
    SET_GPR_U32(ctx, 31, 0x14E7A8u);
    ctx->pc = 0x14E7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E7A0u;
    // 0x14e7a4: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14E7A0u, 0x14E7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E7A8u;
label_14e7a8:
    // 0x14e7a8: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x14e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x14e7ac: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14e7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14e7b0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14e7b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e7b4: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14e7b4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14e7b8: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14e7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14e7bc: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14e7bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14e7c0: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14e7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14e7c4: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14e7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14e7c8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14e7c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e7cc: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14e7ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e7d0: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14e7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14e7d4: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14e7d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14e7d8: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14E7D8u;
    SET_GPR_U32(ctx, 31, 0x14E7E0u);
    ctx->pc = 0x14E7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E7D8u;
    // 0x14e7dc: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14E7D8u, 0x14E7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E7E0u;
label_14e7e0:
    // 0x14e7e0: 0xc046658  jal         func_119960
    ctx->pc = 0x14E7E0u;
    SET_GPR_U32(ctx, 31, 0x14E7E8u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14E7E0u, 0x14E7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E7E8u;
label_14e7e8:
    // 0x14e7e8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E7E8u;
    {
        const bool branch_taken_0x14e7e8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E7E8u;
        // 0x14e7ec: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e7e8) {
            ctx->pc = 0x14E7F8u;
            goto label_14e7f8;
        }
    }
    ctx->pc = 0x14E7F0u;
    // 0x14e7f0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e7f4: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14e7f4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14e7f8:
    // 0x14e7f8: 0xc04665c  jal         func_119970
    ctx->pc = 0x14E7F8u;
    SET_GPR_U32(ctx, 31, 0x14E800u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14E7F8u, 0x14E800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E800u;
label_14e800:
    // 0x14e800: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E800u;
    {
        const bool branch_taken_0x14e800 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E800u;
        // 0x14e804: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e800) {
            ctx->pc = 0x14E810u;
            goto label_14e810;
        }
    }
    ctx->pc = 0x14E808u;
    // 0x14e808: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e80c: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14e80cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14e810:
    // 0x14e810: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14e810u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e814: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14e814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14e818: 0x2405ff60  addiu       $a1, $zero, -0xA0
    ctx->pc = 0x14e818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x14e81c: 0x24060070  addiu       $a2, $zero, 0x70
    ctx->pc = 0x14e81cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x14e820: 0xc046790  jal         func_119E40
    ctx->pc = 0x14E820u;
    SET_GPR_U32(ctx, 31, 0x14E828u);
    ctx->pc = 0x14E824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E820u;
    // 0x14e824: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14E820u, 0x14E828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E828u;
label_14e828:
    // 0x14e828: 0xc046690  jal         func_119A40
    ctx->pc = 0x14E828u;
    SET_GPR_U32(ctx, 31, 0x14E830u);
    ctx->pc = 0x14E82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E828u;
    // 0x14e82c: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14E828u, 0x14E830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E830u;
label_14e830:
    // 0x14e830: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x14e830u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x14e834: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14e834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14e838: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14e838u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e83c: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14e83cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14e840: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14e840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14e844: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14e844u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14e848: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14e848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14e84c: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14e84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14e850: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14e850u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e854: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14e854u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e858: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14e858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14e85c: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14e85cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14e860: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14E860u;
    SET_GPR_U32(ctx, 31, 0x14E868u);
    ctx->pc = 0x14E864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E860u;
    // 0x14e864: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14E860u, 0x14E868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E868u;
label_14e868:
    // 0x14e868: 0xc046658  jal         func_119960
    ctx->pc = 0x14E868u;
    SET_GPR_U32(ctx, 31, 0x14E870u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14E868u, 0x14E870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E870u;
label_14e870:
    // 0x14e870: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E870u;
    {
        const bool branch_taken_0x14e870 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E870u;
        // 0x14e874: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e870) {
            ctx->pc = 0x14E880u;
            goto label_14e880;
        }
    }
    ctx->pc = 0x14E878u;
    // 0x14e878: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e87c: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14e87cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14e880:
    // 0x14e880: 0xc04665c  jal         func_119970
    ctx->pc = 0x14E880u;
    SET_GPR_U32(ctx, 31, 0x14E888u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14E880u, 0x14E888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E888u;
label_14e888:
    // 0x14e888: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E888u;
    {
        const bool branch_taken_0x14e888 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E888u;
        // 0x14e88c: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e888) {
            ctx->pc = 0x14E898u;
            goto label_14e898;
        }
    }
    ctx->pc = 0x14E890u;
    // 0x14e890: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e894: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14e894u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14e898:
    // 0x14e898: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14e898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e89c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x14e89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14e8a0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x14e8a0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x14e8a4: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x14e8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x14e8a8: 0xc046790  jal         func_119E40
    ctx->pc = 0x14E8A8u;
    SET_GPR_U32(ctx, 31, 0x14E8B0u);
    ctx->pc = 0x14E8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E8A8u;
    // 0x14e8ac: 0x2406ff90  addiu       $a2, $zero, -0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14E8A8u, 0x14E8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E8B0u;
label_14e8b0:
    // 0x14e8b0: 0xc046690  jal         func_119A40
    ctx->pc = 0x14E8B0u;
    SET_GPR_U32(ctx, 31, 0x14E8B8u);
    ctx->pc = 0x14E8B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E8B0u;
    // 0x14e8b4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14E8B0u, 0x14E8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E8B8u;
label_14e8b8:
    // 0x14e8b8: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14e8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14e8bc: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x14e8bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x14e8c0: 0x34423940  ori         $v0, $v0, 0x3940
    ctx->pc = 0x14e8c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14e8c4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x14e8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14e8c8: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14e8c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e8cc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x14e8ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e8d0: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14e8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14e8d4: 0x3443fbf0  ori         $v1, $v0, 0xFBF0
    ctx->pc = 0x14e8d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14e8d8: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14e8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14e8dc: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x14e8dcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e8e0: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14e8e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14e8e4: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14e8e4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14e8e8: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14E8E8u;
    SET_GPR_U32(ctx, 31, 0x14E8F0u);
    ctx->pc = 0x14E8ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E8E8u;
    // 0x14e8ec: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14E8E8u, 0x14E8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E8F0u;
label_14e8f0:
    // 0x14e8f0: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x14E8F0u;
    {
        const bool branch_taken_0x14e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14e8f0) {
            ctx->pc = 0x14EB4Cu;
            goto label_14eb4c;
        }
    }
    ctx->pc = 0x14E8F8u;
label_14e8f8:
    // 0x14e8f8: 0xc06ca68  jal         func_1B29A0
    ctx->pc = 0x14E8F8u;
    SET_GPR_U32(ctx, 31, 0x14E900u);
    ctx->pc = 0x1B29A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B29A0u, 0x14E8F8u, 0x14E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E900u;
label_14e900:
    // 0x14e900: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x14E900u;
    {
        const bool branch_taken_0x14e900 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E900u;
        // 0x14e904: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e900) {
            ctx->pc = 0x14E918u;
            goto label_14e918;
        }
    }
    ctx->pc = 0x14E908u;
    // 0x14e908: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x14E908u;
    SET_GPR_U32(ctx, 31, 0x14E910u);
    ctx->pc = 0x14E90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E908u;
    // 0x14e90c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x14E908u, 0x14E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E910u;
label_14e910:
    // 0x14e910: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x14E910u;
    {
        const bool branch_taken_0x14e910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14E914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E910u;
        // 0x14e914: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e910) {
            ctx->pc = 0x14E924u;
            goto label_14e924;
        }
    }
    ctx->pc = 0x14E918u;
label_14e918:
    // 0x14e918: 0xc0469f8  jal         func_11A7E0
    ctx->pc = 0x14E918u;
    SET_GPR_U32(ctx, 31, 0x14E920u);
    ctx->pc = 0x14E91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E918u;
    // 0x14e91c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A7E0u, 0x14E918u, 0x14E920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E920u;
label_14e920:
    // 0x14e920: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x14e920u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_14e924:
    // 0x14e924: 0xc050900  jal         func_142400
    ctx->pc = 0x14E924u;
    SET_GPR_U32(ctx, 31, 0x14E92Cu);
    ctx->pc = 0x142400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142400u, 0x14E924u, 0x14E92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E92Cu;
label_14e92c:
    // 0x14e92c: 0xc046658  jal         func_119960
    ctx->pc = 0x14E92Cu;
    SET_GPR_U32(ctx, 31, 0x14E934u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14E92Cu, 0x14E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E934u;
label_14e934:
    // 0x14e934: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E934u;
    {
        const bool branch_taken_0x14e934 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E934u;
        // 0x14e938: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e934) {
            ctx->pc = 0x14E944u;
            goto label_14e944;
        }
    }
    ctx->pc = 0x14E93Cu;
    // 0x14e93c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e940: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14e940u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14e944:
    // 0x14e944: 0xc04665c  jal         func_119970
    ctx->pc = 0x14E944u;
    SET_GPR_U32(ctx, 31, 0x14E94Cu);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14E944u, 0x14E94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E94Cu;
label_14e94c:
    // 0x14e94c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E94Cu;
    {
        const bool branch_taken_0x14e94c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E94Cu;
        // 0x14e950: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e94c) {
            ctx->pc = 0x14E95Cu;
            goto label_14e95c;
        }
    }
    ctx->pc = 0x14E954u;
    // 0x14e954: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e958: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14e958u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14e95c:
    // 0x14e95c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14e95cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e960: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14e960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14e964: 0x2405ff60  addiu       $a1, $zero, -0xA0
    ctx->pc = 0x14e964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x14e968: 0x2406ff90  addiu       $a2, $zero, -0x70
    ctx->pc = 0x14e968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x14e96c: 0xc046790  jal         func_119E40
    ctx->pc = 0x14E96Cu;
    SET_GPR_U32(ctx, 31, 0x14E974u);
    ctx->pc = 0x14E970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E96Cu;
    // 0x14e970: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14E96Cu, 0x14E974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E974u;
label_14e974:
    // 0x14e974: 0xc046690  jal         func_119A40
    ctx->pc = 0x14E974u;
    SET_GPR_U32(ctx, 31, 0x14E97Cu);
    ctx->pc = 0x14E978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E974u;
    // 0x14e978: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14E974u, 0x14E97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E97Cu;
label_14e97c:
    // 0x14e97c: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x14e97cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x14e980: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14e980u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14e984: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14e984u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14e988: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14e988u;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14e98c: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14e98cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14e990: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14e990u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14e994: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14e994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14e998: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14e998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14e99c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14e99cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14e9a0: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14e9a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14e9a4: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14e9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14e9a8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14e9a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14e9ac: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14E9ACu;
    SET_GPR_U32(ctx, 31, 0x14E9B4u);
    ctx->pc = 0x14E9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E9ACu;
    // 0x14e9b0: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14E9ACu, 0x14E9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E9B4u;
label_14e9b4:
    // 0x14e9b4: 0xc046658  jal         func_119960
    ctx->pc = 0x14E9B4u;
    SET_GPR_U32(ctx, 31, 0x14E9BCu);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14E9B4u, 0x14E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E9BCu;
label_14e9bc:
    // 0x14e9bc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E9BCu;
    {
        const bool branch_taken_0x14e9bc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E9BCu;
        // 0x14e9c0: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e9bc) {
            ctx->pc = 0x14E9CCu;
            goto label_14e9cc;
        }
    }
    ctx->pc = 0x14E9C4u;
    // 0x14e9c4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e9c8: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14e9c8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14e9cc:
    // 0x14e9cc: 0xc04665c  jal         func_119970
    ctx->pc = 0x14E9CCu;
    SET_GPR_U32(ctx, 31, 0x14E9D4u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14E9CCu, 0x14E9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E9D4u;
label_14e9d4:
    // 0x14e9d4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14E9D4u;
    {
        const bool branch_taken_0x14e9d4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14E9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E9D4u;
        // 0x14e9d8: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e9d4) {
            ctx->pc = 0x14E9E4u;
            goto label_14e9e4;
        }
    }
    ctx->pc = 0x14E9DCu;
    // 0x14e9dc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14e9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14e9e0: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14e9e0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14e9e4:
    // 0x14e9e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14e9e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14e9e8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14e9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14e9ec: 0x2405ff60  addiu       $a1, $zero, -0xA0
    ctx->pc = 0x14e9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    // 0x14e9f0: 0x24060070  addiu       $a2, $zero, 0x70
    ctx->pc = 0x14e9f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x14e9f4: 0xc046790  jal         func_119E40
    ctx->pc = 0x14E9F4u;
    SET_GPR_U32(ctx, 31, 0x14E9FCu);
    ctx->pc = 0x14E9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E9F4u;
    // 0x14e9f8: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14E9F4u, 0x14E9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14E9FCu;
label_14e9fc:
    // 0x14e9fc: 0xc046690  jal         func_119A40
    ctx->pc = 0x14E9FCu;
    SET_GPR_U32(ctx, 31, 0x14EA04u);
    ctx->pc = 0x14EA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14E9FCu;
    // 0x14ea00: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14E9FCu, 0x14EA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA04u;
label_14ea04:
    // 0x14ea04: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x14ea04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x14ea08: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14ea08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14ea0c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14ea0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14ea10: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14ea10u;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14ea14: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14ea14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14ea18: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14ea18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14ea1c: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14ea1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14ea20: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14ea20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14ea24: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14ea24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14ea28: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14ea28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14ea2c: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14ea2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14ea30: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14ea30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14ea34: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14EA34u;
    SET_GPR_U32(ctx, 31, 0x14EA3Cu);
    ctx->pc = 0x14EA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EA34u;
    // 0x14ea38: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14EA34u, 0x14EA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA3Cu;
label_14ea3c:
    // 0x14ea3c: 0xc046658  jal         func_119960
    ctx->pc = 0x14EA3Cu;
    SET_GPR_U32(ctx, 31, 0x14EA44u);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14EA3Cu, 0x14EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA44u;
label_14ea44:
    // 0x14ea44: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14EA44u;
    {
        const bool branch_taken_0x14ea44 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14EA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EA44u;
        // 0x14ea48: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ea44) {
            ctx->pc = 0x14EA54u;
            goto label_14ea54;
        }
    }
    ctx->pc = 0x14EA4Cu;
    // 0x14ea4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ea50: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14ea50u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14ea54:
    // 0x14ea54: 0xc04665c  jal         func_119970
    ctx->pc = 0x14EA54u;
    SET_GPR_U32(ctx, 31, 0x14EA5Cu);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14EA54u, 0x14EA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA5Cu;
label_14ea5c:
    // 0x14ea5c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14EA5Cu;
    {
        const bool branch_taken_0x14ea5c = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14EA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EA5Cu;
        // 0x14ea60: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ea5c) {
            ctx->pc = 0x14EA6Cu;
            goto label_14ea6c;
        }
    }
    ctx->pc = 0x14EA64u;
    // 0x14ea64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ea64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ea68: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14ea68u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14ea6c:
    // 0x14ea6c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14ea6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ea70: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x14ea70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14ea74: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x14ea74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x14ea78: 0x2406ff90  addiu       $a2, $zero, -0x70
    ctx->pc = 0x14ea78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967184));
    // 0x14ea7c: 0xc046790  jal         func_119E40
    ctx->pc = 0x14EA7Cu;
    SET_GPR_U32(ctx, 31, 0x14EA84u);
    ctx->pc = 0x14EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EA7Cu;
    // 0x14ea80: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14EA7Cu, 0x14EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA84u;
label_14ea84:
    // 0x14ea84: 0xc046690  jal         func_119A40
    ctx->pc = 0x14EA84u;
    SET_GPR_U32(ctx, 31, 0x14EA8Cu);
    ctx->pc = 0x14EA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EA84u;
    // 0x14ea88: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14EA84u, 0x14EA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EA8Cu;
label_14ea8c:
    // 0x14ea8c: 0x3c024270  lui         $v0, 0x4270
    ctx->pc = 0x14ea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17008 << 16));
    // 0x14ea90: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x14ea90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14ea94: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x14ea94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14ea98: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14ea98u;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14ea9c: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14ea9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14eaa0: 0x34433940  ori         $v1, $v0, 0x3940
    ctx->pc = 0x14eaa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14eaa4: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14eaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14eaa8: 0x3442fbf0  ori         $v0, $v0, 0xFBF0
    ctx->pc = 0x14eaa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14eaac: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x14eaacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14eab0: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x14eab0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14eab4: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14eab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14eab8: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14eab8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14eabc: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14EABCu;
    SET_GPR_U32(ctx, 31, 0x14EAC4u);
    ctx->pc = 0x14EAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EABCu;
    // 0x14eac0: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14EABCu, 0x14EAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAC4u;
label_14eac4:
    // 0x14eac4: 0xc046658  jal         func_119960
    ctx->pc = 0x14EAC4u;
    SET_GPR_U32(ctx, 31, 0x14EACCu);
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x14EAC4u, 0x14EACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EACCu;
label_14eacc:
    // 0x14eacc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14EACCu;
    {
        const bool branch_taken_0x14eacc = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EACCu;
        // 0x14ead0: 0x28043  sra         $s0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eacc) {
            ctx->pc = 0x14EADCu;
            goto label_14eadc;
        }
    }
    ctx->pc = 0x14EAD4u;
    // 0x14ead4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14ead4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14ead8: 0x28043  sra         $s0, $v0, 1
    ctx->pc = 0x14ead8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 1));
label_14eadc:
    // 0x14eadc: 0xc04665c  jal         func_119970
    ctx->pc = 0x14EADCu;
    SET_GPR_U32(ctx, 31, 0x14EAE4u);
    ctx->pc = 0x119970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119970u, 0x14EADCu, 0x14EAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EAE4u;
label_14eae4:
    // 0x14eae4: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14EAE4u;
    {
        const bool branch_taken_0x14eae4 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x14EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EAE4u;
        // 0x14eae8: 0x24043  sra         $t0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eae4) {
            ctx->pc = 0x14EAF4u;
            goto label_14eaf4;
        }
    }
    ctx->pc = 0x14EAECu;
    // 0x14eaec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x14eaecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x14eaf0: 0x24043  sra         $t0, $v0, 1
    ctx->pc = 0x14eaf0u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 2), 1));
label_14eaf4:
    // 0x14eaf4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x14eaf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14eaf8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x14eaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14eafc: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x14eafcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x14eb00: 0x240500a0  addiu       $a1, $zero, 0xA0
    ctx->pc = 0x14eb00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x14eb04: 0xc046790  jal         func_119E40
    ctx->pc = 0x14EB04u;
    SET_GPR_U32(ctx, 31, 0x14EB0Cu);
    ctx->pc = 0x14EB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB04u;
    // 0x14eb08: 0x24060070  addiu       $a2, $zero, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119E40u, 0x14EB04u, 0x14EB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB0Cu;
label_14eb0c:
    // 0x14eb0c: 0xc046690  jal         func_119A40
    ctx->pc = 0x14EB0Cu;
    SET_GPR_U32(ctx, 31, 0x14EB14u);
    ctx->pc = 0x14EB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB0Cu;
    // 0x14eb10: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119A40u, 0x14EB0Cu, 0x14EB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB14u;
label_14eb14:
    // 0x14eb14: 0x3c024799  lui         $v0, 0x4799
    ctx->pc = 0x14eb14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18329 << 16));
    // 0x14eb18: 0x3c034270  lui         $v1, 0x4270
    ctx->pc = 0x14eb18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17008 << 16));
    // 0x14eb1c: 0x34423940  ori         $v0, $v0, 0x3940
    ctx->pc = 0x14eb1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14656);
    // 0x14eb20: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x14eb20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14eb24: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x14eb24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x14eb28: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x14eb28u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x14eb2c: 0x3c024b7e  lui         $v0, 0x4B7E
    ctx->pc = 0x14eb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19326 << 16));
    // 0x14eb30: 0x3443fbf0  ori         $v1, $v0, 0xFBF0
    ctx->pc = 0x14eb30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64496);
    // 0x14eb34: 0x3c024150  lui         $v0, 0x4150
    ctx->pc = 0x14eb34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16720 << 16));
    // 0x14eb38: 0x44837000  mtc1        $v1, $f14
    ctx->pc = 0x14eb38u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x14eb3c: 0x44828000  mtc1        $v0, $f16
    ctx->pc = 0x14eb3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x14eb40: 0x460003c6  mov.s       $f15, $f0
    ctx->pc = 0x14eb40u;
    ctx->f[15] = FPU_MOV_S(ctx->f[0]);
    // 0x14eb44: 0xc046928  jal         func_11A4A0
    ctx->pc = 0x14EB44u;
    SET_GPR_U32(ctx, 31, 0x14EB4Cu);
    ctx->pc = 0x14EB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB44u;
    // 0x14eb48: 0x4600a446  mov.s       $f17, $f20 (Delay Slot)
    ctx->f[17] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A4A0u, 0x14EB44u, 0x14EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB4Cu;
label_14eb4c:
    // 0x14eb4c: 0x1620001c  bnez        $s1, . + 4 + (0x1C << 2)
    ctx->pc = 0x14EB4Cu;
    {
        const bool branch_taken_0x14eb4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x14EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EB4Cu;
        // 0x14eb50: 0x3c040026  lui         $a0, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eb4c) {
            ctx->pc = 0x14EBC0u;
            goto label_14ebc0;
        }
    }
    ctx->pc = 0x14EB54u;
    // 0x14eb54: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x14eb54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x14eb58: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x14eb58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x14eb5c: 0x3c070026  lui         $a3, 0x26
    ctx->pc = 0x14eb5cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)38 << 16));
    // 0x14eb60: 0x2484d260  addiu       $a0, $a0, -0x2DA0
    ctx->pc = 0x14eb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955616));
    // 0x14eb64: 0x24a5d270  addiu       $a1, $a1, -0x2D90
    ctx->pc = 0x14eb64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955632));
    // 0x14eb68: 0x24c6d280  addiu       $a2, $a2, -0x2D80
    ctx->pc = 0x14eb68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955648));
    // 0x14eb6c: 0xc047384  jal         func_11CE10
    ctx->pc = 0x14EB6Cu;
    SET_GPR_U32(ctx, 31, 0x14EB74u);
    ctx->pc = 0x14EB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB6Cu;
    // 0x14eb70: 0x24e7d290  addiu       $a3, $a3, -0x2D70 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294955664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE10u, 0x14EB6Cu, 0x14EB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB74u;
label_14eb74:
    // 0x14eb74: 0x3c040026  lui         $a0, 0x26
    ctx->pc = 0x14eb74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)38 << 16));
    // 0x14eb78: 0xc047370  jal         func_11CDC0
    ctx->pc = 0x14EB78u;
    SET_GPR_U32(ctx, 31, 0x14EB80u);
    ctx->pc = 0x14EB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB78u;
    // 0x14eb7c: 0x2484d210  addiu       $a0, $a0, -0x2DF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CDC0u, 0x14EB78u, 0x14EB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB80u;
label_14eb80:
    // 0x14eb80: 0x3c0200dc  lui         $v0, 0xDC
    ctx->pc = 0x14eb80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)220 << 16));
    // 0x14eb84: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x14eb84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x14eb88: 0xc046754  jal         func_119D50
    ctx->pc = 0x14EB88u;
    SET_GPR_U32(ctx, 31, 0x14EB90u);
    ctx->pc = 0x14EB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB88u;
    // 0x14eb8c: 0x34457800  ori         $a1, $v0, 0x7800 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x14EB88u, 0x14EB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EB90u;
label_14eb90:
    // 0x14eb90: 0x3c0200dc  lui         $v0, 0xDC
    ctx->pc = 0x14eb90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)220 << 16));
    // 0x14eb94: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x14eb94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x14eb98: 0xc046754  jal         func_119D50
    ctx->pc = 0x14EB98u;
    SET_GPR_U32(ctx, 31, 0x14EBA0u);
    ctx->pc = 0x14EB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB98u;
    // 0x14eb9c: 0x34458000  ori         $a1, $v0, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x14EB98u, 0x14EBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBA0u;
label_14eba0:
    // 0x14eba0: 0x3c0200dc  lui         $v0, 0xDC
    ctx->pc = 0x14eba0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)220 << 16));
    // 0x14eba4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x14eba4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x14eba8: 0xc046754  jal         func_119D50
    ctx->pc = 0x14EBA8u;
    SET_GPR_U32(ctx, 31, 0x14EBB0u);
    ctx->pc = 0x14EBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EBA8u;
    // 0x14ebac: 0x34458000  ori         $a1, $v0, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x14EBA8u, 0x14EBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBB0u;
label_14ebb0:
    // 0x14ebb0: 0x3c0200dc  lui         $v0, 0xDC
    ctx->pc = 0x14ebb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)220 << 16));
    // 0x14ebb4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x14ebb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x14ebb8: 0xc046754  jal         func_119D50
    ctx->pc = 0x14EBB8u;
    SET_GPR_U32(ctx, 31, 0x14EBC0u);
    ctx->pc = 0x14EBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EBB8u;
    // 0x14ebbc: 0x34458000  ori         $a1, $v0, 0x8000 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119D50u, 0x14EBB8u, 0x14EBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EBC0u;
label_14ebc0:
    // 0x14ebc0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x14ebc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x14ebc4: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x14ebc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x14ebc8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x14ebc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x14ebcc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x14ebccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x14ebd0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x14ebd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x14ebd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x14ebd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14ebd8: 0x3e00008  jr          $ra
    ctx->pc = 0x14EBD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14EBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EBD8u;
        // 0x14ebdc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EBD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14EBE0u;
}

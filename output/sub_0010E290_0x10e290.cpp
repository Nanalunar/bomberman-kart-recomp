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

// Function: sub_0010E290
// Address: 0x10e290 - 0x10e3d8
void sub_0010E290_0x10e290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0010E290_0x10e290");
#endif

    switch (ctx->pc) {
        case 0x10e2a8u: goto label_10e2a8;
        case 0x10e2bcu: goto label_10e2bc;
        case 0x10e2e4u: goto label_10e2e4;
        case 0x10e308u: goto label_10e308;
        case 0x10e31cu: goto label_10e31c;
        case 0x10e33cu: goto label_10e33c;
        case 0x10e344u: goto label_10e344;
        case 0x10e358u: goto label_10e358;
        case 0x10e370u: goto label_10e370;
        case 0x10e388u: goto label_10e388;
        case 0x10e3a0u: goto label_10e3a0;
        case 0x10e3b8u: goto label_10e3b8;
        case 0x10e3c8u: goto label_10e3c8;
        default: break;
    }

    ctx->pc = 0x10e290u;

    // 0x10e290: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x10e290u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x10e294: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x10e294u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x10e298: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->pc = 0x10e298u;
    ctx->vu0_fbrst = GPR_U32(ctx, 2) & 0x00000C0Cu;
    // 0x10e29c: 0x3e00008  jr          $ra
    ctx->pc = 0x10E29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E2A4u;
    // 0x10e2a4: 0x0  nop
    ctx->pc = 0x10e2a4u;
    // NOP
label_10e2a8:
    // 0x10e2a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10e2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10e2ac: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10e2acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10e2b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10e2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10e2b4: 0xc0438f6  jal         func_10E3D8
    ctx->pc = 0x10E2B4u;
    SET_GPR_U32(ctx, 31, 0x10E2BCu);
    ctx->pc = 0x10E2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E2B4u;
    // 0x10e2b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E3D8u, 0x10E2B4u, 0x10E2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E2BCu;
label_10e2bc:
    // 0x10e2bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x10e2bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e2c0: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x10e2c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x10e2c4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x10E2C4u;
    {
        const bool branch_taken_0x10e2c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E2C4u;
        // 0x10e2c8: 0x3c020027  lui         $v0, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e2c4) {
            ctx->pc = 0x10E2F4u;
            goto label_10e2f4;
        }
    }
    ctx->pc = 0x10E2CCu;
    // 0x10e2cc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x10e2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x10e2d0: 0x244218f0  addiu       $v0, $v0, 0x18F0
    ctx->pc = 0x10e2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6384));
    // 0x10e2d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x10e2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x10e2d8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x10e2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x10e2dc: 0x800008  jr          $a0
    ctx->pc = 0x10E2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x10E2E4u: goto label_10e2e4;
            case 0x10E2F0u: goto label_10e2f0;
            case 0x10E2F4u: goto label_10e2f4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E2DCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x10E2E4u;
label_10e2e4:
    // 0x10e2e4: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x10e2e4u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x10e2e8: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x10e2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x10e2ec: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->pc = 0x10e2ecu;
    ctx->vu0_fbrst = GPR_U32(ctx, 2) & 0x00000C0Cu;
label_10e2f0:
    // 0x10e2f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x10e2f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_10e2f4:
    // 0x10e2f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10e2f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e2f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10e2f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x10e2fc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10e2fcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e300: 0x3e00008  jr          $ra
    ctx->pc = 0x10E300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E300u;
        // 0x10e304: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E308u;
label_10e308:
    // 0x10e308: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x10e308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x10e30c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x10e30cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x10e310: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x10e310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x10e314: 0xc0438f6  jal         func_10E3D8
    ctx->pc = 0x10E314u;
    SET_GPR_U32(ctx, 31, 0x10E31Cu);
    ctx->pc = 0x10E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E314u;
    // 0x10e318: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E3D8u, 0x10E314u, 0x10E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E31Cu;
label_10e31c:
    // 0x10e31c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x10e31cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10e320: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x10e320u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x10e324: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x10E324u;
    {
        const bool branch_taken_0x10e324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E324u;
        // 0x10e328: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e324) {
            ctx->pc = 0x10E348u;
            goto label_10e348;
        }
    }
    ctx->pc = 0x10E32Cu;
    // 0x10e32c: 0x18600007  blez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x10E32Cu;
    {
        const bool branch_taken_0x10e32c = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x10E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E32Cu;
        // 0x10e330: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e32c) {
            ctx->pc = 0x10E34Cu;
            goto label_10e34c;
        }
    }
    ctx->pc = 0x10E334u;
    // 0x10e334: 0xc04390c  jal         func_10E430
    ctx->pc = 0x10E334u;
    SET_GPR_U32(ctx, 31, 0x10E33Cu);
    ctx->pc = 0x10E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E334u;
    // 0x10e338: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E430u, 0x10E334u, 0x10E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E33Cu;
label_10e33c:
    // 0x10e33c: 0xc043908  jal         func_10E420
    ctx->pc = 0x10E33Cu;
    SET_GPR_U32(ctx, 31, 0x10E344u);
    ctx->pc = 0x10E340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10E33Cu;
    // 0x10e340: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10E420u, 0x10E33Cu, 0x10E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10E344u;
label_10e344:
    // 0x10e344: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x10e344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_10e348:
    // 0x10e348: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x10e348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_10e34c:
    // 0x10e34c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x10e34cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x10e350: 0x3e00008  jr          $ra
    ctx->pc = 0x10E350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E350u;
        // 0x10e354: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E358u;
label_10e358:
    // 0x10e358: 0x4843e000  cfc2.ni     $v1, $vi28
    ctx->pc = 0x10e358u;
    SET_GPR_U32(ctx, 3, ctx->vu0_fbrst);
    // 0x10e35c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10e35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e360: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E360u;
    {
        const bool branch_taken_0x10e360 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x10e360) {
            ctx->pc = 0x10E370u;
            goto label_10e370;
        }
    }
    ctx->pc = 0x10E368u;
    // 0x10e368: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10E368u;
    {
        const bool branch_taken_0x10e368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E368u;
        // 0x10e36c: 0x34630400  ori         $v1, $v1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e368) {
            ctx->pc = 0x10E37Cu;
            goto label_10e37c;
        }
    }
    ctx->pc = 0x10E370u;
label_10e370:
    // 0x10e370: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10e370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10e374: 0x3442fbff  ori         $v0, $v0, 0xFBFF
    ctx->pc = 0x10e374u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64511);
    // 0x10e378: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x10e378u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_10e37c:
    // 0x10e37c: 0x48c3e000  ctc2.ni     $v1, $vi28
    ctx->pc = 0x10e37cu;
    ctx->vu0_fbrst = GPR_U32(ctx, 3) & 0x00000C0Cu;
    // 0x10e380: 0x3e00008  jr          $ra
    ctx->pc = 0x10E380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E388u;
label_10e388:
    // 0x10e388: 0x4843e000  cfc2.ni     $v1, $vi28
    ctx->pc = 0x10e388u;
    SET_GPR_U32(ctx, 3, ctx->vu0_fbrst);
    // 0x10e38c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x10e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x10e390: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x10E390u;
    {
        const bool branch_taken_0x10e390 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x10e390) {
            ctx->pc = 0x10E3A0u;
            goto label_10e3a0;
        }
    }
    ctx->pc = 0x10E398u;
    // 0x10e398: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x10E398u;
    {
        const bool branch_taken_0x10e398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E398u;
        // 0x10e39c: 0x34630800  ori         $v1, $v1, 0x800 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2048);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10e398) {
            ctx->pc = 0x10E3ACu;
            goto label_10e3ac;
        }
    }
    ctx->pc = 0x10E3A0u;
label_10e3a0:
    // 0x10e3a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x10e3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x10e3a4: 0x3442f7ff  ori         $v0, $v0, 0xF7FF
    ctx->pc = 0x10e3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)63487);
    // 0x10e3a8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x10e3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_10e3ac:
    // 0x10e3ac: 0x48c3e000  ctc2.ni     $v1, $vi28
    ctx->pc = 0x10e3acu;
    ctx->vu0_fbrst = GPR_U32(ctx, 3) & 0x00000C0Cu;
    // 0x10e3b0: 0x3e00008  jr          $ra
    ctx->pc = 0x10E3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E3B8u;
label_10e3b8:
    // 0x10e3b8: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x10e3b8u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x10e3bc: 0x21282  srl         $v0, $v0, 10
    ctx->pc = 0x10e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 10));
    // 0x10e3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x10E3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E3C0u;
        // 0x10e3c4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E3C8u;
label_10e3c8:
    // 0x10e3c8: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x10e3c8u;
    SET_GPR_U32(ctx, 2, ctx->vu0_fbrst);
    // 0x10e3cc: 0x212c2  srl         $v0, $v0, 11
    ctx->pc = 0x10e3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 11));
    // 0x10e3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x10E3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10E3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10E3D0u;
        // 0x10e3d4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10E3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10E3D8u;
}

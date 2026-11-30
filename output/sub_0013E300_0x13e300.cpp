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

// Function: sub_0013E300
// Address: 0x13e300 - 0x13e3a0
void sub_0013E300_0x13e300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E300_0x13e300");
#endif

    switch (ctx->pc) {
        case 0x13e314u: goto label_13e314;
        case 0x13e324u: goto label_13e324;
        case 0x13e334u: goto label_13e334;
        case 0x13e33cu: goto label_13e33c;
        case 0x13e348u: goto label_13e348;
        case 0x13e350u: goto label_13e350;
        case 0x13e36cu: goto label_13e36c;
        case 0x13e374u: goto label_13e374;
        case 0x13e37cu: goto label_13e37c;
        case 0x13e388u: goto label_13e388;
        default: break;
    }

    ctx->pc = 0x13e300u;

    // 0x13e300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e304: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e308: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e30c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x13E30Cu;
    SET_GPR_U32(ctx, 31, 0x13E314u);
    ctx->pc = 0x13E310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E30Cu;
    // 0x13e310: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x13E30Cu, 0x13E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E314u;
label_13e314:
    // 0x13e314: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x13E314u;
    {
        const bool branch_taken_0x13e314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E314u;
        // 0x13e318: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e314) {
            ctx->pc = 0x13E388u;
            goto label_13e388;
        }
    }
    ctx->pc = 0x13E31Cu;
    // 0x13e31c: 0xc051f84  jal         func_147E10
    ctx->pc = 0x13E31Cu;
    SET_GPR_U32(ctx, 31, 0x13E324u);
    ctx->pc = 0x147E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147E10u, 0x13E31Cu, 0x13E324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E324u;
label_13e324:
    // 0x13e324: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x13E324u;
    {
        const bool branch_taken_0x13e324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E324u;
        // 0x13e328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e324) {
            ctx->pc = 0x13E350u;
            goto label_13e350;
        }
    }
    ctx->pc = 0x13E32Cu;
    // 0x13e32c: 0xc0510c8  jal         func_144320
    ctx->pc = 0x13E32Cu;
    SET_GPR_U32(ctx, 31, 0x13E334u);
    ctx->pc = 0x13E330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E32Cu;
    // 0x13e330: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x13E32Cu, 0x13E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E334u;
label_13e334:
    // 0x13e334: 0xc068354  jal         func_1A0D50
    ctx->pc = 0x13E334u;
    SET_GPR_U32(ctx, 31, 0x13E33Cu);
    ctx->pc = 0x1A0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0D50u, 0x13E334u, 0x13E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E33Cu;
label_13e33c:
    // 0x13e33c: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e33cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e340: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E340u;
    SET_GPR_U32(ctx, 31, 0x13E348u);
    ctx->pc = 0x13E344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E340u;
    // 0x13e344: 0x2484e290  addiu       $a0, $a0, -0x1D70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E340u, 0x13E348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E348u;
label_13e348:
    // 0x13e348: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x13E348u;
    {
        const bool branch_taken_0x13e348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E348u;
        // 0x13e34c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e348) {
            ctx->pc = 0x13E38Cu;
            goto label_13e38c;
        }
    }
    ctx->pc = 0x13E350u;
label_13e350:
    // 0x13e350: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x13e350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13e354: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x13E354u;
    {
        const bool branch_taken_0x13e354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E354u;
        // 0x13e358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e354) {
            ctx->pc = 0x13E374u;
            goto label_13e374;
        }
    }
    ctx->pc = 0x13E35Cu;
    // 0x13e35c: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x13e35cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x13e360: 0x2442e640  addiu       $v0, $v0, -0x19C0
    ctx->pc = 0x13e360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960704));
    // 0x13e364: 0xc055040  jal         func_154100
    ctx->pc = 0x13E364u;
    SET_GPR_U32(ctx, 31, 0x13E36Cu);
    ctx->pc = 0x13E368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E364u;
    // 0x13e368: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x154100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x154100u, 0x13E364u, 0x13E36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E36Cu;
label_13e36c:
    // 0x13e36c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13E36Cu;
    {
        const bool branch_taken_0x13e36c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x13e36c) {
            ctx->pc = 0x13E37Cu;
            goto label_13e37c;
        }
    }
    ctx->pc = 0x13E374u;
label_13e374:
    // 0x13e374: 0xc04f7b8  jal         func_13DEE0
    ctx->pc = 0x13E374u;
    SET_GPR_U32(ctx, 31, 0x13E37Cu);
    ctx->pc = 0x13DEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DEE0u, 0x13E374u, 0x13E37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E37Cu;
label_13e37c:
    // 0x13e37c: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e37cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e380: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x13E380u;
    SET_GPR_U32(ctx, 31, 0x13E388u);
    ctx->pc = 0x13E384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E380u;
    // 0x13e384: 0x2484de90  addiu       $a0, $a0, -0x2170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x13E380u, 0x13E388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E388u;
label_13e388:
    // 0x13e388: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13e38c:
    // 0x13e38c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e38cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e390: 0x3e00008  jr          $ra
    ctx->pc = 0x13E390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E390u;
        // 0x13e394: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E398u;
    // 0x13e398: 0x0  nop
    ctx->pc = 0x13e398u;
    // NOP
    // 0x13e39c: 0x0  nop
    ctx->pc = 0x13e39cu;
    // NOP
    ctx->pc = 0x13e3a0u;
}

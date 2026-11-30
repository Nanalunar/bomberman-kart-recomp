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

// Function: sub_0019E300
// Address: 0x19e300 - 0x19e370
void sub_0019E300_0x19e300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E300_0x19e300");
#endif

    switch (ctx->pc) {
        case 0x19e320u: goto label_19e320;
        case 0x19e328u: goto label_19e328;
        case 0x19e340u: goto label_19e340;
        case 0x19e350u: goto label_19e350;
        default: break;
    }

    ctx->pc = 0x19e300u;

    // 0x19e300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19e300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19e304: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19e304u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19e308: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e30c: 0x8ca201f8  lw          $v0, 0x1F8($a1)
    ctx->pc = 0x19e30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 504)));
    // 0x19e310: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E310u;
    {
        const bool branch_taken_0x19e310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19E314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E310u;
        // 0x19e314: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e310) {
            ctx->pc = 0x19E328u;
            goto label_19e328;
        }
    }
    ctx->pc = 0x19E318u;
    // 0x19e318: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x19E318u;
    SET_GPR_U32(ctx, 31, 0x19E320u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x19E318u, 0x19E320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E320u;
label_19e320:
    // 0x19e320: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19E320u;
    {
        const bool branch_taken_0x19e320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E320u;
        // 0x19e324: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e320) {
            ctx->pc = 0x19E354u;
            goto label_19e354;
        }
    }
    ctx->pc = 0x19E328u;
label_19e328:
    // 0x19e328: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19E328u;
    {
        const bool branch_taken_0x19e328 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x19E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E328u;
        // 0x19e32c: 0x26040140  addiu       $a0, $s0, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e328) {
            ctx->pc = 0x19E338u;
            goto label_19e338;
        }
    }
    ctx->pc = 0x19E330u;
    // 0x19e330: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19e330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19e334: 0xae0201f8  sw          $v0, 0x1F8($s0)
    ctx->pc = 0x19e334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 504), GPR_U32(ctx, 2));
label_19e338:
    // 0x19e338: 0xc04de24  jal         func_137890
    ctx->pc = 0x19E338u;
    SET_GPR_U32(ctx, 31, 0x19E340u);
    ctx->pc = 0x137890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137890u, 0x19E338u, 0x19E340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E340u;
label_19e340:
    // 0x19e340: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19e340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19e344: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19e344u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e348: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x19E348u;
    SET_GPR_U32(ctx, 31, 0x19E350u);
    ctx->pc = 0x19E34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E348u;
    // 0x19e34c: 0x2484e270  addiu       $a0, $a0, -0x1D90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x19E348u, 0x19E350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E350u;
label_19e350:
    // 0x19e350: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19e350u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19e354:
    // 0x19e354: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19e354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e358: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e358u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e35c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E35Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E35Cu;
        // 0x19e360: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E35Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E364u;
    // 0x19e364: 0x0  nop
    ctx->pc = 0x19e364u;
    // NOP
    // 0x19e368: 0x0  nop
    ctx->pc = 0x19e368u;
    // NOP
    // 0x19e36c: 0x0  nop
    ctx->pc = 0x19e36cu;
    // NOP
    ctx->pc = 0x19e370u;
}

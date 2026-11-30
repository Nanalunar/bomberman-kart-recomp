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

// Function: sub_001A02F0
// Address: 0x1a02f0 - 0x1a0350
void sub_001A02F0_0x1a02f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A02F0_0x1a02f0");
#endif

    switch (ctx->pc) {
        case 0x1a0328u: goto label_1a0328;
        case 0x1a0334u: goto label_1a0334;
        case 0x1a0340u: goto label_1a0340;
        default: break;
    }

    ctx->pc = 0x1a02f0u;

    // 0x1a02f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a02f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a02f4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a02f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a02f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a02f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a02fc: 0xa4a20020  sh          $v0, 0x20($a1)
    ctx->pc = 0x1a02fcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x1a0300: 0x84a30026  lh          $v1, 0x26($a1)
    ctx->pc = 0x1a0300u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 38)));
    // 0x1a0304: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a0304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a0308: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A0308u;
    {
        const bool branch_taken_0x1a0308 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a0308) {
            ctx->pc = 0x1A0320u;
            goto label_1a0320;
        }
    }
    ctx->pc = 0x1A0310u;
    // 0x1a0310: 0x84a2002a  lh          $v0, 0x2A($a1)
    ctx->pc = 0x1a0310u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 42)));
    // 0x1a0314: 0x4400002  bltz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0314u;
    {
        const bool branch_taken_0x1a0314 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x1a0314) {
            ctx->pc = 0x1A0320u;
            goto label_1a0320;
        }
    }
    ctx->pc = 0x1A031Cu;
    // 0x1a031c: 0xa4a20020  sh          $v0, 0x20($a1)
    ctx->pc = 0x1a031cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 32), (uint16_t)GPR_U32(ctx, 2));
label_1a0320:
    // 0x1a0320: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x1A0320u;
    SET_GPR_U32(ctx, 31, 0x1A0328u);
    ctx->pc = 0x1A0324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0320u;
    // 0x1a0324: 0x84a40020  lh          $a0, 0x20($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x1A0320u, 0x1A0328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0328u;
label_1a0328:
    // 0x1a0328: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a0328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a032c: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x1A032Cu;
    SET_GPR_U32(ctx, 31, 0x1A0334u);
    ctx->pc = 0x1A0330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A032Cu;
    // 0x1a0330: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x1A032Cu, 0x1A0334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0334u;
label_1a0334:
    // 0x1a0334: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a0334u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a0338: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A0338u;
    SET_GPR_U32(ctx, 31, 0x1A0340u);
    ctx->pc = 0x1A033Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0338u;
    // 0x1a033c: 0x24840350  addiu       $a0, $a0, 0x350 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 848));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A0338u, 0x1A0340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0340u;
label_1a0340:
    // 0x1a0340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0344: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0344u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0348: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0348u;
        // 0x1a034c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0350u;
}

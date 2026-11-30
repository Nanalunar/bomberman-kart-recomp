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

// Function: sub_001A1FF0
// Address: 0x1a1ff0 - 0x1a2030
void sub_001A1FF0_0x1a1ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1FF0_0x1a1ff0");
#endif

    switch (ctx->pc) {
        case 0x1a2000u: goto label_1a2000;
        case 0x1a2010u: goto label_1a2010;
        case 0x1a201cu: goto label_1a201c;
        default: break;
    }

    ctx->pc = 0x1a1ff0u;

    // 0x1a1ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a1ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1a1ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a1ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a1ff8: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1A1FF8u;
    SET_GPR_U32(ctx, 31, 0x1A2000u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1A1FF8u, 0x1A2000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2000u;
label_1a2000:
    // 0x1a2000: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A2000u;
    {
        const bool branch_taken_0x1a2000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A2004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2000u;
        // 0x1a2004: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a2000) {
            ctx->pc = 0x1A201Cu;
            goto label_1a201c;
        }
    }
    ctx->pc = 0x1A2008u;
    // 0x1a2008: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1A2008u;
    SET_GPR_U32(ctx, 31, 0x1A2010u);
    ctx->pc = 0x1A200Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2008u;
    // 0x1a200c: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1A2008u, 0x1A2010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2010u;
label_1a2010:
    // 0x1a2010: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x1a2010u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x1a2014: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1A2014u;
    SET_GPR_U32(ctx, 31, 0x1A201Cu);
    ctx->pc = 0x1A2018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A2014u;
    // 0x1a2018: 0x24842030  addiu       $a0, $a0, 0x2030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1A2014u, 0x1A201Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A201Cu;
label_1a201c:
    // 0x1a201c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a201cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2020: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2020u;
        // 0x1a2024: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2028u;
    // 0x1a2028: 0x0  nop
    ctx->pc = 0x1a2028u;
    // NOP
    // 0x1a202c: 0x0  nop
    ctx->pc = 0x1a202cu;
    // NOP
    ctx->pc = 0x1a2030u;
}

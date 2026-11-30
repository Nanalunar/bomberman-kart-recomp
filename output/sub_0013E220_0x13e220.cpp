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

// Function: sub_0013E220
// Address: 0x13e220 - 0x13e290
void sub_0013E220_0x13e220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013E220_0x13e220");
#endif

    switch (ctx->pc) {
        case 0x13e234u: goto label_13e234;
        case 0x13e258u: goto label_13e258;
        case 0x13e260u: goto label_13e260;
        case 0x13e268u: goto label_13e268;
        case 0x13e274u: goto label_13e274;
        default: break;
    }

    ctx->pc = 0x13e220u;

    // 0x13e220: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x13e220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x13e224: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x13e224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x13e228: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13e228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13e22c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x13E22Cu;
    SET_GPR_U32(ctx, 31, 0x13E234u);
    ctx->pc = 0x13E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E22Cu;
    // 0x13e230: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x13E22Cu, 0x13E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E234u;
label_13e234:
    // 0x13e234: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x13E234u;
    {
        const bool branch_taken_0x13e234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13e234) {
            ctx->pc = 0x13E274u;
            goto label_13e274;
        }
    }
    ctx->pc = 0x13E23Cu;
    // 0x13e23c: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x13e23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13e240: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x13e240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13e244: 0x14450006  bne         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x13E244u;
    {
        const bool branch_taken_0x13e244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x13E248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E244u;
        // 0x13e248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e244) {
            ctx->pc = 0x13E260u;
            goto label_13e260;
        }
    }
    ctx->pc = 0x13E24Cu;
    // 0x13e24c: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e24cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e250: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E250u;
    SET_GPR_U32(ctx, 31, 0x13E258u);
    ctx->pc = 0x13E254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E250u;
    // 0x13e254: 0x2484ead0  addiu       $a0, $a0, -0x1530 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E250u, 0x13E258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E258u;
label_13e258:
    // 0x13e258: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13E258u;
    {
        const bool branch_taken_0x13e258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E258u;
        // 0x13e25c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13e258) {
            ctx->pc = 0x13E278u;
            goto label_13e278;
        }
    }
    ctx->pc = 0x13E260u;
label_13e260:
    // 0x13e260: 0xc04f7ec  jal         func_13DFB0
    ctx->pc = 0x13E260u;
    SET_GPR_U32(ctx, 31, 0x13E268u);
    ctx->pc = 0x13DFB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DFB0u, 0x13E260u, 0x13E268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E268u;
label_13e268:
    // 0x13e268: 0x3c040014  lui         $a0, 0x14
    ctx->pc = 0x13e268u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20 << 16));
    // 0x13e26c: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x13E26Cu;
    SET_GPR_U32(ctx, 31, 0x13E274u);
    ctx->pc = 0x13E270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13E26Cu;
    // 0x13e270: 0x2484e410  addiu       $a0, $a0, -0x1BF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x13E26Cu, 0x13E274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13E274u;
label_13e274:
    // 0x13e274: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13e274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_13e278:
    // 0x13e278: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13e278u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13e27c: 0x3e00008  jr          $ra
    ctx->pc = 0x13E27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13E27Cu;
        // 0x13e280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13E27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13E284u;
    // 0x13e284: 0x0  nop
    ctx->pc = 0x13e284u;
    // NOP
    // 0x13e288: 0x0  nop
    ctx->pc = 0x13e288u;
    // NOP
    // 0x13e28c: 0x0  nop
    ctx->pc = 0x13e28cu;
    // NOP
    ctx->pc = 0x13e290u;
}

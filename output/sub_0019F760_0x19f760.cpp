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

// Function: sub_0019F760
// Address: 0x19f760 - 0x19f7b0
void sub_0019F760_0x19f760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F760_0x19f760");
#endif

    switch (ctx->pc) {
        case 0x19f77cu: goto label_19f77c;
        case 0x19f78cu: goto label_19f78c;
        case 0x19f798u: goto label_19f798;
        default: break;
    }

    ctx->pc = 0x19f760u;

    // 0x19f760: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f764: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x19f764u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f768: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f76c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x19f76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19f770: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x19f770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19f774: 0xc054060  jal         func_150180
    ctx->pc = 0x19F774u;
    SET_GPR_U32(ctx, 31, 0x19F77Cu);
    ctx->pc = 0x19F778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F774u;
    // 0x19f778: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x19F774u, 0x19F77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F77Cu;
label_19f77c:
    // 0x19f77c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19F77Cu;
    {
        const bool branch_taken_0x19f77c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F77Cu;
        // 0x19f780: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19f77c) {
            ctx->pc = 0x19F798u;
            goto label_19f798;
        }
    }
    ctx->pc = 0x19F784u;
    // 0x19f784: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x19F784u;
    SET_GPR_U32(ctx, 31, 0x19F78Cu);
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x19F784u, 0x19F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F78Cu;
label_19f78c:
    // 0x19f78c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f790: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F790u;
    SET_GPR_U32(ctx, 31, 0x19F798u);
    ctx->pc = 0x19F794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F790u;
    // 0x19f794: 0x2484f260  addiu       $a0, $a0, -0xDA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F790u, 0x19F798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F798u;
label_19f798:
    // 0x19f798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f79c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f79cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x19F7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F7A0u;
        // 0x19f7a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F7A8u;
    // 0x19f7a8: 0x0  nop
    ctx->pc = 0x19f7a8u;
    // NOP
    // 0x19f7ac: 0x0  nop
    ctx->pc = 0x19f7acu;
    // NOP
    ctx->pc = 0x19f7b0u;
}

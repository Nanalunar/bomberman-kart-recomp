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

// Function: sub_0018AE90
// Address: 0x18ae90 - 0x18af00
void sub_0018AE90_0x18ae90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018AE90_0x18ae90");
#endif

    switch (ctx->pc) {
        case 0x18aeccu: goto label_18aecc;
        default: break;
    }

    ctx->pc = 0x18ae90u;

    // 0x18ae90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18ae90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18ae94: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x18ae94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18ae98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18ae98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18ae9c: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x18ae9cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x18aea0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18aea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18aea4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x18aea4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18aea8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18aea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18aeac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18aeacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18aeb0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18aeb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18aeb4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18aeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18aeb8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x18aeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x18aebc: 0x2484acd0  addiu       $a0, $a0, -0x5330
    ctx->pc = 0x18aebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946000));
    // 0x18aec0: 0x24a5acb0  addiu       $a1, $a1, -0x5350
    ctx->pc = 0x18aec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945968));
    // 0x18aec4: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x18AEC4u;
    SET_GPR_U32(ctx, 31, 0x18AECCu);
    ctx->pc = 0x18AEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18AEC4u;
    // 0x18aec8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x18AEC4u, 0x18AECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18AECCu;
label_18aecc:
    // 0x18aecc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x18AECCu;
    {
        const bool branch_taken_0x18aecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18aecc) {
            ctx->pc = 0x18AEE4u;
            goto label_18aee4;
        }
    }
    ctx->pc = 0x18AED4u;
    // 0x18aed4: 0xa4510004  sh          $s1, 0x4($v0)
    ctx->pc = 0x18aed4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x18aed8: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x18aed8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x18aedc: 0xa4500008  sh          $s0, 0x8($v0)
    ctx->pc = 0x18aedcu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 16));
    // 0x18aee0: 0xa040000a  sb          $zero, 0xA($v0)
    ctx->pc = 0x18aee0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 0));
label_18aee4:
    // 0x18aee4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18aee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18aee8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18aee8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18aeec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18aeecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18aef0: 0x3e00008  jr          $ra
    ctx->pc = 0x18AEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18AEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18AEF0u;
        // 0x18aef4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18AEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18AEF8u;
    // 0x18aef8: 0x0  nop
    ctx->pc = 0x18aef8u;
    // NOP
    // 0x18aefc: 0x0  nop
    ctx->pc = 0x18aefcu;
    // NOP
    ctx->pc = 0x18af00u;
}

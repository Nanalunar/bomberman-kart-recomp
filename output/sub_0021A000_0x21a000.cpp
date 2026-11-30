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

// Function: sub_0021A000
// Address: 0x21a000 - 0x21a0c0
void sub_0021A000_0x21a000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A000_0x21a000");
#endif

    switch (ctx->pc) {
        case 0x21a028u: goto label_21a028;
        case 0x21a060u: goto label_21a060;
        case 0x21a068u: goto label_21a068;
        default: break;
    }

    ctx->pc = 0x21a000u;

    // 0x21a000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a004: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a008: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x21a008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x21a00c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x21a00cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a010: 0x8f83868c  lw          $v1, -0x7974($gp)
    ctx->pc = 0x21a010u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936204)));
    // 0x21a014: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21a014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a018: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x21A018u;
    {
        const bool branch_taken_0x21a018 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x21a018) {
            ctx->pc = 0x21A060u;
            goto label_21a060;
        }
    }
    ctx->pc = 0x21A020u;
    // 0x21a020: 0xc0867b0  jal         func_219EC0
    ctx->pc = 0x21A020u;
    SET_GPR_U32(ctx, 31, 0x21A028u);
    ctx->pc = 0x219EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219EC0u, 0x21A020u, 0x21A028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A028u;
label_21a028:
    // 0x21a028: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a02c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21a02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a030: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x21A030u;
    {
        const bool branch_taken_0x21a030 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a030) {
            ctx->pc = 0x21A09Cu;
            goto label_21a09c;
        }
    }
    ctx->pc = 0x21A038u;
    // 0x21a038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a03c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x21a03cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x21a040: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21a040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a044: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x21a044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x21a048: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21a048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a04c: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x21a04cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    // 0x21a050: 0xaf90868c  sw          $s0, -0x7974($gp)
    ctx->pc = 0x21a050u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936204), GPR_U32(ctx, 16));
    // 0x21a054: 0xaf908690  sw          $s0, -0x7970($gp)
    ctx->pc = 0x21a054u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936208), GPR_U32(ctx, 16));
    // 0x21a058: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x21A058u;
    {
        const bool branch_taken_0x21a058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21a058) {
            ctx->pc = 0x21A09Cu;
            goto label_21a09c;
        }
    }
    ctx->pc = 0x21A060u;
label_21a060:
    // 0x21a060: 0xc0867b0  jal         func_219EC0
    ctx->pc = 0x21A060u;
    SET_GPR_U32(ctx, 31, 0x21A068u);
    ctx->pc = 0x219EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219EC0u, 0x21A060u, 0x21A068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A068u;
label_21a068:
    // 0x21a068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21a068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a06c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21a06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a070: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x21A070u;
    {
        const bool branch_taken_0x21a070 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x21a070) {
            ctx->pc = 0x21A09Cu;
            goto label_21a09c;
        }
    }
    ctx->pc = 0x21A078u;
    // 0x21a078: 0x8f828690  lw          $v0, -0x7970($gp)
    ctx->pc = 0x21a078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936208)));
    // 0x21a07c: 0xac500074  sw          $s0, 0x74($v0)
    ctx->pc = 0x21a07cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 116), GPR_U32(ctx, 16));
    // 0x21a080: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21a080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a084: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x21a084u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x21a088: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x21a088u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21a08c: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x21a08cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
    // 0x21a090: 0x8f828690  lw          $v0, -0x7970($gp)
    ctx->pc = 0x21a090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936208)));
    // 0x21a094: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x21a094u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    // 0x21a098: 0xaf908690  sw          $s0, -0x7970($gp)
    ctx->pc = 0x21a098u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294936208), GPR_U32(ctx, 16));
label_21a09c:
    // 0x21a09c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x21a09cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a0a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21a0a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a0a4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x21a0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21a0a8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21a0a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21a0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x21A0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A0B4u;
    // 0x21a0b4: 0x0  nop
    ctx->pc = 0x21a0b4u;
    // NOP
    // 0x21a0b8: 0x0  nop
    ctx->pc = 0x21a0b8u;
    // NOP
    // 0x21a0bc: 0x0  nop
    ctx->pc = 0x21a0bcu;
    // NOP
    ctx->pc = 0x21a0c0u;
}

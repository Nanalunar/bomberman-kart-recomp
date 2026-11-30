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

// Function: sub_00205F80
// Address: 0x205f80 - 0x206050
void sub_00205F80_0x205f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205F80_0x205f80");
#endif

    switch (ctx->pc) {
        case 0x205f94u: goto label_205f94;
        case 0x205fe0u: goto label_205fe0;
        case 0x205ff0u: goto label_205ff0;
        case 0x206000u: goto label_206000;
        case 0x206010u: goto label_206010;
        case 0x206020u: goto label_206020;
        case 0x206028u: goto label_206028;
        case 0x206038u: goto label_206038;
        default: break;
    }

    ctx->pc = 0x205f80u;

    // 0x205f80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x205f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x205f84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x205f84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x205f88: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x205f88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x205f8c: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x205F8Cu;
    SET_GPR_U32(ctx, 31, 0x205F94u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x205F8Cu, 0x205F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205F94u;
label_205f94:
    // 0x205f94: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x205F94u;
    {
        const bool branch_taken_0x205f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x205f94) {
            ctx->pc = 0x206038u;
            goto label_206038;
        }
    }
    ctx->pc = 0x205F9Cu;
    // 0x205f9c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x205f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205fa0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x205fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x205fa4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x205FA4u;
    {
        const bool branch_taken_0x205fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x205fa4) {
            ctx->pc = 0x206028u;
            goto label_206028;
        }
    }
    ctx->pc = 0x205FACu;
    // 0x205fac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x205facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205fb0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x205fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x205fb4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x205fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x205fb8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x205FB8u;
    {
        const bool branch_taken_0x205fb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x205fb8) {
            ctx->pc = 0x206000u;
            goto label_206000;
        }
    }
    ctx->pc = 0x205FC0u;
    // 0x205fc0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x205fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x205fc4: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x205FC4u;
    {
        const bool branch_taken_0x205fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x205fc4) {
            ctx->pc = 0x205FF0u;
            goto label_205ff0;
        }
    }
    ctx->pc = 0x205FCCu;
    // 0x205fcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x205fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205fd0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x205FD0u;
    {
        const bool branch_taken_0x205fd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x205fd0) {
            ctx->pc = 0x205FE0u;
            goto label_205fe0;
        }
    }
    ctx->pc = 0x205FD8u;
    // 0x205fd8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x205FD8u;
    {
        const bool branch_taken_0x205fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205fd8) {
            ctx->pc = 0x206008u;
            goto label_206008;
        }
    }
    ctx->pc = 0x205FE0u;
label_205fe0:
    // 0x205fe0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x205fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x205fe4: 0xa78293e4  sh          $v0, -0x6C1C($gp)
    ctx->pc = 0x205fe4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939620), (uint16_t)GPR_U32(ctx, 2));
    // 0x205fe8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x205FE8u;
    {
        const bool branch_taken_0x205fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205fe8) {
            ctx->pc = 0x206008u;
            goto label_206008;
        }
    }
    ctx->pc = 0x205FF0u;
label_205ff0:
    // 0x205ff0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x205ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x205ff4: 0xa78293e4  sh          $v0, -0x6C1C($gp)
    ctx->pc = 0x205ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939620), (uint16_t)GPR_U32(ctx, 2));
    // 0x205ff8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x205FF8u;
    {
        const bool branch_taken_0x205ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x205ff8) {
            ctx->pc = 0x206008u;
            goto label_206008;
        }
    }
    ctx->pc = 0x206000u;
label_206000:
    // 0x206000: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x206000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x206004: 0xa78293e4  sh          $v0, -0x6C1C($gp)
    ctx->pc = 0x206004u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939620), (uint16_t)GPR_U32(ctx, 2));
label_206008:
    // 0x206008: 0xc05713c  jal         func_15C4F0
    ctx->pc = 0x206008u;
    SET_GPR_U32(ctx, 31, 0x206010u);
    ctx->pc = 0x15C4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C4F0u, 0x206008u, 0x206010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206010u;
label_206010:
    // 0x206010: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x206010u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x206014: 0x24846050  addiu       $a0, $a0, 0x6050
    ctx->pc = 0x206014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24656));
    // 0x206018: 0xc0500f0  jal         func_1403C0
    ctx->pc = 0x206018u;
    SET_GPR_U32(ctx, 31, 0x206020u);
    ctx->pc = 0x1403C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403C0u, 0x206018u, 0x206020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206020u;
label_206020:
    // 0x206020: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x206020u;
    {
        const bool branch_taken_0x206020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x206020) {
            ctx->pc = 0x206038u;
            goto label_206038;
        }
    }
    ctx->pc = 0x206028u;
label_206028:
    // 0x206028: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x206028u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x20602c: 0x248465d0  addiu       $a0, $a0, 0x65D0
    ctx->pc = 0x20602cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26064));
    // 0x206030: 0xc0500ac  jal         func_1402B0
    ctx->pc = 0x206030u;
    SET_GPR_U32(ctx, 31, 0x206038u);
    ctx->pc = 0x1402B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1402B0u, 0x206030u, 0x206038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206038u;
label_206038:
    // 0x206038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x206038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20603c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20603cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x206040: 0x3e00008  jr          $ra
    ctx->pc = 0x206040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206048u;
    // 0x206048: 0x0  nop
    ctx->pc = 0x206048u;
    // NOP
    // 0x20604c: 0x0  nop
    ctx->pc = 0x20604cu;
    // NOP
    ctx->pc = 0x206050u;
}

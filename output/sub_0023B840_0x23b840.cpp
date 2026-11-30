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

// Function: sub_0023B840
// Address: 0x23b840 - 0x23b8c0
void sub_0023B840_0x23b840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B840_0x23b840");
#endif

    switch (ctx->pc) {
        case 0x23b8a4u: goto label_23b8a4;
        default: break;
    }

    ctx->pc = 0x23b840u;

    // 0x23b840: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23b840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23b844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23b848: 0x3c021900  lui         $v0, 0x1900
    ctx->pc = 0x23b848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)6400 << 16));
    // 0x23b84c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x23b84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x23b850: 0x24020140  addiu       $v0, $zero, 0x140
    ctx->pc = 0x23b850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x23b854: 0xa7a20014  sh          $v0, 0x14($sp)
    ctx->pc = 0x23b854u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 2));
    // 0x23b858: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x23b858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x23b85c: 0xa7a20016  sh          $v0, 0x16($sp)
    ctx->pc = 0x23b85cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 2));
    // 0x23b860: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x23b860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23b864: 0xa3a20018  sb          $v0, 0x18($sp)
    ctx->pc = 0x23b864u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x23b868: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x23b868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23b86c: 0xa3a20019  sb          $v0, 0x19($sp)
    ctx->pc = 0x23b86cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x23b870: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x23b870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23b874: 0xa7a2001a  sh          $v0, 0x1A($sp)
    ctx->pc = 0x23b874u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x23b878: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x23b878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x23b87c: 0xa7a2001c  sh          $v0, 0x1C($sp)
    ctx->pc = 0x23b87cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x23b880: 0x240200dc  addiu       $v0, $zero, 0xDC
    ctx->pc = 0x23b880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 220));
    // 0x23b884: 0xa7a2001e  sh          $v0, 0x1E($sp)
    ctx->pc = 0x23b884u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x23b888: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x23b888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x23b88c: 0x8f859298  lw          $a1, -0x6D68($gp)
    ctx->pc = 0x23b88cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939288)));
    // 0x23b890: 0x8f869290  lw          $a2, -0x6D70($gp)
    ctx->pc = 0x23b890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939280)));
    // 0x23b894: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x23b894u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x23b898: 0x24e77a58  addiu       $a3, $a3, 0x7A58
    ctx->pc = 0x23b898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31320));
    // 0x23b89c: 0xc080b74  jal         func_202DD0
    ctx->pc = 0x23B89Cu;
    SET_GPR_U32(ctx, 31, 0x23B8A4u);
    ctx->pc = 0x202DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202DD0u, 0x23B89Cu, 0x23B8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23B8A4u;
label_23b8a4:
    // 0x23b8a4: 0xaf8293f0  sw          $v0, -0x6C10($gp)
    ctx->pc = 0x23b8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939632), GPR_U32(ctx, 2));
    // 0x23b8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23b8ac: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x23b8acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23b8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x23B8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B8B8u;
    // 0x23b8b8: 0x0  nop
    ctx->pc = 0x23b8b8u;
    // NOP
    // 0x23b8bc: 0x0  nop
    ctx->pc = 0x23b8bcu;
    // NOP
    ctx->pc = 0x23b8c0u;
}

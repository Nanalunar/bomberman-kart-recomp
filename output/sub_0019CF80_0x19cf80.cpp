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

// Function: sub_0019CF80
// Address: 0x19cf80 - 0x19cff0
void sub_0019CF80_0x19cf80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019CF80_0x19cf80");
#endif

    switch (ctx->pc) {
        case 0x19cf98u: goto label_19cf98;
        default: break;
    }

    ctx->pc = 0x19cf80u;

    // 0x19cf80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19cf80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19cf84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19cf84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19cf88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19cf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19cf8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19cf8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cf90: 0xc0599dc  jal         func_166770
    ctx->pc = 0x19CF90u;
    SET_GPR_U32(ctx, 31, 0x19CF98u);
    ctx->pc = 0x19CF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CF90u;
    // 0x19cf94: 0x3c040073  lui         $a0, 0x73 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)115 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x19CF90u, 0x19CF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CF98u;
label_19cf98:
    // 0x19cf98: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x19cf98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x19cf9c: 0x2403fec0  addiu       $v1, $zero, -0x140
    ctx->pc = 0x19cf9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    // 0x19cfa0: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x19cfa0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x19cfa4: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x19cfa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x19cfa8: 0x2403ff20  addiu       $v1, $zero, -0xE0
    ctx->pc = 0x19cfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967072));
    // 0x19cfac: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x19cfacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x19cfb0: 0x24030280  addiu       $v1, $zero, 0x280
    ctx->pc = 0x19cfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x19cfb4: 0xa6030008  sh          $v1, 0x8($s0)
    ctx->pc = 0x19cfb4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x19cfb8: 0x240301c0  addiu       $v1, $zero, 0x1C0
    ctx->pc = 0x19cfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    // 0x19cfbc: 0xa603000a  sh          $v1, 0xA($s0)
    ctx->pc = 0x19cfbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x19cfc0: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x19cfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x19cfc4: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x19cfc4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x19cfc8: 0xa603000e  sh          $v1, 0xE($s0)
    ctx->pc = 0x19cfc8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x19cfcc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x19cfccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19cfd0: 0xa6040010  sh          $a0, 0x10($s0)
    ctx->pc = 0x19cfd0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x19cfd4: 0xa2030012  sb          $v1, 0x12($s0)
    ctx->pc = 0x19cfd4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 3));
    // 0x19cfd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19cfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19cfdc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19cfdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19cfe0: 0x3e00008  jr          $ra
    ctx->pc = 0x19CFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CFE0u;
        // 0x19cfe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CFE8u;
    // 0x19cfe8: 0x0  nop
    ctx->pc = 0x19cfe8u;
    // NOP
    // 0x19cfec: 0x0  nop
    ctx->pc = 0x19cfecu;
    // NOP
    ctx->pc = 0x19cff0u;
}

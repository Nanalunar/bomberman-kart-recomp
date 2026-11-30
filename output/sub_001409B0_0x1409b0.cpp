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

// Function: sub_001409B0
// Address: 0x1409b0 - 0x140a50
void sub_001409B0_0x1409b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001409B0_0x1409b0");
#endif

    switch (ctx->pc) {
        case 0x1409d4u: goto label_1409d4;
        case 0x140a0cu: goto label_140a0c;
        case 0x140a18u: goto label_140a18;
        case 0x140a24u: goto label_140a24;
        default: break;
    }

    ctx->pc = 0x1409b0u;

    // 0x1409b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1409b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1409b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1409b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1409b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1409b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1409bc: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x1409bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x1409c0: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x1409c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
    // 0x1409c4: 0xafa60050  sw          $a2, 0x50($sp)
    ctx->pc = 0x1409c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 6));
    // 0x1409c8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1409c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1409cc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1409CCu;
    {
        const bool branch_taken_0x1409cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1409cc) {
            ctx->pc = 0x140A10u;
            goto label_140a10;
        }
    }
    ctx->pc = 0x1409D4u;
label_1409d4:
    // 0x1409d4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1409d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1409d8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1409d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1409dc: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x1409dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1409e0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x1409e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x1409e4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1409e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1409e8: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x1409e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x1409ec: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x1409ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x1409f0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x1409f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1409f4: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1409f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1409f8: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1409f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1409fc: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1409fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x140a00: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x140a00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x140a04: 0xc040818  jal         func_102060
    ctx->pc = 0x140A04u;
    SET_GPR_U32(ctx, 31, 0x140A0Cu);
    ctx->pc = 0x102060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102060u, 0x140A04u, 0x140A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140A0Cu;
label_140a0c:
    // 0x140a0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x140a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_140a10:
    // 0x140a10: 0x1200fff0  beqz        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x140A10u;
    {
        const bool branch_taken_0x140a10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x140a10) {
            ctx->pc = 0x1409D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1409d4;
        }
    }
    ctx->pc = 0x140A18u;
label_140a18:
    // 0x140a18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x140a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140a1c: 0xc050260  jal         func_140980
    ctx->pc = 0x140A1Cu;
    SET_GPR_U32(ctx, 31, 0x140A24u);
    ctx->pc = 0x140980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140980u, 0x140A1Cu, 0x140A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140A24u;
label_140a24:
    // 0x140a24: 0x0  nop
    ctx->pc = 0x140a24u;
    // NOP
    // 0x140a28: 0x0  nop
    ctx->pc = 0x140a28u;
    // NOP
    // 0x140a2c: 0x441fffa  bgez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x140A2Cu;
    {
        const bool branch_taken_0x140a2c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x140a2c) {
            ctx->pc = 0x140A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_140a18;
        }
    }
    ctx->pc = 0x140A34u;
    // 0x140a34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x140a34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140a38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x140a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x140a3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x140a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x140a40: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x140a40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x140a44: 0x3e00008  jr          $ra
    ctx->pc = 0x140A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x140A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x140A4Cu;
    // 0x140a4c: 0x0  nop
    ctx->pc = 0x140a4cu;
    // NOP
    ctx->pc = 0x140a50u;
}

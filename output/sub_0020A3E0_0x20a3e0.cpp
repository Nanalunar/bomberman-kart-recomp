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

// Function: sub_0020A3E0
// Address: 0x20a3e0 - 0x20a450
void sub_0020A3E0_0x20a3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020A3E0_0x20a3e0");
#endif

    switch (ctx->pc) {
        case 0x20a438u: goto label_20a438;
        default: break;
    }

    ctx->pc = 0x20a3e0u;

label_20a3e0:
    // 0x20a3e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20a3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20a3e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20a3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20a3e8: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20a3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20a3ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20a3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a3f0: 0x8c640054  lw          $a0, 0x54($v1)
    ctx->pc = 0x20a3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x20a3f4: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x20a3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x20a3f8: 0x83182b  sltu        $v1, $a0, $v1
    ctx->pc = 0x20a3f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x20a3fc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20A3FCu;
    {
        const bool branch_taken_0x20a3fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20a3fc) {
            ctx->pc = 0x20A418u;
            goto label_20a418;
        }
    }
    ctx->pc = 0x20A404u;
    // 0x20a404: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x20a404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a408: 0x8ca40054  lw          $a0, 0x54($a1)
    ctx->pc = 0x20a408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x20a40c: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x20a40cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x20a410: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20a410u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20a414: 0xaca30054  sw          $v1, 0x54($a1)
    ctx->pc = 0x20a414u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 84), GPR_U32(ctx, 3));
label_20a418:
    // 0x20a418: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20a418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a41c: 0x8c630074  lw          $v1, 0x74($v1)
    ctx->pc = 0x20a41cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
    // 0x20a420: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20A420u;
    {
        const bool branch_taken_0x20a420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20a420) {
            ctx->pc = 0x20A438u;
            goto label_20a438;
        }
    }
    ctx->pc = 0x20A428u;
    // 0x20a428: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20a428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20a42c: 0x8c440074  lw          $a0, 0x74($v0)
    ctx->pc = 0x20a42cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
    // 0x20a430: 0xc0828f8  jal         func_20A3E0
    ctx->pc = 0x20A430u;
    SET_GPR_U32(ctx, 31, 0x20A438u);
    ctx->pc = 0x20A3E0u;
    goto label_20a3e0;
    ctx->pc = 0x20A438u;
label_20a438:
    // 0x20a438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20a438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20a43c: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20a43cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20a440: 0x3e00008  jr          $ra
    ctx->pc = 0x20A440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20A440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20A448u;
    // 0x20a448: 0x0  nop
    ctx->pc = 0x20a448u;
    // NOP
    // 0x20a44c: 0x0  nop
    ctx->pc = 0x20a44cu;
    // NOP
    ctx->pc = 0x20a450u;
}

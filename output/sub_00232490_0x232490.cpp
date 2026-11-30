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

// Function: sub_00232490
// Address: 0x232490 - 0x2324d0
void sub_00232490_0x232490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00232490_0x232490");
#endif

    ctx->pc = 0x232490u;

    // 0x232490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x232490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x232494: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x232494u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x232498: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x232498u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x23249c: 0x87a40000  lh          $a0, 0x0($sp)
    ctx->pc = 0x23249cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2324a0: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2324a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2324a4: 0xa4640174  sh          $a0, 0x174($v1)
    ctx->pc = 0x2324a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 372), (uint16_t)GPR_U32(ctx, 4));
    // 0x2324a8: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x2324a8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2324ac: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2324acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2324b0: 0xa464015c  sh          $a0, 0x15C($v1)
    ctx->pc = 0x2324b0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 348), (uint16_t)GPR_U32(ctx, 4));
    // 0x2324b4: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x2324b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x2324b8: 0x248424d0  addiu       $a0, $a0, 0x24D0
    ctx->pc = 0x2324b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9424));
    // 0x2324bc: 0x8f839540  lw          $v1, -0x6AC0($gp)
    ctx->pc = 0x2324bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939968)));
    // 0x2324c0: 0xac6401a4  sw          $a0, 0x1A4($v1)
    ctx->pc = 0x2324c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 420), GPR_U32(ctx, 4));
    // 0x2324c4: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2324c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2324c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2324C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2324C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2324D0u;
}

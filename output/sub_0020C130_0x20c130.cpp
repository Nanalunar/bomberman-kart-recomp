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

// Function: sub_0020C130
// Address: 0x20c130 - 0x20c1a0
void sub_0020C130_0x20c130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020C130_0x20c130");
#endif

    switch (ctx->pc) {
        case 0x20c168u: goto label_20c168;
        default: break;
    }

    ctx->pc = 0x20c130u;

    // 0x20c130: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20c130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20c134: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20c134u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20c138: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20c138u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20c13c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x20c13cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c140: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x20c140u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20c144: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20c144u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20c148: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20c148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20c14c: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x20C14Cu;
    {
        const bool branch_taken_0x20c14c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20c14c) {
            ctx->pc = 0x20C190u;
            goto label_20c190;
        }
    }
    ctx->pc = 0x20C154u;
    // 0x20c154: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x20c154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c158: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x20c158u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x20c15c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x20c15cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c160: 0xc082f6c  jal         func_20BDB0
    ctx->pc = 0x20C160u;
    SET_GPR_U32(ctx, 31, 0x20C168u);
    ctx->pc = 0x20BDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20BDB0u, 0x20C160u, 0x20C168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C168u;
label_20c168:
    // 0x20c168: 0x878392a4  lh          $v1, -0x6D5C($gp)
    ctx->pc = 0x20c168u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939300)));
    // 0x20c16c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x20c16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x20c170: 0xa78392a4  sh          $v1, -0x6D5C($gp)
    ctx->pc = 0x20c170u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939300), (uint16_t)GPR_U32(ctx, 3));
    // 0x20c174: 0x878392a4  lh          $v1, -0x6D5C($gp)
    ctx->pc = 0x20c174u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939300)));
    // 0x20c178: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20c178u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20c17c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20c17cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20c180: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x20C180u;
    {
        const bool branch_taken_0x20c180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c180) {
            ctx->pc = 0x20C190u;
            goto label_20c190;
        }
    }
    ctx->pc = 0x20C188u;
    // 0x20c188: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x20c188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x20c18c: 0xaf8392a8  sw          $v1, -0x6D58($gp)
    ctx->pc = 0x20c18cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939304), GPR_U32(ctx, 3));
label_20c190:
    // 0x20c190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20c190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c194: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20c194u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20c198: 0x3e00008  jr          $ra
    ctx->pc = 0x20C198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C1A0u;
}

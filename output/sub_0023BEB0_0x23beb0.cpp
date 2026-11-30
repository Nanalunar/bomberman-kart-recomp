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

// Function: sub_0023BEB0
// Address: 0x23beb0 - 0x23bf30
void sub_0023BEB0_0x23beb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023BEB0_0x23beb0");
#endif

    switch (ctx->pc) {
        case 0x23bf1cu: goto label_23bf1c;
        default: break;
    }

    ctx->pc = 0x23beb0u;

    // 0x23beb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23beb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23beb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23beb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23beb8: 0xa7a40010  sh          $a0, 0x10($sp)
    ctx->pc = 0x23beb8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 4));
    // 0x23bebc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23bebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23bec0: 0x842349b8  lh          $v1, 0x49B8($at)
    ctx->pc = 0x23bec0u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x2949B8u));
    // 0x23bec4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23bec4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bec8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23bec8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23becc: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x23beccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bed0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x23bed0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bed4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23bed4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23bed8: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x23BED8u;
    {
        const bool branch_taken_0x23bed8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bed8) {
            ctx->pc = 0x23BF1Cu;
            goto label_23bf1c;
        }
    }
    ctx->pc = 0x23BEE0u;
    // 0x23bee0: 0x87a30010  lh          $v1, 0x10($sp)
    ctx->pc = 0x23bee0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bee4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23bee4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x23bee8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x23bee8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23beec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x23beecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23bef0: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x23BEF0u;
    {
        const bool branch_taken_0x23bef0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23bef0) {
            ctx->pc = 0x23BF1Cu;
            goto label_23bf1c;
        }
    }
    ctx->pc = 0x23BEF8u;
    // 0x23bef8: 0x87a20010  lh          $v0, 0x10($sp)
    ctx->pc = 0x23bef8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23befc: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23befcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23bf00: 0xa42249b8  sh          $v0, 0x49B8($at)
    ctx->pc = 0x23bf00u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2949B8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x2949B8u, _value); } while (0);
    // 0x23bf04: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x23bf04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x23bf08: 0x842249b8  lh          $v0, 0x49B8($at)
    ctx->pc = 0x23bf08u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x2949B8u));
    // 0x23bf0c: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x23bf0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x23bf10: 0x8f859284  lw          $a1, -0x6D7C($gp)
    ctx->pc = 0x23bf10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939268)));
    // 0x23bf14: 0xc084ad0  jal         func_212B40
    ctx->pc = 0x23BF14u;
    SET_GPR_U32(ctx, 31, 0x23BF1Cu);
    ctx->pc = 0x212B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x212B40u, 0x23BF14u, 0x23BF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BF1Cu;
label_23bf1c:
    // 0x23bf1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bf1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bf20: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x23bf20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23bf24: 0x3e00008  jr          $ra
    ctx->pc = 0x23BF24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BF24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BF2Cu;
    // 0x23bf2c: 0x0  nop
    ctx->pc = 0x23bf2cu;
    // NOP
    ctx->pc = 0x23bf30u;
}

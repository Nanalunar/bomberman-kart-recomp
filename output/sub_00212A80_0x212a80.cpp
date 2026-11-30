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

// Function: sub_00212A80
// Address: 0x212a80 - 0x212b00
void sub_00212A80_0x212a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00212A80_0x212a80");
#endif

    switch (ctx->pc) {
        case 0x212a90u: goto label_212a90;
        case 0x212a9cu: goto label_212a9c;
        default: break;
    }

    ctx->pc = 0x212a80u;

    // 0x212a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x212a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x212a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x212a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x212a88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x212A88u;
    {
        const bool branch_taken_0x212a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x212a88) {
            ctx->pc = 0x212A9Cu;
            goto label_212a9c;
        }
    }
    ctx->pc = 0x212A90u;
label_212a90:
    // 0x212a90: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x212a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x212a94: 0xc0821d8  jal         func_208760
    ctx->pc = 0x212A94u;
    SET_GPR_U32(ctx, 31, 0x212A9Cu);
    ctx->pc = 0x208760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208760u, 0x212A94u, 0x212A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x212A9Cu;
label_212a9c:
    // 0x212a9c: 0x0  nop
    ctx->pc = 0x212a9cu;
    // NOP
    // 0x212aa0: 0x87839320  lh          $v1, -0x6CE0($gp)
    ctx->pc = 0x212aa0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939424)));
    // 0x212aa4: 0x0  nop
    ctx->pc = 0x212aa4u;
    // NOP
    // 0x212aa8: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x212AA8u;
    {
        const bool branch_taken_0x212aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x212aa8) {
            ctx->pc = 0x212A90u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_212a90;
        }
    }
    ctx->pc = 0x212AB0u;
    // 0x212ab0: 0xa78092ac  sh          $zero, -0x6D54($gp)
    ctx->pc = 0x212ab0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939308), (uint16_t)GPR_U32(ctx, 0));
    // 0x212ab4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212ab4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212ab8: 0xa4201cf4  sh          $zero, 0x1CF4($at)
    ctx->pc = 0x212ab8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281CF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281CF4u, _value); } while (0);
    // 0x212abc: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212ac0: 0xa4201d28  sh          $zero, 0x1D28($at)
    ctx->pc = 0x212ac0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D28u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D28u, _value); } while (0);
    // 0x212ac4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212ac4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212ac8: 0xa4201d3a  sh          $zero, 0x1D3A($at)
    ctx->pc = 0x212ac8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D3Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D3Au, _value); } while (0);
    // 0x212acc: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212accu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212ad0: 0xa4201d4c  sh          $zero, 0x1D4C($at)
    ctx->pc = 0x212ad0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D4Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D4Cu, _value); } while (0);
    // 0x212ad4: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212ad4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212ad8: 0xa4201d80  sh          $zero, 0x1D80($at)
    ctx->pc = 0x212ad8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D80u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D80u, _value); } while (0);
    // 0x212adc: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x212adcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x212ae0: 0xa4201d5e  sh          $zero, 0x1D5E($at)
    ctx->pc = 0x212ae0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x281D5Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x281D5Eu, _value); } while (0);
    // 0x212ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x212ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x212ae8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x212ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x212aec: 0x3e00008  jr          $ra
    ctx->pc = 0x212AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x212AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x212AF4u;
    // 0x212af4: 0x0  nop
    ctx->pc = 0x212af4u;
    // NOP
    // 0x212af8: 0x0  nop
    ctx->pc = 0x212af8u;
    // NOP
    // 0x212afc: 0x0  nop
    ctx->pc = 0x212afcu;
    // NOP
    ctx->pc = 0x212b00u;
}

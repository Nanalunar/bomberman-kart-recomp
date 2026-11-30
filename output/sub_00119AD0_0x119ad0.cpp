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

// Function: sub_00119AD0
// Address: 0x119ad0 - 0x119b20
void sub_00119AD0_0x119ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119AD0_0x119ad0");
#endif

    switch (ctx->pc) {
        case 0x119af8u: goto label_119af8;
        default: break;
    }

    ctx->pc = 0x119ad0u;

    // 0x119ad0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119ad4: 0x2442a580  addiu       $v0, $v0, -0x5A80
    ctx->pc = 0x119ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944128));
    // 0x119ad8: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x119ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119adc: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x119adcu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x119ae0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x119ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119ae4: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x119AE4u;
    {
        const bool branch_taken_0x119ae4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x119AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119AE4u;
        // 0x119ae8: 0x41900  sll         $v1, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119ae4) {
            ctx->pc = 0x119AF8u;
            goto label_119af8;
        }
    }
    ctx->pc = 0x119AECu;
    // 0x119aec: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x119aecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119af0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x119AF0u;
    {
        const bool branch_taken_0x119af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x119af0) {
            ctx->pc = 0x119B14u;
            goto label_119b14;
        }
    }
    ctx->pc = 0x119AF8u;
label_119af8:
    // 0x119af8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x119af8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x119afc: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x119afcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119b00: 0x2442ee80  addiu       $v0, $v0, -0x1180
    ctx->pc = 0x119b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962816));
    // 0x119b04: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x119b04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x119b08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x119b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x119b0c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x119b0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x119b10: 0x0  nop
    ctx->pc = 0x119b10u;
    // NOP
label_119b14:
    // 0x119b14: 0x3e00008  jr          $ra
    ctx->pc = 0x119B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119B1Cu;
    // 0x119b1c: 0x0  nop
    ctx->pc = 0x119b1cu;
    // NOP
    ctx->pc = 0x119b20u;
}

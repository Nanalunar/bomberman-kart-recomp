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

// Function: sub_00119B20
// Address: 0x119b20 - 0x119b80
void sub_00119B20_0x119b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00119B20_0x119b20");
#endif

    switch (ctx->pc) {
        case 0x119b48u: goto label_119b48;
        default: break;
    }

    ctx->pc = 0x119b20u;

    // 0x119b20: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x119b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x119b24: 0x2442a580  addiu       $v0, $v0, -0x5A80
    ctx->pc = 0x119b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944128));
    // 0x119b28: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x119b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119b2c: 0x80640000  lb          $a0, 0x0($v1)
    ctx->pc = 0x119b2cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x119b30: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x119b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x119b34: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x119B34u;
    {
        const bool branch_taken_0x119b34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x119B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x119B34u;
        // 0x119b38: 0x41100  sll         $v0, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x119b34) {
            ctx->pc = 0x119B48u;
            goto label_119b48;
        }
    }
    ctx->pc = 0x119B3Cu;
    // 0x119b3c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x119b3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119b40: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x119B40u;
    {
        const bool branch_taken_0x119b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x119b40) {
            ctx->pc = 0x119B70u;
            goto label_119b70;
        }
    }
    ctx->pc = 0x119B48u;
label_119b48:
    // 0x119b48: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x119b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x119b4c: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x119b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x119b50: 0x2463ee80  addiu       $v1, $v1, -0x1180
    ctx->pc = 0x119b50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962816));
    // 0x119b54: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x119b54u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x119b58: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x119b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x119b5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x119b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x119b60: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x119b60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x119b64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x119b64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x119b68: 0x0  nop
    ctx->pc = 0x119b68u;
    // NOP
    // 0x119b6c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x119b6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_119b70:
    // 0x119b70: 0x3e00008  jr          $ra
    ctx->pc = 0x119B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x119B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x119B78u;
    // 0x119b78: 0x0  nop
    ctx->pc = 0x119b78u;
    // NOP
    // 0x119b7c: 0x0  nop
    ctx->pc = 0x119b7cu;
    // NOP
    ctx->pc = 0x119b80u;
}

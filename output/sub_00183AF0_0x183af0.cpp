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

// Function: sub_00183AF0
// Address: 0x183af0 - 0x183b40
void sub_00183AF0_0x183af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00183AF0_0x183af0");
#endif

    switch (ctx->pc) {
        case 0x183b20u: goto label_183b20;
        case 0x183b2cu: goto label_183b2c;
        default: break;
    }

    ctx->pc = 0x183af0u;

    // 0x183af0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x183af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x183af4: 0x3c02be4c  lui         $v0, 0xBE4C
    ctx->pc = 0x183af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48716 << 16));
    // 0x183af8: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x183af8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x183afc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x183afcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x183b00: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x183b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x183b04: 0x3c02c170  lui         $v0, 0xC170
    ctx->pc = 0x183b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49520 << 16));
    // 0x183b08: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x183b08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183b0c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x183b0cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x183b10: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x183b10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x183b14: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x183b14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x183b18: 0xc046384  jal         func_118E10
    ctx->pc = 0x183B18u;
    SET_GPR_U32(ctx, 31, 0x183B20u);
    ctx->pc = 0x183B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183B18u;
    // 0x183b1c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x183B18u, 0x183B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183B20u;
label_183b20:
    // 0x183b20: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x183b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x183b24: 0xc060e74  jal         func_1839D0
    ctx->pc = 0x183B24u;
    SET_GPR_U32(ctx, 31, 0x183B2Cu);
    ctx->pc = 0x183B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183B24u;
    // 0x183b28: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1839D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1839D0u, 0x183B24u, 0x183B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183B2Cu;
label_183b2c:
    // 0x183b2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x183b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x183b30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x183b30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x183b34: 0x3e00008  jr          $ra
    ctx->pc = 0x183B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x183B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183B34u;
        // 0x183b38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x183B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x183B3Cu;
    // 0x183b3c: 0x0  nop
    ctx->pc = 0x183b3cu;
    // NOP
    ctx->pc = 0x183b40u;
}

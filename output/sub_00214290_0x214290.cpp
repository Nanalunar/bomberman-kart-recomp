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

// Function: sub_00214290
// Address: 0x214290 - 0x2142f0
void sub_00214290_0x214290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00214290_0x214290");
#endif

    switch (ctx->pc) {
        case 0x2142e0u: goto label_2142e0;
        default: break;
    }

    ctx->pc = 0x214290u;

    // 0x214290: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x214290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x214294: 0xa78292e8  sh          $v0, -0x6D18($gp)
    ctx->pc = 0x214294u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939368), (uint16_t)GPR_U32(ctx, 2));
    // 0x214298: 0x97829460  lhu         $v0, -0x6BA0($gp)
    ctx->pc = 0x214298u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939744)));
    // 0x21429c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x21429cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2142a0: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x2142a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x2142a4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2142A4u;
    {
        const bool branch_taken_0x2142a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2142a4) {
            ctx->pc = 0x2142C0u;
            goto label_2142c0;
        }
    }
    ctx->pc = 0x2142ACu;
    // 0x2142ac: 0x97829460  lhu         $v0, -0x6BA0($gp)
    ctx->pc = 0x2142acu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939744)));
    // 0x2142b0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x2142b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2142b4: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x2142b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x2142b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2142B8u;
    {
        const bool branch_taken_0x2142b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2142b8) {
            ctx->pc = 0x2142C8u;
            goto label_2142c8;
        }
    }
    ctx->pc = 0x2142C0u;
label_2142c0:
    // 0x2142c0: 0xa78092e8  sh          $zero, -0x6D18($gp)
    ctx->pc = 0x2142c0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939368), (uint16_t)GPR_U32(ctx, 0));
    // 0x2142c4: 0xa78092d4  sh          $zero, -0x6D2C($gp)
    ctx->pc = 0x2142c4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939348), (uint16_t)GPR_U32(ctx, 0));
label_2142c8:
    // 0x2142c8: 0x878292e8  lh          $v0, -0x6D18($gp)
    ctx->pc = 0x2142c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939368)));
    // 0x2142cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2142CCu;
    {
        const bool branch_taken_0x2142cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2142cc) {
            ctx->pc = 0x2142E0u;
            goto label_2142e0;
        }
    }
    ctx->pc = 0x2142D4u;
    // 0x2142d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2142d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2142d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2142D8u;
    {
        const bool branch_taken_0x2142d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2142d8) {
            ctx->pc = 0x2142E4u;
            goto label_2142e4;
        }
    }
    ctx->pc = 0x2142E0u;
label_2142e0:
    // 0x2142e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2142e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2142e4:
    // 0x2142e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2142E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2142E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2142ECu;
    // 0x2142ec: 0x0  nop
    ctx->pc = 0x2142ecu;
    // NOP
    ctx->pc = 0x2142f0u;
}

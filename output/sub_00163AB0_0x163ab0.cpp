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

// Function: sub_00163AB0
// Address: 0x163ab0 - 0x163b00
void sub_00163AB0_0x163ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163AB0_0x163ab0");
#endif

    switch (ctx->pc) {
        case 0x163ac8u: goto label_163ac8;
        case 0x163af0u: goto label_163af0;
        default: break;
    }

    ctx->pc = 0x163ab0u;

    // 0x163ab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x163ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x163ab4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x163ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x163ab8: 0x27a4002c  addiu       $a0, $sp, 0x2C
    ctx->pc = 0x163ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x163abc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x163abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x163ac0: 0xc04ffbc  jal         func_13FEF0
    ctx->pc = 0x163AC0u;
    SET_GPR_U32(ctx, 31, 0x163AC8u);
    ctx->pc = 0x163AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163AC0u;
    // 0x163ac4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FEF0u, 0x163AC0u, 0x163AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163AC8u;
label_163ac8:
    // 0x163ac8: 0x3c038000  lui         $v1, 0x8000
    ctx->pc = 0x163ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32768 << 16));
    // 0x163acc: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x163ACCu;
    {
        const bool branch_taken_0x163acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x163acc) {
            ctx->pc = 0x163AF0u;
            goto label_163af0;
        }
    }
    ctx->pc = 0x163AD4u;
    // 0x163ad4: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x163ad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x163ad8: 0x3403ffc0  ori         $v1, $zero, 0xFFC0
    ctx->pc = 0x163ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x163adc: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x163ADCu;
    {
        const bool branch_taken_0x163adc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x163adc) {
            ctx->pc = 0x163AF0u;
            goto label_163af0;
        }
    }
    ctx->pc = 0x163AE4u;
    // 0x163ae4: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x163ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x163ae8: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x163AE8u;
    SET_GPR_U32(ctx, 31, 0x163AF0u);
    ctx->pc = 0x163AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163AE8u;
    // 0x163aec: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x163AE8u, 0x163AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163AF0u;
label_163af0:
    // 0x163af0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x163af0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163af4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x163af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163af8: 0x3e00008  jr          $ra
    ctx->pc = 0x163AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x163AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x163AF8u;
        // 0x163afc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x163AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x163B00u;
}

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

// Function: sub_001B31C0
// Address: 0x1b31c0 - 0x1b3270
void sub_001B31C0_0x1b31c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B31C0_0x1b31c0");
#endif

    switch (ctx->pc) {
        case 0x1b31f0u: goto label_1b31f0;
        case 0x1b320cu: goto label_1b320c;
        case 0x1b3228u: goto label_1b3228;
        case 0x1b3230u: goto label_1b3230;
        case 0x1b3254u: goto label_1b3254;
        default: break;
    }

    ctx->pc = 0x1b31c0u;

    // 0x1b31c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b31c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b31c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b31c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b31c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b31c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b31cc: 0x8f839234  lw          $v1, -0x6DCC($gp)
    ctx->pc = 0x1b31ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939188)));
    // 0x1b31d0: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B31D0u;
    {
        const bool branch_taken_0x1b31d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B31D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B31D0u;
        // 0x1b31d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b31d0) {
            ctx->pc = 0x1B3228u;
            goto label_1b3228;
        }
    }
    ctx->pc = 0x1B31D8u;
    // 0x1b31d8: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B31D8u;
    {
        const bool branch_taken_0x1b31d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b31d8) {
            ctx->pc = 0x1B320Cu;
            goto label_1b320c;
        }
    }
    ctx->pc = 0x1B31E0u;
    // 0x1b31e0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B31E0u;
    {
        const bool branch_taken_0x1b31e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b31e0) {
            ctx->pc = 0x1B31F0u;
            goto label_1b31f0;
        }
    }
    ctx->pc = 0x1B31E8u;
    // 0x1b31e8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1B31E8u;
    {
        const bool branch_taken_0x1b31e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B31ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B31E8u;
        // 0x1b31ec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b31e8) {
            ctx->pc = 0x1B3258u;
            goto label_1b3258;
        }
    }
    ctx->pc = 0x1B31F0u;
label_1b31f0:
    // 0x1b31f0: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b31f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b31f4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b31f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b31f8: 0x244247a0  addiu       $v0, $v0, 0x47A0
    ctx->pc = 0x1b31f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18336));
    // 0x1b31fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b31fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3200: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3204: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1B3204u;
    {
        const bool branch_taken_0x1b3204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3204u;
        // 0x1b3208: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3204) {
            ctx->pc = 0x1B3258u;
            goto label_1b3258;
        }
    }
    ctx->pc = 0x1B320Cu;
label_1b320c:
    // 0x1b320c: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b320cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b3210: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b3210u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3214: 0x24424b60  addiu       $v0, $v0, 0x4B60
    ctx->pc = 0x1b3214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19296));
    // 0x1b3218: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b3218u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b321c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b321cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b3220: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1B3220u;
    {
        const bool branch_taken_0x1b3220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3220u;
        // 0x1b3224: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3220) {
            ctx->pc = 0x1B3258u;
            goto label_1b3258;
        }
    }
    ctx->pc = 0x1B3228u;
label_1b3228:
    // 0x1b3228: 0xc05208c  jal         func_148230
    ctx->pc = 0x1B3228u;
    SET_GPR_U32(ctx, 31, 0x1B3230u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1B3228u, 0x1B3230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3230u;
label_1b3230:
    // 0x1b3230: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B3230u;
    {
        const bool branch_taken_0x1b3230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3230) {
            ctx->pc = 0x1B3254u;
            goto label_1b3254;
        }
    }
    ctx->pc = 0x1B3238u;
    // 0x1b3238: 0x8f839238  lw          $v1, -0x6DC8($gp)
    ctx->pc = 0x1b3238u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x1b323c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b323cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b3240: 0x24424440  addiu       $v0, $v0, 0x4440
    ctx->pc = 0x1b3240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17472));
    // 0x1b3244: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1b3244u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1b3248: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b3248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b324c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B324Cu;
    {
        const bool branch_taken_0x1b324c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B3250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B324Cu;
        // 0x1b3250: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b324c) {
            ctx->pc = 0x1B3258u;
            goto label_1b3258;
        }
    }
    ctx->pc = 0x1B3254u;
label_1b3254:
    // 0x1b3254: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b3254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1b3258:
    // 0x1b3258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b3258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b325c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B325Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B3260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B325Cu;
        // 0x1b3260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B325Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B3264u;
    // 0x1b3264: 0x0  nop
    ctx->pc = 0x1b3264u;
    // NOP
    // 0x1b3268: 0x0  nop
    ctx->pc = 0x1b3268u;
    // NOP
    // 0x1b326c: 0x0  nop
    ctx->pc = 0x1b326cu;
    // NOP
    ctx->pc = 0x1b3270u;
}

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

// Function: sub_00138200
// Address: 0x138200 - 0x138250
void sub_00138200_0x138200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138200_0x138200");
#endif

    switch (ctx->pc) {
        case 0x138210u: goto label_138210;
        case 0x138228u: goto label_138228;
        default: break;
    }

    ctx->pc = 0x138200u;

    // 0x138200: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138204: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138204u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138208: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x138208u;
    SET_GPR_U32(ctx, 31, 0x138210u);
    ctx->pc = 0x13820Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138208u;
    // 0x13820c: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x138208u, 0x138210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138210u;
label_138210:
    // 0x138210: 0x8c450ac4  lw          $a1, 0xAC4($v0)
    ctx->pc = 0x138210u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2756)));
    // 0x138214: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x138214u;
    {
        const bool branch_taken_0x138214 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x138218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138214u;
        // 0x138218: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138214) {
            ctx->pc = 0x13823Cu;
            goto label_13823c;
        }
    }
    ctx->pc = 0x13821Cu;
    // 0x13821c: 0x8e060acc  lw          $a2, 0xACC($s0)
    ctx->pc = 0x13821cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2764)));
    // 0x138220: 0xc05fe40  jal         func_17F900
    ctx->pc = 0x138220u;
    SET_GPR_U32(ctx, 31, 0x138228u);
    ctx->pc = 0x138224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x138220u;
    // 0x138224: 0x8e040a6c  lw          $a0, 0xA6C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F900u, 0x138220u, 0x138228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138228u;
label_138228:
    // 0x138228: 0xae000ac4  sw          $zero, 0xAC4($s0)
    ctx->pc = 0x138228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2756), GPR_U32(ctx, 0));
    // 0x13822c: 0xae000acc  sw          $zero, 0xACC($s0)
    ctx->pc = 0x13822cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2764), GPR_U32(ctx, 0));
    // 0x138230: 0x8e030adc  lw          $v1, 0xADC($s0)
    ctx->pc = 0x138230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2780)));
    // 0x138234: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x138234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x138238: 0xae030adc  sw          $v1, 0xADC($s0)
    ctx->pc = 0x138238u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2780), GPR_U32(ctx, 3));
label_13823c:
    // 0x13823c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x13823cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138240: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x138240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138244: 0x3e00008  jr          $ra
    ctx->pc = 0x138244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138244u;
        // 0x138248: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13824Cu;
    // 0x13824c: 0x0  nop
    ctx->pc = 0x13824cu;
    // NOP
    ctx->pc = 0x138250u;
}

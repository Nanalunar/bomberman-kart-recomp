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

// Function: sub_001D46C0
// Address: 0x1d46c0 - 0x1d4730
void sub_001D46C0_0x1d46c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D46C0_0x1d46c0");
#endif

    switch (ctx->pc) {
        case 0x1d46e4u: goto label_1d46e4;
        case 0x1d46f4u: goto label_1d46f4;
        default: break;
    }

    ctx->pc = 0x1d46c0u;

    // 0x1d46c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d46c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d46c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d46c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1d46c8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1d46c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1d46cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d46ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d46d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1d46d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d46d4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d46d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d46d8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1d46d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d46dc: 0xc0492cc  jal         func_124B30
    ctx->pc = 0x1D46DCu;
    SET_GPR_U32(ctx, 31, 0x1D46E4u);
    ctx->pc = 0x1D46E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D46DCu;
    // 0x1d46e0: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B30u, 0x1D46DCu, 0x1D46E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D46E4u;
label_1d46e4:
    // 0x1d46e4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D46E4u;
    {
        const bool branch_taken_0x1d46e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d46e4) {
            ctx->pc = 0x1D46F4u;
            goto label_1d46f4;
        }
    }
    ctx->pc = 0x1D46ECu;
    // 0x1d46ec: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1D46ECu;
    {
        const bool branch_taken_0x1d46ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D46F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D46ECu;
        // 0x1d46f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d46ec) {
            ctx->pc = 0x1D4714u;
            goto label_1d4714;
        }
    }
    ctx->pc = 0x1D46F4u;
label_1d46f4:
    // 0x1d46f4: 0x78430440  lq          $v1, 0x440($v0)
    ctx->pc = 0x1d46f4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 1088)));
    // 0x1d46f8: 0x7e430000  sq          $v1, 0x0($s2)
    ctx->pc = 0x1d46f8u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), GPR_VEC(ctx, 3));
    // 0x1d46fc: 0x78430450  lq          $v1, 0x450($v0)
    ctx->pc = 0x1d46fcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 1104)));
    // 0x1d4700: 0x7e230000  sq          $v1, 0x0($s1)
    ctx->pc = 0x1d4700u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 3));
    // 0x1d4704: 0x8c430460  lw          $v1, 0x460($v0)
    ctx->pc = 0x1d4704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1120)));
    // 0x1d4708: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x1d4708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x1d470c: 0x8c420464  lw          $v0, 0x464($v0)
    ctx->pc = 0x1d470cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1124)));
    // 0x1d4710: 0x0  nop
    ctx->pc = 0x1d4710u;
    // NOP
label_1d4714:
    // 0x1d4714: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d4714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d4718: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1d4718u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d471c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d471cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4720: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d4720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4724: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4724u;
        // 0x1d4728: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D472Cu;
    // 0x1d472c: 0x0  nop
    ctx->pc = 0x1d472cu;
    // NOP
    ctx->pc = 0x1d4730u;
}

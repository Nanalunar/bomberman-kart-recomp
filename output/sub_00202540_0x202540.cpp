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

// Function: sub_00202540
// Address: 0x202540 - 0x202590
void sub_00202540_0x202540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202540_0x202540");
#endif

    switch (ctx->pc) {
        case 0x202558u: goto label_202558;
        case 0x202560u: goto label_202560;
        case 0x202568u: goto label_202568;
        case 0x202574u: goto label_202574;
        default: break;
    }

    ctx->pc = 0x202540u;

    // 0x202540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x202540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x202544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x202544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x202548: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x202548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20254c: 0x8ca412f0  lw          $a0, 0x12F0($a1)
    ctx->pc = 0x20254cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4848)));
    // 0x202550: 0xc059914  jal         func_166450
    ctx->pc = 0x202550u;
    SET_GPR_U32(ctx, 31, 0x202558u);
    ctx->pc = 0x202554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202550u;
    // 0x202554: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x202550u, 0x202558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202558u;
label_202558:
    // 0x202558: 0xc059914  jal         func_166450
    ctx->pc = 0x202558u;
    SET_GPR_U32(ctx, 31, 0x202560u);
    ctx->pc = 0x20255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202558u;
    // 0x20255c: 0x8e0412f4  lw          $a0, 0x12F4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4852)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166450u, 0x202558u, 0x202560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202560u;
label_202560:
    // 0x202560: 0xc04ed54  jal         func_13B550
    ctx->pc = 0x202560u;
    SET_GPR_U32(ctx, 31, 0x202568u);
    ctx->pc = 0x202564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202560u;
    // 0x202564: 0x8e0412f8  lw          $a0, 0x12F8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4856)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B550u, 0x202560u, 0x202568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202568u;
label_202568:
    // 0x202568: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202568u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x20256c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x20256Cu;
    SET_GPR_U32(ctx, 31, 0x202574u);
    ctx->pc = 0x202570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20256Cu;
    // 0x202570: 0x24842320  addiu       $a0, $a0, 0x2320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x20256Cu, 0x202574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202574u;
label_202574:
    // 0x202574: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x202574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202578: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20257c: 0x3e00008  jr          $ra
    ctx->pc = 0x20257Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20257Cu;
        // 0x202580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20257Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202584u;
    // 0x202584: 0x0  nop
    ctx->pc = 0x202584u;
    // NOP
    // 0x202588: 0x0  nop
    ctx->pc = 0x202588u;
    // NOP
    // 0x20258c: 0x0  nop
    ctx->pc = 0x20258cu;
    // NOP
    ctx->pc = 0x202590u;
}

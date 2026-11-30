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

// Function: sub_0015C0D0
// Address: 0x15c0d0 - 0x15c180
void sub_0015C0D0_0x15c0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C0D0_0x15c0d0");
#endif

    switch (ctx->pc) {
        case 0x15c0e8u: goto label_15c0e8;
        case 0x15c158u: goto label_15c158;
        case 0x15c164u: goto label_15c164;
        default: break;
    }

    ctx->pc = 0x15c0d0u;

    // 0x15c0d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15c0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15c0d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15c0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c0d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15c0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15c0dc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15c0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15c0e0: 0xc050354  jal         func_140D50
    ctx->pc = 0x15C0E0u;
    SET_GPR_U32(ctx, 31, 0x15C0E8u);
    ctx->pc = 0x15C0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C0E0u;
    // 0x15c0e4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140D50u, 0x15C0E0u, 0x15C0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C0E8u;
label_15c0e8:
    // 0x15c0e8: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x15C0E8u;
    {
        const bool branch_taken_0x15c0e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c0e8) {
            ctx->pc = 0x15C164u;
            goto label_15c164;
        }
    }
    ctx->pc = 0x15C0F0u;
    // 0x15c0f0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x15c0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15c0f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x15c0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x15c0f8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x15c0f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x15c0fc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x15c0fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x15c100: 0x28630008  slti        $v1, $v1, 0x8
    ctx->pc = 0x15c100u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x15c104: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x15C104u;
    {
        const bool branch_taken_0x15c104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x15c104) {
            ctx->pc = 0x15C164u;
            goto label_15c164;
        }
    }
    ctx->pc = 0x15C10Cu;
    // 0x15c10c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x15c10cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15c110: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x15c110u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x15c114: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15c114u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15c118: 0x240a3fff  addiu       $t2, $zero, 0x3FFF
    ctx->pc = 0x15c118u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 16383));
    // 0x15c11c: 0x2463be5c  addiu       $v1, $v1, -0x41A4
    ctx->pc = 0x15c11cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950492));
    // 0x15c120: 0x2442be58  addiu       $v0, $v0, -0x41A8
    ctx->pc = 0x15c120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950488));
    // 0x15c124: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15c124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c128: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x15c128u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c12c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x15c12cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c130: 0x140582d  daddu       $t3, $t2, $zero
    ctx->pc = 0x15c130u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c134: 0x62880  sll         $a1, $a2, 2
    ctx->pc = 0x15c134u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x15c138: 0xa62821  addu        $a1, $a1, $a2
    ctx->pc = 0x15c138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x15c13c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x15c13cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x15c140: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x15c140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x15c144: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x15c144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x15c148: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x15c148u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15c14c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x15c14cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15c150: 0xc05047c  jal         func_1411F0
    ctx->pc = 0x15C150u;
    SET_GPR_U32(ctx, 31, 0x15C158u);
    ctx->pc = 0x15C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C150u;
    // 0x15c154: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1411F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1411F0u, 0x15C150u, 0x15C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C158u;
label_15c158:
    // 0x15c158: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15c158u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15c15c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15C15Cu;
    SET_GPR_U32(ctx, 31, 0x15C164u);
    ctx->pc = 0x15C160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C15Cu;
    // 0x15c160: 0x2484c070  addiu       $a0, $a0, -0x3F90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15C15Cu, 0x15C164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C164u;
label_15c164:
    // 0x15c164: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15c164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15c168: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15c168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c16c: 0x3e00008  jr          $ra
    ctx->pc = 0x15C16Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C16Cu;
        // 0x15c170: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C16Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C174u;
    // 0x15c174: 0x0  nop
    ctx->pc = 0x15c174u;
    // NOP
    // 0x15c178: 0x0  nop
    ctx->pc = 0x15c178u;
    // NOP
    // 0x15c17c: 0x0  nop
    ctx->pc = 0x15c17cu;
    // NOP
    ctx->pc = 0x15c180u;
}

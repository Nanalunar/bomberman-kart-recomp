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

// Function: sub_0018A050
// Address: 0x18a050 - 0x18a0c0
void sub_0018A050_0x18a050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018A050_0x18a050");
#endif

    switch (ctx->pc) {
        case 0x18a06cu: goto label_18a06c;
        case 0x18a0a4u: goto label_18a0a4;
        default: break;
    }

    ctx->pc = 0x18a050u;

    // 0x18a050: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18a050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18a054: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18a054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18a058: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18a058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18a05c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18a05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18a060: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x18a060u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a064: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x18A064u;
    SET_GPR_U32(ctx, 31, 0x18A06Cu);
    ctx->pc = 0x18A068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A064u;
    // 0x18a068: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x18A064u, 0x18A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A06Cu;
label_18a06c:
    // 0x18a06c: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x18a06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x18a070: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x18a070u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a074: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18a074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a078: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x18a078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x18a07c: 0x86020030  lh          $v0, 0x30($s0)
    ctx->pc = 0x18a07cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x18a080: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18a080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a084: 0x26070020  addiu       $a3, $s0, 0x20
    ctx->pc = 0x18a084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x18a088: 0x2608000c  addiu       $t0, $s0, 0xC
    ctx->pc = 0x18a088u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x18a08c: 0x26090010  addiu       $t1, $s0, 0x10
    ctx->pc = 0x18a08cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18a090: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18a090u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x18a094: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x18a094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x18a098: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x18a098u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18a09c: 0xc056a24  jal         func_15A890
    ctx->pc = 0x18A09Cu;
    SET_GPR_U32(ctx, 31, 0x18A0A4u);
    ctx->pc = 0x18A0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A09Cu;
    // 0x18a0a0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x18A09Cu, 0x18A0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A0A4u;
label_18a0a4:
    // 0x18a0a4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18a0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a0a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18a0a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a0ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18a0acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x18A0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A0B0u;
        // 0x18a0b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A0B8u;
    // 0x18a0b8: 0x0  nop
    ctx->pc = 0x18a0b8u;
    // NOP
    // 0x18a0bc: 0x0  nop
    ctx->pc = 0x18a0bcu;
    // NOP
    ctx->pc = 0x18a0c0u;
}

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

// Function: sub_001F7980
// Address: 0x1f7980 - 0x1f7a50
void sub_001F7980_0x1f7980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7980_0x1f7980");
#endif

    switch (ctx->pc) {
        case 0x1f79a8u: goto label_1f79a8;
        case 0x1f79b8u: goto label_1f79b8;
        case 0x1f79c0u: goto label_1f79c0;
        case 0x1f79d4u: goto label_1f79d4;
        case 0x1f7a20u: goto label_1f7a20;
        case 0x1f7a30u: goto label_1f7a30;
        default: break;
    }

    ctx->pc = 0x1f7980u;

    // 0x1f7980: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f7980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f7984: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x1f7984u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1f7988: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f7988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f798c: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x1f798cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1f7990: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f7990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f7994: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f7994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f7998: 0xdf828568  ld          $v0, -0x7A98($gp)
    ctx->pc = 0x1f7998u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935912)));
    // 0x1f799c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f799cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f79a0: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1F79A0u;
    SET_GPR_U32(ctx, 31, 0x1F79A8u);
    ctx->pc = 0x1F79A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F79A0u;
    // 0x1f79a4: 0xfc620000  sd          $v0, 0x0($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1F79A0u, 0x1F79A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F79A8u;
label_1f79a8:
    // 0x1f79a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F79A8u;
    {
        const bool branch_taken_0x1f79a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f79a8) {
            ctx->pc = 0x1F79C0u;
            goto label_1f79c0;
        }
    }
    ctx->pc = 0x1F79B0u;
    // 0x1f79b0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1F79B0u;
    SET_GPR_U32(ctx, 31, 0x1F79B8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1F79B0u, 0x1F79B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F79B8u;
label_1f79b8:
    // 0x1f79b8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1F79B8u;
    {
        const bool branch_taken_0x1f79b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F79BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F79B8u;
        // 0x1f79bc: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f79b8) {
            ctx->pc = 0x1F7A38u;
            goto label_1f7a38;
        }
    }
    ctx->pc = 0x1F79C0u;
label_1f79c0:
    // 0x1f79c0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1f79c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1f79c4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x1f79c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1f79c8: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x1f79c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f79cc: 0xc069828  jal         func_1A60A0
    ctx->pc = 0x1F79CCu;
    SET_GPR_U32(ctx, 31, 0x1F79D4u);
    ctx->pc = 0x1F79D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F79CCu;
    // 0x1f79d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60A0u, 0x1F79CCu, 0x1F79D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F79D4u;
label_1f79d4:
    // 0x1f79d4: 0x22023  negu        $a0, $v0
    ctx->pc = 0x1f79d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1f79d8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f79d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f79dc: 0x3c0280ff  lui         $v0, 0x80FF
    ctx->pc = 0x1f79dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33023 << 16));
    // 0x1f79e0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f79e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f79e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f79e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f79e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f79e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f79ec: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1f79ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1f79f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f79f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f79f4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f79f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f79f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f79f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f79fc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f79fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f7a00: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x1f7a00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1f7a04: 0x27a20048  addiu       $v0, $sp, 0x48
    ctx->pc = 0x1f7a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1f7a08: 0x24640012  addiu       $a0, $v1, 0x12
    ctx->pc = 0x1f7a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1f7a0c: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1f7a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1f7a10: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x1f7a10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f7a14: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1f7a14u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f7a18: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1F7A18u;
    SET_GPR_U32(ctx, 31, 0x1F7A20u);
    ctx->pc = 0x1F7A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7A18u;
    // 0x1f7a1c: 0x240b000f  addiu       $t3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1F7A18u, 0x1F7A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A20u;
label_1f7a20:
    // 0x1f7a20: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f7a20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f7a24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a28: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F7A28u;
    SET_GPR_U32(ctx, 31, 0x1F7A30u);
    ctx->pc = 0x1F7A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7A28u;
    // 0x1f7a2c: 0x248476a0  addiu       $a0, $a0, 0x76A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F7A28u, 0x1F7A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A30u;
label_1f7a30:
    // 0x1f7a30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7a30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a34: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f7a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1f7a38:
    // 0x1f7a38: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f7a38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f7a3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f7a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7a40: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7A40u;
        // 0x1f7a44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7A48u;
    // 0x1f7a48: 0x0  nop
    ctx->pc = 0x1f7a48u;
    // NOP
    // 0x1f7a4c: 0x0  nop
    ctx->pc = 0x1f7a4cu;
    // NOP
    ctx->pc = 0x1f7a50u;
}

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

// Function: sub_001F7A50
// Address: 0x1f7a50 - 0x1f7b30
void sub_001F7A50_0x1f7a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F7A50_0x1f7a50");
#endif

    switch (ctx->pc) {
        case 0x1f7a84u: goto label_1f7a84;
        case 0x1f7a94u: goto label_1f7a94;
        case 0x1f7aa0u: goto label_1f7aa0;
        case 0x1f7ab4u: goto label_1f7ab4;
        case 0x1f7b00u: goto label_1f7b00;
        case 0x1f7b10u: goto label_1f7b10;
        default: break;
    }

    ctx->pc = 0x1f7a50u;

    // 0x1f7a50: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1f7a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1f7a54: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1f7a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f7a58: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1f7a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1f7a5c: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x1f7a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1f7a60: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1f7a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1f7a64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f7a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f7a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f7a6c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1f7a6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a70: 0xdf828570  ld          $v0, -0x7A90($gp)
    ctx->pc = 0x1f7a70u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 4294935920)));
    // 0x1f7a74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f7a74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7a78: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x1f7a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1f7a7c: 0xc054060  jal         func_150180
    ctx->pc = 0x1F7A7Cu;
    SET_GPR_U32(ctx, 31, 0x1F7A84u);
    ctx->pc = 0x1F7A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7A7Cu;
    // 0x1f7a80: 0xfc620000  sd          $v0, 0x0($v1) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x1F7A7Cu, 0x1F7A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A84u;
label_1f7a84:
    // 0x1f7a84: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F7A84u;
    {
        const bool branch_taken_0x1f7a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7A84u;
        // 0x1f7a88: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7a84) {
            ctx->pc = 0x1F7AA0u;
            goto label_1f7aa0;
        }
    }
    ctx->pc = 0x1F7A8Cu;
    // 0x1f7a8c: 0xc051008  jal         func_144020
    ctx->pc = 0x1F7A8Cu;
    SET_GPR_U32(ctx, 31, 0x1F7A94u);
    ctx->pc = 0x1F7A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7A8Cu;
    // 0x1f7a90: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1F7A8Cu, 0x1F7A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7A94u;
label_1f7a94:
    // 0x1f7a94: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f7a94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f7a98: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1F7A98u;
    SET_GPR_U32(ctx, 31, 0x1F7AA0u);
    ctx->pc = 0x1F7A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7A98u;
    // 0x1f7a9c: 0x24847980  addiu       $a0, $a0, 0x7980 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1F7A98u, 0x1F7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7AA0u;
label_1f7aa0:
    // 0x1f7aa0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1f7aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1f7aa4: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x1f7aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1f7aa8: 0x2451ffff  addiu       $s1, $v0, -0x1
    ctx->pc = 0x1f7aa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1f7aac: 0xc069828  jal         func_1A60A0
    ctx->pc = 0x1F7AACu;
    SET_GPR_U32(ctx, 31, 0x1F7AB4u);
    ctx->pc = 0x1F7AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7AACu;
    // 0x1f7ab0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60A0u, 0x1F7AACu, 0x1F7AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7AB4u;
label_1f7ab4:
    // 0x1f7ab4: 0x22023  negu        $a0, $v0
    ctx->pc = 0x1f7ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x1f7ab8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f7ab8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7abc: 0x3c0280ff  lui         $v0, 0x80FF
    ctx->pc = 0x1f7abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)33023 << 16));
    // 0x1f7ac0: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1f7ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1f7ac4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f7ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f7ac8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1f7ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1f7acc: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x1f7accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x1f7ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f7ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7ad4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1f7ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1f7ad8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f7ad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7adc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1f7adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1f7ae0: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x1f7ae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x1f7ae4: 0x27a20048  addiu       $v0, $sp, 0x48
    ctx->pc = 0x1f7ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1f7ae8: 0x24640012  addiu       $a0, $v1, 0x12
    ctx->pc = 0x1f7ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 18));
    // 0x1f7aec: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x1f7aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x1f7af0: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x1f7af0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1f7af4: 0x240a001a  addiu       $t2, $zero, 0x1A
    ctx->pc = 0x1f7af4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1f7af8: 0xc0697d8  jal         func_1A5F60
    ctx->pc = 0x1F7AF8u;
    SET_GPR_U32(ctx, 31, 0x1F7B00u);
    ctx->pc = 0x1F7AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7AF8u;
    // 0x1f7afc: 0x240b000f  addiu       $t3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5F60u, 0x1F7AF8u, 0x1F7B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B00u;
label_1f7b00:
    // 0x1f7b00: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f7b00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f7b04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f7b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7b08: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1F7B08u;
    SET_GPR_U32(ctx, 31, 0x1F7B10u);
    ctx->pc = 0x1F7B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7B08u;
    // 0x1f7b0c: 0x248476a0  addiu       $a0, $a0, 0x76A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1F7B08u, 0x1F7B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7B10u;
label_1f7b10:
    // 0x1f7b10: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1f7b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f7b14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1f7b14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f7b18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1f7b18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f7b1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f7b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f7b20: 0x3e00008  jr          $ra
    ctx->pc = 0x1F7B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7B20u;
        // 0x1f7b24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7B28u;
    // 0x1f7b28: 0x0  nop
    ctx->pc = 0x1f7b28u;
    // NOP
    // 0x1f7b2c: 0x0  nop
    ctx->pc = 0x1f7b2cu;
    // NOP
    ctx->pc = 0x1f7b30u;
}

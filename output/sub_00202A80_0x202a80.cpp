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

// Function: sub_00202A80
// Address: 0x202a80 - 0x202b40
void sub_00202A80_0x202a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202A80_0x202a80");
#endif

    switch (ctx->pc) {
        case 0x202ab4u: goto label_202ab4;
        case 0x202abcu: goto label_202abc;
        case 0x202accu: goto label_202acc;
        case 0x202aecu: goto label_202aec;
        case 0x202af8u: goto label_202af8;
        case 0x202b00u: goto label_202b00;
        case 0x202b08u: goto label_202b08;
        case 0x202b24u: goto label_202b24;
        case 0x202b30u: goto label_202b30;
        default: break;
    }

    ctx->pc = 0x202a80u;

    // 0x202a80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x202a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x202a84: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x202a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x202a88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x202a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x202a8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x202a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x202a90: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x202a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x202a94: 0x10830026  beq         $a0, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x202A94u;
    {
        const bool branch_taken_0x202a94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x202A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202A94u;
        // 0x202a98: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202a94) {
            ctx->pc = 0x202B30u;
            goto label_202b30;
        }
    }
    ctx->pc = 0x202A9Cu;
    // 0x202a9c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x202a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x202aa0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x202AA0u;
    {
        const bool branch_taken_0x202aa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x202aa0) {
            ctx->pc = 0x202ABCu;
            goto label_202abc;
        }
    }
    ctx->pc = 0x202AA8u;
    // 0x202aa8: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202aac: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202AACu;
    SET_GPR_U32(ctx, 31, 0x202AB4u);
    ctx->pc = 0x202AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202AACu;
    // 0x202ab0: 0x24842b40  addiu       $a0, $a0, 0x2B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202AACu, 0x202AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202AB4u;
label_202ab4:
    // 0x202ab4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x202AB4u;
    {
        const bool branch_taken_0x202ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x202AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202AB4u;
        // 0x202ab8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x202ab4) {
            ctx->pc = 0x202B34u;
            goto label_202b34;
        }
    }
    ctx->pc = 0x202ABCu;
label_202abc:
    // 0x202abc: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x202ABCu;
    {
        const bool branch_taken_0x202abc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x202abc) {
            ctx->pc = 0x202B00u;
            goto label_202b00;
        }
    }
    ctx->pc = 0x202AC4u;
    // 0x202ac4: 0xc0809f0  jal         func_2027C0
    ctx->pc = 0x202AC4u;
    SET_GPR_U32(ctx, 31, 0x202ACCu);
    ctx->pc = 0x202AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202AC4u;
    // 0x202ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2027C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2027C0u, 0x202AC4u, 0x202ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202ACCu;
label_202acc:
    // 0x202acc: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x202ACCu;
    {
        const bool branch_taken_0x202acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x202acc) {
            ctx->pc = 0x202B30u;
            goto label_202b30;
        }
    }
    ctx->pc = 0x202AD4u;
    // 0x202ad4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x202ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x202ad8: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x202ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x202adc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202ae0: 0x24a55e90  addiu       $a1, $a1, 0x5E90
    ctx->pc = 0x202ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24208));
    // 0x202ae4: 0xc0580fc  jal         func_1603F0
    ctx->pc = 0x202AE4u;
    SET_GPR_U32(ctx, 31, 0x202AECu);
    ctx->pc = 0x202AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202AE4u;
    // 0x202ae8: 0x240702d1  addiu       $a3, $zero, 0x2D1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 721));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1603F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1603F0u, 0x202AE4u, 0x202AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202AECu;
label_202aec:
    // 0x202aec: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202af0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202AF0u;
    SET_GPR_U32(ctx, 31, 0x202AF8u);
    ctx->pc = 0x202AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202AF0u;
    // 0x202af4: 0x24842930  addiu       $a0, $a0, 0x2930 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202AF0u, 0x202AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202AF8u;
label_202af8:
    // 0x202af8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x202AF8u;
    {
        const bool branch_taken_0x202af8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202af8) {
            ctx->pc = 0x202B30u;
            goto label_202b30;
        }
    }
    ctx->pc = 0x202B00u;
label_202b00:
    // 0x202b00: 0xc04fc88  jal         func_13F220
    ctx->pc = 0x202B00u;
    SET_GPR_U32(ctx, 31, 0x202B08u);
    ctx->pc = 0x202B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B00u;
    // 0x202b04: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F220u, 0x202B00u, 0x202B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B08u;
label_202b08:
    // 0x202b08: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x202b08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x202b0c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x202b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x202b10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x202b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202b14: 0x24a55ea0  addiu       $a1, $a1, 0x5EA0
    ctx->pc = 0x202b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24224));
    // 0x202b18: 0x2607000c  addiu       $a3, $s0, 0xC
    ctx->pc = 0x202b18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x202b1c: 0xc058314  jal         func_160C50
    ctx->pc = 0x202B1Cu;
    SET_GPR_U32(ctx, 31, 0x202B24u);
    ctx->pc = 0x202B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B1Cu;
    // 0x202b20: 0x3408f1bc  ori         $t0, $zero, 0xF1BC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)61884);
    ctx->in_delay_slot = false;
    ctx->pc = 0x160C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x160C50u, 0x202B1Cu, 0x202B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B24u;
label_202b24:
    // 0x202b24: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x202b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x202b28: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x202B28u;
    SET_GPR_U32(ctx, 31, 0x202B30u);
    ctx->pc = 0x202B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202B28u;
    // 0x202b2c: 0x248429a0  addiu       $a0, $a0, 0x29A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x202B28u, 0x202B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202B30u;
label_202b30:
    // 0x202b30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x202b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_202b34:
    // 0x202b34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202b38: 0x3e00008  jr          $ra
    ctx->pc = 0x202B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202B38u;
        // 0x202b3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202B40u;
}

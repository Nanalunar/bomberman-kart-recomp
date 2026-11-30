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

// Function: sub_00152C30
// Address: 0x152c30 - 0x152ce0
void sub_00152C30_0x152c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00152C30_0x152c30");
#endif

    switch (ctx->pc) {
        case 0x152c44u: goto label_152c44;
        case 0x152c7cu: goto label_152c7c;
        case 0x152c9cu: goto label_152c9c;
        case 0x152cc8u: goto label_152cc8;
        default: break;
    }

    ctx->pc = 0x152c30u;

    // 0x152c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x152c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x152c34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x152c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x152c38: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x152c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x152c3c: 0xc046658  jal         func_119960
    ctx->pc = 0x152C3Cu;
    SET_GPR_U32(ctx, 31, 0x152C44u);
    ctx->pc = 0x152C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C3Cu;
    // 0x152c40: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119960u, 0x152C3Cu, 0x152C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C44u;
label_152c44:
    // 0x152c44: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x152c44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x152c48: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x152c48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x152c4c: 0x8e040478  lw          $a0, 0x478($s0)
    ctx->pc = 0x152c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1144)));
    // 0x152c50: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x152c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x152c54: 0x90841d38  lbu         $a0, 0x1D38($a0)
    ctx->pc = 0x152c54u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7480)));
    // 0x152c58: 0x1483001b  bne         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x152C58u;
    {
        const bool branch_taken_0x152c58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x152c58) {
            ctx->pc = 0x152CC8u;
            goto label_152cc8;
        }
    }
    ctx->pc = 0x152C60u;
    // 0x152c60: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x152c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x152c64: 0x260407a0  addiu       $a0, $s0, 0x7A0
    ctx->pc = 0x152c64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1952));
    // 0x152c68: 0xae0207ec  sw          $v0, 0x7EC($s0)
    ctx->pc = 0x152c68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2028), GPR_U32(ctx, 2));
    // 0x152c6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x152c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x152c70: 0x860707ec  lh          $a3, 0x7EC($s0)
    ctx->pc = 0x152c70u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2028)));
    // 0x152c74: 0xc045df8  jal         func_1177E0
    ctx->pc = 0x152C74u;
    SET_GPR_U32(ctx, 31, 0x152C7Cu);
    ctx->pc = 0x152C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C74u;
    // 0x152c78: 0x2406ffc0  addiu       $a2, $zero, -0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1177E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1177E0u, 0x152C74u, 0x152C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C7Cu;
label_152c7c:
    // 0x152c7c: 0x3c02c28c  lui         $v0, 0xC28C
    ctx->pc = 0x152c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49804 << 16));
    // 0x152c80: 0x3c034080  lui         $v1, 0x4080
    ctx->pc = 0x152c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16512 << 16));
    // 0x152c84: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x152c84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x152c88: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x152c88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x152c8c: 0x3c02425c  lui         $v0, 0x425C
    ctx->pc = 0x152c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16988 << 16));
    // 0x152c90: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x152c90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x152c94: 0xc046384  jal         func_118E10
    ctx->pc = 0x152C94u;
    SET_GPR_U32(ctx, 31, 0x152C9Cu);
    ctx->pc = 0x152C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152C94u;
    // 0x152c98: 0x260407d0  addiu       $a0, $s0, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x152C94u, 0x152C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152C9Cu;
label_152c9c:
    // 0x152c9c: 0xae000484  sw          $zero, 0x484($s0)
    ctx->pc = 0x152c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1156), GPR_U32(ctx, 0));
    // 0x152ca0: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x152ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x152ca4: 0xae000494  sw          $zero, 0x494($s0)
    ctx->pc = 0x152ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1172), GPR_U32(ctx, 0));
    // 0x152ca8: 0x24843100  addiu       $a0, $a0, 0x3100
    ctx->pc = 0x152ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12544));
    // 0x152cac: 0xae0007e8  sw          $zero, 0x7E8($s0)
    ctx->pc = 0x152cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2024), GPR_U32(ctx, 0));
    // 0x152cb0: 0xae00045c  sw          $zero, 0x45C($s0)
    ctx->pc = 0x152cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 0));
    // 0x152cb4: 0xae000460  sw          $zero, 0x460($s0)
    ctx->pc = 0x152cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1120), GPR_U32(ctx, 0));
    // 0x152cb8: 0xae000468  sw          $zero, 0x468($s0)
    ctx->pc = 0x152cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1128), GPR_U32(ctx, 0));
    // 0x152cbc: 0xae000464  sw          $zero, 0x464($s0)
    ctx->pc = 0x152cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1124), GPR_U32(ctx, 0));
    // 0x152cc0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x152CC0u;
    SET_GPR_U32(ctx, 31, 0x152CC8u);
    ctx->pc = 0x152CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x152CC0u;
    // 0x152cc4: 0xae00046c  sw          $zero, 0x46C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1132), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x152CC0u, 0x152CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x152CC8u;
label_152cc8:
    // 0x152cc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x152cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x152ccc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x152cccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x152cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x152CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x152CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152CD0u;
        // 0x152cd4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x152CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x152CD8u;
    // 0x152cd8: 0x0  nop
    ctx->pc = 0x152cd8u;
    // NOP
    // 0x152cdc: 0x0  nop
    ctx->pc = 0x152cdcu;
    // NOP
    ctx->pc = 0x152ce0u;
}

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

// Function: sub_001C5A90
// Address: 0x1c5a90 - 0x1c5b40
void sub_001C5A90_0x1c5a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C5A90_0x1c5a90");
#endif

    switch (ctx->pc) {
        case 0x1c5accu: goto label_1c5acc;
        case 0x1c5adcu: goto label_1c5adc;
        case 0x1c5ae4u: goto label_1c5ae4;
        case 0x1c5b2cu: goto label_1c5b2c;
        default: break;
    }

    ctx->pc = 0x1c5a90u;

    // 0x1c5a90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c5a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c5a94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c5a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c5a98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c5a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c5a9c: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c5a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1c5aa0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1c5aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1c5aa4: 0xaca202e8  sw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c5aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 744), GPR_U32(ctx, 2));
    // 0x1c5aa8: 0x8ca202e8  lw          $v0, 0x2E8($a1)
    ctx->pc = 0x1c5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 744)));
    // 0x1c5aac: 0x28410081  slti        $at, $v0, 0x81
    ctx->pc = 0x1c5aacu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)129) ? 1 : 0);
    // 0x1c5ab0: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5AB0u;
    {
        const bool branch_taken_0x1c5ab0 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C5AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5AB0u;
        // 0x1c5ab4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5ab0) {
            ctx->pc = 0x1C5ABCu;
            goto label_1c5abc;
        }
    }
    ctx->pc = 0x1C5AB8u;
    // 0x1c5ab8: 0xae0002e8  sw          $zero, 0x2E8($s0)
    ctx->pc = 0x1c5ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 0));
label_1c5abc:
    // 0x1c5abc: 0x8e0302e8  lw          $v1, 0x2E8($s0)
    ctx->pc = 0x1c5abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 744)));
    // 0x1c5ac0: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x1c5ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1c5ac4: 0xc044436  jal         func_1110D8
    ctx->pc = 0x1C5AC4u;
    SET_GPR_U32(ctx, 31, 0x1C5ACCu);
    ctx->pc = 0x1C5AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5AC4u;
    // 0x1c5ac8: 0x432023  subu        $a0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1110D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1110D8u, 0x1C5AC4u, 0x1C5ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5ACCu;
label_1c5acc:
    // 0x1c5acc: 0x3c034010  lui         $v1, 0x4010
    ctx->pc = 0x1c5accu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16400 << 16));
    // 0x1c5ad0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1c5ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5ad4: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1C5AD4u;
    SET_GPR_U32(ctx, 31, 0x1C5ADCu);
    ctx->pc = 0x1C5AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5AD4u;
    // 0x1c5ad8: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1C5AD4u, 0x1C5ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5ADCu;
label_1c5adc:
    // 0x1c5adc: 0xc044498  jal         func_111260
    ctx->pc = 0x1C5ADCu;
    SET_GPR_U32(ctx, 31, 0x1C5AE4u);
    ctx->pc = 0x1C5AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5ADCu;
    // 0x1c5ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111260u, 0x1C5ADCu, 0x1C5AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5AE4u;
label_1c5ae4:
    // 0x1c5ae4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1c5ae4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c5ae8: 0x0  nop
    ctx->pc = 0x1c5ae8u;
    // NOP
    // 0x1c5aec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1c5aecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c5af0: 0x0  nop
    ctx->pc = 0x1c5af0u;
    // NOP
    // 0x1c5af4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5AF4u;
    {
        const bool branch_taken_0x1c5af4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C5AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5AF4u;
        // 0x1c5af8: 0x3c02437f  lui         $v0, 0x437F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5af4) {
            ctx->pc = 0x1C5B00u;
            goto label_1c5b00;
        }
    }
    ctx->pc = 0x1C5AFCu;
    // 0x1c5afc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1c5afcu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
label_1c5b00:
    // 0x1c5b00: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1c5b00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1c5b04: 0x0  nop
    ctx->pc = 0x1c5b04u;
    // NOP
    // 0x1c5b08: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1c5b08u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1c5b0c: 0x0  nop
    ctx->pc = 0x1c5b0cu;
    // NOP
    // 0x1c5b10: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1C5B10u;
    {
        const bool branch_taken_0x1c5b10 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1C5B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5B10u;
        // 0x1c5b14: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c5b10) {
            ctx->pc = 0x1C5B1Cu;
            goto label_1c5b1c;
        }
    }
    ctx->pc = 0x1C5B18u;
    // 0x1c5b18: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x1c5b18u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_1c5b1c:
    // 0x1c5b1c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c5b1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5b20: 0xe600022c  swc1        $f0, 0x22C($s0)
    ctx->pc = 0x1c5b20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 556), bits); }
    // 0x1c5b24: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1C5B24u;
    SET_GPR_U32(ctx, 31, 0x1C5B2Cu);
    ctx->pc = 0x1C5B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C5B24u;
    // 0x1c5b28: 0x24845570  addiu       $a0, $a0, 0x5570 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21872));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1C5B24u, 0x1C5B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C5B2Cu;
label_1c5b2c:
    // 0x1c5b2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c5b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c5b30: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c5b30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c5b34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c5b34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c5b38: 0x3e00008  jr          $ra
    ctx->pc = 0x1C5B38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C5B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C5B38u;
        // 0x1c5b3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C5B38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C5B40u;
}

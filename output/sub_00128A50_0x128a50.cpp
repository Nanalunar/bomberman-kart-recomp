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

// Function: sub_00128A50
// Address: 0x128a50 - 0x128b20
void sub_00128A50_0x128a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128A50_0x128a50");
#endif

    switch (ctx->pc) {
        case 0x128a68u: goto label_128a68;
        case 0x128aa0u: goto label_128aa0;
        case 0x128abcu: goto label_128abc;
        case 0x128ad8u: goto label_128ad8;
        case 0x128af4u: goto label_128af4;
        case 0x128afcu: goto label_128afc;
        default: break;
    }

    ctx->pc = 0x128a50u;

    // 0x128a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x128a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x128a54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x128a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x128a58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x128a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x128a5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x128a5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128a60: 0xc051b50  jal         func_146D40
    ctx->pc = 0x128A60u;
    SET_GPR_U32(ctx, 31, 0x128A68u);
    ctx->pc = 0x128A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128A60u;
    // 0x128a64: 0x8c840128  lw          $a0, 0x128($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x128A60u, 0x128A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128A68u;
label_128a68:
    // 0x128a68: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x128a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x128a6c: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x128A6Cu;
    {
        const bool branch_taken_0x128a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x128a6c) {
            ctx->pc = 0x128AFCu;
            goto label_128afc;
        }
    }
    ctx->pc = 0x128A74u;
    // 0x128a74: 0x8e030124  lw          $v1, 0x124($s0)
    ctx->pc = 0x128a74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
    // 0x128a78: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x128a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x128a7c: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x128A7Cu;
    {
        const bool branch_taken_0x128a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x128A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128A7Cu;
        // 0x128a80: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128a7c) {
            ctx->pc = 0x128AD8u;
            goto label_128ad8;
        }
    }
    ctx->pc = 0x128A84u;
    // 0x128a84: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x128A84u;
    {
        const bool branch_taken_0x128a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x128a84) {
            ctx->pc = 0x128ABCu;
            goto label_128abc;
        }
    }
    ctx->pc = 0x128A8Cu;
    // 0x128a8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x128a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x128a90: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x128A90u;
    {
        const bool branch_taken_0x128a90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x128a90) {
            ctx->pc = 0x128AA0u;
            goto label_128aa0;
        }
    }
    ctx->pc = 0x128A98u;
    // 0x128a98: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x128A98u;
    {
        const bool branch_taken_0x128a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128A98u;
        // 0x128a9c: 0x8e020100  lw          $v0, 0x100($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x128a98) {
            ctx->pc = 0x128AF4u;
            goto label_128af4;
        }
    }
    ctx->pc = 0x128AA0u;
label_128aa0:
    // 0x128aa0: 0x8e030100  lw          $v1, 0x100($s0)
    ctx->pc = 0x128aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x128aa4: 0x3c023ff3  lui         $v0, 0x3FF3
    ctx->pc = 0x128aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16371 << 16));
    // 0x128aa8: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x128aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x128aac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x128aacu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128ab0: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x128ab0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128ab4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x128AB4u;
    {
        const bool branch_taken_0x128ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128AB4u;
        // 0x128ab8: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128ab4) {
            ctx->pc = 0x128B08u;
            goto label_128b08;
        }
    }
    ctx->pc = 0x128ABCu;
label_128abc:
    // 0x128abc: 0x8e030100  lw          $v1, 0x100($s0)
    ctx->pc = 0x128abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x128ac0: 0x3c02400c  lui         $v0, 0x400C
    ctx->pc = 0x128ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16396 << 16));
    // 0x128ac4: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x128ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x128ac8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x128ac8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128acc: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x128accu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128ad0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x128AD0u;
    {
        const bool branch_taken_0x128ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128AD0u;
        // 0x128ad4: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128ad0) {
            ctx->pc = 0x128B08u;
            goto label_128b08;
        }
    }
    ctx->pc = 0x128AD8u;
label_128ad8:
    // 0x128ad8: 0x8e030100  lw          $v1, 0x100($s0)
    ctx->pc = 0x128ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x128adc: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x128adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x128ae0: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x128ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x128ae4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x128ae4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128ae8: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x128ae8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128aec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x128AECu;
    {
        const bool branch_taken_0x128aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128AECu;
        // 0x128af0: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128aec) {
            ctx->pc = 0x128B08u;
            goto label_128b08;
        }
    }
    ctx->pc = 0x128AF4u;
label_128af4:
    // 0x128af4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x128AF4u;
    {
        const bool branch_taken_0x128af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128AF4u;
        // 0x128af8: 0xc440000c  lwc1        $f0, 0xC($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x128af4) {
            ctx->pc = 0x128B08u;
            goto label_128b08;
        }
    }
    ctx->pc = 0x128AFCu;
label_128afc:
    // 0x128afc: 0x8e020100  lw          $v0, 0x100($s0)
    ctx->pc = 0x128afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x128b00: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x128b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128b04: 0x0  nop
    ctx->pc = 0x128b04u;
    // NOP
label_128b08:
    // 0x128b08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x128b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128b0c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128b10: 0x3e00008  jr          $ra
    ctx->pc = 0x128B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128B10u;
        // 0x128b14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128B18u;
    // 0x128b18: 0x0  nop
    ctx->pc = 0x128b18u;
    // NOP
    // 0x128b1c: 0x0  nop
    ctx->pc = 0x128b1cu;
    // NOP
    ctx->pc = 0x128b20u;
}

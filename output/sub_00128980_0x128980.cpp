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

// Function: sub_00128980
// Address: 0x128980 - 0x128a50
void sub_00128980_0x128980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00128980_0x128980");
#endif

    switch (ctx->pc) {
        case 0x128998u: goto label_128998;
        case 0x1289d0u: goto label_1289d0;
        case 0x1289ecu: goto label_1289ec;
        case 0x128a08u: goto label_128a08;
        case 0x128a24u: goto label_128a24;
        case 0x128a2cu: goto label_128a2c;
        default: break;
    }

    ctx->pc = 0x128980u;

    // 0x128980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x128980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x128984: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x128984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x128988: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x128988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12898c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x12898cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128990: 0xc051b50  jal         func_146D40
    ctx->pc = 0x128990u;
    SET_GPR_U32(ctx, 31, 0x128998u);
    ctx->pc = 0x128994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128990u;
    // 0x128994: 0x8c840128  lw          $a0, 0x128($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x128990u, 0x128998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128998u;
label_128998:
    // 0x128998: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x128998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x12899c: 0x10430023  beq         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x12899Cu;
    {
        const bool branch_taken_0x12899c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12899c) {
            ctx->pc = 0x128A2Cu;
            goto label_128a2c;
        }
    }
    ctx->pc = 0x1289A4u;
    // 0x1289a4: 0x8e030124  lw          $v1, 0x124($s0)
    ctx->pc = 0x1289a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 292)));
    // 0x1289a8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1289a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1289ac: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1289ACu;
    {
        const bool branch_taken_0x1289ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1289B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1289ACu;
        // 0x1289b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1289ac) {
            ctx->pc = 0x128A08u;
            goto label_128a08;
        }
    }
    ctx->pc = 0x1289B4u;
    // 0x1289b4: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1289B4u;
    {
        const bool branch_taken_0x1289b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1289b4) {
            ctx->pc = 0x1289ECu;
            goto label_1289ec;
        }
    }
    ctx->pc = 0x1289BCu;
    // 0x1289bc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1289bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1289c0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1289C0u;
    {
        const bool branch_taken_0x1289c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1289c0) {
            ctx->pc = 0x1289D0u;
            goto label_1289d0;
        }
    }
    ctx->pc = 0x1289C8u;
    // 0x1289c8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1289C8u;
    {
        const bool branch_taken_0x1289c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1289CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1289C8u;
        // 0x1289cc: 0x8e020100  lw          $v0, 0x100($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1289c8) {
            ctx->pc = 0x128A24u;
            goto label_128a24;
        }
    }
    ctx->pc = 0x1289D0u;
label_1289d0:
    // 0x1289d0: 0x8e030100  lw          $v1, 0x100($s0)
    ctx->pc = 0x1289d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1289d4: 0x3c023f66  lui         $v0, 0x3F66
    ctx->pc = 0x1289d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16230 << 16));
    // 0x1289d8: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x1289d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x1289dc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1289dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1289e0: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1289e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1289e4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1289E4u;
    {
        const bool branch_taken_0x1289e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1289E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1289E4u;
        // 0x1289e8: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1289e4) {
            ctx->pc = 0x128A38u;
            goto label_128a38;
        }
    }
    ctx->pc = 0x1289ECu;
label_1289ec:
    // 0x1289ec: 0x8e030100  lw          $v1, 0x100($s0)
    ctx->pc = 0x1289ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x1289f0: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x1289f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x1289f4: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x1289f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x1289f8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1289f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1289fc: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x1289fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a00: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x128A00u;
    {
        const bool branch_taken_0x128a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128A00u;
        // 0x128a04: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128a00) {
            ctx->pc = 0x128A38u;
            goto label_128a38;
        }
    }
    ctx->pc = 0x128A08u;
label_128a08:
    // 0x128a08: 0x8e030100  lw          $v1, 0x100($s0)
    ctx->pc = 0x128a08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x128a0c: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x128a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x128a10: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x128a10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x128a14: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x128a14u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x128a18: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x128a18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a1c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x128A1Cu;
    {
        const bool branch_taken_0x128a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128A1Cu;
        // 0x128a20: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x128a1c) {
            ctx->pc = 0x128A38u;
            goto label_128a38;
        }
    }
    ctx->pc = 0x128A24u;
label_128a24:
    // 0x128a24: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x128A24u;
    {
        const bool branch_taken_0x128a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x128A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128A24u;
        // 0x128a28: 0xc4400004  lwc1        $f0, 0x4($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x128a24) {
            ctx->pc = 0x128A38u;
            goto label_128a38;
        }
    }
    ctx->pc = 0x128A2Cu;
label_128a2c:
    // 0x128a2c: 0x8e020100  lw          $v0, 0x100($s0)
    ctx->pc = 0x128a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 256)));
    // 0x128a30: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x128a30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128a34: 0x0  nop
    ctx->pc = 0x128a34u;
    // NOP
label_128a38:
    // 0x128a38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x128a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128a3c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128a40: 0x3e00008  jr          $ra
    ctx->pc = 0x128A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x128A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128A40u;
        // 0x128a44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128A48u;
    // 0x128a48: 0x0  nop
    ctx->pc = 0x128a48u;
    // NOP
    // 0x128a4c: 0x0  nop
    ctx->pc = 0x128a4cu;
    // NOP
    ctx->pc = 0x128a50u;
}

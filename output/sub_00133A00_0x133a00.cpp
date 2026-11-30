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

// Function: sub_00133A00
// Address: 0x133a00 - 0x133ae0
void sub_00133A00_0x133a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133A00_0x133a00");
#endif

    switch (ctx->pc) {
        case 0x133a24u: goto label_133a24;
        case 0x133a34u: goto label_133a34;
        case 0x133a50u: goto label_133a50;
        case 0x133a58u: goto label_133a58;
        case 0x133a7cu: goto label_133a7c;
        case 0x133a98u: goto label_133a98;
        default: break;
    }

    ctx->pc = 0x133a00u;

    // 0x133a00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x133a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x133a04: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x133a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x133a08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x133a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x133a0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x133a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x133a10: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x133a10u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133a14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x133a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x133a18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x133a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133a1c: 0xc049944  jal         func_126510
    ctx->pc = 0x133A1Cu;
    SET_GPR_U32(ctx, 31, 0x133A24u);
    ctx->pc = 0x133A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A1Cu;
    // 0x133a20: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x133A1Cu, 0x133A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A24u;
label_133a24:
    // 0x133a24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x133a24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133a28: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x133a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x133a2c: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x133A2Cu;
    SET_GPR_U32(ctx, 31, 0x133A34u);
    ctx->pc = 0x133A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A2Cu;
    // 0x133a30: 0x266609e0  addiu       $a2, $s3, 0x9E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 2528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x133A2Cu, 0x133A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A34u;
label_133a34:
    // 0x133a34: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x133a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x133a38: 0x266409e0  addiu       $a0, $s3, 0x9E0
    ctx->pc = 0x133a38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 2528));
    // 0x133a3c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x133a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x133a40: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x133a40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133a44: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x133a44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x133a48: 0xc04608c  jal         func_118230
    ctx->pc = 0x133A48u;
    SET_GPR_U32(ctx, 31, 0x133A50u);
    ctx->pc = 0x133A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A48u;
    // 0x133a4c: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x133A48u, 0x133A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A50u;
label_133a50:
    // 0x133a50: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x133a50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x133a54: 0x24110010  addiu       $s1, $zero, 0x10
    ctx->pc = 0x133a54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_133a58:
    // 0x133a58: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x133a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x133a5c: 0x2711021  addu        $v0, $s3, $s1
    ctx->pc = 0x133a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x133a60: 0x245209e0  addiu       $s2, $v0, 0x9E0
    ctx->pc = 0x133a60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 2528));
    // 0x133a64: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x133a64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x133a68: 0x2631021  addu        $v0, $s3, $v1
    ctx->pc = 0x133a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x133a6c: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x133a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x133a70: 0x244509e0  addiu       $a1, $v0, 0x9E0
    ctx->pc = 0x133a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2528));
    // 0x133a74: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x133A74u;
    SET_GPR_U32(ctx, 31, 0x133A7Cu);
    ctx->pc = 0x133A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A74u;
    // 0x133a78: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x133A74u, 0x133A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A7Cu;
label_133a7c:
    // 0x133a7c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x133a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x133a80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x133a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133a84: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x133a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x133a88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x133a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133a8c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x133a8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x133a90: 0xc04608c  jal         func_118230
    ctx->pc = 0x133A90u;
    SET_GPR_U32(ctx, 31, 0x133A98u);
    ctx->pc = 0x133A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133A90u;
    // 0x133a94: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118230u, 0x133A90u, 0x133A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133A98u;
label_133a98:
    // 0x133a98: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x133a98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x133a9c: 0x2a030007  slti        $v1, $s0, 0x7
    ctx->pc = 0x133a9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x133aa0: 0x1460ffed  bnez        $v1, . + 4 + (-0x13 << 2)
    ctx->pc = 0x133AA0u;
    {
        const bool branch_taken_0x133aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x133AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AA0u;
        // 0x133aa4: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133aa0) {
            ctx->pc = 0x133A58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_133a58;
        }
    }
    ctx->pc = 0x133AA8u;
    // 0x133aa8: 0xc6600a78  lwc1        $f0, 0xA78($s3)
    ctx->pc = 0x133aa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 2680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x133aac: 0x3c0340a0  lui         $v1, 0x40A0
    ctx->pc = 0x133aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16544 << 16));
    // 0x133ab0: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x133ab0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x133ab4: 0x0  nop
    ctx->pc = 0x133ab4u;
    // NOP
    // 0x133ab8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x133ab8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x133abc: 0xe6600a50  swc1        $f0, 0xA50($s3)
    ctx->pc = 0x133abcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 2640), bits); }
    // 0x133ac0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x133ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x133ac4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x133ac4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x133ac8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x133ac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133acc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x133accu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133ad0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x133ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x133AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133AD4u;
        // 0x133ad8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133ADCu;
    // 0x133adc: 0x0  nop
    ctx->pc = 0x133adcu;
    // NOP
    ctx->pc = 0x133ae0u;
}

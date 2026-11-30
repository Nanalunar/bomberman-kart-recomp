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

// Function: sub_0019AB80
// Address: 0x19ab80 - 0x19acb0
void sub_0019AB80_0x19ab80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019AB80_0x19ab80");
#endif

    switch (ctx->pc) {
        case 0x19ab98u: goto label_19ab98;
        case 0x19abd8u: goto label_19abd8;
        case 0x19ac00u: goto label_19ac00;
        case 0x19ac34u: goto label_19ac34;
        case 0x19ac58u: goto label_19ac58;
        case 0x19ac7cu: goto label_19ac7c;
        case 0x19ac90u: goto label_19ac90;
        case 0x19aca0u: goto label_19aca0;
        default: break;
    }

    ctx->pc = 0x19ab80u;

    // 0x19ab80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19ab80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19ab84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19ab84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19ab88: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19ab88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19ab8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19ab8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ab90: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x19AB90u;
    SET_GPR_U32(ctx, 31, 0x19AB98u);
    ctx->pc = 0x19AB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AB90u;
    // 0x19ab94: 0x26040064  addiu       $a0, $s0, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x19AB90u, 0x19AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AB98u;
label_19ab98:
    // 0x19ab98: 0x86030056  lh          $v1, 0x56($s0)
    ctx->pc = 0x19ab98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x19ab9c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x19AB9Cu;
    {
        const bool branch_taken_0x19ab9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ab9c) {
            ctx->pc = 0x19ABE8u;
            goto label_19abe8;
        }
    }
    ctx->pc = 0x19ABA4u;
    // 0x19aba4: 0x86020052  lh          $v0, 0x52($s0)
    ctx->pc = 0x19aba4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 82)));
    // 0x19aba8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x19aba8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19abac: 0xa6020052  sh          $v0, 0x52($s0)
    ctx->pc = 0x19abacu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 82), (uint16_t)GPR_U32(ctx, 2));
    // 0x19abb0: 0x86030056  lh          $v1, 0x56($s0)
    ctx->pc = 0x19abb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x19abb4: 0x86020054  lh          $v0, 0x54($s0)
    ctx->pc = 0x19abb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x19abb8: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x19abb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19abbc: 0xa6020054  sh          $v0, 0x54($s0)
    ctx->pc = 0x19abbcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 84), (uint16_t)GPR_U32(ctx, 2));
    // 0x19abc0: 0x86020056  lh          $v0, 0x56($s0)
    ctx->pc = 0x19abc0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 86)));
    // 0x19abc4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19ABC4u;
    {
        const bool branch_taken_0x19abc4 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x19abc4) {
            ctx->pc = 0x19ABD8u;
            goto label_19abd8;
        }
    }
    ctx->pc = 0x19ABCCu;
    // 0x19abcc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19abccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19abd0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19ABD0u;
    {
        const bool branch_taken_0x19abd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABD0u;
        // 0x19abd4: 0xa6020056  sh          $v0, 0x56($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19abd0) {
            ctx->pc = 0x19ABE8u;
            goto label_19abe8;
        }
    }
    ctx->pc = 0x19ABD8u;
label_19abd8:
    // 0x19abd8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19ABD8u;
    {
        const bool branch_taken_0x19abd8 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x19abd8) {
            ctx->pc = 0x19ABE8u;
            goto label_19abe8;
        }
    }
    ctx->pc = 0x19ABE0u;
    // 0x19abe0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19abe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19abe4: 0xa6020056  sh          $v0, 0x56($s0)
    ctx->pc = 0x19abe4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 2));
label_19abe8:
    // 0x19abe8: 0x86020058  lh          $v0, 0x58($s0)
    ctx->pc = 0x19abe8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x19abec: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19ABECu;
    {
        const bool branch_taken_0x19abec = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x19abec) {
            ctx->pc = 0x19AC00u;
            goto label_19ac00;
        }
    }
    ctx->pc = 0x19ABF4u;
    // 0x19abf4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19abf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19abf8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19ABF8u;
    {
        const bool branch_taken_0x19abf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ABF8u;
        // 0x19abfc: 0xa6020058  sh          $v0, 0x58($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 88), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19abf8) {
            ctx->pc = 0x19AC08u;
            goto label_19ac08;
        }
    }
    ctx->pc = 0x19AC00u;
label_19ac00:
    // 0x19ac00: 0x8602004e  lh          $v0, 0x4E($s0)
    ctx->pc = 0x19ac00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 78)));
    // 0x19ac04: 0xa6020050  sh          $v0, 0x50($s0)
    ctx->pc = 0x19ac04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 80), (uint16_t)GPR_U32(ctx, 2));
label_19ac08:
    // 0x19ac08: 0x86020058  lh          $v0, 0x58($s0)
    ctx->pc = 0x19ac08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x19ac0c: 0x2841000a  slti        $at, $v0, 0xA
    ctx->pc = 0x19ac0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x19ac10: 0x1020000a  beqz        $at, . + 4 + (0xA << 2)
    ctx->pc = 0x19AC10u;
    {
        const bool branch_taken_0x19ac10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ac10) {
            ctx->pc = 0x19AC3Cu;
            goto label_19ac3c;
        }
    }
    ctx->pc = 0x19AC18u;
    // 0x19ac18: 0x9202005c  lbu         $v0, 0x5C($s0)
    ctx->pc = 0x19ac18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x19ac1c: 0x28410078  slti        $at, $v0, 0x78
    ctx->pc = 0x19ac1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)120) ? 1 : 0);
    // 0x19ac20: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x19AC20u;
    {
        const bool branch_taken_0x19ac20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x19ac20) {
            ctx->pc = 0x19AC34u;
            goto label_19ac34;
        }
    }
    ctx->pc = 0x19AC28u;
    // 0x19ac28: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x19ac28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x19ac2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19AC2Cu;
    {
        const bool branch_taken_0x19ac2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC2Cu;
        // 0x19ac30: 0xa202005c  sb          $v0, 0x5C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac2c) {
            ctx->pc = 0x19AC3Cu;
            goto label_19ac3c;
        }
    }
    ctx->pc = 0x19AC34u;
label_19ac34:
    // 0x19ac34: 0x24020080  addiu       $v0, $zero, 0x80
    ctx->pc = 0x19ac34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x19ac38: 0xa202005c  sb          $v0, 0x5C($s0)
    ctx->pc = 0x19ac38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 92), (uint8_t)GPR_U32(ctx, 2));
label_19ac3c:
    // 0x19ac3c: 0x9202005d  lbu         $v0, 0x5D($s0)
    ctx->pc = 0x19ac3cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 93)));
    // 0x19ac40: 0x28410011  slti        $at, $v0, 0x11
    ctx->pc = 0x19ac40u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x19ac44: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x19AC44u;
    {
        const bool branch_taken_0x19ac44 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ac44) {
            ctx->pc = 0x19AC58u;
            goto label_19ac58;
        }
    }
    ctx->pc = 0x19AC4Cu;
    // 0x19ac4c: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x19ac4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x19ac50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19AC50u;
    {
        const bool branch_taken_0x19ac50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC50u;
        // 0x19ac54: 0xa202005d  sb          $v0, 0x5D($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac50) {
            ctx->pc = 0x19AC5Cu;
            goto label_19ac5c;
        }
    }
    ctx->pc = 0x19AC58u;
label_19ac58:
    // 0x19ac58: 0xa200005d  sb          $zero, 0x5D($s0)
    ctx->pc = 0x19ac58u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 93), (uint8_t)GPR_U32(ctx, 0));
label_19ac5c:
    // 0x19ac5c: 0x86020058  lh          $v0, 0x58($s0)
    ctx->pc = 0x19ac5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x19ac60: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19AC60u;
    {
        const bool branch_taken_0x19ac60 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x19AC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC60u;
        // 0x19ac64: 0x2604005e  addiu       $a0, $s0, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 94));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac60) {
            ctx->pc = 0x19AC7Cu;
            goto label_19ac7c;
        }
    }
    ctx->pc = 0x19AC68u;
    // 0x19ac68: 0x240300a0  addiu       $v1, $zero, 0xA0
    ctx->pc = 0x19ac68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x19ac6c: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x19ac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x19ac70: 0xa603005e  sh          $v1, 0x5E($s0)
    ctx->pc = 0x19ac70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 94), (uint16_t)GPR_U32(ctx, 3));
    // 0x19ac74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x19AC74u;
    {
        const bool branch_taken_0x19ac74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19AC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19AC74u;
        // 0x19ac78: 0xa6020060  sh          $v0, 0x60($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 96), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ac74) {
            ctx->pc = 0x19AC90u;
            goto label_19ac90;
        }
    }
    ctx->pc = 0x19AC7Cu;
label_19ac7c:
    // 0x19ac7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19ac7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac80: 0x240600a0  addiu       $a2, $zero, 0xA0
    ctx->pc = 0x19ac80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x19ac84: 0x26070060  addiu       $a3, $s0, 0x60
    ctx->pc = 0x19ac84u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x19ac88: 0xc05f1c8  jal         func_17C720
    ctx->pc = 0x19AC88u;
    SET_GPR_U32(ctx, 31, 0x19AC90u);
    ctx->pc = 0x19AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AC88u;
    // 0x19ac8c: 0x24080028  addiu       $t0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C720u, 0x19AC88u, 0x19AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19AC90u;
label_19ac90:
    // 0x19ac90: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19ac90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19ac94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19ac94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ac98: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x19AC98u;
    SET_GPR_U32(ctx, 31, 0x19ACA0u);
    ctx->pc = 0x19AC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19AC98u;
    // 0x19ac9c: 0x2484acb0  addiu       $a0, $a0, -0x5350 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x19AC98u, 0x19ACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19ACA0u;
label_19aca0:
    // 0x19aca0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19aca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19aca4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19aca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19aca8: 0x3e00008  jr          $ra
    ctx->pc = 0x19ACA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19ACA8u;
        // 0x19acac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19ACA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19ACB0u;
}

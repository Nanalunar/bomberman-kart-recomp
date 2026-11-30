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

// Function: sub_00202DD0
// Address: 0x202dd0 - 0x202f40
void sub_00202DD0_0x202dd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00202DD0_0x202dd0");
#endif

    switch (ctx->pc) {
        case 0x202e00u: goto label_202e00;
        case 0x202f00u: goto label_202f00;
        default: break;
    }

    ctx->pc = 0x202dd0u;

    // 0x202dd0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x202dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x202dd4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x202dd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x202dd8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x202dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x202ddc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x202ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x202de0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x202de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x202de4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x202de4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x202de8: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x202de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x202dec: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x202decu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x202df0: 0xafa70070  sw          $a3, 0x70($sp)
    ctx->pc = 0x202df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 7));
    // 0x202df4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x202df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202df8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x202DF8u;
    {
        const bool branch_taken_0x202df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202df8) {
            ctx->pc = 0x202F0Cu;
            goto label_202f0c;
        }
    }
    ctx->pc = 0x202E00u;
label_202e00:
    // 0x202e00: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x202e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x202e04: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x202e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x202e08: 0x27829420  addiu       $v0, $gp, -0x6BE0
    ctx->pc = 0x202e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x202e0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x202e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x202e10: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x202e10u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202e14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x202E14u;
    {
        const bool branch_taken_0x202e14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x202e14) {
            ctx->pc = 0x202E2Cu;
            goto label_202e2c;
        }
    }
    ctx->pc = 0x202E1Cu;
    // 0x202e1c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x202e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x202e20: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x202e20u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x202e24: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x202E24u;
    {
        const bool branch_taken_0x202e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202e24) {
            ctx->pc = 0x202F0Cu;
            goto label_202f0c;
        }
    }
    ctx->pc = 0x202E2Cu;
label_202e2c:
    // 0x202e2c: 0x0  nop
    ctx->pc = 0x202e2cu;
    // NOP
    // 0x202e30: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x202e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x202e34: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x202e34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x202e38: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x202e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x202e3c: 0x27829420  addiu       $v0, $gp, -0x6BE0
    ctx->pc = 0x202e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x202e40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x202e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x202e44: 0xa4440000  sh          $a0, 0x0($v0)
    ctx->pc = 0x202e44u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x202e48: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x202e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x202e4c: 0x9444000e  lhu         $a0, 0xE($v0)
    ctx->pc = 0x202e4cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
    // 0x202e50: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x202e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x202e54: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x202e54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x202e58: 0x27829420  addiu       $v0, $gp, -0x6BE0
    ctx->pc = 0x202e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x202e5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x202e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x202e60: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x202e60u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x202e64: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x202e64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x202e68: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x202e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x202e6c: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x202e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x202e70: 0x27829420  addiu       $v0, $gp, -0x6BE0
    ctx->pc = 0x202e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939680));
    // 0x202e74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x202e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x202e78: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x202e78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x202e7c: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x202e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x202e80: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x202e80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x202e84: 0x27829410  addiu       $v0, $gp, -0x6BF0
    ctx->pc = 0x202e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939664));
    // 0x202e88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x202e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x202e8c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x202e8cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202e90: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x202e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x202e94: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x202e94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x202e98: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x202e98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x202e9c: 0x24422050  addiu       $v0, $v0, 0x2050
    ctx->pc = 0x202e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8272));
    // 0x202ea0: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x202ea0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x202ea4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x202ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x202ea8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x202ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x202eac: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x202eacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x202eb0: 0xa600000c  sh          $zero, 0xC($s0)
    ctx->pc = 0x202eb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x202eb4: 0xa600000e  sh          $zero, 0xE($s0)
    ctx->pc = 0x202eb4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x202eb8: 0xa2000010  sb          $zero, 0x10($s0)
    ctx->pc = 0x202eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x202ebc: 0xa2000011  sb          $zero, 0x11($s0)
    ctx->pc = 0x202ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x202ec0: 0xa2000012  sb          $zero, 0x12($s0)
    ctx->pc = 0x202ec0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x202ec4: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x202ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x202ec8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x202ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x202ecc: 0x9442000a  lhu         $v0, 0xA($v0)
    ctx->pc = 0x202eccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x202ed0: 0xa6420002  sh          $v0, 0x2($s2)
    ctx->pc = 0x202ed0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x202ed4: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x202ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x202ed8: 0x9442000c  lhu         $v0, 0xC($v0)
    ctx->pc = 0x202ed8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x202edc: 0xa6420004  sh          $v0, 0x4($s2)
    ctx->pc = 0x202edcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x202ee0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x202ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x202ee4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x202ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x202ee8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x202ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x202eec: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x202eecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x202ef0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x202ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202ef4: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x202ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x202ef8: 0xc082170  jal         func_2085C0
    ctx->pc = 0x202EF8u;
    SET_GPR_U32(ctx, 31, 0x202F00u);
    ctx->pc = 0x2085C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2085C0u, 0x202EF8u, 0x202F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202F00u;
label_202f00:
    // 0x202f00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x202f00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x202f04: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x202F04u;
    {
        const bool branch_taken_0x202f04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x202f04) {
            ctx->pc = 0x202F24u;
            goto label_202f24;
        }
    }
    ctx->pc = 0x202F0Cu;
label_202f0c:
    // 0x202f0c: 0x0  nop
    ctx->pc = 0x202f0cu;
    // NOP
    // 0x202f10: 0x3222ffff  andi        $v0, $s1, 0xFFFF
    ctx->pc = 0x202f10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x202f14: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x202f14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x202f18: 0x1440ffb9  bnez        $v0, . + 4 + (-0x47 << 2)
    ctx->pc = 0x202F18u;
    {
        const bool branch_taken_0x202f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x202f18) {
            ctx->pc = 0x202E00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_202e00;
        }
    }
    ctx->pc = 0x202F20u;
    // 0x202f20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x202f20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_202f24:
    // 0x202f24: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x202f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x202f28: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x202f28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x202f2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x202f2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x202f30: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x202f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x202f34: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x202f34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x202f38: 0x3e00008  jr          $ra
    ctx->pc = 0x202F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x202F40u;
}

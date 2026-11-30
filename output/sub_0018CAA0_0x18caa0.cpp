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

// Function: sub_0018CAA0
// Address: 0x18caa0 - 0x18cb80
void sub_0018CAA0_0x18caa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018CAA0_0x18caa0");
#endif

    switch (ctx->pc) {
        case 0x18cad4u: goto label_18cad4;
        case 0x18cb18u: goto label_18cb18;
        case 0x18cb5cu: goto label_18cb5c;
        default: break;
    }

    ctx->pc = 0x18caa0u;

    // 0x18caa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18caa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18caa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18caa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18caa8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18caa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18caac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18caacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18cab0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18cab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cab4: 0x94820040  lhu         $v0, 0x40($a0)
    ctx->pc = 0x18cab4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x18cab8: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x18cab8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x18cabc: 0x14200012  bnez        $at, . + 4 + (0x12 << 2)
    ctx->pc = 0x18CABCu;
    {
        const bool branch_taken_0x18cabc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x18CAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CABCu;
        // 0x18cac0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cabc) {
            ctx->pc = 0x18CB08u;
            goto label_18cb08;
        }
    }
    ctx->pc = 0x18CAC4u;
    // 0x18cac4: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x18cac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x18cac8: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x18cac8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x18cacc: 0xc04604a  jal         func_118128
    ctx->pc = 0x18CACCu;
    SET_GPR_U32(ctx, 31, 0x18CAD4u);
    ctx->pc = 0x18CAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CACCu;
    // 0x18cad0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x18CACCu, 0x18CAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CAD4u;
label_18cad4:
    // 0x18cad4: 0xc6000030  lwc1        $f0, 0x30($s0)
    ctx->pc = 0x18cad4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18cad8: 0x3c023f99  lui         $v0, 0x3F99
    ctx->pc = 0x18cad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16281 << 16));
    // 0x18cadc: 0x3442999a  ori         $v0, $v0, 0x999A
    ctx->pc = 0x18cadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x18cae0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18cae0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18cae4: 0x0  nop
    ctx->pc = 0x18cae4u;
    // NOP
    // 0x18cae8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18cae8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18caec: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x18caecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x18caf0: 0xc6000034  lwc1        $f0, 0x34($s0)
    ctx->pc = 0x18caf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18caf4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18caf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18caf8: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x18caf8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x18cafc: 0xc6000038  lwc1        $f0, 0x38($s0)
    ctx->pc = 0x18cafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18cb00: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18cb00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18cb04: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x18cb04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
label_18cb08:
    // 0x18cb08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18cb08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18cb0c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x18cb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18cb10: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x18CB10u;
    SET_GPR_U32(ctx, 31, 0x18CB18u);
    ctx->pc = 0x18CB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CB10u;
    // 0x18cb14: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x18CB10u, 0x18CB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CB18u;
label_18cb18:
    // 0x18cb18: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x18cb18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x18cb1c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x18cb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x18cb20: 0x96020040  lhu         $v0, 0x40($s0)
    ctx->pc = 0x18cb20u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x18cb24: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18cb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18cb28: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x18cb28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x18cb2c: 0x96030040  lhu         $v1, 0x40($s0)
    ctx->pc = 0x18cb2cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x18cb30: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x18cb30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18cb34: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x18cb34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18cb38: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18CB38u;
    {
        const bool branch_taken_0x18cb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cb38) {
            ctx->pc = 0x18CB64u;
            goto label_18cb64;
        }
    }
    ctx->pc = 0x18CB40u;
    // 0x18cb40: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x18cb40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x18cb44: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x18cb44u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x18cb48: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x18CB48u;
    {
        const bool branch_taken_0x18cb48 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cb48) {
            ctx->pc = 0x18CB5Cu;
            goto label_18cb5c;
        }
    }
    ctx->pc = 0x18CB50u;
    // 0x18cb50: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x18cb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x18cb54: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18CB54u;
    {
        const bool branch_taken_0x18cb54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18CB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB54u;
        // 0x18cb58: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18cb54) {
            ctx->pc = 0x18CB64u;
            goto label_18cb64;
        }
    }
    ctx->pc = 0x18CB5Cu;
label_18cb5c:
    // 0x18cb5c: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x18cb5cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x18cb60: 0xa6000042  sh          $zero, 0x42($s0)
    ctx->pc = 0x18cb60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 66), (uint16_t)GPR_U32(ctx, 0));
label_18cb64:
    // 0x18cb64: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x18cb64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18cb68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18cb68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18cb6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18cb6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18cb70: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18cb70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cb74: 0x3e00008  jr          $ra
    ctx->pc = 0x18CB74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CB74u;
        // 0x18cb78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CB74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CB7Cu;
    // 0x18cb7c: 0x0  nop
    ctx->pc = 0x18cb7cu;
    // NOP
    ctx->pc = 0x18cb80u;
}

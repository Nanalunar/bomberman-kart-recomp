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

// Function: sub_0015DE50
// Address: 0x15de50 - 0x15df90
void sub_0015DE50_0x15de50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015DE50_0x15de50");
#endif

    switch (ctx->pc) {
        case 0x15de90u: goto label_15de90;
        case 0x15df18u: goto label_15df18;
        case 0x15df78u: goto label_15df78;
        default: break;
    }

    ctx->pc = 0x15de50u;

    // 0x15de50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x15de50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x15de54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15de54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15de58: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15de58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15de5c: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x15de5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x15de60: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x15de60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x15de64: 0xafa60040  sw          $a2, 0x40($sp)
    ctx->pc = 0x15de64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 6));
    // 0x15de68: 0xafa70050  sw          $a3, 0x50($sp)
    ctx->pc = 0x15de68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 7));
    // 0x15de6c: 0xafa80060  sw          $t0, 0x60($sp)
    ctx->pc = 0x15de6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 8));
    // 0x15de70: 0x8f909160  lw          $s0, -0x6EA0($gp)
    ctx->pc = 0x15de70u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938976)));
    // 0x15de74: 0x8f839158  lw          $v1, -0x6EA8($gp)
    ctx->pc = 0x15de74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938968)));
    // 0x15de78: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x15de78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x15de7c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x15DE7Cu;
    {
        const bool branch_taken_0x15de7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15de7c) {
            ctx->pc = 0x15DE90u;
            goto label_15de90;
        }
    }
    ctx->pc = 0x15DE84u;
    // 0x15de84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x15de84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15de88: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x15DE88u;
    {
        const bool branch_taken_0x15de88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15de88) {
            ctx->pc = 0x15DF7Cu;
            goto label_15df7c;
        }
    }
    ctx->pc = 0x15DE90u;
label_15de90:
    // 0x15de90: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15de90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15de94: 0xa440001c  sh          $zero, 0x1C($v0)
    ctx->pc = 0x15de94u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x15de98: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15de98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15de9c: 0xa440001e  sh          $zero, 0x1E($v0)
    ctx->pc = 0x15de9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x15dea0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15dea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15dea4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x15dea4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x15dea8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15dea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15deac: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15deacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15deb0: 0xac430010  sw          $v1, 0x10($v0)
    ctx->pc = 0x15deb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 3));
    // 0x15deb4: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15deb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15deb8: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15deb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15debc: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x15debcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x15dec0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15dec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15dec4: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x15dec4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x15dec8: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x15dec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15decc: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15deccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15ded0: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x15ded0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x15ded4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x15ded4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15ded8: 0x21ac0  sll         $v1, $v0, 11
    ctx->pc = 0x15ded8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x15dedc: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x15dedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15dee0: 0x431818  mult        $v1, $v0, $v1
    ctx->pc = 0x15dee0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x15dee4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15dee8: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x15dee8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x15deec: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x15deecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15def0: 0x21ac0  sll         $v1, $v0, 11
    ctx->pc = 0x15def0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x15def4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15def4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15def8: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x15def8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x15defc: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x15defcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15df00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15df00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15df04: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x15df04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15df08: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x15df08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15df0c: 0x2447001c  addiu       $a3, $v0, 0x1C
    ctx->pc = 0x15df0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x15df10: 0xc0576b0  jal         func_15DAC0
    ctx->pc = 0x15DF10u;
    SET_GPR_U32(ctx, 31, 0x15DF18u);
    ctx->pc = 0x15DAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DAC0u, 0x15DF10u, 0x15DF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DF18u;
label_15df18:
    // 0x15df18: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x15df18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15df1c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15df20: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15df20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15df24: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15df24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15df28: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15df28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15df2c: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15df30: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15df30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15df34: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x15df34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
    // 0x15df38: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x15df38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x15df3c: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15df3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15df40: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15df40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15df44: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15df44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15df48: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15df48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15df4c: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15df4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15df50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15df50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15df54: 0xa4440002  sh          $a0, 0x2($v0)
    ctx->pc = 0x15df54u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x15df58: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x15df58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x15df5c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x15df5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15df60: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x15df60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x15df64: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15df64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15df68: 0x24428f00  addiu       $v0, $v0, -0x7100
    ctx->pc = 0x15df68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938368));
    // 0x15df6c: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x15df6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15df70: 0xc05727c  jal         func_15C9F0
    ctx->pc = 0x15DF70u;
    SET_GPR_U32(ctx, 31, 0x15DF78u);
    ctx->pc = 0x15C9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15C9F0u, 0x15DF70u, 0x15DF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DF78u;
label_15df78:
    // 0x15df78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15df78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15df7c:
    // 0x15df7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15df7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15df80: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15df80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15df84: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x15df84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x15df88: 0x3e00008  jr          $ra
    ctx->pc = 0x15DF88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DF88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DF90u;
}

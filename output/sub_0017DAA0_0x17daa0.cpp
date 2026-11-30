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

// Function: sub_0017DAA0
// Address: 0x17daa0 - 0x17db10
void sub_0017DAA0_0x17daa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017DAA0_0x17daa0");
#endif

    switch (ctx->pc) {
        case 0x17dab8u: goto label_17dab8;
        case 0x17db00u: goto label_17db00;
        default: break;
    }

    ctx->pc = 0x17daa0u;

    // 0x17daa0: 0x94830034  lhu         $v1, 0x34($a0)
    ctx->pc = 0x17daa0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x17daa4: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x17DAA4u;
    {
        const bool branch_taken_0x17daa4 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x17DAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DAA4u;
        // 0x17daa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17daa4) {
            ctx->pc = 0x17DAB8u;
            goto label_17dab8;
        }
    }
    ctx->pc = 0x17DAACu;
    // 0x17daac: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x17daacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x17dab0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x17DAB0u;
    {
        const bool branch_taken_0x17dab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DAB0u;
        // 0x17dab4: 0xa4830034  sh          $v1, 0x34($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17dab0) {
            ctx->pc = 0x17DB08u;
            goto label_17db08;
        }
    }
    ctx->pc = 0x17DAB8u;
label_17dab8:
    // 0x17dab8: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x17dab8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17dabc: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x17dabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17dac0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x17dac0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x17dac4: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x17dac4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x17dac8: 0xe480000c  swc1        $f0, 0xC($a0)
    ctx->pc = 0x17dac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 12), bits); }
    // 0x17dacc: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x17daccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x17dad0: 0xc4800030  lwc1        $f0, 0x30($a0)
    ctx->pc = 0x17dad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17dad4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x17dad4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x17dad8: 0x0  nop
    ctx->pc = 0x17dad8u;
    // NOP
    // 0x17dadc: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x17DADCu;
    {
        const bool branch_taken_0x17dadc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x17dadc) {
            ctx->pc = 0x17DB08u;
            goto label_17db08;
        }
    }
    ctx->pc = 0x17DAE4u;
    // 0x17dae4: 0x90830007  lbu         $v1, 0x7($a0)
    ctx->pc = 0x17dae4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 7)));
    // 0x17dae8: 0x28610009  slti        $at, $v1, 0x9
    ctx->pc = 0x17dae8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x17daec: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x17DAECu;
    {
        const bool branch_taken_0x17daec = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x17daec) {
            ctx->pc = 0x17DB00u;
            goto label_17db00;
        }
    }
    ctx->pc = 0x17DAF4u;
    // 0x17daf4: 0x2463fff8  addiu       $v1, $v1, -0x8
    ctx->pc = 0x17daf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x17daf8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17DAF8u;
    {
        const bool branch_taken_0x17daf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17DAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17DAF8u;
        // 0x17dafc: 0xa0830007  sb          $v1, 0x7($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17daf8) {
            ctx->pc = 0x17DB08u;
            goto label_17db08;
        }
    }
    ctx->pc = 0x17DB00u;
label_17db00:
    // 0x17db00: 0xa0800007  sb          $zero, 0x7($a0)
    ctx->pc = 0x17db00u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 7), (uint8_t)GPR_U32(ctx, 0));
    // 0x17db04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17db04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17db08:
    // 0x17db08: 0x3e00008  jr          $ra
    ctx->pc = 0x17DB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17DB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17DB10u;
}

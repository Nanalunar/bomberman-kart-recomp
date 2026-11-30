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

// Function: sub_00138550
// Address: 0x138550 - 0x138590
void sub_00138550_0x138550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138550_0x138550");
#endif

    switch (ctx->pc) {
        case 0x138564u: goto label_138564;
        default: break;
    }

    ctx->pc = 0x138550u;

    // 0x138550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138554: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138558: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x138558u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x13855c: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x13855Cu;
    SET_GPR_U32(ctx, 31, 0x138564u);
    ctx->pc = 0x138560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13855Cu;
    // 0x138560: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x13855Cu, 0x138564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138564u;
label_138564:
    // 0x138564: 0xc4400b20  lwc1        $f0, 0xB20($v0)
    ctx->pc = 0x138564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x138568: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x138568u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x13856c: 0x0  nop
    ctx->pc = 0x13856cu;
    // NOP
    // 0x138570: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x138570u;
    {
        const bool branch_taken_0x138570 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x138574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138570u;
        // 0x138574: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x138570) {
            ctx->pc = 0x13857Cu;
            goto label_13857c;
        }
    }
    ctx->pc = 0x138578u;
    // 0x138578: 0xe4540b20  swc1        $f20, 0xB20($v0)
    ctx->pc = 0x138578u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 2848), bits); }
label_13857c:
    // 0x13857c: 0xac430b1c  sw          $v1, 0xB1C($v0)
    ctx->pc = 0x13857cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 2844), GPR_U32(ctx, 3));
    // 0x138580: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x138584: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x138584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x138588: 0x3e00008  jr          $ra
    ctx->pc = 0x138588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13858Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138588u;
        // 0x13858c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x138590u;
}

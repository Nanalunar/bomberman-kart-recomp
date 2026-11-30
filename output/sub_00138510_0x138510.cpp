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

// Function: sub_00138510
// Address: 0x138510 - 0x138550
void sub_00138510_0x138510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00138510_0x138510");
#endif

    switch (ctx->pc) {
        case 0x138524u: goto label_138524;
        default: break;
    }

    ctx->pc = 0x138510u;

    // 0x138510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x138510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x138514: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x138514u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x138518: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x138518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13851c: 0xc04ded8  jal         func_137B60
    ctx->pc = 0x13851Cu;
    SET_GPR_U32(ctx, 31, 0x138524u);
    ctx->pc = 0x138520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13851Cu;
    // 0x138520: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B60u, 0x13851Cu, 0x138524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x138524u;
label_138524:
    // 0x138524: 0x8c430b1c  lw          $v1, 0xB1C($v0)
    ctx->pc = 0x138524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2844)));
    // 0x138528: 0x18600003  blez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x138528u;
    {
        const bool branch_taken_0x138528 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x138528) {
            ctx->pc = 0x138538u;
            goto label_138538;
        }
    }
    ctx->pc = 0x138530u;
    // 0x138530: 0xc4400b20  lwc1        $f0, 0xB20($v0)
    ctx->pc = 0x138530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2848)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x138534: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x138534u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_138538:
    // 0x138538: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x138538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13853c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13853cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x138540: 0x8c420b1c  lw          $v0, 0xB1C($v0)
    ctx->pc = 0x138540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2844)));
    // 0x138544: 0x3e00008  jr          $ra
    ctx->pc = 0x138544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x138548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x138544u;
        // 0x138548: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13854Cu;
    // 0x13854c: 0x0  nop
    ctx->pc = 0x13854cu;
    // NOP
    ctx->pc = 0x138550u;
}

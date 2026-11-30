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

// Function: sub_00249930
// Address: 0x249930 - 0x249990
void sub_00249930_0x249930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249930_0x249930");
#endif

    switch (ctx->pc) {
        case 0x249954u: goto label_249954;
        case 0x24996cu: goto label_24996c;
        default: break;
    }

    ctx->pc = 0x249930u;

    // 0x249930: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x249930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x249934: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x249934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x249938: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x249938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24993c: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x24993cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x249940: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x249940u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x249944: 0x87a40020  lh          $a0, 0x20($sp)
    ctx->pc = 0x249944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x249948: 0x87a50030  lh          $a1, 0x30($sp)
    ctx->pc = 0x249948u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24994c: 0xc08e388  jal         func_238E20
    ctx->pc = 0x24994Cu;
    SET_GPR_U32(ctx, 31, 0x249954u);
    ctx->pc = 0x238E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238E20u, 0x24994Cu, 0x249954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249954u;
label_249954:
    // 0x249954: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x249954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249958: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x249958u;
    {
        const bool branch_taken_0x249958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x249958) {
            ctx->pc = 0x24996Cu;
            goto label_24996c;
        }
    }
    ctx->pc = 0x249960u;
    // 0x249960: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x249960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249964: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x249964u;
    {
        const bool branch_taken_0x249964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249964) {
            ctx->pc = 0x249974u;
            goto label_249974;
        }
    }
    ctx->pc = 0x24996Cu;
label_24996c:
    // 0x24996c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x24996cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x249970: 0x0  nop
    ctx->pc = 0x249970u;
    // NOP
label_249974:
    // 0x249974: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x249974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249978: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x249978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24997c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x24997cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x249980: 0x3e00008  jr          $ra
    ctx->pc = 0x249980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249988u;
    // 0x249988: 0x0  nop
    ctx->pc = 0x249988u;
    // NOP
    // 0x24998c: 0x0  nop
    ctx->pc = 0x24998cu;
    // NOP
    ctx->pc = 0x249990u;
}

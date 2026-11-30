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

// Function: sub_00205EB0
// Address: 0x205eb0 - 0x205f50
void sub_00205EB0_0x205eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00205EB0_0x205eb0");
#endif

    switch (ctx->pc) {
        case 0x205ef4u: goto label_205ef4;
        case 0x205f28u: goto label_205f28;
        default: break;
    }

    ctx->pc = 0x205eb0u;

    // 0x205eb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x205eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x205eb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x205eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x205eb8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x205eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x205ebc: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x205ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x205ec0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x205ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x205ec4: 0xa7a2002e  sh          $v0, 0x2E($sp)
    ctx->pc = 0x205ec4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 46), (uint16_t)GPR_U32(ctx, 2));
    // 0x205ec8: 0x3c040020  lui         $a0, 0x20
    ctx->pc = 0x205ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32 << 16));
    // 0x205ecc: 0x24845f50  addiu       $a0, $a0, 0x5F50
    ctx->pc = 0x205eccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24400));
    // 0x205ed0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x205ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205ed4: 0x27a6002e  addiu       $a2, $sp, 0x2E
    ctx->pc = 0x205ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 46));
    // 0x205ed8: 0x3c070020  lui         $a3, 0x20
    ctx->pc = 0x205ed8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)32 << 16));
    // 0x205edc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x205edcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205ee0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x205ee0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x205ee4: 0x240a3098  addiu       $t2, $zero, 0x3098
    ctx->pc = 0x205ee4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12440));
    // 0x205ee8: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x205ee8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x205eec: 0xc04fe5c  jal         func_13F970
    ctx->pc = 0x205EECu;
    SET_GPR_U32(ctx, 31, 0x205EF4u);
    ctx->pc = 0x13F970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F970u, 0x205EECu, 0x205EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205EF4u;
label_205ef4:
    // 0x205ef4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x205ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205ef8: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x205EF8u;
    {
        const bool branch_taken_0x205ef8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x205ef8) {
            ctx->pc = 0x205F34u;
            goto label_205f34;
        }
    }
    ctx->pc = 0x205F00u;
    // 0x205f00: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x205f00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x205f04: 0x24636440  addiu       $v1, $v1, 0x6440
    ctx->pc = 0x205f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25664));
    // 0x205f08: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x205f08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x205f0c: 0x24427dc4  addiu       $v0, $v0, 0x7DC4
    ctx->pc = 0x205f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32196));
    // 0x205f10: 0x623023  subu        $a2, $v1, $v0
    ctx->pc = 0x205f10u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x205f14: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x205f14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x205f18: 0x24847dc4  addiu       $a0, $a0, 0x7DC4
    ctx->pc = 0x205f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32196));
    // 0x205f1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x205f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x205f20: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x205F20u;
    SET_GPR_U32(ctx, 31, 0x205F28u);
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x205F20u, 0x205F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x205F28u;
label_205f28:
    // 0x205f28: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x205f28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x205f2c: 0xae030030  sw          $v1, 0x30($s0)
    ctx->pc = 0x205f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 3));
    // 0x205f30: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x205f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_205f34:
    // 0x205f34: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x205f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x205f38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x205f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x205f3c: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x205f3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x205f40: 0x3e00008  jr          $ra
    ctx->pc = 0x205F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x205F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x205F48u;
    // 0x205f48: 0x0  nop
    ctx->pc = 0x205f48u;
    // NOP
    // 0x205f4c: 0x0  nop
    ctx->pc = 0x205f4cu;
    // NOP
    ctx->pc = 0x205f50u;
}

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

// Function: sub_00196E80
// Address: 0x196e80 - 0x196ed0
void sub_00196E80_0x196e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196E80_0x196e80");
#endif

    switch (ctx->pc) {
        case 0x196e98u: goto label_196e98;
        case 0x196ea8u: goto label_196ea8;
        case 0x196eb0u: goto label_196eb0;
        case 0x196eb8u: goto label_196eb8;
        default: break;
    }

    ctx->pc = 0x196e80u;

    // 0x196e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x196e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x196e84: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x196e84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x196e88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x196e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x196e8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x196e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x196e90: 0xc050f84  jal         func_143E10
    ctx->pc = 0x196E90u;
    SET_GPR_U32(ctx, 31, 0x196E98u);
    ctx->pc = 0x196E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196E90u;
    // 0x196e94: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x196E90u, 0x196E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196E98u;
label_196e98:
    // 0x196e98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x196E98u;
    {
        const bool branch_taken_0x196e98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196E98u;
        // 0x196e9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196e98) {
            ctx->pc = 0x196EB0u;
            goto label_196eb0;
        }
    }
    ctx->pc = 0x196EA0u;
    // 0x196ea0: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x196EA0u;
    SET_GPR_U32(ctx, 31, 0x196EA8u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x196EA0u, 0x196EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196EA8u;
label_196ea8:
    // 0x196ea8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x196EA8u;
    {
        const bool branch_taken_0x196ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x196EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196EA8u;
        // 0x196eac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196ea8) {
            ctx->pc = 0x196EB8u;
            goto label_196eb8;
        }
    }
    ctx->pc = 0x196EB0u;
label_196eb0:
    // 0x196eb0: 0xc065bc8  jal         func_196F20
    ctx->pc = 0x196EB0u;
    SET_GPR_U32(ctx, 31, 0x196EB8u);
    ctx->pc = 0x196F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196F20u, 0x196EB0u, 0x196EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196EB8u;
label_196eb8:
    // 0x196eb8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x196eb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x196ebc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x196ebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x196EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196EC0u;
        // 0x196ec4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196EC8u;
    // 0x196ec8: 0x0  nop
    ctx->pc = 0x196ec8u;
    // NOP
    // 0x196ecc: 0x0  nop
    ctx->pc = 0x196eccu;
    // NOP
    ctx->pc = 0x196ed0u;
}

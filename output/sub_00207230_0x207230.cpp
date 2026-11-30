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

// Function: sub_00207230
// Address: 0x207230 - 0x2072a0
void sub_00207230_0x207230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00207230_0x207230");
#endif

    switch (ctx->pc) {
        case 0x207284u: goto label_207284;
        default: break;
    }

    ctx->pc = 0x207230u;

    // 0x207230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x207230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x207234: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x207234u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x207238: 0x87a20000  lh          $v0, 0x0($sp)
    ctx->pc = 0x207238u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20723c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20723cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x207240: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x207240u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x207244: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x207244u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x207248: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x207248u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20724c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x20724cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x207250: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x207250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x207254: 0x24427eb0  addiu       $v0, $v0, 0x7EB0
    ctx->pc = 0x207254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32432));
    // 0x207258: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x207258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20725c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x20725cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x207260: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x207260u;
    {
        const bool branch_taken_0x207260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x207260) {
            ctx->pc = 0x207284u;
            goto label_207284;
        }
    }
    ctx->pc = 0x207268u;
    // 0x207268: 0x3c010028  lui         $at, 0x28
    ctx->pc = 0x207268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)40 << 16));
    // 0x20726c: 0x9022203e  lbu         $v0, 0x203E($at)
    ctx->pc = 0x20726cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x28203Eu));
    // 0x207270: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x207270u;
    {
        const bool branch_taken_0x207270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x207270) {
            ctx->pc = 0x207284u;
            goto label_207284;
        }
    }
    ctx->pc = 0x207278u;
    // 0x207278: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x207278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20727c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20727Cu;
    {
        const bool branch_taken_0x20727c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20727c) {
            ctx->pc = 0x207288u;
            goto label_207288;
        }
    }
    ctx->pc = 0x207284u;
label_207284:
    // 0x207284: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x207284u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_207288:
    // 0x207288: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x207288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x20728c: 0x3e00008  jr          $ra
    ctx->pc = 0x20728Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20728Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x207294u;
    // 0x207294: 0x0  nop
    ctx->pc = 0x207294u;
    // NOP
    // 0x207298: 0x0  nop
    ctx->pc = 0x207298u;
    // NOP
    // 0x20729c: 0x0  nop
    ctx->pc = 0x20729cu;
    // NOP
    ctx->pc = 0x2072a0u;
}

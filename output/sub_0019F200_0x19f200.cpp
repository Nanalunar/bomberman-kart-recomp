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

// Function: sub_0019F200
// Address: 0x19f200 - 0x19f260
void sub_0019F200_0x19f200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019F200_0x19f200");
#endif

    switch (ctx->pc) {
        case 0x19f244u: goto label_19f244;
        default: break;
    }

    ctx->pc = 0x19f200u;

    // 0x19f200: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19f200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19f204: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x19f204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x19f208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19f208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19f20c: 0x24423fb8  addiu       $v0, $v0, 0x3FB8
    ctx->pc = 0x19f20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16312));
    // 0x19f210: 0xaca20014  sw          $v0, 0x14($a1)
    ctx->pc = 0x19f210u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    // 0x19f214: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x19f214u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x19f218: 0x84a60020  lh          $a2, 0x20($a1)
    ctx->pc = 0x19f218u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x19f21c: 0x3c04001a  lui         $a0, 0x1A
    ctx->pc = 0x19f21cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26 << 16));
    // 0x19f220: 0x24630b10  addiu       $v1, $v1, 0xB10
    ctx->pc = 0x19f220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2832));
    // 0x19f224: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x19f224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x19f228: 0x2484f260  addiu       $a0, $a0, -0xDA0
    ctx->pc = 0x19f228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963808));
    // 0x19f22c: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x19f22cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x19f230: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x19f230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x19f234: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19f234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19f238: 0xaca30018  sw          $v1, 0x18($a1)
    ctx->pc = 0x19f238u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 3));
    // 0x19f23c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x19F23Cu;
    SET_GPR_U32(ctx, 31, 0x19F244u);
    ctx->pc = 0x19F240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F23Cu;
    // 0x19f240: 0xa4a2001c  sh          $v0, 0x1C($a1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x19F23Cu, 0x19F244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F244u;
label_19f244:
    // 0x19f244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19f244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19f248: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x19f248u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f24c: 0x3e00008  jr          $ra
    ctx->pc = 0x19F24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F24Cu;
        // 0x19f250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F254u;
    // 0x19f254: 0x0  nop
    ctx->pc = 0x19f254u;
    // NOP
    // 0x19f258: 0x0  nop
    ctx->pc = 0x19f258u;
    // NOP
    // 0x19f25c: 0x0  nop
    ctx->pc = 0x19f25cu;
    // NOP
    ctx->pc = 0x19f260u;
}

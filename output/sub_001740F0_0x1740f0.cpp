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

// Function: sub_001740F0
// Address: 0x1740f0 - 0x174170
void sub_001740F0_0x1740f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001740F0_0x1740f0");
#endif

    switch (ctx->pc) {
        case 0x174138u: goto label_174138;
        default: break;
    }

    ctx->pc = 0x1740f0u;

    // 0x1740f0: 0x8f8391f4  lw          $v1, -0x6E0C($gp)
    ctx->pc = 0x1740f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939124)));
    // 0x1740f4: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1740F4u;
    {
        const bool branch_taken_0x1740f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1740f4) {
            ctx->pc = 0x174160u;
            goto label_174160;
        }
    }
    ctx->pc = 0x1740FCu;
    // 0x1740fc: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x1740FCu;
    {
        const bool branch_taken_0x1740fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x1740fc) {
            ctx->pc = 0x174138u;
            goto label_174138;
        }
    }
    ctx->pc = 0x174104u;
    // 0x174104: 0x8c650300  lw          $a1, 0x300($v1)
    ctx->pc = 0x174104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 768)));
    // 0x174108: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x174108u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x17410c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x17410cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x174110: 0x3c063d75  lui         $a2, 0x3D75
    ctx->pc = 0x174110u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)15733 << 16));
    // 0x174114: 0x34c6c28f  ori         $a2, $a2, 0xC28F
    ctx->pc = 0x174114u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)49807);
    // 0x174118: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x174118u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x17411c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x17411cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x174120: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x174120u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x174124: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x174124u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x174128: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x174128u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x17412c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x17412cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x174130: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x174130u;
    {
        const bool branch_taken_0x174130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x174134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174130u;
        // 0x174134: 0xac6600b4  sw          $a2, 0xB4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 180), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174130) {
            ctx->pc = 0x174160u;
            goto label_174160;
        }
    }
    ctx->pc = 0x174138u;
label_174138:
    // 0x174138: 0x8c650300  lw          $a1, 0x300($v1)
    ctx->pc = 0x174138u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 768)));
    // 0x17413c: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x17413cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x174140: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x174140u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x174144: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x174144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x174148: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x174148u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17414c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x17414cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x174150: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x174150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x174154: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x174154u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x174158: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x174158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x17415c: 0xac6000b4  sw          $zero, 0xB4($v1)
    ctx->pc = 0x17415cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 180), GPR_U32(ctx, 0));
label_174160:
    // 0x174160: 0x3e00008  jr          $ra
    ctx->pc = 0x174160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174168u;
    // 0x174168: 0x0  nop
    ctx->pc = 0x174168u;
    // NOP
    // 0x17416c: 0x0  nop
    ctx->pc = 0x17416cu;
    // NOP
    ctx->pc = 0x174170u;
}

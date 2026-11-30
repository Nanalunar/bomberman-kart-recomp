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

// Function: sub_00166300
// Address: 0x166300 - 0x166390
void sub_00166300_0x166300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00166300_0x166300");
#endif

    switch (ctx->pc) {
        case 0x166334u: goto label_166334;
        case 0x166348u: goto label_166348;
        case 0x166354u: goto label_166354;
        case 0x166368u: goto label_166368;
        default: break;
    }

    ctx->pc = 0x166300u;

    // 0x166300: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x166300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x166304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x166304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166308: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x166308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x16630c: 0x24061014  addiu       $a2, $zero, 0x1014
    ctx->pc = 0x16630cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4116));
    // 0x166310: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x166310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x166314: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x166314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166318: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x166318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16631c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x16631cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166320: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x166320u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x166324: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x166324u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166328: 0x24846210  addiu       $a0, $a0, 0x6210
    ctx->pc = 0x166328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25104));
    // 0x16632c: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x16632Cu;
    SET_GPR_U32(ctx, 31, 0x166334u);
    ctx->pc = 0x166330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16632Cu;
    // 0x166330: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x16632Cu, 0x166334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166334u;
label_166334:
    // 0x166334: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x166334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x166338: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x166338u;
    {
        const bool branch_taken_0x166338 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x16633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x166338u;
        // 0x16633c: 0x3c041076  lui         $a0, 0x1076 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4214 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x166338) {
            ctx->pc = 0x166370u;
            goto label_166370;
        }
    }
    ctx->pc = 0x166340u;
    // 0x166340: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x166340u;
    SET_GPR_U32(ctx, 31, 0x166348u);
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x166340u, 0x166348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166348u;
label_166348:
    // 0x166348: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x166348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16634c: 0xc069728  jal         func_1A5CA0
    ctx->pc = 0x16634Cu;
    SET_GPR_U32(ctx, 31, 0x166354u);
    ctx->pc = 0x166350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16634Cu;
    // 0x166350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5CA0u, 0x16634Cu, 0x166354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166354u;
label_166354:
    // 0x166354: 0xae001008  sw          $zero, 0x1008($s0)
    ctx->pc = 0x166354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4104), GPR_U32(ctx, 0));
    // 0x166358: 0xae11100c  sw          $s1, 0x100C($s0)
    ctx->pc = 0x166358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4108), GPR_U32(ctx, 17));
    // 0x16635c: 0x8e05100c  lw          $a1, 0x100C($s0)
    ctx->pc = 0x16635cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4108)));
    // 0x166360: 0xc069828  jal         func_1A60A0
    ctx->pc = 0x166360u;
    SET_GPR_U32(ctx, 31, 0x166368u);
    ctx->pc = 0x166364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x166360u;
    // 0x166364: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A60A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A60A0u, 0x166360u, 0x166368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x166368u;
label_166368:
    // 0x166368: 0xae021004  sw          $v0, 0x1004($s0)
    ctx->pc = 0x166368u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4100), GPR_U32(ctx, 2));
    // 0x16636c: 0xae001010  sw          $zero, 0x1010($s0)
    ctx->pc = 0x16636cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4112), GPR_U32(ctx, 0));
label_166370:
    // 0x166370: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x166370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x166374: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x166374u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x166378: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x166378u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16637c: 0x3e00008  jr          $ra
    ctx->pc = 0x16637Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x166380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16637Cu;
        // 0x166380: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16637Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x166384u;
    // 0x166384: 0x0  nop
    ctx->pc = 0x166384u;
    // NOP
    // 0x166388: 0x0  nop
    ctx->pc = 0x166388u;
    // NOP
    // 0x16638c: 0x0  nop
    ctx->pc = 0x16638cu;
    // NOP
    ctx->pc = 0x166390u;
}

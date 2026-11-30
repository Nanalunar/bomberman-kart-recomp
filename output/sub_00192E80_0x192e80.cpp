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

// Function: sub_00192E80
// Address: 0x192e80 - 0x192ef0
void sub_00192E80_0x192e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00192E80_0x192e80");
#endif

    switch (ctx->pc) {
        case 0x192ea0u: goto label_192ea0;
        case 0x192eb0u: goto label_192eb0;
        case 0x192ec4u: goto label_192ec4;
        case 0x192eccu: goto label_192ecc;
        case 0x192ed4u: goto label_192ed4;
        default: break;
    }

    ctx->pc = 0x192e80u;

    // 0x192e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x192e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x192e84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x192e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x192e88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x192e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x192e8c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x192e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x192e90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x192e90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192e94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x192e94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192e98: 0xc0599a4  jal         func_166690
    ctx->pc = 0x192E98u;
    SET_GPR_U32(ctx, 31, 0x192EA0u);
    ctx->pc = 0x192E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192E98u;
    // 0x192e9c: 0x3c040072  lui         $a0, 0x72 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)114 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x192E98u, 0x192EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192EA0u;
label_192ea0:
    // 0x192ea0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x192EA0u;
    {
        const bool branch_taken_0x192ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192EA0u;
        // 0x192ea4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192ea0) {
            ctx->pc = 0x192EBCu;
            goto label_192ebc;
        }
    }
    ctx->pc = 0x192EA8u;
    // 0x192ea8: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x192EA8u;
    SET_GPR_U32(ctx, 31, 0x192EB0u);
    ctx->pc = 0x192EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192EA8u;
    // 0x192eac: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x192EA8u, 0x192EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192EB0u;
label_192eb0:
    // 0x192eb0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x192EB0u;
    {
        const bool branch_taken_0x192eb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x192EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192EB0u;
        // 0x192eb4: 0x3c040019  lui         $a0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192eb0) {
            ctx->pc = 0x192ECCu;
            goto label_192ecc;
        }
    }
    ctx->pc = 0x192EB8u;
    // 0x192eb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x192eb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_192ebc:
    // 0x192ebc: 0xc064ef4  jal         func_193BD0
    ctx->pc = 0x192EBCu;
    SET_GPR_U32(ctx, 31, 0x192EC4u);
    ctx->pc = 0x192EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192EBCu;
    // 0x192ec0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193BD0u, 0x192EBCu, 0x192EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192EC4u;
label_192ec4:
    // 0x192ec4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x192EC4u;
    {
        const bool branch_taken_0x192ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192EC4u;
        // 0x192ec8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192ec4) {
            ctx->pc = 0x192ED8u;
            goto label_192ed8;
        }
    }
    ctx->pc = 0x192ECCu;
label_192ecc:
    // 0x192ecc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x192ECCu;
    SET_GPR_U32(ctx, 31, 0x192ED4u);
    ctx->pc = 0x192ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192ECCu;
    // 0x192ed0: 0x24842ef0  addiu       $a0, $a0, 0x2EF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x192ECCu, 0x192ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192ED4u;
label_192ed4:
    // 0x192ed4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x192ed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_192ed8:
    // 0x192ed8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x192ed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192edc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x192edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192ee0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x192ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x192EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192EE4u;
        // 0x192ee8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192EECu;
    // 0x192eec: 0x0  nop
    ctx->pc = 0x192eecu;
    // NOP
    ctx->pc = 0x192ef0u;
}

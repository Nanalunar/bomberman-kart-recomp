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

// Function: sub_0019E1F0
// Address: 0x19e1f0 - 0x19e270
void sub_0019E1F0_0x19e1f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019E1F0_0x19e1f0");
#endif

    switch (ctx->pc) {
        case 0x19e214u: goto label_19e214;
        case 0x19e220u: goto label_19e220;
        case 0x19e228u: goto label_19e228;
        case 0x19e234u: goto label_19e234;
        case 0x19e24cu: goto label_19e24c;
        default: break;
    }

    ctx->pc = 0x19e1f0u;

    // 0x19e1f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x19e1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x19e1f4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19e1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19e1f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19e1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19e1fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19e1fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e200: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19e200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x19e204: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x19e204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e208: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x19e208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x19e20c: 0xc067860  jal         func_19E180
    ctx->pc = 0x19E20Cu;
    SET_GPR_U32(ctx, 31, 0x19E214u);
    ctx->pc = 0x19E210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E20Cu;
    // 0x19e210: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E180u, 0x19E20Cu, 0x19E214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E214u;
label_19e214:
    // 0x19e214: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x19e214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19e218: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x19E218u;
    SET_GPR_U32(ctx, 31, 0x19E220u);
    ctx->pc = 0x19E21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E218u;
    // 0x19e21c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x19E218u, 0x19E220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E220u;
label_19e220:
    // 0x19e220: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x19E220u;
    SET_GPR_U32(ctx, 31, 0x19E228u);
    ctx->pc = 0x19E224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E220u;
    // 0x19e224: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x19E220u, 0x19E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E228u;
label_19e228:
    // 0x19e228: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x19e228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x19e22c: 0xc0599dc  jal         func_166770
    ctx->pc = 0x19E22Cu;
    SET_GPR_U32(ctx, 31, 0x19E234u);
    ctx->pc = 0x19E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E22Cu;
    // 0x19e230: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x19E22Cu, 0x19E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E234u;
label_19e234:
    // 0x19e234: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19e234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e238: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19e238u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e23c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19e23cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e240: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19e240u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19e244: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x19E244u;
    SET_GPR_U32(ctx, 31, 0x19E24Cu);
    ctx->pc = 0x19E248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19E244u;
    // 0x19e248: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x19E244u, 0x19E24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19E24Cu;
label_19e24c:
    // 0x19e24c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19e24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19e250: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19e250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19e254: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19e254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19e258: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x19e258u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19e25c: 0x3e00008  jr          $ra
    ctx->pc = 0x19E25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E25Cu;
        // 0x19e260: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E264u;
    // 0x19e264: 0x0  nop
    ctx->pc = 0x19e264u;
    // NOP
    // 0x19e268: 0x0  nop
    ctx->pc = 0x19e268u;
    // NOP
    // 0x19e26c: 0x0  nop
    ctx->pc = 0x19e26cu;
    // NOP
    ctx->pc = 0x19e270u;
}

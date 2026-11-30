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

// Function: sub_0014DE00
// Address: 0x14de00 - 0x14dec0
void sub_0014DE00_0x14de00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0014DE00_0x14de00");
#endif

    switch (ctx->pc) {
        case 0x14de44u: goto label_14de44;
        case 0x14de54u: goto label_14de54;
        case 0x14de6cu: goto label_14de6c;
        case 0x14de74u: goto label_14de74;
        case 0x14dea4u: goto label_14dea4;
        default: break;
    }

    ctx->pc = 0x14de00u;

    // 0x14de00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14de00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x14de04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x14de04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x14de08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14de08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x14de0c: 0x10c00019  beqz        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x14DE0Cu;
    {
        const bool branch_taken_0x14de0c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DE0Cu;
        // 0x14de10: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14de0c) {
            ctx->pc = 0x14DE74u;
            goto label_14de74;
        }
    }
    ctx->pc = 0x14DE14u;
    // 0x14de14: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x14de14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14de18: 0x58080  sll         $s0, $a1, 2
    ctx->pc = 0x14de18u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14de1c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x14de1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x14de20: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x14de20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x14de24: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14de24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14de28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14de28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14de2c: 0x2442cde8  addiu       $v0, $v0, -0x3218
    ctx->pc = 0x14de2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954472));
    // 0x14de30: 0x388c0  sll         $s1, $v1, 3
    ctx->pc = 0x14de30u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x14de34: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x14de34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x14de38: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14de38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14de3c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x14DE3Cu;
    SET_GPR_U32(ctx, 31, 0x14DE44u);
    ctx->pc = 0x14DE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DE3Cu;
    // 0x14de40: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x14DE3Cu, 0x14DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE44u;
label_14de44:
    // 0x14de44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x14DE44u;
    {
        const bool branch_taken_0x14de44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14de44) {
            ctx->pc = 0x14DE54u;
            goto label_14de54;
        }
    }
    ctx->pc = 0x14DE4Cu;
    // 0x14de4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x14DE4Cu;
    {
        const bool branch_taken_0x14de4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x14de4c) {
            ctx->pc = 0x14DE6Cu;
            goto label_14de6c;
        }
    }
    ctx->pc = 0x14DE54u;
label_14de54:
    // 0x14de54: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x14de54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x14de58: 0x2442cdd0  addiu       $v0, $v0, -0x3230
    ctx->pc = 0x14de58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954448));
    // 0x14de5c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x14de5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x14de60: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x14de60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x14de64: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x14DE64u;
    SET_GPR_U32(ctx, 31, 0x14DE6Cu);
    ctx->pc = 0x14DE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DE64u;
    // 0x14de68: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x14DE64u, 0x14DE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DE6Cu;
label_14de6c:
    // 0x14de6c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x14DE6Cu;
    {
        const bool branch_taken_0x14de6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DE6Cu;
        // 0x14de70: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14de6c) {
            ctx->pc = 0x14DEA8u;
            goto label_14dea8;
        }
    }
    ctx->pc = 0x14DE74u;
label_14de74:
    // 0x14de74: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x14de74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x14de78: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x14de78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x14de7c: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x14de7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14de80: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x14de80u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x14de84: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x14de84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x14de88: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x14de88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x14de8c: 0x2463cdd0  addiu       $v1, $v1, -0x3230
    ctx->pc = 0x14de8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954448));
    // 0x14de90: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x14de90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x14de94: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x14de94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x14de98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x14de98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x14de9c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x14DE9Cu;
    SET_GPR_U32(ctx, 31, 0x14DEA4u);
    ctx->pc = 0x14DEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14DE9Cu;
    // 0x14dea0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x14DE9Cu, 0x14DEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14DEA4u;
label_14dea4:
    // 0x14dea4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x14dea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_14dea8:
    // 0x14dea8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14dea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x14deac: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x14deacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14deb0: 0x3e00008  jr          $ra
    ctx->pc = 0x14DEB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14DEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14DEB0u;
        // 0x14deb4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14DEB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14DEB8u;
    // 0x14deb8: 0x0  nop
    ctx->pc = 0x14deb8u;
    // NOP
    // 0x14debc: 0x0  nop
    ctx->pc = 0x14debcu;
    // NOP
    ctx->pc = 0x14dec0u;
}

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

// Function: sub_00161240
// Address: 0x161240 - 0x1612c0
void sub_00161240_0x161240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161240_0x161240");
#endif

    switch (ctx->pc) {
        case 0x161270u: goto label_161270;
        case 0x161278u: goto label_161278;
        case 0x161288u: goto label_161288;
        case 0x161290u: goto label_161290;
        case 0x161298u: goto label_161298;
        case 0x1612a4u: goto label_1612a4;
        case 0x1612b0u: goto label_1612b0;
        default: break;
    }

    ctx->pc = 0x161240u;

    // 0x161240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161244: 0x2403ff9c  addiu       $v1, $zero, -0x64
    ctx->pc = 0x161244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
    // 0x161248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x161248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x16124c: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x16124cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x161250: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x161250u;
    {
        const bool branch_taken_0x161250 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x161250) {
            ctx->pc = 0x1612B0u;
            goto label_1612b0;
        }
    }
    ctx->pc = 0x161258u;
    // 0x161258: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x161258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x16125c: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x16125Cu;
    {
        const bool branch_taken_0x16125c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x16125c) {
            ctx->pc = 0x161278u;
            goto label_161278;
        }
    }
    ctx->pc = 0x161264u;
    // 0x161264: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x161264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x161268: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x161268u;
    SET_GPR_U32(ctx, 31, 0x161270u);
    ctx->pc = 0x16126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161268u;
    // 0x16126c: 0x248414c0  addiu       $a0, $a0, 0x14C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x161268u, 0x161270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161270u;
label_161270:
    // 0x161270: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x161270u;
    {
        const bool branch_taken_0x161270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x161274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161270u;
        // 0x161274: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161270) {
            ctx->pc = 0x1612B4u;
            goto label_1612b4;
        }
    }
    ctx->pc = 0x161278u;
label_161278:
    // 0x161278: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x161278u;
    {
        const bool branch_taken_0x161278 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x161278) {
            ctx->pc = 0x161290u;
            goto label_161290;
        }
    }
    ctx->pc = 0x161280u;
    // 0x161280: 0xc058444  jal         func_161110
    ctx->pc = 0x161280u;
    SET_GPR_U32(ctx, 31, 0x161288u);
    ctx->pc = 0x161284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161280u;
    // 0x161284: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161110u, 0x161280u, 0x161288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161288u;
label_161288:
    // 0x161288: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x161288u;
    {
        const bool branch_taken_0x161288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x161288) {
            ctx->pc = 0x1612B0u;
            goto label_1612b0;
        }
    }
    ctx->pc = 0x161290u;
label_161290:
    // 0x161290: 0xc065cbc  jal         func_1972F0
    ctx->pc = 0x161290u;
    SET_GPR_U32(ctx, 31, 0x161298u);
    ctx->pc = 0x161294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161290u;
    // 0x161294: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1972F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1972F0u, 0x161290u, 0x161298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161298u;
label_161298:
    // 0x161298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x161298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16129c: 0xc06fb04  jal         func_1BEC10
    ctx->pc = 0x16129Cu;
    SET_GPR_U32(ctx, 31, 0x1612A4u);
    ctx->pc = 0x1612A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16129Cu;
    // 0x1612a0: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEC10u, 0x16129Cu, 0x1612A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1612A4u;
label_1612a4:
    // 0x1612a4: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x1612a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x1612a8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1612A8u;
    SET_GPR_U32(ctx, 31, 0x1612B0u);
    ctx->pc = 0x1612ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1612A8u;
    // 0x1612ac: 0x24840fe0  addiu       $a0, $a0, 0xFE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1612A8u, 0x1612B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1612B0u;
label_1612b0:
    // 0x1612b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1612b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1612b4:
    // 0x1612b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1612B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1612B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1612B4u;
        // 0x1612b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1612B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1612BCu;
    // 0x1612bc: 0x0  nop
    ctx->pc = 0x1612bcu;
    // NOP
    ctx->pc = 0x1612c0u;
}

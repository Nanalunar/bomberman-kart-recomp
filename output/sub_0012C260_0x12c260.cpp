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

// Function: sub_0012C260
// Address: 0x12c260 - 0x12c350
void sub_0012C260_0x12c260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0012C260_0x12c260");
#endif

    switch (ctx->pc) {
        case 0x12c2a0u: goto label_12c2a0;
        case 0x12c2acu: goto label_12c2ac;
        case 0x12c2ccu: goto label_12c2cc;
        case 0x12c2d4u: goto label_12c2d4;
        case 0x12c2ecu: goto label_12c2ec;
        case 0x12c2f4u: goto label_12c2f4;
        case 0x12c318u: goto label_12c318;
        case 0x12c320u: goto label_12c320;
        case 0x12c32cu: goto label_12c32c;
        case 0x12c338u: goto label_12c338;
        default: break;
    }

    ctx->pc = 0x12c260u;

    // 0x12c260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x12c260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x12c264: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x12c264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x12c268: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12c268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x12c26c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x12c26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12c270: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12c270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x12c274: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12c274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12c278: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x12c278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x12c27c: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x12C27Cu;
    {
        const bool branch_taken_0x12c27c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C27Cu;
        // 0x12c280: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c27c) {
            ctx->pc = 0x12C2D4u;
            goto label_12c2d4;
        }
    }
    ctx->pc = 0x12C284u;
    // 0x12c284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x12c284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x12c288: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x12C288u;
    {
        const bool branch_taken_0x12c288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C288u;
        // 0x12c28c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c288) {
            ctx->pc = 0x12C2C4u;
            goto label_12c2c4;
        }
    }
    ctx->pc = 0x12C290u;
    // 0x12c290: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C290u;
    {
        const bool branch_taken_0x12c290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c290) {
            ctx->pc = 0x12C2A0u;
            goto label_12c2a0;
        }
    }
    ctx->pc = 0x12C298u;
    // 0x12c298: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x12C298u;
    {
        const bool branch_taken_0x12c298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C298u;
        // 0x12c29c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c298) {
            ctx->pc = 0x12C33Cu;
            goto label_12c33c;
        }
    }
    ctx->pc = 0x12C2A0u;
label_12c2a0:
    // 0x12c2a0: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x12c2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x12c2a4: 0xc0433a0  jal         func_10CE80
    ctx->pc = 0x12C2A4u;
    SET_GPR_U32(ctx, 31, 0x12C2ACu);
    ctx->pc = 0x12C2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C2A4u;
    // 0x12c2a8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x10CE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10CE80u, 0x12C2A4u, 0x12C2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C2ACu;
label_12c2ac:
    // 0x12c2ac: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x12C2ACu;
    {
        const bool branch_taken_0x12c2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12c2ac) {
            ctx->pc = 0x12C338u;
            goto label_12c338;
        }
    }
    ctx->pc = 0x12C2B4u;
    // 0x12c2b4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x12c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x12c2b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12c2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x12c2bc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x12c2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x12c2c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x12c2c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_12c2c4:
    // 0x12c2c4: 0xc04ae3c  jal         func_12B8F0
    ctx->pc = 0x12C2C4u;
    SET_GPR_U32(ctx, 31, 0x12C2CCu);
    ctx->pc = 0x12C2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C2C4u;
    // 0x12c2c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B8F0u, 0x12C2C4u, 0x12C2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C2CCu;
label_12c2cc:
    // 0x12c2cc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x12C2CCu;
    {
        const bool branch_taken_0x12c2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c2cc) {
            ctx->pc = 0x12C338u;
            goto label_12c338;
        }
    }
    ctx->pc = 0x12C2D4u;
label_12c2d4:
    // 0x12c2d4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x12c2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x12c2d8: 0x2861fff6  slti        $at, $v1, -0xA
    ctx->pc = 0x12c2d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x12c2dc: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x12C2DCu;
    {
        const bool branch_taken_0x12c2dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C2DCu;
        // 0x12c2e0: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c2dc) {
            ctx->pc = 0x12C2F4u;
            goto label_12c2f4;
        }
    }
    ctx->pc = 0x12C2E4u;
    // 0x12c2e4: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C2E4u;
    SET_GPR_U32(ctx, 31, 0x12C2ECu);
    ctx->pc = 0x12C2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12C2E4u;
    // 0x12c2e8: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C2E4u, 0x12C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C2ECu;
label_12c2ec:
    // 0x12c2ec: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x12C2ECu;
    {
        const bool branch_taken_0x12c2ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C2ECu;
        // 0x12c2f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c2ec) {
            ctx->pc = 0x12C33Cu;
            goto label_12c33c;
        }
    }
    ctx->pc = 0x12C2F4u;
label_12c2f4:
    // 0x12c2f4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x12C2F4u;
    {
        const bool branch_taken_0x12c2f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C2F4u;
        // 0x12c2f8: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c2f4) {
            ctx->pc = 0x12C32Cu;
            goto label_12c32c;
        }
    }
    ctx->pc = 0x12C2FCu;
    // 0x12c2fc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x12C2FCu;
    {
        const bool branch_taken_0x12c2fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x12c2fc) {
            ctx->pc = 0x12C320u;
            goto label_12c320;
        }
    }
    ctx->pc = 0x12C304u;
    // 0x12c304: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x12c304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x12c308: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x12C308u;
    {
        const bool branch_taken_0x12c308 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x12C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C308u;
        // 0x12c30c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c308) {
            ctx->pc = 0x12C318u;
            goto label_12c318;
        }
    }
    ctx->pc = 0x12C310u;
    // 0x12c310: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x12C310u;
    {
        const bool branch_taken_0x12c310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12c310) {
            ctx->pc = 0x12C330u;
            goto label_12c330;
        }
    }
    ctx->pc = 0x12C318u;
label_12c318:
    // 0x12c318: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x12C318u;
    {
        const bool branch_taken_0x12c318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C318u;
        // 0x12c31c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c318) {
            ctx->pc = 0x12C330u;
            goto label_12c330;
        }
    }
    ctx->pc = 0x12C320u;
label_12c320:
    // 0x12c320: 0x2402fffa  addiu       $v0, $zero, -0x6
    ctx->pc = 0x12c320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
    // 0x12c324: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x12C324u;
    {
        const bool branch_taken_0x12c324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12C328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C324u;
        // 0x12c328: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12c324) {
            ctx->pc = 0x12C330u;
            goto label_12c330;
        }
    }
    ctx->pc = 0x12C32Cu;
label_12c32c:
    // 0x12c32c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x12c32cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_12c330:
    // 0x12c330: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x12C330u;
    SET_GPR_U32(ctx, 31, 0x12C338u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x12C330u, 0x12C338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12C338u;
label_12c338:
    // 0x12c338: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x12c338u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_12c33c:
    // 0x12c33c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x12c33cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x12c340: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x12c340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x12c344: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x12c344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12c348: 0x3e00008  jr          $ra
    ctx->pc = 0x12C348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12C34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12C348u;
        // 0x12c34c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12C348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12C350u;
}

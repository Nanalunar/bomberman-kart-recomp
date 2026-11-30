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

// Function: sub_0015C1C0
// Address: 0x15c1c0 - 0x15c2a0
void sub_0015C1C0_0x15c1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C1C0_0x15c1c0");
#endif

    switch (ctx->pc) {
        case 0x15c1d8u: goto label_15c1d8;
        case 0x15c1fcu: goto label_15c1fc;
        case 0x15c204u: goto label_15c204;
        case 0x15c20cu: goto label_15c20c;
        case 0x15c220u: goto label_15c220;
        case 0x15c234u: goto label_15c234;
        case 0x15c23cu: goto label_15c23c;
        case 0x15c268u: goto label_15c268;
        case 0x15c278u: goto label_15c278;
        case 0x15c288u: goto label_15c288;
        default: break;
    }

    ctx->pc = 0x15c1c0u;

    // 0x15c1c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15c1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15c1c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15c1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c1c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15c1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15c1cc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x15c1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x15c1d0: 0xc050604  jal         func_141810
    ctx->pc = 0x15C1D0u;
    SET_GPR_U32(ctx, 31, 0x15C1D8u);
    ctx->pc = 0x15C1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C1D0u;
    // 0x15c1d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141810u, 0x15C1D0u, 0x15C1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C1D8u;
label_15c1d8:
    // 0x15c1d8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x15C1D8u;
    {
        const bool branch_taken_0x15c1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15C1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C1D8u;
        // 0x15c1dc: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c1d8) {
            ctx->pc = 0x15C23Cu;
            goto label_15c23c;
        }
    }
    ctx->pc = 0x15C1E0u;
    // 0x15c1e0: 0xa7839120  sh          $v1, -0x6EE0($gp)
    ctx->pc = 0x15c1e0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938912), (uint16_t)GPR_U32(ctx, 3));
    // 0x15c1e4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x15c1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15c1e8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x15C1E8u;
    {
        const bool branch_taken_0x15c1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x15C1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C1E8u;
        // 0x15c1ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c1e8) {
            ctx->pc = 0x15C20Cu;
            goto label_15c20c;
        }
    }
    ctx->pc = 0x15C1F0u;
    // 0x15c1f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15c1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c1f4: 0xc050454  jal         func_141150
    ctx->pc = 0x15C1F4u;
    SET_GPR_U32(ctx, 31, 0x15C1FCu);
    ctx->pc = 0x15C1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C1F4u;
    // 0x15c1f8: 0xa7809128  sh          $zero, -0x6ED8($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938920), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141150u, 0x15C1F4u, 0x15C1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C1FCu;
label_15c1fc:
    // 0x15c1fc: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x15C1FCu;
    SET_GPR_U32(ctx, 31, 0x15C204u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x15C1FCu, 0x15C204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C204u;
label_15c204:
    // 0x15c204: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x15C204u;
    {
        const bool branch_taken_0x15c204 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C204u;
        // 0x15c208: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c204) {
            ctx->pc = 0x15C28Cu;
            goto label_15c28c;
        }
    }
    ctx->pc = 0x15C20Cu;
label_15c20c:
    // 0x15c20c: 0x87829124  lh          $v0, -0x6EDC($gp)
    ctx->pc = 0x15c20cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938916)));
    // 0x15c210: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15C210u;
    {
        const bool branch_taken_0x15c210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x15C214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C210u;
        // 0x15c214: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c210) {
            ctx->pc = 0x15C224u;
            goto label_15c224;
        }
    }
    ctx->pc = 0x15C218u;
    // 0x15c218: 0xc050404  jal         func_141010
    ctx->pc = 0x15C218u;
    SET_GPR_U32(ctx, 31, 0x15C220u);
    ctx->pc = 0x15C21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C218u;
    // 0x15c21c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141010u, 0x15C218u, 0x15C220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C220u;
label_15c220:
    // 0x15c220: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15c220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_15c224:
    // 0x15c224: 0x3c040016  lui         $a0, 0x16
    ctx->pc = 0x15c224u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22 << 16));
    // 0x15c228: 0x2484c180  addiu       $a0, $a0, -0x3E80
    ctx->pc = 0x15c228u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951296));
    // 0x15c22c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x15C22Cu;
    SET_GPR_U32(ctx, 31, 0x15C234u);
    ctx->pc = 0x15C230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C22Cu;
    // 0x15c230: 0xa7829124  sh          $v0, -0x6EDC($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294938916), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x15C22Cu, 0x15C234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C234u;
label_15c234:
    // 0x15c234: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x15C234u;
    {
        const bool branch_taken_0x15c234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c234) {
            ctx->pc = 0x15C288u;
            goto label_15c288;
        }
    }
    ctx->pc = 0x15C23Cu;
label_15c23c:
    // 0x15c23c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x15c23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15c240: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x15C240u;
    {
        const bool branch_taken_0x15c240 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x15C244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C240u;
        // 0x15c244: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c240) {
            ctx->pc = 0x15C278u;
            goto label_15c278;
        }
    }
    ctx->pc = 0x15C248u;
    // 0x15c248: 0x9782911c  lhu         $v0, -0x6EE4($gp)
    ctx->pc = 0x15c248u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294938908)));
    // 0x15c24c: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x15c24cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x15c250: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15C250u;
    {
        const bool branch_taken_0x15c250 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x15C254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C250u;
        // 0x15c254: 0x22943  sra         $a1, $v0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c250) {
            ctx->pc = 0x15C260u;
            goto label_15c260;
        }
    }
    ctx->pc = 0x15C258u;
    // 0x15c258: 0x2442001f  addiu       $v0, $v0, 0x1F
    ctx->pc = 0x15c258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x15c25c: 0x22943  sra         $a1, $v0, 5
    ctx->pc = 0x15c25cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 5));
label_15c260:
    // 0x15c260: 0xc050468  jal         func_1411A0
    ctx->pc = 0x15C260u;
    SET_GPR_U32(ctx, 31, 0x15C268u);
    ctx->pc = 0x15C264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C260u;
    // 0x15c264: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1411A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1411A0u, 0x15C260u, 0x15C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C268u;
label_15c268:
    // 0x15c268: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x15c268u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x15c26c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x15c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x15c270: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x15C270u;
    {
        const bool branch_taken_0x15c270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C270u;
        // 0x15c274: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c270) {
            ctx->pc = 0x15C288u;
            goto label_15c288;
        }
    }
    ctx->pc = 0x15C278u;
label_15c278:
    // 0x15c278: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15C278u;
    {
        const bool branch_taken_0x15c278 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x15c278) {
            ctx->pc = 0x15C288u;
            goto label_15c288;
        }
    }
    ctx->pc = 0x15C280u;
    // 0x15c280: 0xc050444  jal         func_141110
    ctx->pc = 0x15C280u;
    SET_GPR_U32(ctx, 31, 0x15C288u);
    ctx->pc = 0x15C284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C280u;
    // 0x15c284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141110u, 0x15C280u, 0x15C288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C288u;
label_15c288:
    // 0x15c288: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15c288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_15c28c:
    // 0x15c28c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x15c28cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15c290: 0x3e00008  jr          $ra
    ctx->pc = 0x15C290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C290u;
        // 0x15c294: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C298u;
    // 0x15c298: 0x0  nop
    ctx->pc = 0x15c298u;
    // NOP
    // 0x15c29c: 0x0  nop
    ctx->pc = 0x15c29cu;
    // NOP
    ctx->pc = 0x15c2a0u;
}

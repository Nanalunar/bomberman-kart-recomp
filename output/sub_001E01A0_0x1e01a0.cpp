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

// Function: sub_001E01A0
// Address: 0x1e01a0 - 0x1e0820
void sub_001E01A0_0x1e01a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E01A0_0x1e01a0");
#endif

    switch (ctx->pc) {
        case 0x1e01dcu: goto label_1e01dc;
        case 0x1e01f0u: goto label_1e01f0;
        case 0x1e0204u: goto label_1e0204;
        case 0x1e020cu: goto label_1e020c;
        case 0x1e0214u: goto label_1e0214;
        case 0x1e021cu: goto label_1e021c;
        case 0x1e022cu: goto label_1e022c;
        case 0x1e0234u: goto label_1e0234;
        case 0x1e0240u: goto label_1e0240;
        case 0x1e0258u: goto label_1e0258;
        case 0x1e0278u: goto label_1e0278;
        case 0x1e0288u: goto label_1e0288;
        case 0x1e02b8u: goto label_1e02b8;
        case 0x1e02d0u: goto label_1e02d0;
        case 0x1e02d8u: goto label_1e02d8;
        case 0x1e02f8u: goto label_1e02f8;
        case 0x1e0318u: goto label_1e0318;
        case 0x1e0320u: goto label_1e0320;
        case 0x1e0330u: goto label_1e0330;
        case 0x1e0388u: goto label_1e0388;
        case 0x1e0394u: goto label_1e0394;
        case 0x1e03a0u: goto label_1e03a0;
        case 0x1e03b0u: goto label_1e03b0;
        case 0x1e03ccu: goto label_1e03cc;
        case 0x1e0450u: goto label_1e0450;
        case 0x1e0458u: goto label_1e0458;
        case 0x1e0470u: goto label_1e0470;
        case 0x1e0478u: goto label_1e0478;
        case 0x1e0484u: goto label_1e0484;
        case 0x1e0494u: goto label_1e0494;
        case 0x1e049cu: goto label_1e049c;
        case 0x1e04bcu: goto label_1e04bc;
        case 0x1e04ccu: goto label_1e04cc;
        case 0x1e0518u: goto label_1e0518;
        case 0x1e051cu: goto label_1e051c;
        case 0x1e0524u: goto label_1e0524;
        case 0x1e0574u: goto label_1e0574;
        case 0x1e0580u: goto label_1e0580;
        case 0x1e058cu: goto label_1e058c;
        case 0x1e059cu: goto label_1e059c;
        case 0x1e05bcu: goto label_1e05bc;
        case 0x1e0648u: goto label_1e0648;
        case 0x1e0650u: goto label_1e0650;
        case 0x1e0668u: goto label_1e0668;
        case 0x1e0670u: goto label_1e0670;
        case 0x1e067cu: goto label_1e067c;
        case 0x1e068cu: goto label_1e068c;
        case 0x1e0694u: goto label_1e0694;
        case 0x1e06b4u: goto label_1e06b4;
        case 0x1e06c4u: goto label_1e06c4;
        case 0x1e06dcu: goto label_1e06dc;
        case 0x1e070cu: goto label_1e070c;
        case 0x1e0780u: goto label_1e0780;
        case 0x1e07a8u: goto label_1e07a8;
        case 0x1e07b0u: goto label_1e07b0;
        case 0x1e07d0u: goto label_1e07d0;
        case 0x1e07f0u: goto label_1e07f0;
        default: break;
    }

    ctx->pc = 0x1e01a0u;

    // 0x1e01a0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x1e01a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x1e01a4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1e01a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x1e01a8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1e01a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1e01ac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e01acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1e01b0: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1e01b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e01b4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1e01b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1e01b8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1e01b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1e01bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e01bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e01c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e01c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e01c4: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1e01c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1e01c8: 0x90a21d60  lbu         $v0, 0x1D60($a1)
    ctx->pc = 0x1e01c8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 7520)));
    // 0x1e01cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E01CCu;
    {
        const bool branch_taken_0x1e01cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E01D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E01CCu;
        // 0x1e01d0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e01cc) {
            ctx->pc = 0x1E01DCu;
            goto label_1e01dc;
        }
    }
    ctx->pc = 0x1E01D4u;
    // 0x1e01d4: 0x10000187  b           . + 4 + (0x187 << 2)
    ctx->pc = 0x1E01D4u;
    {
        const bool branch_taken_0x1e01d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E01D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E01D4u;
        // 0x1e01d8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e01d4) {
            ctx->pc = 0x1E07F4u;
            goto label_1e07f4;
        }
    }
    ctx->pc = 0x1E01DCu;
label_1e01dc:
    // 0x1e01dc: 0x8e021d80  lw          $v0, 0x1D80($s0)
    ctx->pc = 0x1e01dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7552)));
    // 0x1e01e0: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1E01E0u;
    {
        const bool branch_taken_0x1e01e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E01E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E01E0u;
        // 0x1e01e4: 0x8e121d7c  lw          $s2, 0x1D7C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7548)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e01e0) {
            ctx->pc = 0x1E0278u;
            goto label_1e0278;
        }
    }
    ctx->pc = 0x1E01E8u;
    // 0x1e01e8: 0xc0492d8  jal         func_124B60
    ctx->pc = 0x1E01E8u;
    SET_GPR_U32(ctx, 31, 0x1E01F0u);
    ctx->pc = 0x124B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B60u, 0x1E01E8u, 0x1E01F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E01F0u;
label_1e01f0:
    // 0x1e01f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1e01f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e01f4: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E01F4u;
    {
        const bool branch_taken_0x1e01f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e01f4) {
            ctx->pc = 0x1E0204u;
            goto label_1e0204;
        }
    }
    ctx->pc = 0x1E01FCu;
    // 0x1e01fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E01FCu;
    {
        const bool branch_taken_0x1e01fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E01FCu;
        // 0x1e0200: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e01fc) {
            ctx->pc = 0x1E0214u;
            goto label_1e0214;
        }
    }
    ctx->pc = 0x1E0204u;
label_1e0204:
    // 0x1e0204: 0xc0492e4  jal         func_124B90
    ctx->pc = 0x1E0204u;
    SET_GPR_U32(ctx, 31, 0x1E020Cu);
    ctx->pc = 0x124B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124B90u, 0x1E0204u, 0x1E020Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E020Cu;
label_1e020c:
    // 0x1e020c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x1E020Cu;
    {
        const bool branch_taken_0x1e020c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E020Cu;
        // 0x1e0210: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e020c) {
            ctx->pc = 0x1E0264u;
            goto label_1e0264;
        }
    }
    ctx->pc = 0x1E0214u;
label_1e0214:
    // 0x1e0214: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E0214u;
    SET_GPR_U32(ctx, 31, 0x1E021Cu);
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E0214u, 0x1E021Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E021Cu;
label_1e021c:
    // 0x1e021c: 0x2082a  slt         $at, $zero, $v0
    ctx->pc = 0x1e021cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e0220: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x1E0220u;
    {
        const bool branch_taken_0x1e0220 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0220) {
            ctx->pc = 0x1E0264u;
            goto label_1e0264;
        }
    }
    ctx->pc = 0x1E0228u;
    // 0x1e0228: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e0228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e022c:
    // 0x1e022c: 0xc04920c  jal         func_124830
    ctx->pc = 0x1E022Cu;
    SET_GPR_U32(ctx, 31, 0x1E0234u);
    ctx->pc = 0x1E0230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E022Cu;
    // 0x1e0230: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124830u, 0x1E022Cu, 0x1E0234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0234u;
label_1e0234:
    // 0x1e0234: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1e0234u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0238: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1E0238u;
    SET_GPR_U32(ctx, 31, 0x1E0240u);
    ctx->pc = 0x1E023Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0238u;
    // 0x1e023c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1E0238u, 0x1E0240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0240u;
label_1e0240:
    // 0x1e0240: 0x304300f0  andi        $v1, $v0, 0xF0
    ctx->pc = 0x1e0240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x1e0244: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1e0244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1e0248: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E0248u;
    {
        const bool branch_taken_0x1e0248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e0248) {
            ctx->pc = 0x1E0264u;
            goto label_1e0264;
        }
    }
    ctx->pc = 0x1E0250u;
    // 0x1e0250: 0xc051b90  jal         func_146E40
    ctx->pc = 0x1E0250u;
    SET_GPR_U32(ctx, 31, 0x1E0258u);
    ctx->pc = 0x1E0254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0250u;
    // 0x1e0254: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146E40u, 0x1E0250u, 0x1E0258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0258u;
label_1e0258:
    // 0x1e0258: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x1e0258u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1e025c: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x1E025Cu;
    {
        const bool branch_taken_0x1e025c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E0260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E025Cu;
        // 0x1e0260: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e025c) {
            ctx->pc = 0x1E022Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e022c;
        }
    }
    ctx->pc = 0x1E0264u;
label_1e0264:
    // 0x1e0264: 0x0  nop
    ctx->pc = 0x1e0264u;
    // NOP
    // 0x1e0268: 0xae121d7c  sw          $s2, 0x1D7C($s0)
    ctx->pc = 0x1e0268u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7548), GPR_U32(ctx, 18));
    // 0x1e026c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x1e026cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1e0270: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0270u;
    {
        const bool branch_taken_0x1e0270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0270u;
        // 0x1e0274: 0xae021d80  sw          $v0, 0x1D80($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7552), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0270) {
            ctx->pc = 0x1E0280u;
            goto label_1e0280;
        }
    }
    ctx->pc = 0x1E0278u;
label_1e0278:
    // 0x1e0278: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e0278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1e027c: 0xae021d80  sw          $v0, 0x1D80($s0)
    ctx->pc = 0x1e027cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7552), GPR_U32(ctx, 2));
label_1e0280:
    // 0x1e0280: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1E0280u;
    SET_GPR_U32(ctx, 31, 0x1E0288u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1E0280u, 0x1E0288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0288u;
label_1e0288:
    // 0x1e0288: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1e0288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1e028c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E028Cu;
    {
        const bool branch_taken_0x1e028c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E0290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E028Cu;
        // 0x1e0290: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e028c) {
            ctx->pc = 0x1E02B8u;
            goto label_1e02b8;
        }
    }
    ctx->pc = 0x1E0294u;
    // 0x1e0294: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E0294u;
    {
        const bool branch_taken_0x1e0294 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e0294) {
            ctx->pc = 0x1E02B8u;
            goto label_1e02b8;
        }
    }
    ctx->pc = 0x1E029Cu;
    // 0x1e029c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1e029cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e02a0: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E02A0u;
    {
        const bool branch_taken_0x1e02a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1E02A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E02A0u;
        // 0x1e02a4: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e02a0) {
            ctx->pc = 0x1E02B8u;
            goto label_1e02b8;
        }
    }
    ctx->pc = 0x1E02A8u;
    // 0x1e02a8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E02A8u;
    {
        const bool branch_taken_0x1e02a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1e02a8) {
            ctx->pc = 0x1E02B8u;
            goto label_1e02b8;
        }
    }
    ctx->pc = 0x1E02B0u;
    // 0x1e02b0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1E02B0u;
    {
        const bool branch_taken_0x1e02b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E02B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E02B0u;
        // 0x1e02b4: 0x8e131d70  lw          $s3, 0x1D70($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e02b0) {
            ctx->pc = 0x1E0324u;
            goto label_1e0324;
        }
    }
    ctx->pc = 0x1E02B8u;
label_1e02b8:
    // 0x1e02b8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1e02b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e02bc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e02bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e02c0: 0xae021d68  sw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e02c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 2));
    // 0x1e02c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e02c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e02c8: 0xc078208  jal         func_1E0820
    ctx->pc = 0x1E02C8u;
    SET_GPR_U32(ctx, 31, 0x1E02D0u);
    ctx->pc = 0x1E02CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E02C8u;
    // 0x1e02cc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0820u, 0x1E02C8u, 0x1E02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E02D0u;
label_1e02d0:
    // 0x1e02d0: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1E02D0u;
    SET_GPR_U32(ctx, 31, 0x1E02D8u);
    ctx->pc = 0x1E02D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E02D0u;
    // 0x1e02d4: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1E02D0u, 0x1E02D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E02D8u;
label_1e02d8:
    // 0x1e02d8: 0xc6000140  lwc1        $f0, 0x140($s0)
    ctx->pc = 0x1e02d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e02dc: 0x121180  sll         $v0, $s2, 6
    ctx->pc = 0x1e02dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x1e02e0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e02e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e02e4: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1e02e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1e02e8: 0x24460040  addiu       $a2, $v0, 0x40
    ctx->pc = 0x1e02e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1e02ec: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1e02ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e02f0: 0xc046094  jal         func_118250
    ctx->pc = 0x1E02F0u;
    SET_GPR_U32(ctx, 31, 0x1E02F8u);
    ctx->pc = 0x1E02F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E02F0u;
    // 0x1e02f4: 0xe7a000b8  swc1        $f0, 0xB8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1E02F0u, 0x1E02F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E02F8u;
label_1e02f8:
    // 0x1e02f8: 0xc7a100f4  lwc1        $f1, 0xF4($sp)
    ctx->pc = 0x1e02f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e02fc: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1e02fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1e0300: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e0300u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e0304: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1e0304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e0308: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1e0308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1e030c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e030cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e0310: 0xc046950  jal         func_11A540
    ctx->pc = 0x1E0310u;
    SET_GPR_U32(ctx, 31, 0x1E0318u);
    ctx->pc = 0x1E0314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0310u;
    // 0x1e0314: 0xe7a000f4  swc1        $f0, 0xF4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1E0310u, 0x1E0318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0318u;
label_1e0318:
    // 0x1e0318: 0x10000136  b           . + 4 + (0x136 << 2)
    ctx->pc = 0x1E0318u;
    {
        const bool branch_taken_0x1e0318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0318u;
        // 0x1e031c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0318) {
            ctx->pc = 0x1E07F4u;
            goto label_1e07f4;
        }
    }
    ctx->pc = 0x1E0320u;
label_1e0320:
    // 0x1e0320: 0x8e131d70  lw          $s3, 0x1D70($s0)
    ctx->pc = 0x1e0320u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
label_1e0324:
    // 0x1e0324: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e0324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e0328: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0328u;
    {
        const bool branch_taken_0x1e0328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E032Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0328u;
        // 0x1e032c: 0x132080  sll         $a0, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0328) {
            ctx->pc = 0x1E0338u;
            goto label_1e0338;
        }
    }
    ctx->pc = 0x1E0330u;
label_1e0330:
    // 0x1e0330: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1e0330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1e0334: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1e0334u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1e0338:
    // 0x1e0338: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x1e0338u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1e033c: 0x8ca31560  lw          $v1, 0x1560($a1)
    ctx->pc = 0x1e033cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 5472)));
    // 0x1e0340: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0340u;
    {
        const bool branch_taken_0x1e0340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0340) {
            ctx->pc = 0x1E0354u;
            goto label_1e0354;
        }
    }
    ctx->pc = 0x1E0348u;
    // 0x1e0348: 0x8ca31960  lw          $v1, 0x1960($a1)
    ctx->pc = 0x1e0348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 6496)));
    // 0x1e034c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E034Cu;
    {
        const bool branch_taken_0x1e034c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e034c) {
            ctx->pc = 0x1E0330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0330;
        }
    }
    ctx->pc = 0x1E0354u;
label_1e0354:
    // 0x1e0354: 0x0  nop
    ctx->pc = 0x1e0354u;
    // NOP
    // 0x1e0358: 0x13a080  sll         $s4, $s3, 2
    ctx->pc = 0x1e0358u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1e035c: 0x2142021  addu        $a0, $s0, $s4
    ctx->pc = 0x1e035cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1e0360: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e0360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e0364: 0x8c831960  lw          $v1, 0x1960($a0)
    ctx->pc = 0x1e0364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6496)));
    // 0x1e0368: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x1E0368u;
    {
        const bool branch_taken_0x1e0368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e0368) {
            ctx->pc = 0x1E0458u;
            goto label_1e0458;
        }
    }
    ctx->pc = 0x1E0370u;
    // 0x1e0370: 0x8c851160  lw          $a1, 0x1160($a0)
    ctx->pc = 0x1e0370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4448)));
    // 0x1e0374: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x1e0374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1e0378: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e0378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e037c: 0x8e040144  lw          $a0, 0x144($s0)
    ctx->pc = 0x1e037cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1e0380: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1E0380u;
    SET_GPR_U32(ctx, 31, 0x1E0388u);
    ctx->pc = 0x1E0384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0380u;
    // 0x1e0384: 0x24460160  addiu       $a2, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1E0380u, 0x1E0388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0388u;
label_1e0388:
    // 0x1e0388: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1e0388u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1e038c: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1E038Cu;
    SET_GPR_U32(ctx, 31, 0x1E0394u);
    ctx->pc = 0x1E0390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E038Cu;
    // 0x1e0390: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1E038Cu, 0x1E0394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0394u;
label_1e0394:
    // 0x1e0394: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0398: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0398u;
    SET_GPR_U32(ctx, 31, 0x1E03A0u);
    ctx->pc = 0x1E039Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0398u;
    // 0x1e039c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0398u, 0x1E03A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E03A0u;
label_1e03a0:
    // 0x1e03a0: 0x8e040144  lw          $a0, 0x144($s0)
    ctx->pc = 0x1e03a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1e03a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e03a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e03a8: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1E03A8u;
    SET_GPR_U32(ctx, 31, 0x1E03B0u);
    ctx->pc = 0x1E03ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E03A8u;
    // 0x1e03ac: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1E03A8u, 0x1E03B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E03B0u;
label_1e03b0:
    // 0x1e03b0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1e03b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e03b4: 0x0  nop
    ctx->pc = 0x1e03b4u;
    // NOP
    // 0x1e03b8: 0x45000057  bc1f        . + 4 + (0x57 << 2)
    ctx->pc = 0x1E03B8u;
    {
        const bool branch_taken_0x1e03b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E03BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03B8u;
        // 0x1e03bc: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03b8) {
            ctx->pc = 0x1E0518u;
            goto label_1e0518;
        }
    }
    ctx->pc = 0x1E03C0u;
    // 0x1e03c0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e03c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e03c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E03C4u;
    {
        const bool branch_taken_0x1e03c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E03C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E03C4u;
        // 0x1e03c8: 0xae031d70  sw          $v1, 0x1D70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e03c4) {
            ctx->pc = 0x1E03D8u;
            goto label_1e03d8;
        }
    }
    ctx->pc = 0x1E03CCu;
label_1e03cc:
    // 0x1e03cc: 0x0  nop
    ctx->pc = 0x1e03ccu;
    // NOP
    // 0x1e03d0: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1e03d0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1e03d4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1e03d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1e03d8:
    // 0x1e03d8: 0x2141821  addu        $v1, $s0, $s4
    ctx->pc = 0x1e03d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1e03dc: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e03dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e03e0: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1E03E0u;
    {
        const bool branch_taken_0x1e03e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e03e0) {
            ctx->pc = 0x1E03CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e03cc;
        }
    }
    ctx->pc = 0x1E03E8u;
    // 0x1e03e8: 0x1062fff8  beq         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E03E8u;
    {
        const bool branch_taken_0x1e03e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e03e8) {
            ctx->pc = 0x1E03CCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e03cc;
        }
    }
    ctx->pc = 0x1E03F0u;
    // 0x1e03f0: 0xae131d70  sw          $s3, 0x1D70($s0)
    ctx->pc = 0x1e03f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 19));
    // 0x1e03f4: 0x8e021d70  lw          $v0, 0x1D70($s0)
    ctx->pc = 0x1e03f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e03f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e03f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e03fc: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x1e03fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e0400: 0x8c621560  lw          $v0, 0x1560($v1)
    ctx->pc = 0x1e0400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e0404: 0x1040ffc6  beqz        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1E0404u;
    {
        const bool branch_taken_0x1e0404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0404) {
            ctx->pc = 0x1E0320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0320;
        }
    }
    ctx->pc = 0x1E040Cu;
    // 0x1e040c: 0x8c631960  lw          $v1, 0x1960($v1)
    ctx->pc = 0x1e040cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6496)));
    // 0x1e0410: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e0410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e0414: 0x1062ffc2  beq         $v1, $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1E0414u;
    {
        const bool branch_taken_0x1e0414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e0414) {
            ctx->pc = 0x1E0320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0320;
        }
    }
    ctx->pc = 0x1E041Cu;
    // 0x1e041c: 0xae001d64  sw          $zero, 0x1D64($s0)
    ctx->pc = 0x1e041cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7524), GPR_U32(ctx, 0));
    // 0x1e0420: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1e0420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1e0424: 0x8e031d70  lw          $v1, 0x1D70($s0)
    ctx->pc = 0x1e0424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e0428: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e0428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e042c: 0xae031d74  sw          $v1, 0x1D74($s0)
    ctx->pc = 0x1e042cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 3));
    // 0x1e0430: 0x8e031d70  lw          $v1, 0x1D70($s0)
    ctx->pc = 0x1e0430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e0434: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e0434u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e0438: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1e0438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e043c: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e043cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e0440: 0xae031d68  sw          $v1, 0x1D68($s0)
    ctx->pc = 0x1e0440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 3));
    // 0x1e0444: 0x8c451160  lw          $a1, 0x1160($v0)
    ctx->pc = 0x1e0444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4448)));
    // 0x1e0448: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1E0448u;
    SET_GPR_U32(ctx, 31, 0x1E0450u);
    ctx->pc = 0x1E044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0448u;
    // 0x1e044c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1E0448u, 0x1E0450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0450u;
label_1e0450:
    // 0x1e0450: 0x1000ffb3  b           . + 4 + (-0x4D << 2)
    ctx->pc = 0x1E0450u;
    {
        const bool branch_taken_0x1e0450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0450) {
            ctx->pc = 0x1E0320u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0320;
        }
    }
    ctx->pc = 0x1E0458u;
label_1e0458:
    // 0x1e0458: 0x8c851160  lw          $a1, 0x1160($a0)
    ctx->pc = 0x1e0458u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4448)));
    // 0x1e045c: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x1e045cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1e0460: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e0460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e0464: 0x8e040144  lw          $a0, 0x144($s0)
    ctx->pc = 0x1e0464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1e0468: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1E0468u;
    SET_GPR_U32(ctx, 31, 0x1E0470u);
    ctx->pc = 0x1E046Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0468u;
    // 0x1e046c: 0x24460160  addiu       $a2, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1E0468u, 0x1E0470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0470u;
label_1e0470:
    // 0x1e0470: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1E0470u;
    SET_GPR_U32(ctx, 31, 0x1E0478u);
    ctx->pc = 0x1E0474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0470u;
    // 0x1e0474: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1E0470u, 0x1E0478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0478u;
label_1e0478:
    // 0x1e0478: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0478u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e047c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E047Cu;
    SET_GPR_U32(ctx, 31, 0x1E0484u);
    ctx->pc = 0x1E0480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E047Cu;
    // 0x1e0480: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E047Cu, 0x1E0484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0484u;
label_1e0484:
    // 0x1e0484: 0x8e040144  lw          $a0, 0x144($s0)
    ctx->pc = 0x1e0484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1e0488: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e0488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e048c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1E048Cu;
    SET_GPR_U32(ctx, 31, 0x1E0494u);
    ctx->pc = 0x1E0490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E048Cu;
    // 0x1e0490: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1E048Cu, 0x1E0494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0494u;
label_1e0494:
    // 0x1e0494: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1E0494u;
    SET_GPR_U32(ctx, 31, 0x1E049Cu);
    ctx->pc = 0x1E0498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0494u;
    // 0x1e0498: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1E0494u, 0x1E049Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E049Cu;
label_1e049c:
    // 0x1e049c: 0x3c043f74  lui         $a0, 0x3F74
    ctx->pc = 0x1e049cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16244 << 16));
    // 0x1e04a0: 0x3c0347ae  lui         $v1, 0x47AE
    ctx->pc = 0x1e04a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18350 << 16));
    // 0x1e04a4: 0x34847ae1  ori         $a0, $a0, 0x7AE1
    ctx->pc = 0x1e04a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)31457);
    // 0x1e04a8: 0x3463147b  ori         $v1, $v1, 0x147B
    ctx->pc = 0x1e04a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5243);
    // 0x1e04ac: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1e04acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e04b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e04b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e04b4: 0xc040090  jal         func_100240
    ctx->pc = 0x1E04B4u;
    SET_GPR_U32(ctx, 31, 0x1E04BCu);
    ctx->pc = 0x1E04B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E04B4u;
    // 0x1e04b8: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100240u, 0x1E04B4u, 0x1E04BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E04BCu;
label_1e04bc:
    // 0x1e04bc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E04BCu;
    {
        const bool branch_taken_0x1e04bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E04C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E04BCu;
        // 0x1e04c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e04bc) {
            ctx->pc = 0x1E04E0u;
            goto label_1e04e0;
        }
    }
    ctx->pc = 0x1E04C4u;
    // 0x1e04c4: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1E04C4u;
    SET_GPR_U32(ctx, 31, 0x1E04CCu);
    ctx->pc = 0x1E04C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E04C4u;
    // 0x1e04c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1E04C4u, 0x1E04CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E04CCu;
label_1e04cc:
    // 0x1e04cc: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1e04ccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e04d0: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E04D0u;
    {
        const bool branch_taken_0x1e04d0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e04d0) {
            ctx->pc = 0x1E04E0u;
            goto label_1e04e0;
        }
    }
    ctx->pc = 0x1E04D8u;
    // 0x1e04d8: 0x8e021d78  lw          $v0, 0x1D78($s0)
    ctx->pc = 0x1e04d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7544)));
    // 0x1e04dc: 0xae021d70  sw          $v0, 0x1D70($s0)
    ctx->pc = 0x1e04dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 2));
label_1e04e0:
    // 0x1e04e0: 0x8e041d70  lw          $a0, 0x1D70($s0)
    ctx->pc = 0x1e04e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e04e4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1e04e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e04e8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e04e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e04ec: 0x8c431560  lw          $v1, 0x1560($v0)
    ctx->pc = 0x1e04ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5472)));
    // 0x1e04f0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E04F0u;
    {
        const bool branch_taken_0x1e04f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E04F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E04F0u;
        // 0x1e04f4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e04f0) {
            ctx->pc = 0x1E0518u;
            goto label_1e0518;
        }
    }
    ctx->pc = 0x1E04F8u;
    // 0x1e04f8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E04F8u;
    {
        const bool branch_taken_0x1e04f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e04f8) {
            ctx->pc = 0x1E0518u;
            goto label_1e0518;
        }
    }
    ctx->pc = 0x1E0500u;
    // 0x1e0500: 0xae041d74  sw          $a0, 0x1D74($s0)
    ctx->pc = 0x1e0500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 4));
    // 0x1e0504: 0x8e021d70  lw          $v0, 0x1D70($s0)
    ctx->pc = 0x1e0504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e0508: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e0508u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e050c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e050cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e0510: 0x8c421560  lw          $v0, 0x1560($v0)
    ctx->pc = 0x1e0510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5472)));
    // 0x1e0514: 0xae021d68  sw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e0514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 2));
label_1e0518:
    // 0x1e0518: 0x8e131d70  lw          $s3, 0x1D70($s0)
    ctx->pc = 0x1e0518u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
label_1e051c:
    // 0x1e051c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E051Cu;
    {
        const bool branch_taken_0x1e051c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E051Cu;
        // 0x1e0520: 0x131880  sll         $v1, $s3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e051c) {
            ctx->pc = 0x1E0530u;
            goto label_1e0530;
        }
    }
    ctx->pc = 0x1E0524u;
label_1e0524:
    // 0x1e0524: 0x0  nop
    ctx->pc = 0x1e0524u;
    // NOP
    // 0x1e0528: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x1e0528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x1e052c: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x1e052cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_1e0530:
    // 0x1e0530: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1e0530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e0534: 0x8c421560  lw          $v0, 0x1560($v0)
    ctx->pc = 0x1e0534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5472)));
    // 0x1e0538: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E0538u;
    {
        const bool branch_taken_0x1e0538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0538) {
            ctx->pc = 0x1E0548u;
            goto label_1e0548;
        }
    }
    ctx->pc = 0x1E0540u;
    // 0x1e0540: 0x1660fff8  bnez        $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E0540u;
    {
        const bool branch_taken_0x1e0540 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0540) {
            ctx->pc = 0x1E0524u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0524;
        }
    }
    ctx->pc = 0x1E0548u;
label_1e0548:
    // 0x1e0548: 0x13a080  sll         $s4, $s3, 2
    ctx->pc = 0x1e0548u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1e054c: 0x2141821  addu        $v1, $s0, $s4
    ctx->pc = 0x1e054cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1e0550: 0x8c621560  lw          $v0, 0x1560($v1)
    ctx->pc = 0x1e0550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e0554: 0x1440003e  bnez        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1E0554u;
    {
        const bool branch_taken_0x1e0554 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e0554) {
            ctx->pc = 0x1E0650u;
            goto label_1e0650;
        }
    }
    ctx->pc = 0x1E055Cu;
    // 0x1e055c: 0x8c651160  lw          $a1, 0x1160($v1)
    ctx->pc = 0x1e055cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4448)));
    // 0x1e0560: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x1e0560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1e0564: 0x8e040144  lw          $a0, 0x144($s0)
    ctx->pc = 0x1e0564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1e0568: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e0568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e056c: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1E056Cu;
    SET_GPR_U32(ctx, 31, 0x1E0574u);
    ctx->pc = 0x1E0570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E056Cu;
    // 0x1e0570: 0x24460160  addiu       $a2, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1E056Cu, 0x1E0574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0574u;
label_1e0574:
    // 0x1e0574: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1e0574u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1e0578: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1E0578u;
    SET_GPR_U32(ctx, 31, 0x1E0580u);
    ctx->pc = 0x1E057Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0578u;
    // 0x1e057c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1E0578u, 0x1E0580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0580u;
label_1e0580:
    // 0x1e0580: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0584: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0584u;
    SET_GPR_U32(ctx, 31, 0x1E058Cu);
    ctx->pc = 0x1E0588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0584u;
    // 0x1e0588: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0584u, 0x1E058Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E058Cu;
label_1e058c:
    // 0x1e058c: 0x8e040144  lw          $a0, 0x144($s0)
    ctx->pc = 0x1e058cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1e0590: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e0590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0594: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1E0594u;
    SET_GPR_U32(ctx, 31, 0x1E059Cu);
    ctx->pc = 0x1E0598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0594u;
    // 0x1e0598: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1E0594u, 0x1E059Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E059Cu;
label_1e059c:
    // 0x1e059c: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x1e059cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1e05a0: 0x0  nop
    ctx->pc = 0x1e05a0u;
    // NOP
    // 0x1e05a4: 0x45010073  bc1t        . + 4 + (0x73 << 2)
    ctx->pc = 0x1E05A4u;
    {
        const bool branch_taken_0x1e05a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1E05A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E05A4u;
        // 0x1e05a8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e05a4) {
            ctx->pc = 0x1E0774u;
            goto label_1e0774;
        }
    }
    ctx->pc = 0x1E05ACu;
    // 0x1e05ac: 0x12600070  beqz        $s3, . + 4 + (0x70 << 2)
    ctx->pc = 0x1E05ACu;
    {
        const bool branch_taken_0x1e05ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E05B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E05ACu;
        // 0x1e05b0: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e05ac) {
            ctx->pc = 0x1E0770u;
            goto label_1e0770;
        }
    }
    ctx->pc = 0x1E05B4u;
    // 0x1e05b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E05B4u;
    {
        const bool branch_taken_0x1e05b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e05b4) {
            ctx->pc = 0x1E05C8u;
            goto label_1e05c8;
        }
    }
    ctx->pc = 0x1E05BCu;
label_1e05bc:
    // 0x1e05bc: 0x0  nop
    ctx->pc = 0x1e05bcu;
    // NOP
    // 0x1e05c0: 0x2694fffc  addiu       $s4, $s4, -0x4
    ctx->pc = 0x1e05c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967292));
    // 0x1e05c4: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x1e05c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
label_1e05c8:
    // 0x1e05c8: 0x2141821  addu        $v1, $s0, $s4
    ctx->pc = 0x1e05c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x1e05cc: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e05ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e05d0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E05D0u;
    {
        const bool branch_taken_0x1e05d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e05d0) {
            ctx->pc = 0x1E05E0u;
            goto label_1e05e0;
        }
    }
    ctx->pc = 0x1E05D8u;
    // 0x1e05d8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E05D8u;
    {
        const bool branch_taken_0x1e05d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e05d8) {
            ctx->pc = 0x1E05E8u;
            goto label_1e05e8;
        }
    }
    ctx->pc = 0x1E05E0u;
label_1e05e0:
    // 0x1e05e0: 0x1660fff6  bnez        $s3, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E05E0u;
    {
        const bool branch_taken_0x1e05e0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e05e0) {
            ctx->pc = 0x1E05BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e05bc;
        }
    }
    ctx->pc = 0x1E05E8u;
label_1e05e8:
    // 0x1e05e8: 0xae131d70  sw          $s3, 0x1D70($s0)
    ctx->pc = 0x1e05e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 19));
    // 0x1e05ec: 0x8e021d70  lw          $v0, 0x1D70($s0)
    ctx->pc = 0x1e05ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e05f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e05f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e05f4: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x1e05f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e05f8: 0x8c621560  lw          $v0, 0x1560($v1)
    ctx->pc = 0x1e05f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e05fc: 0x1040ffc6  beqz        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x1E05FCu;
    {
        const bool branch_taken_0x1e05fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e05fc) {
            ctx->pc = 0x1E0518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0518;
        }
    }
    ctx->pc = 0x1E0604u;
    // 0x1e0604: 0x8c631960  lw          $v1, 0x1960($v1)
    ctx->pc = 0x1e0604u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6496)));
    // 0x1e0608: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1e0608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1e060c: 0x1062ffc2  beq         $v1, $v0, . + 4 + (-0x3E << 2)
    ctx->pc = 0x1E060Cu;
    {
        const bool branch_taken_0x1e060c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e060c) {
            ctx->pc = 0x1E0518u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e0518;
        }
    }
    ctx->pc = 0x1E0614u;
    // 0x1e0614: 0xae001d64  sw          $zero, 0x1D64($s0)
    ctx->pc = 0x1e0614u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7524), GPR_U32(ctx, 0));
    // 0x1e0618: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x1e0618u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x1e061c: 0x8e031d70  lw          $v1, 0x1D70($s0)
    ctx->pc = 0x1e061cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e0620: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e0620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e0624: 0xae031d74  sw          $v1, 0x1D74($s0)
    ctx->pc = 0x1e0624u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 3));
    // 0x1e0628: 0x8e031d70  lw          $v1, 0x1D70($s0)
    ctx->pc = 0x1e0628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e062c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e062cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e0630: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1e0630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e0634: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e0634u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e0638: 0xae031d68  sw          $v1, 0x1D68($s0)
    ctx->pc = 0x1e0638u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 3));
    // 0x1e063c: 0x8c451160  lw          $a1, 0x1160($v0)
    ctx->pc = 0x1e063cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4448)));
    // 0x1e0640: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1E0640u;
    SET_GPR_U32(ctx, 31, 0x1E0648u);
    ctx->pc = 0x1E0644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0640u;
    // 0x1e0644: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1E0640u, 0x1E0648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0648u;
label_1e0648:
    // 0x1e0648: 0x1000ffb4  b           . + 4 + (-0x4C << 2)
    ctx->pc = 0x1E0648u;
    {
        const bool branch_taken_0x1e0648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E064Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0648u;
        // 0x1e064c: 0x8e131d70  lw          $s3, 0x1D70($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0648) {
            ctx->pc = 0x1E051Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e051c;
        }
    }
    ctx->pc = 0x1E0650u;
label_1e0650:
    // 0x1e0650: 0x8c651160  lw          $a1, 0x1160($v1)
    ctx->pc = 0x1e0650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4448)));
    // 0x1e0654: 0x8e040144  lw          $a0, 0x144($s0)
    ctx->pc = 0x1e0654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1e0658: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x1e0658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x1e065c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e065cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e0660: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1E0660u;
    SET_GPR_U32(ctx, 31, 0x1E0668u);
    ctx->pc = 0x1E0664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0660u;
    // 0x1e0664: 0x24460160  addiu       $a2, $v0, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1E0660u, 0x1E0668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0668u;
label_1e0668:
    // 0x1e0668: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x1E0668u;
    SET_GPR_U32(ctx, 31, 0x1E0670u);
    ctx->pc = 0x1E066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0668u;
    // 0x1e066c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x1E0668u, 0x1E0670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0670u;
label_1e0670:
    // 0x1e0670: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e0670u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0674: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1E0674u;
    SET_GPR_U32(ctx, 31, 0x1E067Cu);
    ctx->pc = 0x1E0678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0674u;
    // 0x1e0678: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1E0674u, 0x1E067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E067Cu;
label_1e067c:
    // 0x1e067c: 0x8e040144  lw          $a0, 0x144($s0)
    ctx->pc = 0x1e067cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 324)));
    // 0x1e0680: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1e0680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0684: 0xc04a59c  jal         func_129670
    ctx->pc = 0x1E0684u;
    SET_GPR_U32(ctx, 31, 0x1E068Cu);
    ctx->pc = 0x1E0688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0684u;
    // 0x1e0688: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129670u, 0x1E0684u, 0x1E068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E068Cu;
label_1e068c:
    // 0x1e068c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1E068Cu;
    SET_GPR_U32(ctx, 31, 0x1E0694u);
    ctx->pc = 0x1E0690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E068Cu;
    // 0x1e0690: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1E068Cu, 0x1E0694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0694u;
label_1e0694:
    // 0x1e0694: 0x3c043fef  lui         $a0, 0x3FEF
    ctx->pc = 0x1e0694u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16367 << 16));
    // 0x1e0698: 0x3c033d70  lui         $v1, 0x3D70
    ctx->pc = 0x1e0698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15728 << 16));
    // 0x1e069c: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x1e069cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x1e06a0: 0x3463a3d7  ori         $v1, $v1, 0xA3D7
    ctx->pc = 0x1e06a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)41943);
    // 0x1e06a4: 0x4283c  dsll32      $a1, $a0, 0
    ctx->pc = 0x1e06a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 0));
    // 0x1e06a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e06a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e06ac: 0xc0400a4  jal         func_100290
    ctx->pc = 0x1E06ACu;
    SET_GPR_U32(ctx, 31, 0x1E06B4u);
    ctx->pc = 0x1E06B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E06ACu;
    // 0x1e06b0: 0x652825  or          $a1, $v1, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100290u, 0x1E06ACu, 0x1E06B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E06B4u;
label_1e06b4:
    // 0x1e06b4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1E06B4u;
    {
        const bool branch_taken_0x1e06b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E06B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E06B4u;
        // 0x1e06b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e06b4) {
            ctx->pc = 0x1E0738u;
            goto label_1e0738;
        }
    }
    ctx->pc = 0x1E06BCu;
    // 0x1e06bc: 0xc0491f8  jal         func_1247E0
    ctx->pc = 0x1E06BCu;
    SET_GPR_U32(ctx, 31, 0x1E06C4u);
    ctx->pc = 0x1E06C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E06BCu;
    // 0x1e06c0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1247E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1247E0u, 0x1E06BCu, 0x1E06C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E06C4u;
label_1e06c4:
    // 0x1e06c4: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x1e06c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e06c8: 0x1020001b  beqz        $at, . + 4 + (0x1B << 2)
    ctx->pc = 0x1E06C8u;
    {
        const bool branch_taken_0x1e06c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e06c8) {
            ctx->pc = 0x1E0738u;
            goto label_1e0738;
        }
    }
    ctx->pc = 0x1E06D0u;
    // 0x1e06d0: 0xae001d70  sw          $zero, 0x1D70($s0)
    ctx->pc = 0x1e06d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 0));
    // 0x1e06d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E06D4u;
    {
        const bool branch_taken_0x1e06d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E06D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E06D4u;
        // 0x1e06d8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e06d4) {
            ctx->pc = 0x1E06E8u;
            goto label_1e06e8;
        }
    }
    ctx->pc = 0x1E06DCu;
label_1e06dc:
    // 0x1e06dc: 0x8e031d70  lw          $v1, 0x1D70($s0)
    ctx->pc = 0x1e06dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e06e0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e06e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e06e4: 0xae031d70  sw          $v1, 0x1D70($s0)
    ctx->pc = 0x1e06e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 3));
label_1e06e8:
    // 0x1e06e8: 0x8e041d70  lw          $a0, 0x1D70($s0)
    ctx->pc = 0x1e06e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e06ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1e06ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e06f0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1e06f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e06f4: 0x8c631960  lw          $v1, 0x1960($v1)
    ctx->pc = 0x1e06f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 6496)));
    // 0x1e06f8: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E06F8u;
    {
        const bool branch_taken_0x1e06f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E06FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E06F8u;
        // 0x1e06fc: 0x2483ffff  addiu       $v1, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e06f8) {
            ctx->pc = 0x1E06DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e06dc;
        }
    }
    ctx->pc = 0x1E0700u;
    // 0x1e0700: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x1e0700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1e0704: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E0704u;
    {
        const bool branch_taken_0x1e0704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E0708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0704u;
        // 0x1e0708: 0xae031d70  sw          $v1, 0x1D70($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0704) {
            ctx->pc = 0x1E0718u;
            goto label_1e0718;
        }
    }
    ctx->pc = 0x1E070Cu;
label_1e070c:
    // 0x1e070c: 0x8e031d70  lw          $v1, 0x1D70($s0)
    ctx->pc = 0x1e070cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e0710: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1e0710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1e0714: 0xae031d70  sw          $v1, 0x1D70($s0)
    ctx->pc = 0x1e0714u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7536), GPR_U32(ctx, 3));
label_1e0718:
    // 0x1e0718: 0x8e031d70  lw          $v1, 0x1D70($s0)
    ctx->pc = 0x1e0718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e071c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e071cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e0720: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1e0720u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1e0724: 0x8c631560  lw          $v1, 0x1560($v1)
    ctx->pc = 0x1e0724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 5472)));
    // 0x1e0728: 0x1060fff8  beqz        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1E0728u;
    {
        const bool branch_taken_0x1e0728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e0728) {
            ctx->pc = 0x1E070Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e070c;
        }
    }
    ctx->pc = 0x1E0730u;
    // 0x1e0730: 0x1062fff6  beq         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1E0730u;
    {
        const bool branch_taken_0x1e0730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e0730) {
            ctx->pc = 0x1E070Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e070c;
        }
    }
    ctx->pc = 0x1E0738u;
label_1e0738:
    // 0x1e0738: 0x8e041d70  lw          $a0, 0x1D70($s0)
    ctx->pc = 0x1e0738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e073c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1e073cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1e0740: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e0740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e0744: 0x8c431560  lw          $v1, 0x1560($v0)
    ctx->pc = 0x1e0744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5472)));
    // 0x1e0748: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E0748u;
    {
        const bool branch_taken_0x1e0748 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0748u;
        // 0x1e074c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0748) {
            ctx->pc = 0x1E0770u;
            goto label_1e0770;
        }
    }
    ctx->pc = 0x1E0750u;
    // 0x1e0750: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E0750u;
    {
        const bool branch_taken_0x1e0750 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1e0750) {
            ctx->pc = 0x1E0770u;
            goto label_1e0770;
        }
    }
    ctx->pc = 0x1E0758u;
    // 0x1e0758: 0xae041d74  sw          $a0, 0x1D74($s0)
    ctx->pc = 0x1e0758u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7540), GPR_U32(ctx, 4));
    // 0x1e075c: 0x8e021d70  lw          $v0, 0x1D70($s0)
    ctx->pc = 0x1e075cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7536)));
    // 0x1e0760: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e0760u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e0764: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1e0764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1e0768: 0x8c421560  lw          $v0, 0x1560($v0)
    ctx->pc = 0x1e0768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5472)));
    // 0x1e076c: 0xae021d68  sw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e076cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7528), GPR_U32(ctx, 2));
label_1e0770:
    // 0x1e0770: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1e0770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1e0774:
    // 0x1e0774: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e0774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e0778: 0xc078208  jal         func_1E0820
    ctx->pc = 0x1E0778u;
    SET_GPR_U32(ctx, 31, 0x1E0780u);
    ctx->pc = 0x1E077Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0778u;
    // 0x1e077c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0820u, 0x1E0778u, 0x1E0780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E0780u;
label_1e0780:
    // 0x1e0780: 0x8e021d68  lw          $v0, 0x1D68($s0)
    ctx->pc = 0x1e0780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7528)));
    // 0x1e0784: 0x2c41000f  sltiu       $at, $v0, 0xF
    ctx->pc = 0x1e0784u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1e0788: 0x10200019  beqz        $at, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E0788u;
    {
        const bool branch_taken_0x1e0788 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0788u;
        // 0x1e078c: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e0788) {
            ctx->pc = 0x1E07F0u;
            goto label_1e07f0;
        }
    }
    ctx->pc = 0x1E0790u;
    // 0x1e0790: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e0790u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e0794: 0x24635360  addiu       $v1, $v1, 0x5360
    ctx->pc = 0x1e0794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21344));
    // 0x1e0798: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1e0798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1e079c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e079cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e07a0: 0x400008  jr          $v0
    ctx->pc = 0x1E07A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1E07A8u: goto label_1e07a8;
            case 0x1E07F0u: goto label_1e07f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E07A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1E07A8u;
label_1e07a8:
    // 0x1e07a8: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1E07A8u;
    SET_GPR_U32(ctx, 31, 0x1E07B0u);
    ctx->pc = 0x1E07ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E07A8u;
    // 0x1e07ac: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1E07A8u, 0x1E07B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E07B0u;
label_1e07b0:
    // 0x1e07b0: 0xc6000140  lwc1        $f0, 0x140($s0)
    ctx->pc = 0x1e07b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1e07b4: 0x121180  sll         $v0, $s2, 6
    ctx->pc = 0x1e07b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x1e07b8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1e07b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1e07bc: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x1e07bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1e07c0: 0x24460040  addiu       $a2, $v0, 0x40
    ctx->pc = 0x1e07c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x1e07c4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x1e07c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1e07c8: 0xc046094  jal         func_118250
    ctx->pc = 0x1E07C8u;
    SET_GPR_U32(ctx, 31, 0x1E07D0u);
    ctx->pc = 0x1E07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E07C8u;
    // 0x1e07cc: 0xe7a000b8  swc1        $f0, 0xB8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1E07C8u, 0x1E07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E07D0u;
label_1e07d0:
    // 0x1e07d0: 0xc7a100f4  lwc1        $f1, 0xF4($sp)
    ctx->pc = 0x1e07d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 244)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1e07d4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1e07d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1e07d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e07d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e07dc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1e07dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e07e0: 0x27a500c0  addiu       $a1, $sp, 0xC0
    ctx->pc = 0x1e07e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1e07e4: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x1e07e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x1e07e8: 0xc046950  jal         func_11A540
    ctx->pc = 0x1E07E8u;
    SET_GPR_U32(ctx, 31, 0x1E07F0u);
    ctx->pc = 0x1E07ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E07E8u;
    // 0x1e07ec: 0xe7a000f4  swc1        $f0, 0xF4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 244), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x1E07E8u, 0x1E07F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E07F0u;
label_1e07f0:
    // 0x1e07f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e07f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e07f4:
    // 0x1e07f4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1e07f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e07f8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1e07f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1e07fc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1e07fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e0800: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1e0800u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e0804: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1e0804u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e0808: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1e0808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e080c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e080cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e0810: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e0810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e0814: 0x3e00008  jr          $ra
    ctx->pc = 0x1E0814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E0818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0814u;
        // 0x1e0818: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E0814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E081Cu;
    // 0x1e081c: 0x0  nop
    ctx->pc = 0x1e081cu;
    // NOP
    ctx->pc = 0x1e0820u;
}

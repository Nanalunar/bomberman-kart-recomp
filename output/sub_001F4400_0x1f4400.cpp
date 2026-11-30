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

// Function: sub_001F4400
// Address: 0x1f4400 - 0x1f4830
void sub_001F4400_0x1f4400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F4400_0x1f4400");
#endif

    switch (ctx->pc) {
        case 0x1f4428u: goto label_1f4428;
        case 0x1f4438u: goto label_1f4438;
        case 0x1f4448u: goto label_1f4448;
        case 0x1f4458u: goto label_1f4458;
        case 0x1f4460u: goto label_1f4460;
        case 0x1f4468u: goto label_1f4468;
        case 0x1f4478u: goto label_1f4478;
        case 0x1f4480u: goto label_1f4480;
        case 0x1f4498u: goto label_1f4498;
        case 0x1f44b4u: goto label_1f44b4;
        case 0x1f44bcu: goto label_1f44bc;
        case 0x1f44c8u: goto label_1f44c8;
        case 0x1f44e0u: goto label_1f44e0;
        case 0x1f4500u: goto label_1f4500;
        case 0x1f450cu: goto label_1f450c;
        case 0x1f4540u: goto label_1f4540;
        case 0x1f4554u: goto label_1f4554;
        case 0x1f4560u: goto label_1f4560;
        case 0x1f4570u: goto label_1f4570;
        case 0x1f4578u: goto label_1f4578;
        case 0x1f4588u: goto label_1f4588;
        case 0x1f4598u: goto label_1f4598;
        case 0x1f45b0u: goto label_1f45b0;
        case 0x1f45b8u: goto label_1f45b8;
        case 0x1f45c8u: goto label_1f45c8;
        case 0x1f45d0u: goto label_1f45d0;
        case 0x1f45dcu: goto label_1f45dc;
        case 0x1f45ecu: goto label_1f45ec;
        case 0x1f45fcu: goto label_1f45fc;
        case 0x1f4614u: goto label_1f4614;
        case 0x1f4620u: goto label_1f4620;
        case 0x1f4630u: goto label_1f4630;
        case 0x1f4638u: goto label_1f4638;
        case 0x1f4648u: goto label_1f4648;
        case 0x1f4658u: goto label_1f4658;
        case 0x1f4670u: goto label_1f4670;
        case 0x1f467cu: goto label_1f467c;
        case 0x1f4690u: goto label_1f4690;
        case 0x1f4698u: goto label_1f4698;
        case 0x1f46a8u: goto label_1f46a8;
        case 0x1f46b8u: goto label_1f46b8;
        case 0x1f46d0u: goto label_1f46d0;
        case 0x1f46dcu: goto label_1f46dc;
        case 0x1f4708u: goto label_1f4708;
        case 0x1f4730u: goto label_1f4730;
        case 0x1f4758u: goto label_1f4758;
        case 0x1f4764u: goto label_1f4764;
        case 0x1f4770u: goto label_1f4770;
        case 0x1f4794u: goto label_1f4794;
        case 0x1f47a0u: goto label_1f47a0;
        case 0x1f47a8u: goto label_1f47a8;
        case 0x1f47b0u: goto label_1f47b0;
        case 0x1f47c4u: goto label_1f47c4;
        case 0x1f47e0u: goto label_1f47e0;
        case 0x1f47fcu: goto label_1f47fc;
        case 0x1f4808u: goto label_1f4808;
        default: break;
    }

    ctx->pc = 0x1f4400u;

    // 0x1f4400: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1f4400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1f4404: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1f4404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1f4408: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f4408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f440c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1f440cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1f4410: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f4410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f4414: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1f4414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1f4418: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f4418u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f441c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f441cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4420: 0xc04edc4  jal         func_13B710
    ctx->pc = 0x1F4420u;
    SET_GPR_U32(ctx, 31, 0x1F4428u);
    ctx->pc = 0x1F4424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4420u;
    // 0x1f4424: 0x3c040f9f  lui         $a0, 0xF9F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3999 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B710u, 0x1F4420u, 0x1F4428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4428u;
label_1f4428:
    // 0x1f4428: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F4428u;
    {
        const bool branch_taken_0x1f4428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F442Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4428u;
        // 0x1f442c: 0x3c040fa0  lui         $a0, 0xFA0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4000 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4428) {
            ctx->pc = 0x1F4450u;
            goto label_1f4450;
        }
    }
    ctx->pc = 0x1F4430u;
    // 0x1f4430: 0xc0599a4  jal         func_166690
    ctx->pc = 0x1F4430u;
    SET_GPR_U32(ctx, 31, 0x1F4438u);
    ctx->pc = 0x166690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166690u, 0x1F4430u, 0x1F4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4438u;
label_1f4438:
    // 0x1f4438: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F4438u;
    {
        const bool branch_taken_0x1f4438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f4438) {
            ctx->pc = 0x1F4450u;
            goto label_1f4450;
        }
    }
    ctx->pc = 0x1F4440u;
    // 0x1f4440: 0xc04fcf4  jal         func_13F3D0
    ctx->pc = 0x1F4440u;
    SET_GPR_U32(ctx, 31, 0x1F4448u);
    ctx->pc = 0x13F3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F3D0u, 0x1F4440u, 0x1F4448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4448u;
label_1f4448:
    // 0x1f4448: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F4448u;
    {
        const bool branch_taken_0x1f4448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4448u;
        // 0x1f444c: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4448) {
            ctx->pc = 0x1F4458u;
            goto label_1f4458;
        }
    }
    ctx->pc = 0x1F4450u;
label_1f4450:
    // 0x1f4450: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x1F4450u;
    {
        const bool branch_taken_0x1f4450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4450u;
        // 0x1f4454: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4450) {
            ctx->pc = 0x1F4808u;
            goto label_1f4808;
        }
    }
    ctx->pc = 0x1F4458u;
label_1f4458:
    // 0x1f4458: 0xc07a04c  jal         func_1E8130
    ctx->pc = 0x1F4458u;
    SET_GPR_U32(ctx, 31, 0x1F4460u);
    ctx->pc = 0x1F445Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4458u;
    // 0x1f445c: 0x26251068  addiu       $a1, $s1, 0x1068 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E8130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E8130u, 0x1F4458u, 0x1F4460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4460u;
label_1f4460:
    // 0x1f4460: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1F4460u;
    SET_GPR_U32(ctx, 31, 0x1F4468u);
    ctx->pc = 0x1F4464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4460u;
    // 0x1f4464: 0x24040049  addiu       $a0, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1F4460u, 0x1F4468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4468u;
label_1f4468:
    // 0x1f4468: 0xae22106c  sw          $v0, 0x106C($s1)
    ctx->pc = 0x1f4468u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4204), GPR_U32(ctx, 2));
    // 0x1f446c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1f446cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f4470: 0xc0510c8  jal         func_144320
    ctx->pc = 0x1F4470u;
    SET_GPR_U32(ctx, 31, 0x1F4478u);
    ctx->pc = 0x1F4474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4470u;
    // 0x1f4474: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144320u, 0x1F4470u, 0x1F4478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4478u;
label_1f4478:
    // 0x1f4478: 0xc049240  jal         func_124900
    ctx->pc = 0x1F4478u;
    SET_GPR_U32(ctx, 31, 0x1F4480u);
    ctx->pc = 0x1F447Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4478u;
    // 0x1f447c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1F4478u, 0x1F4480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4480u;
label_1f4480:
    // 0x1f4480: 0xae221064  sw          $v0, 0x1064($s1)
    ctx->pc = 0x1f4480u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4196), GPR_U32(ctx, 2));
    // 0x1f4484: 0xae200070  sw          $zero, 0x70($s1)
    ctx->pc = 0x1f4484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 0));
    // 0x1f4488: 0x8e251064  lw          $a1, 0x1064($s1)
    ctx->pc = 0x1f4488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4196)));
    // 0x1f448c: 0x8e260070  lw          $a2, 0x70($s1)
    ctx->pc = 0x1f448cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x1f4490: 0xc04a608  jal         func_129820
    ctx->pc = 0x1F4490u;
    SET_GPR_U32(ctx, 31, 0x1F4498u);
    ctx->pc = 0x1F4494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4490u;
    // 0x1f4494: 0x26240030  addiu       $a0, $s1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1F4490u, 0x1F4498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4498u;
label_1f4498:
    // 0x1f4498: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x1f4498u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x1f449c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1f449cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1f44a0: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x1f44a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
    // 0x1f44a4: 0x3c040f9f  lui         $a0, 0xF9F
    ctx->pc = 0x1f44a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3999 << 16));
    // 0x1f44a8: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x1f44a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x1f44ac: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1F44ACu;
    SET_GPR_U32(ctx, 31, 0x1F44B4u);
    ctx->pc = 0x1F44B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F44ACu;
    // 0x1f44b0: 0xae220028  sw          $v0, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1F44ACu, 0x1F44B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F44B4u;
label_1f44b4:
    // 0x1f44b4: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1F44B4u;
    SET_GPR_U32(ctx, 31, 0x1F44BCu);
    ctx->pc = 0x1F44B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F44B4u;
    // 0x1f44b8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1F44B4u, 0x1F44BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F44BCu;
label_1f44bc:
    // 0x1f44bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f44bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f44c0: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1F44C0u;
    SET_GPR_U32(ctx, 31, 0x1F44C8u);
    ctx->pc = 0x1F44C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F44C0u;
    // 0x1f44c4: 0x3c040fa0  lui         $a0, 0xFA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4000 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1F44C0u, 0x1F44C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F44C8u;
label_1f44c8:
    // 0x1f44c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f44c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f44cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f44ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f44d0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1f44d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f44d4: 0x262400d0  addiu       $a0, $s1, 0xD0
    ctx->pc = 0x1f44d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
    // 0x1f44d8: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1F44D8u;
    SET_GPR_U32(ctx, 31, 0x1F44E0u);
    ctx->pc = 0x1F44DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F44D8u;
    // 0x1f44dc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1F44D8u, 0x1F44E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F44E0u;
label_1f44e0:
    // 0x1f44e0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f44e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f44e4: 0x3c034120  lui         $v1, 0x4120
    ctx->pc = 0x1f44e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16672 << 16));
    // 0x1f44e8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f44e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f44ec: 0xae230028  sw          $v1, 0x28($s1)
    ctx->pc = 0x1f44ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 3));
    // 0x1f44f0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1f44f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f44f4: 0x262400c0  addiu       $a0, $s1, 0xC0
    ctx->pc = 0x1f44f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
    // 0x1f44f8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1F44F8u;
    SET_GPR_U32(ctx, 31, 0x1F4500u);
    ctx->pc = 0x1F44FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F44F8u;
    // 0x1f44fc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1F44F8u, 0x1F4500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4500u;
label_1f4500:
    // 0x1f4500: 0x86250020  lh          $a1, 0x20($s1)
    ctx->pc = 0x1f4500u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1f4504: 0xc045d64  jal         func_117590
    ctx->pc = 0x1F4504u;
    SET_GPR_U32(ctx, 31, 0x1F450Cu);
    ctx->pc = 0x1F4508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4504u;
    // 0x1f4508: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1F4504u, 0x1F450Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F450Cu;
label_1f450c:
    // 0x1f450c: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x1f450cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4510: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1f4510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1f4514: 0x26240080  addiu       $a0, $s1, 0x80
    ctx->pc = 0x1f4514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 128));
    // 0x1f4518: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1f4518u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1f451c: 0xc6200034  lwc1        $f0, 0x34($s1)
    ctx->pc = 0x1f451cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4520: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1f4520u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1f4524: 0xc6200038  lwc1        $f0, 0x38($s1)
    ctx->pc = 0x1f4524u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f4528: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1f4528u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1f452c: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1f452cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x1f4530: 0xc62c0028  lwc1        $f12, 0x28($s1)
    ctx->pc = 0x1f4530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1f4534: 0x8e260070  lw          $a2, 0x70($s1)
    ctx->pc = 0x1f4534u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x1f4538: 0xc074b50  jal         func_1D2D40
    ctx->pc = 0x1F4538u;
    SET_GPR_U32(ctx, 31, 0x1F4540u);
    ctx->pc = 0x1F453Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4538u;
    // 0x1f453c: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D40u, 0x1F4538u, 0x1F4540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4540u;
label_1f4540:
    // 0x1f4540: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1f4540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1f4544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f4544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4548: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1f4548u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f454c: 0xc051bcc  jal         func_146F30
    ctx->pc = 0x1F454Cu;
    SET_GPR_U32(ctx, 31, 0x1F4554u);
    ctx->pc = 0x1F4550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F454Cu;
    // 0x1f4550: 0x7e2200c0  sq          $v0, 0xC0($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 192), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146F30u, 0x1F454Cu, 0x1F4554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4554u;
label_1f4554:
    // 0x1f4554: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x1f4554u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x1f4558: 0xc051b50  jal         func_146D40
    ctx->pc = 0x1F4558u;
    SET_GPR_U32(ctx, 31, 0x1F4560u);
    ctx->pc = 0x1F455Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4558u;
    // 0x1f455c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D40u, 0x1F4558u, 0x1F4560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4560u;
label_1f4560:
    // 0x1f4560: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x1f4560u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x1f4564: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1f4564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1f4568: 0xc053838  jal         func_14E0E0
    ctx->pc = 0x1F4568u;
    SET_GPR_U32(ctx, 31, 0x1F4570u);
    ctx->pc = 0x1F456Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4568u;
    // 0x1f456c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E0E0u, 0x1F4568u, 0x1F4570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4570u;
label_1f4570:
    // 0x1f4570: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1F4570u;
    SET_GPR_U32(ctx, 31, 0x1F4578u);
    ctx->pc = 0x1F4574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4570u;
    // 0x1f4574: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1F4570u, 0x1F4578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4578u;
label_1f4578:
    // 0x1f4578: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1f4578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1f457c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f457cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4580: 0xc053858  jal         func_14E160
    ctx->pc = 0x1F4580u;
    SET_GPR_U32(ctx, 31, 0x1F4588u);
    ctx->pc = 0x1F4584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4580u;
    // 0x1f4584: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E160u, 0x1F4580u, 0x1F4588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4588u;
label_1f4588:
    // 0x1f4588: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x1f4588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1f458c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f458cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4590: 0xc053874  jal         func_14E1D0
    ctx->pc = 0x1F4590u;
    SET_GPR_U32(ctx, 31, 0x1F4598u);
    ctx->pc = 0x1F4594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4590u;
    // 0x1f4594: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E1D0u, 0x1F4590u, 0x1F4598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4598u;
label_1f4598:
    // 0x1f4598: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f4598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f459c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1f459cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f45a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45a4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1f45a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45a8: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1F45A8u;
    SET_GPR_U32(ctx, 31, 0x1F45B0u);
    ctx->pc = 0x1F45ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F45A8u;
    // 0x1f45ac: 0x262401d0  addiu       $a0, $s1, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1F45A8u, 0x1F45B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F45B0u;
label_1f45b0:
    // 0x1f45b0: 0xc051b60  jal         func_146D80
    ctx->pc = 0x1F45B0u;
    SET_GPR_U32(ctx, 31, 0x1F45B8u);
    ctx->pc = 0x1F45B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F45B0u;
    // 0x1f45b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D80u, 0x1F45B0u, 0x1F45B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F45B8u;
label_1f45b8:
    // 0x1f45b8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f45b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f45bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f45bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45c0: 0xc053780  jal         func_14DE00
    ctx->pc = 0x1F45C0u;
    SET_GPR_U32(ctx, 31, 0x1F45C8u);
    ctx->pc = 0x1F45C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F45C0u;
    // 0x1f45c4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DE00u, 0x1F45C0u, 0x1F45C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F45C8u;
label_1f45c8:
    // 0x1f45c8: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1F45C8u;
    SET_GPR_U32(ctx, 31, 0x1F45D0u);
    ctx->pc = 0x1F45CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F45C8u;
    // 0x1f45cc: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1F45C8u, 0x1F45D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F45D0u;
label_1f45d0:
    // 0x1f45d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f45d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45d4: 0xc051b60  jal         func_146D80
    ctx->pc = 0x1F45D4u;
    SET_GPR_U32(ctx, 31, 0x1F45DCu);
    ctx->pc = 0x1F45D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F45D4u;
    // 0x1f45d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146D80u, 0x1F45D4u, 0x1F45DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F45DCu;
label_1f45dc:
    // 0x1f45dc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f45dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f45e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f45e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45e4: 0xc0537b0  jal         func_14DEC0
    ctx->pc = 0x1F45E4u;
    SET_GPR_U32(ctx, 31, 0x1F45ECu);
    ctx->pc = 0x1F45E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F45E4u;
    // 0x1f45e8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DEC0u, 0x1F45E4u, 0x1F45ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F45ECu;
label_1f45ec:
    // 0x1f45ec: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f45ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f45f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f45f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f45f4: 0xc0537e4  jal         func_14DF90
    ctx->pc = 0x1F45F4u;
    SET_GPR_U32(ctx, 31, 0x1F45FCu);
    ctx->pc = 0x1F45F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F45F4u;
    // 0x1f45f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DF90u, 0x1F45F4u, 0x1F45FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F45FCu;
label_1f45fc:
    // 0x1f45fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f45fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4600: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1f4600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4604: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f4604u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4608: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1f4608u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f460c: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1F460Cu;
    SET_GPR_U32(ctx, 31, 0x1F4614u);
    ctx->pc = 0x1F4610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F460Cu;
    // 0x1f4610: 0x262404d0  addiu       $a0, $s1, 0x4D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1F460Cu, 0x1F4614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4614u;
label_1f4614:
    // 0x1f4614: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f4614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f4618: 0xc053814  jal         func_14E050
    ctx->pc = 0x1F4618u;
    SET_GPR_U32(ctx, 31, 0x1F4620u);
    ctx->pc = 0x1F461Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4618u;
    // 0x1f461c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E050u, 0x1F4618u, 0x1F4620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4620u;
label_1f4620:
    // 0x1f4620: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F4620u;
    {
        const bool branch_taken_0x1f4620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4620u;
        // 0x1f4624: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4620) {
            ctx->pc = 0x1F4670u;
            goto label_1f4670;
        }
    }
    ctx->pc = 0x1F4628u;
    // 0x1f4628: 0xc053814  jal         func_14E050
    ctx->pc = 0x1F4628u;
    SET_GPR_U32(ctx, 31, 0x1F4630u);
    ctx->pc = 0x1F462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4628u;
    // 0x1f462c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E050u, 0x1F4628u, 0x1F4630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4630u;
label_1f4630:
    // 0x1f4630: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1F4630u;
    SET_GPR_U32(ctx, 31, 0x1F4638u);
    ctx->pc = 0x1F4634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4630u;
    // 0x1f4634: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1F4630u, 0x1F4638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4638u;
label_1f4638:
    // 0x1f4638: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f4638u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f463c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f463cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4640: 0xc053820  jal         func_14E080
    ctx->pc = 0x1F4640u;
    SET_GPR_U32(ctx, 31, 0x1F4648u);
    ctx->pc = 0x1F4644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4640u;
    // 0x1f4644: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E080u, 0x1F4640u, 0x1F4648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4648u;
label_1f4648:
    // 0x1f4648: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f4648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f464c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f464cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4650: 0xc05382c  jal         func_14E0B0
    ctx->pc = 0x1F4650u;
    SET_GPR_U32(ctx, 31, 0x1F4658u);
    ctx->pc = 0x1F4654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4650u;
    // 0x1f4654: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E0B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E0B0u, 0x1F4650u, 0x1F4658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4658u;
label_1f4658:
    // 0x1f4658: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f4658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f465c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1f465cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4660: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f4660u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4664: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1f4664u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4668: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1F4668u;
    SET_GPR_U32(ctx, 31, 0x1F4670u);
    ctx->pc = 0x1F466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4668u;
    // 0x1f466c: 0x262407d0  addiu       $a0, $s1, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1F4668u, 0x1F4670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4670u;
label_1f4670:
    // 0x1f4670: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f4670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f4674: 0xc0537f0  jal         func_14DFC0
    ctx->pc = 0x1F4674u;
    SET_GPR_U32(ctx, 31, 0x1F467Cu);
    ctx->pc = 0x1F4678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4674u;
    // 0x1f4678: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DFC0u, 0x1F4674u, 0x1F467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F467Cu;
label_1f467c:
    // 0x1f467c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1F467Cu;
    {
        const bool branch_taken_0x1f467c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f467c) {
            ctx->pc = 0x1F46D0u;
            goto label_1f46d0;
        }
    }
    ctx->pc = 0x1F4684u;
    // 0x1f4684: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f4684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f4688: 0xc0537f0  jal         func_14DFC0
    ctx->pc = 0x1F4688u;
    SET_GPR_U32(ctx, 31, 0x1F4690u);
    ctx->pc = 0x1F468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4688u;
    // 0x1f468c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DFC0u, 0x1F4688u, 0x1F4690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4690u;
label_1f4690:
    // 0x1f4690: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1F4690u;
    SET_GPR_U32(ctx, 31, 0x1F4698u);
    ctx->pc = 0x1F4694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4690u;
    // 0x1f4694: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1F4690u, 0x1F4698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4698u;
label_1f4698:
    // 0x1f4698: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f4698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f469c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1f469cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f46a0: 0xc0537fc  jal         func_14DFF0
    ctx->pc = 0x1F46A0u;
    SET_GPR_U32(ctx, 31, 0x1F46A8u);
    ctx->pc = 0x1F46A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F46A0u;
    // 0x1f46a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DFF0u, 0x1F46A0u, 0x1F46A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F46A8u;
label_1f46a8:
    // 0x1f46a8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f46a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f46ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f46acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f46b0: 0xc053808  jal         func_14E020
    ctx->pc = 0x1F46B0u;
    SET_GPR_U32(ctx, 31, 0x1F46B8u);
    ctx->pc = 0x1F46B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F46B0u;
    // 0x1f46b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E020u, 0x1F46B0u, 0x1F46B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F46B8u;
label_1f46b8:
    // 0x1f46b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f46b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f46bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1f46bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f46c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f46c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f46c4: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1f46c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f46c8: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1F46C8u;
    SET_GPR_U32(ctx, 31, 0x1F46D0u);
    ctx->pc = 0x1F46CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F46C8u;
    // 0x1f46cc: 0x26240b90  addiu       $a0, $s1, 0xB90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1F46C8u, 0x1F46D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F46D0u;
label_1f46d0:
    // 0x1f46d0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f46d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f46d4: 0xc053760  jal         func_14DD80
    ctx->pc = 0x1F46D4u;
    SET_GPR_U32(ctx, 31, 0x1F46DCu);
    ctx->pc = 0x1F46D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F46D4u;
    // 0x1f46d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DD80u, 0x1F46D4u, 0x1F46DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F46DCu;
label_1f46dc:
    // 0x1f46dc: 0x78460010  lq          $a2, 0x10($v0)
    ctx->pc = 0x1f46dcu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1f46e0: 0x78440020  lq          $a0, 0x20($v0)
    ctx->pc = 0x1f46e0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1f46e4: 0x78430030  lq          $v1, 0x30($v0)
    ctx->pc = 0x1f46e4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f46e8: 0x78420040  lq          $v0, 0x40($v0)
    ctx->pc = 0x1f46e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1f46ec: 0x7e260e90  sq          $a2, 0xE90($s1)
    ctx->pc = 0x1f46ecu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 3728), GPR_VEC(ctx, 6));
    // 0x1f46f0: 0x7e240ea0  sq          $a0, 0xEA0($s1)
    ctx->pc = 0x1f46f0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 3744), GPR_VEC(ctx, 4));
    // 0x1f46f4: 0x7e230eb0  sq          $v1, 0xEB0($s1)
    ctx->pc = 0x1f46f4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 3760), GPR_VEC(ctx, 3));
    // 0x1f46f8: 0x7e220ec0  sq          $v0, 0xEC0($s1)
    ctx->pc = 0x1f46f8u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 3776), GPR_VEC(ctx, 2));
    // 0x1f46fc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1f46fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1f4700: 0xc053770  jal         func_14DDC0
    ctx->pc = 0x1F4700u;
    SET_GPR_U32(ctx, 31, 0x1F4708u);
    ctx->pc = 0x1F4704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4700u;
    // 0x1f4704: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14DDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14DDC0u, 0x1F4700u, 0x1F4708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4708u;
label_1f4708:
    // 0x1f4708: 0x78450010  lq          $a1, 0x10($v0)
    ctx->pc = 0x1f4708u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1f470c: 0x78440020  lq          $a0, 0x20($v0)
    ctx->pc = 0x1f470cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1f4710: 0x78430030  lq          $v1, 0x30($v0)
    ctx->pc = 0x1f4710u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f4714: 0x78420040  lq          $v0, 0x40($v0)
    ctx->pc = 0x1f4714u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1f4718: 0x7e250ad0  sq          $a1, 0xAD0($s1)
    ctx->pc = 0x1f4718u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 2768), GPR_VEC(ctx, 5));
    // 0x1f471c: 0x7e240ae0  sq          $a0, 0xAE0($s1)
    ctx->pc = 0x1f471cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 2784), GPR_VEC(ctx, 4));
    // 0x1f4720: 0x7e230af0  sq          $v1, 0xAF0($s1)
    ctx->pc = 0x1f4720u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 2800), GPR_VEC(ctx, 3));
    // 0x1f4724: 0x7e220b00  sq          $v0, 0xB00($s1)
    ctx->pc = 0x1f4724u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 2816), GPR_VEC(ctx, 2));
    // 0x1f4728: 0xc0538ac  jal         func_14E2B0
    ctx->pc = 0x1F4728u;
    SET_GPR_U32(ctx, 31, 0x1F4730u);
    ctx->pc = 0x1F472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4728u;
    // 0x1f472c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14E2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14E2B0u, 0x1F4728u, 0x1F4730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4730u;
label_1f4730:
    // 0x1f4730: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1F4730u;
    {
        const bool branch_taken_0x1f4730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4730u;
        // 0x1f4734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4730) {
            ctx->pc = 0x1F47B0u;
            goto label_1f47b0;
        }
    }
    ctx->pc = 0x1F4738u;
    // 0x1f4738: 0x26300f50  addiu       $s0, $s1, 0xF50
    ctx->pc = 0x1f4738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 3920));
    // 0x1f473c: 0x8e220200  lw          $v0, 0x200($s1)
    ctx->pc = 0x1f473cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 512)));
    // 0x1f4740: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f4740u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4744: 0x8e320204  lw          $s2, 0x204($s1)
    ctx->pc = 0x1f4744u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 516)));
    // 0x1f4748: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f4748u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f474c: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1f474cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1f4750: 0xc051870  jal         func_1461C0
    ctx->pc = 0x1F4750u;
    SET_GPR_U32(ctx, 31, 0x1F4758u);
    ctx->pc = 0x1F4754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4750u;
    // 0x1f4754: 0x2429821  addu        $s3, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461C0u, 0x1F4750u, 0x1F4758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4758u;
label_1f4758:
    // 0x1f4758: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1f4758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f475c: 0xc0518a0  jal         func_146280
    ctx->pc = 0x1F475Cu;
    SET_GPR_U32(ctx, 31, 0x1F4764u);
    ctx->pc = 0x1F4760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F475Cu;
    // 0x1f4760: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146280u, 0x1F475Cu, 0x1F4764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4764u;
label_1f4764:
    // 0x1f4764: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1f4764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f4768: 0xc0518a4  jal         func_146290
    ctx->pc = 0x1F4768u;
    SET_GPR_U32(ctx, 31, 0x1F4770u);
    ctx->pc = 0x1F476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4768u;
    // 0x1f476c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146290u, 0x1F4768u, 0x1F4770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4770u;
label_1f4770:
    // 0x1f4770: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x1f4770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1f4774: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1f4774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1f4778: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F4778u;
    {
        const bool branch_taken_0x1f4778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F477Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4778u;
        // 0x1f477c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4778) {
            ctx->pc = 0x1F4794u;
            goto label_1f4794;
        }
    }
    ctx->pc = 0x1F4780u;
    // 0x1f4780: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f4780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f4784: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1F4784u;
    {
        const bool branch_taken_0x1f4784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F4788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F4784u;
        // 0x1f4788: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f4784) {
            ctx->pc = 0x1F4798u;
            goto label_1f4798;
        }
    }
    ctx->pc = 0x1F478Cu;
    // 0x1f478c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1F478Cu;
    {
        const bool branch_taken_0x1f478c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F4790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F478Cu;
        // 0x1f4790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f478c) {
            ctx->pc = 0x1F47A8u;
            goto label_1f47a8;
        }
    }
    ctx->pc = 0x1F4794u;
label_1f4794:
    // 0x1f4794: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1f4794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_1f4798:
    // 0x1f4798: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1F4798u;
    SET_GPR_U32(ctx, 31, 0x1F47A0u);
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1F4798u, 0x1F47A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F47A0u;
label_1f47a0:
    // 0x1f47a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1F47A0u;
    {
        const bool branch_taken_0x1f47a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f47a0) {
            ctx->pc = 0x1F47B0u;
            goto label_1f47b0;
        }
    }
    ctx->pc = 0x1F47A8u;
label_1f47a8:
    // 0x1f47a8: 0xc0518bc  jal         func_1462F0
    ctx->pc = 0x1F47A8u;
    SET_GPR_U32(ctx, 31, 0x1F47B0u);
    ctx->pc = 0x1F47ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F47A8u;
    // 0x1f47ac: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1462F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1462F0u, 0x1F47A8u, 0x1F47B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F47B0u;
label_1f47b0:
    // 0x1f47b0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1f47b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f47b4: 0x26240040  addiu       $a0, $s1, 0x40
    ctx->pc = 0x1f47b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x1f47b8: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1f47b8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1f47bc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1F47BCu;
    SET_GPR_U32(ctx, 31, 0x1F47C4u);
    ctx->pc = 0x1F47C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F47BCu;
    // 0x1f47c0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1F47BCu, 0x1F47C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F47C4u;
label_1f47c4:
    // 0x1f47c4: 0x3c03c170  lui         $v1, 0xC170
    ctx->pc = 0x1f47c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49520 << 16));
    // 0x1f47c8: 0x3c02c0c8  lui         $v0, 0xC0C8
    ctx->pc = 0x1f47c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49352 << 16));
    // 0x1f47cc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1f47ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f47d0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1f47d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f47d4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f47d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f47d8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1F47D8u;
    SET_GPR_U32(ctx, 31, 0x1F47E0u);
    ctx->pc = 0x1F47DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F47D8u;
    // 0x1f47dc: 0x26240050  addiu       $a0, $s1, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1F47D8u, 0x1F47E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F47E0u;
label_1f47e0:
    // 0x1f47e0: 0x3c024170  lui         $v0, 0x4170
    ctx->pc = 0x1f47e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16752 << 16));
    // 0x1f47e4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1f47e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f47e8: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1f47e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1f47ec: 0x3c02c070  lui         $v0, 0xC070
    ctx->pc = 0x1f47ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49264 << 16));
    // 0x1f47f0: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1f47f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f47f4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1F47F4u;
    SET_GPR_U32(ctx, 31, 0x1F47FCu);
    ctx->pc = 0x1F47F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F47F4u;
    // 0x1f47f8: 0x26240060  addiu       $a0, $s1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1F47F4u, 0x1F47FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F47FCu;
label_1f47fc:
    // 0x1f47fc: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1f47fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1f4800: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1F4800u;
    SET_GPR_U32(ctx, 31, 0x1F4808u);
    ctx->pc = 0x1F4804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F4800u;
    // 0x1f4804: 0x24844830  addiu       $a0, $a0, 0x4830 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1F4800u, 0x1F4808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F4808u;
label_1f4808:
    // 0x1f4808: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1f4808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f480c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f480cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f4810: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1f4810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f4814: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f4814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f4818: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1f4818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f481c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F481Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F4820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F481Cu;
        // 0x1f4820: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F481Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F4824u;
    // 0x1f4824: 0x0  nop
    ctx->pc = 0x1f4824u;
    // NOP
    // 0x1f4828: 0x0  nop
    ctx->pc = 0x1f4828u;
    // NOP
    // 0x1f482c: 0x0  nop
    ctx->pc = 0x1f482cu;
    // NOP
    ctx->pc = 0x1f4830u;
}

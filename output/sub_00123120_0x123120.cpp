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

// Function: sub_00123120
// Address: 0x123120 - 0x123380
void sub_00123120_0x123120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00123120_0x123120");
#endif

    switch (ctx->pc) {
        case 0x123138u: goto label_123138;
        case 0x123144u: goto label_123144;
        case 0x123150u: goto label_123150;
        case 0x123160u: goto label_123160;
        case 0x123168u: goto label_123168;
        case 0x123170u: goto label_123170;
        case 0x123178u: goto label_123178;
        case 0x123188u: goto label_123188;
        case 0x123190u: goto label_123190;
        case 0x1231a0u: goto label_1231a0;
        case 0x1231b0u: goto label_1231b0;
        case 0x1231b8u: goto label_1231b8;
        case 0x1231c0u: goto label_1231c0;
        case 0x1231d0u: goto label_1231d0;
        case 0x1231d8u: goto label_1231d8;
        case 0x1231e0u: goto label_1231e0;
        case 0x1231f0u: goto label_1231f0;
        case 0x1231f8u: goto label_1231f8;
        case 0x123204u: goto label_123204;
        case 0x123234u: goto label_123234;
        case 0x12323cu: goto label_12323c;
        case 0x12326cu: goto label_12326c;
        case 0x123274u: goto label_123274;
        case 0x123288u: goto label_123288;
        case 0x123290u: goto label_123290;
        case 0x123298u: goto label_123298;
        case 0x1232a0u: goto label_1232a0;
        case 0x1232a8u: goto label_1232a8;
        case 0x1232c8u: goto label_1232c8;
        case 0x1232d8u: goto label_1232d8;
        case 0x1232e0u: goto label_1232e0;
        case 0x1232ecu: goto label_1232ec;
        case 0x1232f8u: goto label_1232f8;
        case 0x123300u: goto label_123300;
        case 0x12330cu: goto label_12330c;
        case 0x123314u: goto label_123314;
        case 0x123320u: goto label_123320;
        case 0x123328u: goto label_123328;
        case 0x123330u: goto label_123330;
        case 0x123338u: goto label_123338;
        case 0x123344u: goto label_123344;
        case 0x12334cu: goto label_12334c;
        case 0x123354u: goto label_123354;
        case 0x123360u: goto label_123360;
        default: break;
    }

    ctx->pc = 0x123120u;

    // 0x123120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x123120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x123124: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x123124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x123128: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x123128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12312c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x12312cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x123130: 0xc0480f4  jal         func_1203D0
    ctx->pc = 0x123130u;
    SET_GPR_U32(ctx, 31, 0x123138u);
    ctx->pc = 0x123134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123130u;
    // 0x123134: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1203D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1203D0u, 0x123130u, 0x123138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123138u;
label_123138:
    // 0x123138: 0x3402f31c  ori         $v0, $zero, 0xF31C
    ctx->pc = 0x123138u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62236);
    // 0x12313c: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x12313Cu;
    SET_GPR_U32(ctx, 31, 0x123144u);
    ctx->pc = 0x123140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12313Cu;
    // 0x123140: 0x2022021  addu        $a0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x12313Cu, 0x123144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123144u;
label_123144:
    // 0x123144: 0x3401f31c  ori         $at, $zero, 0xF31C
    ctx->pc = 0x123144u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62236);
    // 0x123148: 0xc052e3c  jal         func_14B8F0
    ctx->pc = 0x123148u;
    SET_GPR_U32(ctx, 31, 0x123150u);
    ctx->pc = 0x12314Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123148u;
    // 0x12314c: 0x2012021  addu        $a0, $s0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8F0u, 0x123148u, 0x123150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123150u;
label_123150:
    // 0x123150: 0x14400083  bnez        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x123150u;
    {
        const bool branch_taken_0x123150 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123150) {
            ctx->pc = 0x123360u;
            goto label_123360;
        }
    }
    ctx->pc = 0x123158u;
    // 0x123158: 0xc04d82c  jal         func_1360B0
    ctx->pc = 0x123158u;
    SET_GPR_U32(ctx, 31, 0x123160u);
    ctx->pc = 0x1360B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1360B0u, 0x123158u, 0x123160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123160u;
label_123160:
    // 0x123160: 0xc04dc20  jal         func_137080
    ctx->pc = 0x123160u;
    SET_GPR_U32(ctx, 31, 0x123168u);
    ctx->pc = 0x137080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137080u, 0x123160u, 0x123168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123168u;
label_123168:
    // 0x123168: 0xc04de20  jal         func_137880
    ctx->pc = 0x123168u;
    SET_GPR_U32(ctx, 31, 0x123170u);
    ctx->pc = 0x137880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137880u, 0x123168u, 0x123170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123170u;
label_123170:
    // 0x123170: 0xc050f84  jal         func_143E10
    ctx->pc = 0x123170u;
    SET_GPR_U32(ctx, 31, 0x123178u);
    ctx->pc = 0x123174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123170u;
    // 0x123174: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x123170u, 0x123178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123178u;
label_123178:
    // 0x123178: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x123178u;
    {
        const bool branch_taken_0x123178 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x123178) {
            ctx->pc = 0x123360u;
            goto label_123360;
        }
    }
    ctx->pc = 0x123180u;
    // 0x123180: 0xc04fccc  jal         func_13F330
    ctx->pc = 0x123180u;
    SET_GPR_U32(ctx, 31, 0x123188u);
    ctx->pc = 0x13F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F330u, 0x123180u, 0x123188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123188u;
label_123188:
    // 0x123188: 0xc04fe0c  jal         func_13F830
    ctx->pc = 0x123188u;
    SET_GPR_U32(ctx, 31, 0x123190u);
    ctx->pc = 0x13F830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F830u, 0x123188u, 0x123190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123190u;
label_123190:
    // 0x123190: 0x14400073  bnez        $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x123190u;
    {
        const bool branch_taken_0x123190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x123194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123190u;
        // 0x123194: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123190) {
            ctx->pc = 0x123360u;
            goto label_123360;
        }
    }
    ctx->pc = 0x123198u;
    // 0x123198: 0xc0505d8  jal         func_141760
    ctx->pc = 0x123198u;
    SET_GPR_U32(ctx, 31, 0x1231A0u);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x123198u, 0x1231A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231A0u;
label_1231a0:
    // 0x1231a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1231A0u;
    {
        const bool branch_taken_0x1231a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1231A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231A0u;
        // 0x1231a4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1231a0) {
            ctx->pc = 0x1231B8u;
            goto label_1231b8;
        }
    }
    ctx->pc = 0x1231A8u;
    // 0x1231a8: 0xc050714  jal         func_141C50
    ctx->pc = 0x1231A8u;
    SET_GPR_U32(ctx, 31, 0x1231B0u);
    ctx->pc = 0x1231ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1231A8u;
    // 0x1231ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x1231A8u, 0x1231B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231B0u;
label_1231b0:
    // 0x1231b0: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1231B0u;
    {
        const bool branch_taken_0x1231b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1231B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231B0u;
        // 0x1231b4: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1231b0) {
            ctx->pc = 0x123364u;
            goto label_123364;
        }
    }
    ctx->pc = 0x1231B8u;
label_1231b8:
    // 0x1231b8: 0xc0505d8  jal         func_141760
    ctx->pc = 0x1231B8u;
    SET_GPR_U32(ctx, 31, 0x1231C0u);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x1231B8u, 0x1231C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231C0u;
label_1231c0:
    // 0x1231c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1231C0u;
    {
        const bool branch_taken_0x1231c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1231C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231C0u;
        // 0x1231c4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1231c0) {
            ctx->pc = 0x1231D8u;
            goto label_1231d8;
        }
    }
    ctx->pc = 0x1231C8u;
    // 0x1231c8: 0xc050714  jal         func_141C50
    ctx->pc = 0x1231C8u;
    SET_GPR_U32(ctx, 31, 0x1231D0u);
    ctx->pc = 0x1231CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1231C8u;
    // 0x1231cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x1231C8u, 0x1231D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231D0u;
label_1231d0:
    // 0x1231d0: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1231D0u;
    {
        const bool branch_taken_0x1231d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1231d0) {
            ctx->pc = 0x123360u;
            goto label_123360;
        }
    }
    ctx->pc = 0x1231D8u;
label_1231d8:
    // 0x1231d8: 0xc0505d8  jal         func_141760
    ctx->pc = 0x1231D8u;
    SET_GPR_U32(ctx, 31, 0x1231E0u);
    ctx->pc = 0x141760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141760u, 0x1231D8u, 0x1231E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231E0u;
label_1231e0:
    // 0x1231e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1231E0u;
    {
        const bool branch_taken_0x1231e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1231E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1231E0u;
        // 0x1231e4: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1231e0) {
            ctx->pc = 0x1231F8u;
            goto label_1231f8;
        }
    }
    ctx->pc = 0x1231E8u;
    // 0x1231e8: 0xc050714  jal         func_141C50
    ctx->pc = 0x1231E8u;
    SET_GPR_U32(ctx, 31, 0x1231F0u);
    ctx->pc = 0x1231ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1231E8u;
    // 0x1231ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141C50u, 0x1231E8u, 0x1231F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1231F0u;
label_1231f0:
    // 0x1231f0: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1231F0u;
    {
        const bool branch_taken_0x1231f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1231f0) {
            ctx->pc = 0x123360u;
            goto label_123360;
        }
    }
    ctx->pc = 0x1231F8u;
label_1231f8:
    // 0x1231f8: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1231f8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1231fc: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x1231FCu;
    SET_GPR_U32(ctx, 31, 0x123204u);
    ctx->pc = 0x123200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1231FCu;
    // 0x123200: 0x9431ebf2  lhu         $s1, -0x140E($at) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 1), 4294962162)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x1231FCu, 0x123204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123204u;
label_123204:
    // 0x123204: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x123204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x123208: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x123208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x12320c: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x12320cu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x123210: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x123210u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123214: 0xa431ea92  sh          $s1, -0x156E($at)
    ctx->pc = 0x123214u;
    WRITE16(ADD32(GPR_U32(ctx, 1), 4294961810), (uint16_t)GPR_U32(ctx, 17));
    // 0x123218: 0x24070080  addiu       $a3, $zero, 0x80
    ctx->pc = 0x123218u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x12321c: 0x3401f31c  ori         $at, $zero, 0xF31C
    ctx->pc = 0x12321cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)62236);
    // 0x123220: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x123220u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x123224: 0x2012021  addu        $a0, $s0, $at
    ctx->pc = 0x123224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x123228: 0x24090004  addiu       $t1, $zero, 0x4
    ctx->pc = 0x123228u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x12322c: 0xc052e28  jal         func_14B8A0
    ctx->pc = 0x12322Cu;
    SET_GPR_U32(ctx, 31, 0x123234u);
    ctx->pc = 0x123230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12322Cu;
    // 0x123230: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14B8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8A0u, 0x12322Cu, 0x123234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123234u;
label_123234:
    // 0x123234: 0xc051a90  jal         func_146A40
    ctx->pc = 0x123234u;
    SET_GPR_U32(ctx, 31, 0x12323Cu);
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x123234u, 0x12323Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12323Cu;
label_12323c:
    // 0x12323c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x12323cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x123240: 0x10430039  beq         $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x123240u;
    {
        const bool branch_taken_0x123240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x123244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123240u;
        // 0x123244: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123240) {
            ctx->pc = 0x123328u;
            goto label_123328;
        }
    }
    ctx->pc = 0x123248u;
    // 0x123248: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x123248u;
    {
        const bool branch_taken_0x123248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x123248) {
            ctx->pc = 0x1232F8u;
            goto label_1232f8;
        }
    }
    ctx->pc = 0x123250u;
    // 0x123250: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x123250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x123254: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x123254u;
    {
        const bool branch_taken_0x123254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x123258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123254u;
        // 0x123258: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123254) {
            ctx->pc = 0x1232A0u;
            goto label_1232a0;
        }
    }
    ctx->pc = 0x12325Cu;
    // 0x12325c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x12325Cu;
    {
        const bool branch_taken_0x12325c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x12325c) {
            ctx->pc = 0x12326Cu;
            goto label_12326c;
        }
    }
    ctx->pc = 0x123264u;
    // 0x123264: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x123264u;
    {
        const bool branch_taken_0x123264 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123264) {
            ctx->pc = 0x12334Cu;
            goto label_12334c;
        }
    }
    ctx->pc = 0x12326Cu;
label_12326c:
    // 0x12326c: 0xc051c34  jal         func_1470D0
    ctx->pc = 0x12326Cu;
    SET_GPR_U32(ctx, 31, 0x123274u);
    ctx->pc = 0x1470D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1470D0u, 0x12326Cu, 0x123274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123274u;
label_123274:
    // 0x123274: 0x28410002  slti        $at, $v0, 0x2
    ctx->pc = 0x123274u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x123278: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x123278u;
    {
        const bool branch_taken_0x123278 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x123278) {
            ctx->pc = 0x123290u;
            goto label_123290;
        }
    }
    ctx->pc = 0x123280u;
    // 0x123280: 0xc079a6c  jal         func_1E69B0
    ctx->pc = 0x123280u;
    SET_GPR_U32(ctx, 31, 0x123288u);
    ctx->pc = 0x1E69B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E69B0u, 0x123280u, 0x123288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123288u;
label_123288:
    // 0x123288: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x123288u;
    {
        const bool branch_taken_0x123288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123288) {
            ctx->pc = 0x123354u;
            goto label_123354;
        }
    }
    ctx->pc = 0x123290u;
label_123290:
    // 0x123290: 0xc07cfd0  jal         func_1F3F40
    ctx->pc = 0x123290u;
    SET_GPR_U32(ctx, 31, 0x123298u);
    ctx->pc = 0x1F3F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3F40u, 0x123290u, 0x123298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123298u;
label_123298:
    // 0x123298: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x123298u;
    {
        const bool branch_taken_0x123298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123298) {
            ctx->pc = 0x123354u;
            goto label_123354;
        }
    }
    ctx->pc = 0x1232A0u;
label_1232a0:
    // 0x1232a0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1232A0u;
    SET_GPR_U32(ctx, 31, 0x1232A8u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1232A0u, 0x1232A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1232A8u;
label_1232a8:
    // 0x1232a8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1232a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1232ac: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1232ACu;
    {
        const bool branch_taken_0x1232ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1232B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232ACu;
        // 0x1232b0: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232ac) {
            ctx->pc = 0x1232ECu;
            goto label_1232ec;
        }
    }
    ctx->pc = 0x1232B4u;
    // 0x1232b4: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x1232b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x1232b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1232b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1232bc: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1232bcu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1232c0: 0xc07939c  jal         func_1E4E70
    ctx->pc = 0x1232C0u;
    SET_GPR_U32(ctx, 31, 0x1232C8u);
    ctx->pc = 0x1232C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1232C0u;
    // 0x1232c4: 0xac22fa4c  sw          $v0, -0x5B4($at) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 1), 4294965836), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E4E70u, 0x1232C0u, 0x1232C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1232C8u;
label_1232c8:
    // 0x1232c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1232C8u;
    {
        const bool branch_taken_0x1232c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1232CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232C8u;
        // 0x1232cc: 0x3c010001  lui         $at, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232c8) {
            ctx->pc = 0x1232E0u;
            goto label_1232e0;
        }
    }
    ctx->pc = 0x1232D0u;
    // 0x1232d0: 0xc07c6b0  jal         func_1F1AC0
    ctx->pc = 0x1232D0u;
    SET_GPR_U32(ctx, 31, 0x1232D8u);
    ctx->pc = 0x1F1AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F1AC0u, 0x1232D0u, 0x1232D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1232D8u;
label_1232d8:
    // 0x1232d8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1232D8u;
    {
        const bool branch_taken_0x1232d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1232d8) {
            ctx->pc = 0x123354u;
            goto label_123354;
        }
    }
    ctx->pc = 0x1232E0u;
label_1232e0:
    // 0x1232e0: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1232e0u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1232e4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1232E4u;
    {
        const bool branch_taken_0x1232e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1232E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232E4u;
        // 0x1232e8: 0xac20fa88  sw          $zero, -0x578($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232e4) {
            ctx->pc = 0x123354u;
            goto label_123354;
        }
    }
    ctx->pc = 0x1232ECu;
label_1232ec:
    // 0x1232ec: 0x2010821  addu        $at, $s0, $at
    ctx->pc = 0x1232ecu;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 1)));
    // 0x1232f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1232F0u;
    {
        const bool branch_taken_0x1232f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1232F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1232F0u;
        // 0x1232f4: 0xac20fa88  sw          $zero, -0x578($at) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 1), 4294965896), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1232f0) {
            ctx->pc = 0x123354u;
            goto label_123354;
        }
    }
    ctx->pc = 0x1232F8u;
label_1232f8:
    // 0x1232f8: 0xc05208c  jal         func_148230
    ctx->pc = 0x1232F8u;
    SET_GPR_U32(ctx, 31, 0x123300u);
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1232F8u, 0x123300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123300u;
label_123300:
    // 0x123300: 0x24110010  addiu       $s1, $zero, 0x10
    ctx->pc = 0x123300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x123304: 0xc049314  jal         func_124C50
    ctx->pc = 0x123304u;
    SET_GPR_U32(ctx, 31, 0x12330Cu);
    ctx->pc = 0x123308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123304u;
    // 0x123308: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C50u, 0x123304u, 0x12330Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12330Cu;
label_12330c:
    // 0x12330c: 0xc051bf0  jal         func_146FC0
    ctx->pc = 0x12330Cu;
    SET_GPR_U32(ctx, 31, 0x123314u);
    ctx->pc = 0x123310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12330Cu;
    // 0x123310: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146FC0u, 0x12330Cu, 0x123314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123314u;
label_123314:
    // 0x123314: 0x512821  addu        $a1, $v0, $s1
    ctx->pc = 0x123314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x123318: 0xc0524a0  jal         func_149280
    ctx->pc = 0x123318u;
    SET_GPR_U32(ctx, 31, 0x123320u);
    ctx->pc = 0x12331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123318u;
    // 0x12331c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149280u, 0x123318u, 0x123320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123320u;
label_123320:
    // 0x123320: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x123320u;
    {
        const bool branch_taken_0x123320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123320) {
            ctx->pc = 0x123354u;
            goto label_123354;
        }
    }
    ctx->pc = 0x123328u;
label_123328:
    // 0x123328: 0xc049314  jal         func_124C50
    ctx->pc = 0x123328u;
    SET_GPR_U32(ctx, 31, 0x123330u);
    ctx->pc = 0x124C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124C50u, 0x123328u, 0x123330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123330u;
label_123330:
    // 0x123330: 0xc051c4c  jal         func_147130
    ctx->pc = 0x123330u;
    SET_GPR_U32(ctx, 31, 0x123338u);
    ctx->pc = 0x123334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123330u;
    // 0x123334: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x123330u, 0x123338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123338u;
label_123338:
    // 0x123338: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x123338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12333c: 0xc0524a0  jal         func_149280
    ctx->pc = 0x12333Cu;
    SET_GPR_U32(ctx, 31, 0x123344u);
    ctx->pc = 0x123340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12333Cu;
    // 0x123340: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149280u, 0x12333Cu, 0x123344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123344u;
label_123344:
    // 0x123344: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x123344u;
    {
        const bool branch_taken_0x123344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x123344) {
            ctx->pc = 0x123354u;
            goto label_123354;
        }
    }
    ctx->pc = 0x12334Cu;
label_12334c:
    // 0x12334c: 0xc07c8f0  jal         func_1F23C0
    ctx->pc = 0x12334Cu;
    SET_GPR_U32(ctx, 31, 0x123354u);
    ctx->pc = 0x1F23C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F23C0u, 0x12334Cu, 0x123354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123354u;
label_123354:
    // 0x123354: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x123354u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x123358: 0xc0500f8  jal         func_1403E0
    ctx->pc = 0x123358u;
    SET_GPR_U32(ctx, 31, 0x123360u);
    ctx->pc = 0x12335Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x123358u;
    // 0x12335c: 0x24843380  addiu       $a0, $a0, 0x3380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1403E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1403E0u, 0x123358u, 0x123360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123360u;
label_123360:
    // 0x123360: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x123360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_123364:
    // 0x123364: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x123364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x123368: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x123368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x12336c: 0x3e00008  jr          $ra
    ctx->pc = 0x12336Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x123370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12336Cu;
        // 0x123370: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12336Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x123374u;
    // 0x123374: 0x0  nop
    ctx->pc = 0x123374u;
    // NOP
    // 0x123378: 0x0  nop
    ctx->pc = 0x123378u;
    // NOP
    // 0x12337c: 0x0  nop
    ctx->pc = 0x12337cu;
    // NOP
    ctx->pc = 0x123380u;
}

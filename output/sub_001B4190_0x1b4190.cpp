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

// Function: sub_001B4190
// Address: 0x1b4190 - 0x1b4a50
void sub_001B4190_0x1b4190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B4190_0x1b4190");
#endif

    switch (ctx->pc) {
        case 0x1b41bcu: goto label_1b41bc;
        case 0x1b41e0u: goto label_1b41e0;
        case 0x1b4210u: goto label_1b4210;
        case 0x1b4218u: goto label_1b4218;
        case 0x1b4220u: goto label_1b4220;
        case 0x1b4234u: goto label_1b4234;
        case 0x1b4244u: goto label_1b4244;
        case 0x1b424cu: goto label_1b424c;
        case 0x1b4268u: goto label_1b4268;
        case 0x1b4278u: goto label_1b4278;
        case 0x1b4280u: goto label_1b4280;
        case 0x1b429cu: goto label_1b429c;
        case 0x1b42a4u: goto label_1b42a4;
        case 0x1b42b4u: goto label_1b42b4;
        case 0x1b42c8u: goto label_1b42c8;
        case 0x1b42d0u: goto label_1b42d0;
        case 0x1b42e0u: goto label_1b42e0;
        case 0x1b42e8u: goto label_1b42e8;
        case 0x1b430cu: goto label_1b430c;
        case 0x1b431cu: goto label_1b431c;
        case 0x1b432cu: goto label_1b432c;
        case 0x1b4330u: goto label_1b4330;
        case 0x1b433cu: goto label_1b433c;
        case 0x1b4354u: goto label_1b4354;
        case 0x1b4384u: goto label_1b4384;
        case 0x1b438cu: goto label_1b438c;
        case 0x1b4394u: goto label_1b4394;
        case 0x1b439cu: goto label_1b439c;
        case 0x1b43a4u: goto label_1b43a4;
        case 0x1b43acu: goto label_1b43ac;
        case 0x1b43c0u: goto label_1b43c0;
        case 0x1b43d0u: goto label_1b43d0;
        case 0x1b43d8u: goto label_1b43d8;
        case 0x1b43f4u: goto label_1b43f4;
        case 0x1b43fcu: goto label_1b43fc;
        case 0x1b440cu: goto label_1b440c;
        case 0x1b4420u: goto label_1b4420;
        case 0x1b4428u: goto label_1b4428;
        case 0x1b4438u: goto label_1b4438;
        case 0x1b4440u: goto label_1b4440;
        case 0x1b4464u: goto label_1b4464;
        case 0x1b4474u: goto label_1b4474;
        case 0x1b4484u: goto label_1b4484;
        case 0x1b4488u: goto label_1b4488;
        case 0x1b4494u: goto label_1b4494;
        case 0x1b44acu: goto label_1b44ac;
        case 0x1b44bcu: goto label_1b44bc;
        case 0x1b44f8u: goto label_1b44f8;
        case 0x1b4504u: goto label_1b4504;
        case 0x1b451cu: goto label_1b451c;
        case 0x1b452cu: goto label_1b452c;
        case 0x1b4568u: goto label_1b4568;
        case 0x1b4574u: goto label_1b4574;
        case 0x1b458cu: goto label_1b458c;
        case 0x1b459cu: goto label_1b459c;
        case 0x1b45e0u: goto label_1b45e0;
        case 0x1b45e8u: goto label_1b45e8;
        case 0x1b45f4u: goto label_1b45f4;
        case 0x1b460cu: goto label_1b460c;
        case 0x1b4654u: goto label_1b4654;
        case 0x1b4660u: goto label_1b4660;
        case 0x1b4678u: goto label_1b4678;
        case 0x1b4688u: goto label_1b4688;
        case 0x1b46ccu: goto label_1b46cc;
        case 0x1b46d4u: goto label_1b46d4;
        case 0x1b46e0u: goto label_1b46e0;
        case 0x1b46f8u: goto label_1b46f8;
        case 0x1b4708u: goto label_1b4708;
        case 0x1b471cu: goto label_1b471c;
        case 0x1b4724u: goto label_1b4724;
        case 0x1b4730u: goto label_1b4730;
        case 0x1b4748u: goto label_1b4748;
        case 0x1b4784u: goto label_1b4784;
        case 0x1b478cu: goto label_1b478c;
        case 0x1b47b4u: goto label_1b47b4;
        case 0x1b47bcu: goto label_1b47bc;
        case 0x1b47c8u: goto label_1b47c8;
        case 0x1b47e0u: goto label_1b47e0;
        case 0x1b4810u: goto label_1b4810;
        case 0x1b4824u: goto label_1b4824;
        case 0x1b4834u: goto label_1b4834;
        case 0x1b4844u: goto label_1b4844;
        case 0x1b484cu: goto label_1b484c;
        case 0x1b485cu: goto label_1b485c;
        case 0x1b4870u: goto label_1b4870;
        case 0x1b4878u: goto label_1b4878;
        case 0x1b4888u: goto label_1b4888;
        case 0x1b4890u: goto label_1b4890;
        case 0x1b48b4u: goto label_1b48b4;
        case 0x1b48c4u: goto label_1b48c4;
        case 0x1b48d4u: goto label_1b48d4;
        case 0x1b48dcu: goto label_1b48dc;
        case 0x1b48f4u: goto label_1b48f4;
        case 0x1b4908u: goto label_1b4908;
        case 0x1b4918u: goto label_1b4918;
        case 0x1b4920u: goto label_1b4920;
        case 0x1b4930u: goto label_1b4930;
        case 0x1b4944u: goto label_1b4944;
        case 0x1b494cu: goto label_1b494c;
        case 0x1b495cu: goto label_1b495c;
        case 0x1b4964u: goto label_1b4964;
        case 0x1b4988u: goto label_1b4988;
        case 0x1b4998u: goto label_1b4998;
        case 0x1b49a8u: goto label_1b49a8;
        case 0x1b49acu: goto label_1b49ac;
        case 0x1b49b8u: goto label_1b49b8;
        case 0x1b49d0u: goto label_1b49d0;
        case 0x1b49e0u: goto label_1b49e0;
        case 0x1b49e8u: goto label_1b49e8;
        case 0x1b49f4u: goto label_1b49f4;
        case 0x1b4a04u: goto label_1b4a04;
        case 0x1b4a0cu: goto label_1b4a0c;
        case 0x1b4a18u: goto label_1b4a18;
        default: break;
    }

    ctx->pc = 0x1b4190u;

    // 0x1b4190: 0x27bdf980  addiu       $sp, $sp, -0x680
    ctx->pc = 0x1b4190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965632));
    // 0x1b4194: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b4194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b4198: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b4198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b419c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b419cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b41a0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x1b41a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b41a4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b41a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b41a8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x1b41a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b41ac: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b41acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b41b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1b41b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b41b4: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B41B4u;
    SET_GPR_U32(ctx, 31, 0x1B41BCu);
    ctx->pc = 0x1B41B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B41B4u;
    // 0x1b41b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B41B4u, 0x1B41BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B41BCu;
label_1b41bc:
    // 0x1b41bc: 0x2c41000f  sltiu       $at, $v0, 0xF
    ctx->pc = 0x1b41bcu;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1b41c0: 0x10200203  beqz        $at, . + 4 + (0x203 << 2)
    ctx->pc = 0x1B41C0u;
    {
        const bool branch_taken_0x1b41c0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B41C0u;
        // 0x1b41c4: 0x3c030027  lui         $v1, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b41c0) {
            ctx->pc = 0x1B49D0u;
            goto label_1b49d0;
        }
    }
    ctx->pc = 0x1B41C8u;
    // 0x1b41c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b41c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b41cc: 0x24635240  addiu       $v1, $v1, 0x5240
    ctx->pc = 0x1b41ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21056));
    // 0x1b41d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b41d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b41d4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b41d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b41d8: 0x400008  jr          $v0
    ctx->pc = 0x1B41D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1B41E0u: goto label_1b41e0;
            case 0x1B4354u: goto label_1b4354;
            case 0x1B44ACu: goto label_1b44ac;
            case 0x1B451Cu: goto label_1b451c;
            case 0x1B458Cu: goto label_1b458c;
            case 0x1B460Cu: goto label_1b460c;
            case 0x1B4678u: goto label_1b4678;
            case 0x1B46F8u: goto label_1b46f8;
            case 0x1B4748u: goto label_1b4748;
            case 0x1B47E0u: goto label_1b47e0;
            case 0x1B49D0u: goto label_1b49d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B41D8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1B41E0u;
label_1b41e0:
    // 0x1b41e0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b41e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b41e4: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1b41e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1b41e8: 0x244261b0  addiu       $v0, $v0, 0x61B0
    ctx->pc = 0x1b41e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25008));
    // 0x1b41ec: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1b41ecu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x2661B0u));
    // 0x1b41f0: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1b41f0u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x2661C0u));
    // 0x1b41f4: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1b41f4u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2661D0u));
    // 0x1b41f8: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b41f8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2661E0u));
    // 0x1b41fc: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1b41fcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1b4200: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1b4200u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1b4204: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1b4204u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1b4208: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B4208u;
    SET_GPR_U32(ctx, 31, 0x1B4210u);
    ctx->pc = 0x1B420Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4208u;
    // 0x1b420c: 0x7cc20030  sq          $v0, 0x30($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B4208u, 0x1B4210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4210u;
label_1b4210:
    // 0x1b4210: 0xc074cb0  jal         func_1D32C0
    ctx->pc = 0x1B4210u;
    SET_GPR_U32(ctx, 31, 0x1B4218u);
    ctx->pc = 0x1B4214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4210u;
    // 0x1b4214: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D32C0u, 0x1B4210u, 0x1B4218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4218u;
label_1b4218:
    // 0x1b4218: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B4218u;
    SET_GPR_U32(ctx, 31, 0x1B4220u);
    ctx->pc = 0x1B421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4218u;
    // 0x1b421c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B4218u, 0x1B4220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4220u;
label_1b4220:
    // 0x1b4220: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B4220u;
    {
        const bool branch_taken_0x1b4220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4220u;
        // 0x1b4224: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4220) {
            ctx->pc = 0x1B424Cu;
            goto label_1b424c;
        }
    }
    ctx->pc = 0x1B4228u;
    // 0x1b4228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b4228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b422c: 0xc04a648  jal         func_129920
    ctx->pc = 0x1B422Cu;
    SET_GPR_U32(ctx, 31, 0x1B4234u);
    ctx->pc = 0x1B4230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B422Cu;
    // 0x1b4230: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129920u, 0x1B422Cu, 0x1B4234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4234u;
label_1b4234:
    // 0x1b4234: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b4234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4238: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b4238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b423c: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B423Cu;
    SET_GPR_U32(ctx, 31, 0x1B4244u);
    ctx->pc = 0x1B4240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B423Cu;
    // 0x1b4240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B423Cu, 0x1B4244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4244u;
label_1b4244:
    // 0x1b4244: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x1B4244u;
    {
        const bool branch_taken_0x1b4244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4244u;
        // 0x1b4248: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4244) {
            ctx->pc = 0x1B432Cu;
            goto label_1b432c;
        }
    }
    ctx->pc = 0x1B424Cu;
label_1b424c:
    // 0x1b424c: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x1b424cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1b4250: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b4250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b4254: 0x1483000a  bne         $a0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B4254u;
    {
        const bool branch_taken_0x1b4254 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4254u;
        // 0x1b4258: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4254) {
            ctx->pc = 0x1B4280u;
            goto label_1b4280;
        }
    }
    ctx->pc = 0x1B425Cu;
    // 0x1b425c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b425cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4260: 0xc04a648  jal         func_129920
    ctx->pc = 0x1B4260u;
    SET_GPR_U32(ctx, 31, 0x1B4268u);
    ctx->pc = 0x1B4264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4260u;
    // 0x1b4264: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129920u, 0x1B4260u, 0x1B4268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4268u;
label_1b4268:
    // 0x1b4268: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b4268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b426c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b426cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4270: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B4270u;
    SET_GPR_U32(ctx, 31, 0x1B4278u);
    ctx->pc = 0x1B4274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4270u;
    // 0x1b4274: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B4270u, 0x1B4278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4278u;
label_1b4278:
    // 0x1b4278: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1B4278u;
    {
        const bool branch_taken_0x1b4278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4278u;
        // 0x1b427c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4278) {
            ctx->pc = 0x1B432Cu;
            goto label_1b432c;
        }
    }
    ctx->pc = 0x1B4280u;
label_1b4280:
    // 0x1b4280: 0x78430010  lq          $v1, 0x10($v0)
    ctx->pc = 0x1b4280u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1b4284: 0x7e230000  sq          $v1, 0x0($s1)
    ctx->pc = 0x1b4284u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 3));
    // 0x1b4288: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b4288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b428c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b428cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1b4290: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b4290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b4294: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1B4294u;
    SET_GPR_U32(ctx, 31, 0x1B429Cu);
    ctx->pc = 0x1B4298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4294u;
    // 0x1b4298: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1B4294u, 0x1B429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B429Cu;
label_1b429c:
    // 0x1b429c: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1B429Cu;
    SET_GPR_U32(ctx, 31, 0x1B42A4u);
    ctx->pc = 0x1B42A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B429Cu;
    // 0x1b42a0: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1B429Cu, 0x1B42A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42A4u;
label_1b42a4:
    // 0x1b42a4: 0x3c0340b0  lui         $v1, 0x40B0
    ctx->pc = 0x1b42a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16560 << 16));
    // 0x1b42a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b42a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b42ac: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1B42ACu;
    SET_GPR_U32(ctx, 31, 0x1B42B4u);
    ctx->pc = 0x1B42B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B42ACu;
    // 0x1b42b0: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1B42ACu, 0x1B42B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42B4u;
label_1b42b4:
    // 0x1b42b4: 0x3c034076  lui         $v1, 0x4076
    ctx->pc = 0x1b42b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16502 << 16));
    // 0x1b42b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b42b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b42bc: 0x34628000  ori         $v0, $v1, 0x8000
    ctx->pc = 0x1b42bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1b42c0: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1B42C0u;
    SET_GPR_U32(ctx, 31, 0x1B42C8u);
    ctx->pc = 0x1B42C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B42C0u;
    // 0x1b42c4: 0x2283c  dsll32      $a1, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1B42C0u, 0x1B42C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42C8u;
label_1b42c8:
    // 0x1b42c8: 0xc044464  jal         func_111190
    ctx->pc = 0x1B42C8u;
    SET_GPR_U32(ctx, 31, 0x1B42D0u);
    ctx->pc = 0x1B42CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B42C8u;
    // 0x1b42cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1B42C8u, 0x1B42D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42D0u;
label_1b42d0:
    // 0x1b42d0: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1b42d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1b42d4: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x1b42d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b42d8: 0xc045d64  jal         func_117590
    ctx->pc = 0x1B42D8u;
    SET_GPR_U32(ctx, 31, 0x1B42E0u);
    ctx->pc = 0x1B42DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B42D8u;
    // 0x1b42dc: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1B42D8u, 0x1B42E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42E0u;
label_1b42e0:
    // 0x1b42e0: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B42E0u;
    SET_GPR_U32(ctx, 31, 0x1B42E8u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B42E0u, 0x1B42E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B42E8u;
label_1b42e8:
    // 0x1b42e8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1b42e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b42ec: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1b42ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b42f0: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1b42f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1b42f4: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1b42f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1b42f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b42f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b42fc: 0xc44c0040  lwc1        $f12, 0x40($v0)
    ctx->pc = 0x1b42fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b4300: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1b4300u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b4304: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B4304u;
    SET_GPR_U32(ctx, 31, 0x1B430Cu);
    ctx->pc = 0x1B4308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4304u;
    // 0x1b4308: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B4304u, 0x1B430Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B430Cu;
label_1b430c:
    // 0x1b430c: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x1b430cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1b4310: 0x27a600a0  addiu       $a2, $sp, 0xA0
    ctx->pc = 0x1b4310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1b4314: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1B4314u;
    SET_GPR_U32(ctx, 31, 0x1B431Cu);
    ctx->pc = 0x1B4318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4314u;
    // 0x1b4318: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1B4314u, 0x1B431Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B431Cu;
label_1b431c:
    // 0x1b431c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b431cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4320: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b4320u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4324: 0xc04604a  jal         func_118128
    ctx->pc = 0x1B4324u;
    SET_GPR_U32(ctx, 31, 0x1B432Cu);
    ctx->pc = 0x1B4328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4324u;
    // 0x1b4328: 0x27a60090  addiu       $a2, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1B4324u, 0x1B432Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B432Cu;
label_1b432c:
    // 0x1b432c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b432cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4330:
    // 0x1b4330: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b4330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b4334: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1B4334u;
    SET_GPR_U32(ctx, 31, 0x1B433Cu);
    ctx->pc = 0x1B4338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4334u;
    // 0x1b4338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1B4334u, 0x1B433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B433Cu;
label_1b433c:
    // 0x1b433c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b433cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b4340: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x1b4340u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b4344: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B4344u;
    {
        const bool branch_taken_0x1b4344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4344) {
            ctx->pc = 0x1B4330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4330;
        }
    }
    ctx->pc = 0x1B434Cu;
    // 0x1b434c: 0x100001b6  b           . + 4 + (0x1B6 << 2)
    ctx->pc = 0x1B434Cu;
    {
        const bool branch_taken_0x1b434c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b434c) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B4354u;
label_1b4354:
    // 0x1b4354: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b4354u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b4358: 0x27a600e0  addiu       $a2, $sp, 0xE0
    ctx->pc = 0x1b4358u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1b435c: 0x244261f0  addiu       $v0, $v0, 0x61F0
    ctx->pc = 0x1b435cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25072));
    // 0x1b4360: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1b4360u;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x2661F0u));
    // 0x1b4364: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1b4364u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x266200u));
    // 0x1b4368: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1b4368u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x266210u));
    // 0x1b436c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b436cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x266220u));
    // 0x1b4370: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1b4370u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1b4374: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1b4374u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1b4378: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1b4378u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1b437c: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B437Cu;
    SET_GPR_U32(ctx, 31, 0x1B4384u);
    ctx->pc = 0x1B4380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B437Cu;
    // 0x1b4380: 0x7cc20030  sq          $v0, 0x30($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B437Cu, 0x1B4384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4384u;
label_1b4384:
    // 0x1b4384: 0xc074cb0  jal         func_1D32C0
    ctx->pc = 0x1B4384u;
    SET_GPR_U32(ctx, 31, 0x1B438Cu);
    ctx->pc = 0x1B4388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4384u;
    // 0x1b4388: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D32C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D32C0u, 0x1B4384u, 0x1B438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B438Cu;
label_1b438c:
    // 0x1b438c: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B438Cu;
    SET_GPR_U32(ctx, 31, 0x1B4394u);
    ctx->pc = 0x1B4390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B438Cu;
    // 0x1b4390: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B438Cu, 0x1B4394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4394u;
label_1b4394:
    // 0x1b4394: 0xc051c4c  jal         func_147130
    ctx->pc = 0x1B4394u;
    SET_GPR_U32(ctx, 31, 0x1B439Cu);
    ctx->pc = 0x147130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147130u, 0x1B4394u, 0x1B439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B439Cu;
label_1b439c:
    // 0x1b439c: 0xc074ce0  jal         func_1D3380
    ctx->pc = 0x1B439Cu;
    SET_GPR_U32(ctx, 31, 0x1B43A4u);
    ctx->pc = 0x1B43A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B439Cu;
    // 0x1b43a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3380u, 0x1B439Cu, 0x1B43A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43A4u;
label_1b43a4:
    // 0x1b43a4: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B43A4u;
    SET_GPR_U32(ctx, 31, 0x1B43ACu);
    ctx->pc = 0x1B43A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43A4u;
    // 0x1b43a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B43A4u, 0x1B43ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43ACu;
label_1b43ac:
    // 0x1b43ac: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B43ACu;
    {
        const bool branch_taken_0x1b43ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B43B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43ACu;
        // 0x1b43b0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b43ac) {
            ctx->pc = 0x1B43D8u;
            goto label_1b43d8;
        }
    }
    ctx->pc = 0x1B43B4u;
    // 0x1b43b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b43b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b43b8: 0xc04a648  jal         func_129920
    ctx->pc = 0x1B43B8u;
    SET_GPR_U32(ctx, 31, 0x1B43C0u);
    ctx->pc = 0x1B43BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43B8u;
    // 0x1b43bc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129920u, 0x1B43B8u, 0x1B43C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43C0u;
label_1b43c0:
    // 0x1b43c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b43c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b43c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b43c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b43c8: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B43C8u;
    SET_GPR_U32(ctx, 31, 0x1B43D0u);
    ctx->pc = 0x1B43CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43C8u;
    // 0x1b43cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B43C8u, 0x1B43D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43D0u;
label_1b43d0:
    // 0x1b43d0: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x1B43D0u;
    {
        const bool branch_taken_0x1b43d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B43D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B43D0u;
        // 0x1b43d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b43d0) {
            ctx->pc = 0x1B4484u;
            goto label_1b4484;
        }
    }
    ctx->pc = 0x1B43D8u;
label_1b43d8:
    // 0x1b43d8: 0x78430010  lq          $v1, 0x10($v0)
    ctx->pc = 0x1b43d8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1b43dc: 0x7e230000  sq          $v1, 0x0($s1)
    ctx->pc = 0x1b43dcu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 3));
    // 0x1b43e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1b43e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b43e4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b43e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1b43e8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b43e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b43ec: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1B43ECu;
    SET_GPR_U32(ctx, 31, 0x1B43F4u);
    ctx->pc = 0x1B43F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43ECu;
    // 0x1b43f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1B43ECu, 0x1B43F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43F4u;
label_1b43f4:
    // 0x1b43f4: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1B43F4u;
    SET_GPR_U32(ctx, 31, 0x1B43FCu);
    ctx->pc = 0x1B43F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B43F4u;
    // 0x1b43f8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1B43F4u, 0x1B43FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B43FCu;
label_1b43fc:
    // 0x1b43fc: 0x3c0340b0  lui         $v1, 0x40B0
    ctx->pc = 0x1b43fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16560 << 16));
    // 0x1b4400: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b4400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4404: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1B4404u;
    SET_GPR_U32(ctx, 31, 0x1B440Cu);
    ctx->pc = 0x1B4408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4404u;
    // 0x1b4408: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1B4404u, 0x1B440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B440Cu;
label_1b440c:
    // 0x1b440c: 0x3c034076  lui         $v1, 0x4076
    ctx->pc = 0x1b440cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16502 << 16));
    // 0x1b4410: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4414: 0x34628000  ori         $v0, $v1, 0x8000
    ctx->pc = 0x1b4414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1b4418: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1B4418u;
    SET_GPR_U32(ctx, 31, 0x1B4420u);
    ctx->pc = 0x1B441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4418u;
    // 0x1b441c: 0x2283c  dsll32      $a1, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1B4418u, 0x1B4420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4420u;
label_1b4420:
    // 0x1b4420: 0xc044464  jal         func_111190
    ctx->pc = 0x1B4420u;
    SET_GPR_U32(ctx, 31, 0x1B4428u);
    ctx->pc = 0x1B4424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4420u;
    // 0x1b4424: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1B4420u, 0x1B4428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4428u;
label_1b4428:
    // 0x1b4428: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1b4428u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1b442c: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x1b442cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1b4430: 0xc045d64  jal         func_117590
    ctx->pc = 0x1B4430u;
    SET_GPR_U32(ctx, 31, 0x1B4438u);
    ctx->pc = 0x1B4434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4430u;
    // 0x1b4434: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1B4430u, 0x1B4438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4438u;
label_1b4438:
    // 0x1b4438: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B4438u;
    SET_GPR_U32(ctx, 31, 0x1B4440u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B4438u, 0x1B4440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4440u;
label_1b4440:
    // 0x1b4440: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1b4440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b4444: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1b4444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1b4448: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1b4448u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1b444c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1b444cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1b4450: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b4450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b4454: 0xc44c00d0  lwc1        $f12, 0xD0($v0)
    ctx->pc = 0x1b4454u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b4458: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1b4458u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b445c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B445Cu;
    SET_GPR_U32(ctx, 31, 0x1B4464u);
    ctx->pc = 0x1B4460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B445Cu;
    // 0x1b4460: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B445Cu, 0x1B4464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4464u;
label_1b4464:
    // 0x1b4464: 0x27a40120  addiu       $a0, $sp, 0x120
    ctx->pc = 0x1b4464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1b4468: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1b4468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1b446c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1B446Cu;
    SET_GPR_U32(ctx, 31, 0x1B4474u);
    ctx->pc = 0x1B4470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B446Cu;
    // 0x1b4470: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1B446Cu, 0x1B4474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4474u;
label_1b4474:
    // 0x1b4474: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b4474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4478: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b4478u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b447c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1B447Cu;
    SET_GPR_U32(ctx, 31, 0x1B4484u);
    ctx->pc = 0x1B4480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B447Cu;
    // 0x1b4480: 0x27a60120  addiu       $a2, $sp, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1B447Cu, 0x1B4484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4484u;
label_1b4484:
    // 0x1b4484: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b4484u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4488:
    // 0x1b4488: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b4488u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b448c: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1B448Cu;
    SET_GPR_U32(ctx, 31, 0x1B4494u);
    ctx->pc = 0x1B4490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B448Cu;
    // 0x1b4490: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1B448Cu, 0x1B4494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4494u;
label_1b4494:
    // 0x1b4494: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b4494u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b4498: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x1b4498u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b449c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B449Cu;
    {
        const bool branch_taken_0x1b449c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b449c) {
            ctx->pc = 0x1B4488u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4488;
        }
    }
    ctx->pc = 0x1B44A4u;
    // 0x1b44a4: 0x10000160  b           . + 4 + (0x160 << 2)
    ctx->pc = 0x1B44A4u;
    {
        const bool branch_taken_0x1b44a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b44a4) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B44ACu;
label_1b44ac:
    // 0x1b44ac: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x1b44acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x1b44b0: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x1b44b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1b44b4: 0x24c66230  addiu       $a2, $a2, 0x6230
    ctx->pc = 0x1b44b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25136));
    // 0x1b44b8: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1b44b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1b44bc:
    // 0x1b44bc: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1b44bcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b44c0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b44c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b44c4: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1b44c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1b44c8: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1b44c8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1b44cc: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1b44ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1b44d0: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1b44d0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1b44d4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B44D4u;
    {
        const bool branch_taken_0x1b44d4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B44D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B44D4u;
        // 0x1b44d8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b44d4) {
            ctx->pc = 0x1B44BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b44bc;
        }
    }
    ctx->pc = 0x1B44DCu;
    // 0x1b44dc: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x1b44dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1b44e0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b44e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b44e4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b44e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b44e8: 0x24420170  addiu       $v0, $v0, 0x170
    ctx->pc = 0x1b44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 368));
    // 0x1b44ec: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1b44ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b44f0: 0x7e220000  sq          $v0, 0x0($s1)
    ctx->pc = 0x1b44f0u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    // 0x1b44f4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1b44f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1b44f8:
    // 0x1b44f8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b44f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b44fc: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1B44FCu;
    SET_GPR_U32(ctx, 31, 0x1B4504u);
    ctx->pc = 0x1B4500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B44FCu;
    // 0x1b4500: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1B44FCu, 0x1B4504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4504u;
label_1b4504:
    // 0x1b4504: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b4504u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b4508: 0x2a430004  slti        $v1, $s2, 0x4
    ctx->pc = 0x1b4508u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b450c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B450Cu;
    {
        const bool branch_taken_0x1b450c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b450c) {
            ctx->pc = 0x1B44F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b44f8;
        }
    }
    ctx->pc = 0x1B4514u;
    // 0x1b4514: 0x10000144  b           . + 4 + (0x144 << 2)
    ctx->pc = 0x1B4514u;
    {
        const bool branch_taken_0x1b4514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4514) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B451Cu;
label_1b451c:
    // 0x1b451c: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x1b451cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x1b4520: 0x27a50270  addiu       $a1, $sp, 0x270
    ctx->pc = 0x1b4520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
    // 0x1b4524: 0x24c66330  addiu       $a2, $a2, 0x6330
    ctx->pc = 0x1b4524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25392));
    // 0x1b4528: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1b4528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1b452c:
    // 0x1b452c: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1b452cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b4530: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b4530u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b4534: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1b4534u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1b4538: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1b4538u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1b453c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1b453cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1b4540: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1b4540u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1b4544: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B4544u;
    {
        const bool branch_taken_0x1b4544 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B4548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4544u;
        // 0x1b4548: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4544) {
            ctx->pc = 0x1B452Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b452c;
        }
    }
    ctx->pc = 0x1B454Cu;
    // 0x1b454c: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x1b454cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1b4550: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b4550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b4554: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b4554u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4558: 0x24420270  addiu       $v0, $v0, 0x270
    ctx->pc = 0x1b4558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 624));
    // 0x1b455c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1b455cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b4560: 0x7e220000  sq          $v0, 0x0($s1)
    ctx->pc = 0x1b4560u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    // 0x1b4564: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1b4564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1b4568:
    // 0x1b4568: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b4568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b456c: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1B456Cu;
    SET_GPR_U32(ctx, 31, 0x1B4574u);
    ctx->pc = 0x1B4570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B456Cu;
    // 0x1b4570: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1B456Cu, 0x1B4574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4574u;
label_1b4574:
    // 0x1b4574: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b4574u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b4578: 0x2a430004  slti        $v1, $s2, 0x4
    ctx->pc = 0x1b4578u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b457c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B457Cu;
    {
        const bool branch_taken_0x1b457c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b457c) {
            ctx->pc = 0x1B4568u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4568;
        }
    }
    ctx->pc = 0x1B4584u;
    // 0x1b4584: 0x10000128  b           . + 4 + (0x128 << 2)
    ctx->pc = 0x1B4584u;
    {
        const bool branch_taken_0x1b4584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4584) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B458Cu;
label_1b458c:
    // 0x1b458c: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x1b458cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x1b4590: 0x27a50370  addiu       $a1, $sp, 0x370
    ctx->pc = 0x1b4590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 880));
    // 0x1b4594: 0x24c66430  addiu       $a2, $a2, 0x6430
    ctx->pc = 0x1b4594u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25648));
    // 0x1b4598: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1b4598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1b459c:
    // 0x1b459c: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1b459cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b45a0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b45a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b45a4: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1b45a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1b45a8: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1b45a8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1b45ac: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1b45acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1b45b0: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1b45b0u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1b45b4: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B45B4u;
    {
        const bool branch_taken_0x1b45b4 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B45B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B45B4u;
        // 0x1b45b8: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b45b4) {
            ctx->pc = 0x1B459Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b459c;
        }
    }
    ctx->pc = 0x1B45BCu;
    // 0x1b45bc: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x1b45bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1b45c0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b45c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b45c4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b45c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b45c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b45c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b45cc: 0x24420370  addiu       $v0, $v0, 0x370
    ctx->pc = 0x1b45ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 880));
    // 0x1b45d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b45d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b45d4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1b45d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b45d8: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B45D8u;
    SET_GPR_U32(ctx, 31, 0x1B45E0u);
    ctx->pc = 0x1B45DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B45D8u;
    // 0x1b45dc: 0x7e220000  sq          $v0, 0x0($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B45D8u, 0x1B45E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B45E0u;
label_1b45e0:
    // 0x1b45e0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b45e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1b45e4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b45e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b45e8:
    // 0x1b45e8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b45e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b45ec: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1B45ECu;
    SET_GPR_U32(ctx, 31, 0x1B45F4u);
    ctx->pc = 0x1B45F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B45ECu;
    // 0x1b45f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1B45ECu, 0x1B45F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B45F4u;
label_1b45f4:
    // 0x1b45f4: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b45f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b45f8: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x1b45f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b45fc: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B45FCu;
    {
        const bool branch_taken_0x1b45fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b45fc) {
            ctx->pc = 0x1B45E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b45e8;
        }
    }
    ctx->pc = 0x1B4604u;
    // 0x1b4604: 0x10000108  b           . + 4 + (0x108 << 2)
    ctx->pc = 0x1B4604u;
    {
        const bool branch_taken_0x1b4604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4604) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B460Cu;
label_1b460c:
    // 0x1b460c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x1b460cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x1b4610: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x1b4610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1b4614: 0x24636530  addiu       $v1, $v1, 0x6530
    ctx->pc = 0x1b4614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 25904));
    // 0x1b4618: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b4618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b461c: 0x78660000  lq          $a2, 0x0($v1)
    ctx->pc = 0x1b461cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b4620: 0x27a70470  addiu       $a3, $sp, 0x470
    ctx->pc = 0x1b4620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 1136));
    // 0x1b4624: 0x78650010  lq          $a1, 0x10($v1)
    ctx->pc = 0x1b4624u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1b4628: 0x24420470  addiu       $v0, $v0, 0x470
    ctx->pc = 0x1b4628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1136));
    // 0x1b462c: 0x78640020  lq          $a0, 0x20($v1)
    ctx->pc = 0x1b462cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x1b4630: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b4630u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4634: 0x78630030  lq          $v1, 0x30($v1)
    ctx->pc = 0x1b4634u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x1b4638: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x1b4638u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x1b463c: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x1b463cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x1b4640: 0x7ce40020  sq          $a0, 0x20($a3)
    ctx->pc = 0x1b4640u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 4));
    // 0x1b4644: 0x7ce30030  sq          $v1, 0x30($a3)
    ctx->pc = 0x1b4644u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 3));
    // 0x1b4648: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1b4648u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b464c: 0x7e220000  sq          $v0, 0x0($s1)
    ctx->pc = 0x1b464cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    // 0x1b4650: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1b4650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_1b4654:
    // 0x1b4654: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b4654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b4658: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1B4658u;
    SET_GPR_U32(ctx, 31, 0x1B4660u);
    ctx->pc = 0x1B465Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4658u;
    // 0x1b465c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1B4658u, 0x1B4660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4660u;
label_1b4660:
    // 0x1b4660: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b4660u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b4664: 0x2a430004  slti        $v1, $s2, 0x4
    ctx->pc = 0x1b4664u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b4668: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B4668u;
    {
        const bool branch_taken_0x1b4668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4668) {
            ctx->pc = 0x1B4654u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4654;
        }
    }
    ctx->pc = 0x1B4670u;
    // 0x1b4670: 0x100000ed  b           . + 4 + (0xED << 2)
    ctx->pc = 0x1B4670u;
    {
        const bool branch_taken_0x1b4670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4670) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B4678u;
label_1b4678:
    // 0x1b4678: 0x3c060026  lui         $a2, 0x26
    ctx->pc = 0x1b4678u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)38 << 16));
    // 0x1b467c: 0x27a504b0  addiu       $a1, $sp, 0x4B0
    ctx->pc = 0x1b467cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 1200));
    // 0x1b4680: 0x24c66570  addiu       $a2, $a2, 0x6570
    ctx->pc = 0x1b4680u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25968));
    // 0x1b4684: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x1b4684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1b4688:
    // 0x1b4688: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1b4688u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b468c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b468cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b4690: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1b4690u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1b4694: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1b4694u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1b4698: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1b4698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1b469c: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1b469cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1b46a0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B46A0u;
    {
        const bool branch_taken_0x1b46a0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B46A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B46A0u;
        // 0x1b46a4: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b46a0) {
            ctx->pc = 0x1B4688u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4688;
        }
    }
    ctx->pc = 0x1B46A8u;
    // 0x1b46a8: 0x121100  sll         $v0, $s2, 4
    ctx->pc = 0x1b46a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1b46ac: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b46acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b46b0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b46b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b46b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b46b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b46b8: 0x244204b0  addiu       $v0, $v0, 0x4B0
    ctx->pc = 0x1b46b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1200));
    // 0x1b46bc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b46bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b46c0: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1b46c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b46c4: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B46C4u;
    SET_GPR_U32(ctx, 31, 0x1B46CCu);
    ctx->pc = 0x1B46C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B46C4u;
    // 0x1b46c8: 0x7e220000  sq          $v0, 0x0($s1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B46C4u, 0x1B46CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B46CCu;
label_1b46cc:
    // 0x1b46cc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b46ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1b46d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b46d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b46d4:
    // 0x1b46d4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b46d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b46d8: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1B46D8u;
    SET_GPR_U32(ctx, 31, 0x1B46E0u);
    ctx->pc = 0x1B46DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B46D8u;
    // 0x1b46dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1B46D8u, 0x1B46E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B46E0u;
label_1b46e0:
    // 0x1b46e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b46e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b46e4: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x1b46e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b46e8: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B46E8u;
    {
        const bool branch_taken_0x1b46e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b46e8) {
            ctx->pc = 0x1B46D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b46d4;
        }
    }
    ctx->pc = 0x1B46F0u;
    // 0x1b46f0: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x1B46F0u;
    {
        const bool branch_taken_0x1b46f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b46f0) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B46F8u;
label_1b46f8:
    // 0x1b46f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b46f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b46fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b46fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4700: 0xc04a648  jal         func_129920
    ctx->pc = 0x1B4700u;
    SET_GPR_U32(ctx, 31, 0x1B4708u);
    ctx->pc = 0x1B4704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4700u;
    // 0x1b4704: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129920u, 0x1B4700u, 0x1B4708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4708u;
label_1b4708:
    // 0x1b4708: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b4708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b470c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b470cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b4710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4714: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B4714u;
    SET_GPR_U32(ctx, 31, 0x1B471Cu);
    ctx->pc = 0x1B4718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4714u;
    // 0x1b4718: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B4714u, 0x1B471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B471Cu;
label_1b471c:
    // 0x1b471c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b471cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1b4720: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b4720u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4724:
    // 0x1b4724: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b4724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b4728: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1B4728u;
    SET_GPR_U32(ctx, 31, 0x1B4730u);
    ctx->pc = 0x1B472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4728u;
    // 0x1b472c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1B4728u, 0x1B4730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4730u;
label_1b4730:
    // 0x1b4730: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b4730u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b4734: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x1b4734u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b4738: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B4738u;
    {
        const bool branch_taken_0x1b4738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4738) {
            ctx->pc = 0x1B4724u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4724;
        }
    }
    ctx->pc = 0x1B4740u;
    // 0x1b4740: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x1B4740u;
    {
        const bool branch_taken_0x1b4740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b4740) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B4748u;
label_1b4748:
    // 0x1b4748: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b4748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b474c: 0x27a905b0  addiu       $t1, $sp, 0x5B0
    ctx->pc = 0x1b474cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 1456));
    // 0x1b4750: 0x24426670  addiu       $v0, $v0, 0x6670
    ctx->pc = 0x1b4750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26224));
    // 0x1b4754: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b4754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4758: 0x78480000  lq          $t0, 0x0($v0)
    ctx->pc = 0x1b4758u;
    SET_GPR_VEC(ctx, 8, FAST_READ128(0x266670u));
    // 0x1b475c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b475cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4760: 0x78470010  lq          $a3, 0x10($v0)
    ctx->pc = 0x1b4760u;
    SET_GPR_VEC(ctx, 7, FAST_READ128(0x266680u));
    // 0x1b4764: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b4764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4768: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1b4768u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x266690u));
    // 0x1b476c: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b476cu;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2666A0u));
    // 0x1b4770: 0x7d280000  sq          $t0, 0x0($t1)
    ctx->pc = 0x1b4770u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), GPR_VEC(ctx, 8));
    // 0x1b4774: 0x7d270010  sq          $a3, 0x10($t1)
    ctx->pc = 0x1b4774u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 16), GPR_VEC(ctx, 7));
    // 0x1b4778: 0x7d230020  sq          $v1, 0x20($t1)
    ctx->pc = 0x1b4778u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 32), GPR_VEC(ctx, 3));
    // 0x1b477c: 0xc04a648  jal         func_129920
    ctx->pc = 0x1B477Cu;
    SET_GPR_U32(ctx, 31, 0x1B4784u);
    ctx->pc = 0x1B4780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B477Cu;
    // 0x1b4780: 0x7d220030  sq          $v0, 0x30($t1) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 9), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129920u, 0x1B477Cu, 0x1B4784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4784u;
label_1b4784:
    // 0x1b4784: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B4784u;
    SET_GPR_U32(ctx, 31, 0x1B478Cu);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B4784u, 0x1B478Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B478Cu;
label_1b478c:
    // 0x1b478c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1b478cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b4790: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1b4790u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1b4794: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1b4794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1b4798: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b4798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b479c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1b479cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b47a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b47a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b47a4: 0xc44005a0  lwc1        $f0, 0x5A0($v0)
    ctx->pc = 0x1b47a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b47a8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b47a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b47ac: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B47ACu;
    SET_GPR_U32(ctx, 31, 0x1B47B4u);
    ctx->pc = 0x1B47B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B47ACu;
    // 0x1b47b0: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B47ACu, 0x1B47B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B47B4u;
label_1b47b4:
    // 0x1b47b4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b47b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1b47b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b47b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b47bc:
    // 0x1b47bc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b47bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b47c0: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1B47C0u;
    SET_GPR_U32(ctx, 31, 0x1B47C8u);
    ctx->pc = 0x1B47C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B47C0u;
    // 0x1b47c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1B47C0u, 0x1B47C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B47C8u;
label_1b47c8:
    // 0x1b47c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b47c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b47cc: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x1b47ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b47d0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B47D0u;
    {
        const bool branch_taken_0x1b47d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b47d0) {
            ctx->pc = 0x1B47BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b47bc;
        }
    }
    ctx->pc = 0x1B47D8u;
    // 0x1b47d8: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x1B47D8u;
    {
        const bool branch_taken_0x1b47d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b47d8) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B47E0u;
label_1b47e0:
    // 0x1b47e0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x1b47e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x1b47e4: 0x27a605f0  addiu       $a2, $sp, 0x5F0
    ctx->pc = 0x1b47e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1520));
    // 0x1b47e8: 0x244266b0  addiu       $v0, $v0, 0x66B0
    ctx->pc = 0x1b47e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26288));
    // 0x1b47ec: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x1b47ecu;
    SET_GPR_VEC(ctx, 5, FAST_READ128(0x2666B0u));
    // 0x1b47f0: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x1b47f0u;
    SET_GPR_VEC(ctx, 4, FAST_READ128(0x2666C0u));
    // 0x1b47f4: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x1b47f4u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2666D0u));
    // 0x1b47f8: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b47f8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x2666E0u));
    // 0x1b47fc: 0x7cc50000  sq          $a1, 0x0($a2)
    ctx->pc = 0x1b47fcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 5));
    // 0x1b4800: 0x7cc40010  sq          $a0, 0x10($a2)
    ctx->pc = 0x1b4800u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 4));
    // 0x1b4804: 0x7cc30020  sq          $v1, 0x20($a2)
    ctx->pc = 0x1b4804u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 3));
    // 0x1b4808: 0xc05208c  jal         func_148230
    ctx->pc = 0x1B4808u;
    SET_GPR_U32(ctx, 31, 0x1B4810u);
    ctx->pc = 0x1B480Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4808u;
    // 0x1b480c: 0x7cc20030  sq          $v0, 0x30($a2) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x148230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x148230u, 0x1B4808u, 0x1B4810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4810u;
label_1b4810:
    // 0x1b4810: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1B4810u;
    {
        const bool branch_taken_0x1b4810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B4814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4810u;
        // 0x1b4814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b4810) {
            ctx->pc = 0x1B48DCu;
            goto label_1b48dc;
        }
    }
    ctx->pc = 0x1B4818u;
    // 0x1b4818: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b4818u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b481c: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B481Cu;
    SET_GPR_U32(ctx, 31, 0x1B4824u);
    ctx->pc = 0x1B4820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B481Cu;
    // 0x1b4820: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B481Cu, 0x1B4824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4824u;
label_1b4824:
    // 0x1b4824: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b4824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4828: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b4828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b482c: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B482Cu;
    SET_GPR_U32(ctx, 31, 0x1B4834u);
    ctx->pc = 0x1B4830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B482Cu;
    // 0x1b4830: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B482Cu, 0x1B4834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4834u;
label_1b4834:
    // 0x1b4834: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b4834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1b4838: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b4838u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b483c: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1B483Cu;
    SET_GPR_U32(ctx, 31, 0x1B4844u);
    ctx->pc = 0x1B4840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B483Cu;
    // 0x1b4840: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1B483Cu, 0x1B4844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4844u;
label_1b4844:
    // 0x1b4844: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1B4844u;
    SET_GPR_U32(ctx, 31, 0x1B484Cu);
    ctx->pc = 0x1B4848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4844u;
    // 0x1b4848: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1B4844u, 0x1B484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B484Cu;
label_1b484c:
    // 0x1b484c: 0x3c0340b0  lui         $v1, 0x40B0
    ctx->pc = 0x1b484cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16560 << 16));
    // 0x1b4850: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b4850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4854: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1B4854u;
    SET_GPR_U32(ctx, 31, 0x1B485Cu);
    ctx->pc = 0x1B4858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4854u;
    // 0x1b4858: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1B4854u, 0x1B485Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B485Cu;
label_1b485c:
    // 0x1b485c: 0x3c034076  lui         $v1, 0x4076
    ctx->pc = 0x1b485cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16502 << 16));
    // 0x1b4860: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4864: 0x34628000  ori         $v0, $v1, 0x8000
    ctx->pc = 0x1b4864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1b4868: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1B4868u;
    SET_GPR_U32(ctx, 31, 0x1B4870u);
    ctx->pc = 0x1B486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4868u;
    // 0x1b486c: 0x2283c  dsll32      $a1, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1B4868u, 0x1B4870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4870u;
label_1b4870:
    // 0x1b4870: 0xc044464  jal         func_111190
    ctx->pc = 0x1B4870u;
    SET_GPR_U32(ctx, 31, 0x1B4878u);
    ctx->pc = 0x1B4874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4870u;
    // 0x1b4874: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1B4870u, 0x1B4878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4878u;
label_1b4878:
    // 0x1b4878: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1b4878u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1b487c: 0x27a40640  addiu       $a0, $sp, 0x640
    ctx->pc = 0x1b487cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1600));
    // 0x1b4880: 0xc045d64  jal         func_117590
    ctx->pc = 0x1B4880u;
    SET_GPR_U32(ctx, 31, 0x1B4888u);
    ctx->pc = 0x1B4884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4880u;
    // 0x1b4884: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1B4880u, 0x1B4888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4888u;
label_1b4888:
    // 0x1b4888: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B4888u;
    SET_GPR_U32(ctx, 31, 0x1B4890u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B4888u, 0x1B4890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4890u;
label_1b4890:
    // 0x1b4890: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1b4890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b4894: 0x27a40630  addiu       $a0, $sp, 0x630
    ctx->pc = 0x1b4894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
    // 0x1b4898: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1b4898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1b489c: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1b489cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1b48a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b48a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b48a4: 0xc44c05e0  lwc1        $f12, 0x5E0($v0)
    ctx->pc = 0x1b48a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b48a8: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1b48a8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b48ac: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B48ACu;
    SET_GPR_U32(ctx, 31, 0x1B48B4u);
    ctx->pc = 0x1B48B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B48ACu;
    // 0x1b48b0: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B48ACu, 0x1B48B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B48B4u;
label_1b48b4:
    // 0x1b48b4: 0x27a40630  addiu       $a0, $sp, 0x630
    ctx->pc = 0x1b48b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
    // 0x1b48b8: 0x27a60640  addiu       $a2, $sp, 0x640
    ctx->pc = 0x1b48b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1600));
    // 0x1b48bc: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1B48BCu;
    SET_GPR_U32(ctx, 31, 0x1B48C4u);
    ctx->pc = 0x1B48C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B48BCu;
    // 0x1b48c0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1B48BCu, 0x1B48C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B48C4u;
label_1b48c4:
    // 0x1b48c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b48c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b48c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48cc: 0xc04604a  jal         func_118128
    ctx->pc = 0x1B48CCu;
    SET_GPR_U32(ctx, 31, 0x1B48D4u);
    ctx->pc = 0x1B48D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B48CCu;
    // 0x1b48d0: 0x27a60630  addiu       $a2, $sp, 0x630 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1B48CCu, 0x1B48D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B48D4u;
label_1b48d4:
    // 0x1b48d4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1B48D4u;
    {
        const bool branch_taken_0x1b48d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B48D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B48D4u;
        // 0x1b48d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b48d4) {
            ctx->pc = 0x1B49ACu;
            goto label_1b49ac;
        }
    }
    ctx->pc = 0x1B48DCu;
label_1b48dc:
    // 0x1b48dc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1b48dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b48e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b48e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b48e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b48e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48e8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b48e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48ec: 0xc04a608  jal         func_129820
    ctx->pc = 0x1B48ECu;
    SET_GPR_U32(ctx, 31, 0x1B48F4u);
    ctx->pc = 0x1B48F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B48ECu;
    // 0x1b48f0: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129820u, 0x1B48ECu, 0x1B48F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B48F4u;
label_1b48f4:
    // 0x1b48f4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1b48f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b48f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b48f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b48fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b48fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4900: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B4900u;
    SET_GPR_U32(ctx, 31, 0x1B4908u);
    ctx->pc = 0x1B4904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4900u;
    // 0x1b4904: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B4900u, 0x1B4908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4908u;
label_1b4908:
    // 0x1b4908: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b4908u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1b490c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b490cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b4910: 0xc04a630  jal         func_1298C0
    ctx->pc = 0x1B4910u;
    SET_GPR_U32(ctx, 31, 0x1B4918u);
    ctx->pc = 0x1B4914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4910u;
    // 0x1b4914: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1298C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1298C0u, 0x1B4910u, 0x1B4918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4918u;
label_1b4918:
    // 0x1b4918: 0xc0441aa  jal         func_1106A8
    ctx->pc = 0x1B4918u;
    SET_GPR_U32(ctx, 31, 0x1B4920u);
    ctx->pc = 0x1B491Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4918u;
    // 0x1b491c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1106A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1106A8u, 0x1B4918u, 0x1B4920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4920u;
label_1b4920:
    // 0x1b4920: 0x3c0340b0  lui         $v1, 0x40B0
    ctx->pc = 0x1b4920u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16560 << 16));
    // 0x1b4924: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b4924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4928: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1B4928u;
    SET_GPR_U32(ctx, 31, 0x1B4930u);
    ctx->pc = 0x1B492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4928u;
    // 0x1b492c: 0x3203c  dsll32      $a0, $v1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1B4928u, 0x1B4930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4930u;
label_1b4930:
    // 0x1b4930: 0x3c034076  lui         $v1, 0x4076
    ctx->pc = 0x1b4930u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16502 << 16));
    // 0x1b4934: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b4934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b4938: 0x34628000  ori         $v0, $v1, 0x8000
    ctx->pc = 0x1b4938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
    // 0x1b493c: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1B493Cu;
    SET_GPR_U32(ctx, 31, 0x1B4944u);
    ctx->pc = 0x1B4940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B493Cu;
    // 0x1b4940: 0x2283c  dsll32      $a1, $v0, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1B493Cu, 0x1B4944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4944u;
label_1b4944:
    // 0x1b4944: 0xc044464  jal         func_111190
    ctx->pc = 0x1B4944u;
    SET_GPR_U32(ctx, 31, 0x1B494Cu);
    ctx->pc = 0x1B4948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4944u;
    // 0x1b4948: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111190u, 0x1B4944u, 0x1B494Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B494Cu;
label_1b494c:
    // 0x1b494c: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x1b494cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1b4950: 0x27a40640  addiu       $a0, $sp, 0x640
    ctx->pc = 0x1b4950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1600));
    // 0x1b4954: 0xc045d64  jal         func_117590
    ctx->pc = 0x1B4954u;
    SET_GPR_U32(ctx, 31, 0x1B495Cu);
    ctx->pc = 0x1B4958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4954u;
    // 0x1b4958: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1B4954u, 0x1B495Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B495Cu;
label_1b495c:
    // 0x1b495c: 0xc051b78  jal         func_146DE0
    ctx->pc = 0x1B495Cu;
    SET_GPR_U32(ctx, 31, 0x1B4964u);
    ctx->pc = 0x146DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DE0u, 0x1B495Cu, 0x1B4964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4964u;
label_1b4964:
    // 0x1b4964: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x1b4964u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1b4968: 0x27a40630  addiu       $a0, $sp, 0x630
    ctx->pc = 0x1b4968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
    // 0x1b496c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1b496cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1b4970: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1b4970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1b4974: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b4974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b4978: 0xc44c05e0  lwc1        $f12, 0x5E0($v0)
    ctx->pc = 0x1b4978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 1504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b497c: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x1b497cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b4980: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B4980u;
    SET_GPR_U32(ctx, 31, 0x1B4988u);
    ctx->pc = 0x1B4984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4980u;
    // 0x1b4984: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B4980u, 0x1B4988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4988u;
label_1b4988:
    // 0x1b4988: 0x27a40630  addiu       $a0, $sp, 0x630
    ctx->pc = 0x1b4988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
    // 0x1b498c: 0x27a60640  addiu       $a2, $sp, 0x640
    ctx->pc = 0x1b498cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1600));
    // 0x1b4990: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1B4990u;
    SET_GPR_U32(ctx, 31, 0x1B4998u);
    ctx->pc = 0x1B4994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4990u;
    // 0x1b4994: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1B4990u, 0x1B4998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4998u;
label_1b4998:
    // 0x1b4998: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b4998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b499c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b499cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b49a0: 0xc04604a  jal         func_118128
    ctx->pc = 0x1B49A0u;
    SET_GPR_U32(ctx, 31, 0x1B49A8u);
    ctx->pc = 0x1B49A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B49A0u;
    // 0x1b49a4: 0x27a60630  addiu       $a2, $sp, 0x630 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 1584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1B49A0u, 0x1B49A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B49A8u;
label_1b49a8:
    // 0x1b49a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b49a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b49ac:
    // 0x1b49ac: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b49acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b49b0: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1B49B0u;
    SET_GPR_U32(ctx, 31, 0x1B49B8u);
    ctx->pc = 0x1B49B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B49B0u;
    // 0x1b49b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1B49B0u, 0x1B49B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B49B8u;
label_1b49b8:
    // 0x1b49b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b49b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b49bc: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x1b49bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b49c0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B49C0u;
    {
        const bool branch_taken_0x1b49c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b49c0) {
            ctx->pc = 0x1B49ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b49ac;
        }
    }
    ctx->pc = 0x1B49C8u;
    // 0x1b49c8: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B49C8u;
    {
        const bool branch_taken_0x1b49c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b49c8) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B49D0u;
label_1b49d0:
    // 0x1b49d0: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B49D0u;
    {
        const bool branch_taken_0x1b49d0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B49D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B49D0u;
        // 0x1b49d4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b49d0) {
            ctx->pc = 0x1B49E8u;
            goto label_1b49e8;
        }
    }
    ctx->pc = 0x1B49D8u;
    // 0x1b49d8: 0xc046112  jal         func_118448
    ctx->pc = 0x1B49D8u;
    SET_GPR_U32(ctx, 31, 0x1B49E0u);
    ctx->pc = 0x1B49DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B49D8u;
    // 0x1b49dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1B49D8u, 0x1B49E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B49E0u;
label_1b49e0:
    // 0x1b49e0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1B49E0u;
    {
        const bool branch_taken_0x1b49e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B49E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B49E0u;
        // 0x1b49e4: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b49e0) {
            ctx->pc = 0x1B4A28u;
            goto label_1b4a28;
        }
    }
    ctx->pc = 0x1B49E8u;
label_1b49e8:
    // 0x1b49e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1b49e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b49ec: 0xc04a648  jal         func_129920
    ctx->pc = 0x1B49ECu;
    SET_GPR_U32(ctx, 31, 0x1B49F4u);
    ctx->pc = 0x1B49F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B49ECu;
    // 0x1b49f0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129920u, 0x1B49ECu, 0x1B49F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B49F4u;
label_1b49f4:
    // 0x1b49f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b49f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b49f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b49f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b49fc: 0xc04a444  jal         func_129110
    ctx->pc = 0x1B49FCu;
    SET_GPR_U32(ctx, 31, 0x1B4A04u);
    ctx->pc = 0x1B4A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B49FCu;
    // 0x1b4a00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x129110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x129110u, 0x1B49FCu, 0x1B4A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4A04u;
label_1b4a04:
    // 0x1b4a04: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1b4a04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1b4a08: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b4a08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b4a0c:
    // 0x1b4a0c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1b4a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1b4a10: 0xc06c2e0  jal         func_1B0B80
    ctx->pc = 0x1B4A10u;
    SET_GPR_U32(ctx, 31, 0x1B4A18u);
    ctx->pc = 0x1B4A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B4A10u;
    // 0x1b4a14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B0B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0B80u, 0x1B4A10u, 0x1B4A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B4A18u;
label_1b4a18:
    // 0x1b4a18: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b4a18u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b4a1c: 0x2a230004  slti        $v1, $s1, 0x4
    ctx->pc = 0x1b4a1cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b4a20: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B4A20u;
    {
        const bool branch_taken_0x1b4a20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b4a20) {
            ctx->pc = 0x1B4A0Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b4a0c;
        }
    }
    ctx->pc = 0x1B4A28u;
label_1b4a28:
    // 0x1b4a28: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b4a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b4a2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b4a2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b4a30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b4a30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b4a34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b4a34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b4a38: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b4a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b4a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B4A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B4A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B4A3Cu;
        // 0x1b4a40: 0x27bd0680  addiu       $sp, $sp, 0x680 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1664));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B4A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B4A44u;
    // 0x1b4a44: 0x0  nop
    ctx->pc = 0x1b4a44u;
    // NOP
    // 0x1b4a48: 0x0  nop
    ctx->pc = 0x1b4a48u;
    // NOP
    // 0x1b4a4c: 0x0  nop
    ctx->pc = 0x1b4a4cu;
    // NOP
    ctx->pc = 0x1b4a50u;
}

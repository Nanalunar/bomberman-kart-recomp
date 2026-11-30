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

// Function: sub_001D35A0
// Address: 0x1d35a0 - 0x1d3b20
void sub_001D35A0_0x1d35a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D35A0_0x1d35a0");
#endif

    switch (ctx->pc) {
        case 0x1d35b4u: goto label_1d35b4;
        case 0x1d35bcu: goto label_1d35bc;
        case 0x1d35d0u: goto label_1d35d0;
        case 0x1d35d8u: goto label_1d35d8;
        case 0x1d35ecu: goto label_1d35ec;
        case 0x1d35fcu: goto label_1d35fc;
        case 0x1d363cu: goto label_1d363c;
        case 0x1d3660u: goto label_1d3660;
        case 0x1d36a0u: goto label_1d36a0;
        case 0x1d36c8u: goto label_1d36c8;
        case 0x1d36f4u: goto label_1d36f4;
        case 0x1d3700u: goto label_1d3700;
        case 0x1d3740u: goto label_1d3740;
        case 0x1d3768u: goto label_1d3768;
        case 0x1d3794u: goto label_1d3794;
        case 0x1d37d4u: goto label_1d37d4;
        case 0x1d37f8u: goto label_1d37f8;
        case 0x1d3804u: goto label_1d3804;
        case 0x1d3840u: goto label_1d3840;
        case 0x1d388cu: goto label_1d388c;
        case 0x1d38a0u: goto label_1d38a0;
        case 0x1d38acu: goto label_1d38ac;
        case 0x1d38ecu: goto label_1d38ec;
        case 0x1d3910u: goto label_1d3910;
        case 0x1d3950u: goto label_1d3950;
        case 0x1d3978u: goto label_1d3978;
        case 0x1d39b8u: goto label_1d39b8;
        case 0x1d39dcu: goto label_1d39dc;
        case 0x1d3a18u: goto label_1d3a18;
        case 0x1d3a3cu: goto label_1d3a3c;
        case 0x1d3a78u: goto label_1d3a78;
        case 0x1d3aa0u: goto label_1d3aa0;
        case 0x1d3ab0u: goto label_1d3ab0;
        case 0x1d3ab8u: goto label_1d3ab8;
        default: break;
    }

    ctx->pc = 0x1d35a0u;

    // 0x1d35a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d35a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d35a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1d35a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1d35a8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1d35a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1d35ac: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D35ACu;
    SET_GPR_U32(ctx, 31, 0x1D35B4u);
    ctx->pc = 0x1D35B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D35ACu;
    // 0x1d35b0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D35ACu, 0x1D35B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D35B4u;
label_1d35b4:
    // 0x1d35b4: 0xc049250  jal         func_124940
    ctx->pc = 0x1D35B4u;
    SET_GPR_U32(ctx, 31, 0x1D35BCu);
    ctx->pc = 0x1D35B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D35B4u;
    // 0x1d35b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D35B4u, 0x1D35BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D35BCu;
label_1d35bc:
    // 0x1d35bc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1d35bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1d35c0: 0x1043004e  beq         $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x1D35C0u;
    {
        const bool branch_taken_0x1d35c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D35C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35C0u;
        // 0x1d35c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d35c0) {
            ctx->pc = 0x1D36FCu;
            goto label_1d36fc;
        }
    }
    ctx->pc = 0x1D35C8u;
    // 0x1d35c8: 0xc04fe58  jal         func_13F960
    ctx->pc = 0x1D35C8u;
    SET_GPR_U32(ctx, 31, 0x1D35D0u);
    ctx->pc = 0x13F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F960u, 0x1D35C8u, 0x1D35D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D35D0u;
label_1d35d0:
    // 0x1d35d0: 0xc049250  jal         func_124940
    ctx->pc = 0x1D35D0u;
    SET_GPR_U32(ctx, 31, 0x1D35D8u);
    ctx->pc = 0x1D35D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D35D0u;
    // 0x1d35d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x124940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124940u, 0x1D35D0u, 0x1D35D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D35D8u;
label_1d35d8:
    // 0x1d35d8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d35d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d35dc: 0x10430046  beq         $v0, $v1, . + 4 + (0x46 << 2)
    ctx->pc = 0x1D35DCu;
    {
        const bool branch_taken_0x1d35dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d35dc) {
            ctx->pc = 0x1D36F8u;
            goto label_1d36f8;
        }
    }
    ctx->pc = 0x1D35E4u;
    // 0x1d35e4: 0xc0492b4  jal         func_124AD0
    ctx->pc = 0x1D35E4u;
    SET_GPR_U32(ctx, 31, 0x1D35ECu);
    ctx->pc = 0x124AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124AD0u, 0x1D35E4u, 0x1D35ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D35ECu;
label_1d35ec:
    // 0x1d35ec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x1d35ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1d35f0: 0x10430041  beq         $v0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x1D35F0u;
    {
        const bool branch_taken_0x1d35f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D35F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D35F0u;
        // 0x1d35f4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d35f0) {
            ctx->pc = 0x1D36F8u;
            goto label_1d36f8;
        }
    }
    ctx->pc = 0x1D35F8u;
    // 0x1d35f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d35f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d35fc:
    // 0x1d35fc: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x1d35fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d3600: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1d3600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1d3604: 0xaca00104  sw          $zero, 0x104($a1)
    ctx->pc = 0x1d3604u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 260), GPR_U32(ctx, 0));
    // 0x1d3608: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x1d3608u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d360c: 0xaca00108  sw          $zero, 0x108($a1)
    ctx->pc = 0x1d360cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 264), GPR_U32(ctx, 0));
    // 0x1d3610: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x1d3610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x1d3614: 0xaca0010c  sw          $zero, 0x10C($a1)
    ctx->pc = 0x1d3614u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 268), GPR_U32(ctx, 0));
    // 0x1d3618: 0xaca00110  sw          $zero, 0x110($a1)
    ctx->pc = 0x1d3618u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 272), GPR_U32(ctx, 0));
    // 0x1d361c: 0xaca00114  sw          $zero, 0x114($a1)
    ctx->pc = 0x1d361cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 276), GPR_U32(ctx, 0));
    // 0x1d3620: 0xaca00118  sw          $zero, 0x118($a1)
    ctx->pc = 0x1d3620u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 280), GPR_U32(ctx, 0));
    // 0x1d3624: 0xaca0011c  sw          $zero, 0x11C($a1)
    ctx->pc = 0x1d3624u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 284), GPR_U32(ctx, 0));
    // 0x1d3628: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D3628u;
    {
        const bool branch_taken_0x1d3628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3628u;
        // 0x1d362c: 0xaca00120  sw          $zero, 0x120($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 288), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3628) {
            ctx->pc = 0x1D35FCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d35fc;
        }
    }
    ctx->pc = 0x1D3630u;
    // 0x1d3630: 0x2861000c  slti        $at, $v1, 0xC
    ctx->pc = 0x1d3630u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3634: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3634u;
    {
        const bool branch_taken_0x1d3634 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3634u;
        // 0x1d3638: 0x32080  sll         $a0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3634) {
            ctx->pc = 0x1D3658u;
            goto label_1d3658;
        }
    }
    ctx->pc = 0x1D363Cu;
label_1d363c:
    // 0x1d363c: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x1d363cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d3640: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1d3640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1d3644: 0xac400104  sw          $zero, 0x104($v0)
    ctx->pc = 0x1d3644u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 0));
    // 0x1d3648: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1d3648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x1d364c: 0x2862000c  slti        $v0, $v1, 0xC
    ctx->pc = 0x1d364cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3650: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3650u;
    {
        const bool branch_taken_0x1d3650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3650) {
            ctx->pc = 0x1D363Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d363c;
        }
    }
    ctx->pc = 0x1D3658u;
label_1d3658:
    // 0x1d3658: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d3658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d365c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d365cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3660:
    // 0x1d3660: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1d3660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d3664: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1d3664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1d3668: 0xac8001c4  sw          $zero, 0x1C4($a0)
    ctx->pc = 0x1d3668u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 452), GPR_U32(ctx, 0));
    // 0x1d366c: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1d366cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d3670: 0xac8001c8  sw          $zero, 0x1C8($a0)
    ctx->pc = 0x1d3670u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 456), GPR_U32(ctx, 0));
    // 0x1d3674: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1d3674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1d3678: 0xac8001cc  sw          $zero, 0x1CC($a0)
    ctx->pc = 0x1d3678u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 460), GPR_U32(ctx, 0));
    // 0x1d367c: 0xac8001d0  sw          $zero, 0x1D0($a0)
    ctx->pc = 0x1d367cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 464), GPR_U32(ctx, 0));
    // 0x1d3680: 0xac8001d4  sw          $zero, 0x1D4($a0)
    ctx->pc = 0x1d3680u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 468), GPR_U32(ctx, 0));
    // 0x1d3684: 0xac8001d8  sw          $zero, 0x1D8($a0)
    ctx->pc = 0x1d3684u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 472), GPR_U32(ctx, 0));
    // 0x1d3688: 0xac8001dc  sw          $zero, 0x1DC($a0)
    ctx->pc = 0x1d3688u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 476), GPR_U32(ctx, 0));
    // 0x1d368c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D368Cu;
    {
        const bool branch_taken_0x1d368c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D368Cu;
        // 0x1d3690: 0xac8001e0  sw          $zero, 0x1E0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 480), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d368c) {
            ctx->pc = 0x1D3660u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3660;
        }
    }
    ctx->pc = 0x1D3694u;
    // 0x1d3694: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1d3694u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3698: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3698u;
    {
        const bool branch_taken_0x1d3698 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3698u;
        // 0x1d369c: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3698) {
            ctx->pc = 0x1D36BCu;
            goto label_1d36bc;
        }
    }
    ctx->pc = 0x1D36A0u;
label_1d36a0:
    // 0x1d36a0: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1d36a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d36a4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d36a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d36a8: 0xac4001c4  sw          $zero, 0x1C4($v0)
    ctx->pc = 0x1d36a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 452), GPR_U32(ctx, 0));
    // 0x1d36ac: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1d36acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1d36b0: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1d36b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d36b4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D36B4u;
    {
        const bool branch_taken_0x1d36b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d36b4) {
            ctx->pc = 0x1D36A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d36a0;
        }
    }
    ctx->pc = 0x1D36BCu;
label_1d36bc:
    // 0x1d36bc: 0x0  nop
    ctx->pc = 0x1d36bcu;
    // NOP
    // 0x1d36c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d36c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d36c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d36c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d36c8:
    // 0x1d36c8: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1d36c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d36cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d36ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d36d0: 0xac800134  sw          $zero, 0x134($a0)
    ctx->pc = 0x1d36d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 308), GPR_U32(ctx, 0));
    // 0x1d36d4: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1d36d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d36d8: 0xac800138  sw          $zero, 0x138($a0)
    ctx->pc = 0x1d36d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 312), GPR_U32(ctx, 0));
    // 0x1d36dc: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x1d36dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x1d36e0: 0xac80013c  sw          $zero, 0x13C($a0)
    ctx->pc = 0x1d36e0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 316), GPR_U32(ctx, 0));
    // 0x1d36e4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D36E4u;
    {
        const bool branch_taken_0x1d36e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D36E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D36E4u;
        // 0x1d36e8: 0xac800140  sw          $zero, 0x140($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 320), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d36e4) {
            ctx->pc = 0x1D36C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d36c8;
        }
    }
    ctx->pc = 0x1D36ECu;
    // 0x1d36ec: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1D36ECu;
    SET_GPR_U32(ctx, 31, 0x1D36F4u);
    ctx->pc = 0x1D36F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D36ECu;
    // 0x1d36f0: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1D36ECu, 0x1D36F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D36F4u;
label_1d36f4:
    // 0x1d36f4: 0xe60001f4  swc1        $f0, 0x1F4($s0)
    ctx->pc = 0x1d36f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 500), bits); }
label_1d36f8:
    // 0x1d36f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d36f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d36fc:
    // 0x1d36fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d36fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3700:
    // 0x1d3700: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1d3700u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d3704: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1d3704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1d3708: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1d3708u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x1d370c: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1d370cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d3710: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x1d3710u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x1d3714: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1d3714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1d3718: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x1d3718u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x1d371c: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x1d371cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x1d3720: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x1d3720u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x1d3724: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x1d3724u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x1d3728: 0xac800018  sw          $zero, 0x18($a0)
    ctx->pc = 0x1d3728u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
    // 0x1d372c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D372Cu;
    {
        const bool branch_taken_0x1d372c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D372Cu;
        // 0x1d3730: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d372c) {
            ctx->pc = 0x1D3700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3700;
        }
    }
    ctx->pc = 0x1D3734u;
    // 0x1d3734: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1d3734u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3738: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3738u;
    {
        const bool branch_taken_0x1d3738 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3738u;
        // 0x1d373c: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3738) {
            ctx->pc = 0x1D375Cu;
            goto label_1d375c;
        }
    }
    ctx->pc = 0x1D3740u;
label_1d3740:
    // 0x1d3740: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1d3740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d3744: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d3744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d3748: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1d3748u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1d374c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1d374cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1d3750: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1d3750u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3754: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3754u;
    {
        const bool branch_taken_0x1d3754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3754) {
            ctx->pc = 0x1D3740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3740;
        }
    }
    ctx->pc = 0x1D375Cu;
label_1d375c:
    // 0x1d375c: 0x0  nop
    ctx->pc = 0x1d375cu;
    // NOP
    // 0x1d3760: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d3760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3764: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d3764u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3768:
    // 0x1d3768: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1d3768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d376c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d376cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d3770: 0xac800030  sw          $zero, 0x30($a0)
    ctx->pc = 0x1d3770u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 0));
    // 0x1d3774: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1d3774u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3778: 0xac800034  sw          $zero, 0x34($a0)
    ctx->pc = 0x1d3778u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 52), GPR_U32(ctx, 0));
    // 0x1d377c: 0x2463000c  addiu       $v1, $v1, 0xC
    ctx->pc = 0x1d377cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x1d3780: 0xac800038  sw          $zero, 0x38($a0)
    ctx->pc = 0x1d3780u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 0));
    // 0x1d3784: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1D3784u;
    {
        const bool branch_taken_0x1d3784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3784u;
        // 0x1d3788: 0xac80003c  sw          $zero, 0x3C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3784) {
            ctx->pc = 0x1D3768u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3768;
        }
    }
    ctx->pc = 0x1D378Cu;
    // 0x1d378c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d378cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3790: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d3790u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3794:
    // 0x1d3794: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1d3794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d3798: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1d3798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1d379c: 0xac8000d0  sw          $zero, 0xD0($a0)
    ctx->pc = 0x1d379cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 208), GPR_U32(ctx, 0));
    // 0x1d37a0: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1d37a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d37a4: 0xac8000d4  sw          $zero, 0xD4($a0)
    ctx->pc = 0x1d37a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 212), GPR_U32(ctx, 0));
    // 0x1d37a8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1d37a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1d37ac: 0xac8000d8  sw          $zero, 0xD8($a0)
    ctx->pc = 0x1d37acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 216), GPR_U32(ctx, 0));
    // 0x1d37b0: 0xac8000dc  sw          $zero, 0xDC($a0)
    ctx->pc = 0x1d37b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 220), GPR_U32(ctx, 0));
    // 0x1d37b4: 0xac8000e0  sw          $zero, 0xE0($a0)
    ctx->pc = 0x1d37b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 224), GPR_U32(ctx, 0));
    // 0x1d37b8: 0xac8000e4  sw          $zero, 0xE4($a0)
    ctx->pc = 0x1d37b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 228), GPR_U32(ctx, 0));
    // 0x1d37bc: 0xac8000e8  sw          $zero, 0xE8($a0)
    ctx->pc = 0x1d37bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 232), GPR_U32(ctx, 0));
    // 0x1d37c0: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D37C0u;
    {
        const bool branch_taken_0x1d37c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D37C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D37C0u;
        // 0x1d37c4: 0xac8000ec  sw          $zero, 0xEC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 236), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d37c0) {
            ctx->pc = 0x1D3794u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3794;
        }
    }
    ctx->pc = 0x1D37C8u;
    // 0x1d37c8: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1d37c8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d37cc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D37CCu;
    {
        const bool branch_taken_0x1d37cc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D37CCu;
        // 0x1d37d0: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d37cc) {
            ctx->pc = 0x1D37F0u;
            goto label_1d37f0;
        }
    }
    ctx->pc = 0x1D37D4u;
label_1d37d4:
    // 0x1d37d4: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1d37d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d37d8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d37d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d37dc: 0xac4000d0  sw          $zero, 0xD0($v0)
    ctx->pc = 0x1d37dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 208), GPR_U32(ctx, 0));
    // 0x1d37e0: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1d37e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1d37e4: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1d37e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d37e8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D37E8u;
    {
        const bool branch_taken_0x1d37e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d37e8) {
            ctx->pc = 0x1D37D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d37d4;
        }
    }
    ctx->pc = 0x1D37F0u;
label_1d37f0:
    // 0x1d37f0: 0xc080b28  jal         func_202CA0
    ctx->pc = 0x1D37F0u;
    SET_GPR_U32(ctx, 31, 0x1D37F8u);
    ctx->pc = 0x1D37F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D37F0u;
    // 0x1d37f4: 0x24040064  addiu       $a0, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CA0u, 0x1D37F0u, 0x1D37F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D37F8u;
label_1d37f8:
    // 0x1d37f8: 0xe6000100  swc1        $f0, 0x100($s0)
    ctx->pc = 0x1d37f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 256), bits); }
    // 0x1d37fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d37fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3800: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d3800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d3804:
    // 0x1d3804: 0x2051821  addu        $v1, $s0, $a1
    ctx->pc = 0x1d3804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1d3808: 0xa06400c4  sb          $a0, 0xC4($v1)
    ctx->pc = 0x1d3808u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 196), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d380c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1d380cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1d3810: 0xa06400c5  sb          $a0, 0xC5($v1)
    ctx->pc = 0x1d3810u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 197), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d3814: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1d3814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d3818: 0xa06400c6  sb          $a0, 0xC6($v1)
    ctx->pc = 0x1d3818u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 198), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d381c: 0xa06400c7  sb          $a0, 0xC7($v1)
    ctx->pc = 0x1d381cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 199), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d3820: 0xa06400c8  sb          $a0, 0xC8($v1)
    ctx->pc = 0x1d3820u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 200), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d3824: 0xa06400c9  sb          $a0, 0xC9($v1)
    ctx->pc = 0x1d3824u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 201), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d3828: 0xa06400ca  sb          $a0, 0xCA($v1)
    ctx->pc = 0x1d3828u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 202), (uint8_t)GPR_U32(ctx, 4));
    // 0x1d382c: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D382Cu;
    {
        const bool branch_taken_0x1d382c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D382Cu;
        // 0x1d3830: 0xa06400cb  sb          $a0, 0xCB($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 203), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d382c) {
            ctx->pc = 0x1D3804u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3804;
        }
    }
    ctx->pc = 0x1D3834u;
    // 0x1d3834: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1d3834u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3838: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3838u;
    {
        const bool branch_taken_0x1d3838 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3838u;
        // 0x1d383c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3838) {
            ctx->pc = 0x1D385Cu;
            goto label_1d385c;
        }
    }
    ctx->pc = 0x1D3840u;
label_1d3840:
    // 0x1d3840: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x1d3840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1d3844: 0xa04300c4  sb          $v1, 0xC4($v0)
    ctx->pc = 0x1d3844u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 196), (uint8_t)GPR_U32(ctx, 3));
    // 0x1d3848: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d3848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d384c: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1d384cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3850: 0x0  nop
    ctx->pc = 0x1d3850u;
    // NOP
    // 0x1d3854: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3854u;
    {
        const bool branch_taken_0x1d3854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3854) {
            ctx->pc = 0x1D3840u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3840;
        }
    }
    ctx->pc = 0x1D385Cu;
label_1d385c:
    // 0x1d385c: 0x0  nop
    ctx->pc = 0x1d385cu;
    // NOP
    // 0x1d3860: 0xaf809250  sw          $zero, -0x6DB0($gp)
    ctx->pc = 0x1d3860u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939216), GPR_U32(ctx, 0));
    // 0x1d3864: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d3864u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d3868: 0xae0000c0  sw          $zero, 0xC0($s0)
    ctx->pc = 0x1d3868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 0));
    // 0x1d386c: 0xa20001f8  sb          $zero, 0x1F8($s0)
    ctx->pc = 0x1d386cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 504), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3870: 0x3c02bf80  lui         $v0, 0xBF80
    ctx->pc = 0x1d3870u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49024 << 16));
    // 0x1d3874: 0xae020218  sw          $v0, 0x218($s0)
    ctx->pc = 0x1d3874u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 536), GPR_U32(ctx, 2));
    // 0x1d3878: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d3878u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d387c: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1d387cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1d3880: 0x26040230  addiu       $a0, $s0, 0x230
    ctx->pc = 0x1d3880u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 560));
    // 0x1d3884: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D3884u;
    SET_GPR_U32(ctx, 31, 0x1D388Cu);
    ctx->pc = 0x1D3888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3884u;
    // 0x1d3888: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D3884u, 0x1D388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D388Cu;
label_1d388c:
    // 0x1d388c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1d388cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1d3890: 0x26040200  addiu       $a0, $s0, 0x200
    ctx->pc = 0x1d3890u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x1d3894: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1d3894u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1d3898: 0xc046384  jal         func_118E10
    ctx->pc = 0x1D3898u;
    SET_GPR_U32(ctx, 31, 0x1D38A0u);
    ctx->pc = 0x1D389Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3898u;
    // 0x1d389c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1D3898u, 0x1D38A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D38A0u;
label_1d38a0:
    // 0x1d38a0: 0xa20001f9  sb          $zero, 0x1F9($s0)
    ctx->pc = 0x1d38a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 505), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d38a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d38a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d38a8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d38a8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d38ac:
    // 0x1d38ac: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1d38acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d38b0: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1d38b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1d38b4: 0xac800244  sw          $zero, 0x244($a0)
    ctx->pc = 0x1d38b4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 580), GPR_U32(ctx, 0));
    // 0x1d38b8: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1d38b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d38bc: 0xac800248  sw          $zero, 0x248($a0)
    ctx->pc = 0x1d38bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 584), GPR_U32(ctx, 0));
    // 0x1d38c0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1d38c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1d38c4: 0xac80024c  sw          $zero, 0x24C($a0)
    ctx->pc = 0x1d38c4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 588), GPR_U32(ctx, 0));
    // 0x1d38c8: 0xac800250  sw          $zero, 0x250($a0)
    ctx->pc = 0x1d38c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 592), GPR_U32(ctx, 0));
    // 0x1d38cc: 0xac800254  sw          $zero, 0x254($a0)
    ctx->pc = 0x1d38ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 596), GPR_U32(ctx, 0));
    // 0x1d38d0: 0xac800258  sw          $zero, 0x258($a0)
    ctx->pc = 0x1d38d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 600), GPR_U32(ctx, 0));
    // 0x1d38d4: 0xac80025c  sw          $zero, 0x25C($a0)
    ctx->pc = 0x1d38d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 604), GPR_U32(ctx, 0));
    // 0x1d38d8: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D38D8u;
    {
        const bool branch_taken_0x1d38d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D38DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D38D8u;
        // 0x1d38dc: 0xac800260  sw          $zero, 0x260($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 608), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d38d8) {
            ctx->pc = 0x1D38ACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d38ac;
        }
    }
    ctx->pc = 0x1D38E0u;
    // 0x1d38e0: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1d38e0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d38e4: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D38E4u;
    {
        const bool branch_taken_0x1d38e4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D38E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D38E4u;
        // 0x1d38e8: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d38e4) {
            ctx->pc = 0x1D3908u;
            goto label_1d3908;
        }
    }
    ctx->pc = 0x1D38ECu;
label_1d38ec:
    // 0x1d38ec: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1d38ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d38f0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d38f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d38f4: 0xac400244  sw          $zero, 0x244($v0)
    ctx->pc = 0x1d38f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 580), GPR_U32(ctx, 0));
    // 0x1d38f8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1d38f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1d38fc: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1d38fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3900: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3900u;
    {
        const bool branch_taken_0x1d3900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3900) {
            ctx->pc = 0x1D38ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d38ec;
        }
    }
    ctx->pc = 0x1D3908u;
label_1d3908:
    // 0x1d3908: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d3908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d390c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d390cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3910:
    // 0x1d3910: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1d3910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d3914: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1d3914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1d3918: 0xac800274  sw          $zero, 0x274($a0)
    ctx->pc = 0x1d3918u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 628), GPR_U32(ctx, 0));
    // 0x1d391c: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1d391cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d3920: 0xac800278  sw          $zero, 0x278($a0)
    ctx->pc = 0x1d3920u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 632), GPR_U32(ctx, 0));
    // 0x1d3924: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1d3924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1d3928: 0xac80027c  sw          $zero, 0x27C($a0)
    ctx->pc = 0x1d3928u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 636), GPR_U32(ctx, 0));
    // 0x1d392c: 0xac800280  sw          $zero, 0x280($a0)
    ctx->pc = 0x1d392cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 640), GPR_U32(ctx, 0));
    // 0x1d3930: 0xac800284  sw          $zero, 0x284($a0)
    ctx->pc = 0x1d3930u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 644), GPR_U32(ctx, 0));
    // 0x1d3934: 0xac800288  sw          $zero, 0x288($a0)
    ctx->pc = 0x1d3934u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 648), GPR_U32(ctx, 0));
    // 0x1d3938: 0xac80028c  sw          $zero, 0x28C($a0)
    ctx->pc = 0x1d3938u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 652), GPR_U32(ctx, 0));
    // 0x1d393c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D393Cu;
    {
        const bool branch_taken_0x1d393c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D393Cu;
        // 0x1d3940: 0xac800290  sw          $zero, 0x290($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 656), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d393c) {
            ctx->pc = 0x1D3910u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3910;
        }
    }
    ctx->pc = 0x1D3944u;
    // 0x1d3944: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1d3944u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3948: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3948u;
    {
        const bool branch_taken_0x1d3948 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D394Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3948u;
        // 0x1d394c: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3948) {
            ctx->pc = 0x1D396Cu;
            goto label_1d396c;
        }
    }
    ctx->pc = 0x1D3950u;
label_1d3950:
    // 0x1d3950: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1d3950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d3954: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d3954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d3958: 0xac400274  sw          $zero, 0x274($v0)
    ctx->pc = 0x1d3958u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 628), GPR_U32(ctx, 0));
    // 0x1d395c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1d395cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1d3960: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1d3960u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3964: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3964u;
    {
        const bool branch_taken_0x1d3964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3964) {
            ctx->pc = 0x1D3950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3950;
        }
    }
    ctx->pc = 0x1D396Cu;
label_1d396c:
    // 0x1d396c: 0x0  nop
    ctx->pc = 0x1d396cu;
    // NOP
    // 0x1d3970: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d3970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3974: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d3974u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3978:
    // 0x1d3978: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x1d3978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d397c: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x1d397cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x1d3980: 0xac8002a4  sw          $zero, 0x2A4($a0)
    ctx->pc = 0x1d3980u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 676), GPR_U32(ctx, 0));
    // 0x1d3984: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x1d3984u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d3988: 0xac8002a8  sw          $zero, 0x2A8($a0)
    ctx->pc = 0x1d3988u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 680), GPR_U32(ctx, 0));
    // 0x1d398c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x1d398cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x1d3990: 0xac8002ac  sw          $zero, 0x2AC($a0)
    ctx->pc = 0x1d3990u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 684), GPR_U32(ctx, 0));
    // 0x1d3994: 0xac8002b0  sw          $zero, 0x2B0($a0)
    ctx->pc = 0x1d3994u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 688), GPR_U32(ctx, 0));
    // 0x1d3998: 0xac8002b4  sw          $zero, 0x2B4($a0)
    ctx->pc = 0x1d3998u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 692), GPR_U32(ctx, 0));
    // 0x1d399c: 0xac8002b8  sw          $zero, 0x2B8($a0)
    ctx->pc = 0x1d399cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 696), GPR_U32(ctx, 0));
    // 0x1d39a0: 0xac8002bc  sw          $zero, 0x2BC($a0)
    ctx->pc = 0x1d39a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 700), GPR_U32(ctx, 0));
    // 0x1d39a4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1D39A4u;
    {
        const bool branch_taken_0x1d39a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D39A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D39A4u;
        // 0x1d39a8: 0xac8002c0  sw          $zero, 0x2C0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 704), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d39a4) {
            ctx->pc = 0x1D3978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3978;
        }
    }
    ctx->pc = 0x1D39ACu;
    // 0x1d39ac: 0x28a1000c  slti        $at, $a1, 0xC
    ctx->pc = 0x1d39acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d39b0: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D39B0u;
    {
        const bool branch_taken_0x1d39b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D39B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D39B0u;
        // 0x1d39b4: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d39b0) {
            ctx->pc = 0x1D39D4u;
            goto label_1d39d4;
        }
    }
    ctx->pc = 0x1D39B8u;
label_1d39b8:
    // 0x1d39b8: 0x2031021  addu        $v0, $s0, $v1
    ctx->pc = 0x1d39b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d39bc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1d39bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1d39c0: 0xac4002a4  sw          $zero, 0x2A4($v0)
    ctx->pc = 0x1d39c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 676), GPR_U32(ctx, 0));
    // 0x1d39c4: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x1d39c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x1d39c8: 0x28a2000c  slti        $v0, $a1, 0xC
    ctx->pc = 0x1d39c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d39cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D39CCu;
    {
        const bool branch_taken_0x1d39cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d39cc) {
            ctx->pc = 0x1D39B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d39b8;
        }
    }
    ctx->pc = 0x1D39D4u;
label_1d39d4:
    // 0x1d39d4: 0x0  nop
    ctx->pc = 0x1d39d4u;
    // NOP
    // 0x1d39d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d39d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d39dc:
    // 0x1d39dc: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1d39dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d39e0: 0xa060046c  sb          $zero, 0x46C($v1)
    ctx->pc = 0x1d39e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1132), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d39e4: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1d39e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1d39e8: 0xa060046d  sb          $zero, 0x46D($v1)
    ctx->pc = 0x1d39e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1133), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d39ec: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x1d39ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d39f0: 0xa060046e  sb          $zero, 0x46E($v1)
    ctx->pc = 0x1d39f0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1134), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d39f4: 0xa060046f  sb          $zero, 0x46F($v1)
    ctx->pc = 0x1d39f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1135), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d39f8: 0xa0600470  sb          $zero, 0x470($v1)
    ctx->pc = 0x1d39f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1136), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d39fc: 0xa0600471  sb          $zero, 0x471($v1)
    ctx->pc = 0x1d39fcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1137), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3a00: 0xa0600472  sb          $zero, 0x472($v1)
    ctx->pc = 0x1d3a00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1138), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3a04: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D3A04u;
    {
        const bool branch_taken_0x1d3a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A04u;
        // 0x1d3a08: 0xa0600473  sb          $zero, 0x473($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1139), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a04) {
            ctx->pc = 0x1D39DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d39dc;
        }
    }
    ctx->pc = 0x1D3A0Cu;
    // 0x1d3a0c: 0x2881000c  slti        $at, $a0, 0xC
    ctx->pc = 0x1d3a0cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3a10: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3A10u;
    {
        const bool branch_taken_0x1d3a10 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a10) {
            ctx->pc = 0x1D3A34u;
            goto label_1d3a34;
        }
    }
    ctx->pc = 0x1D3A18u;
label_1d3a18:
    // 0x1d3a18: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x1d3a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d3a1c: 0xa040046c  sb          $zero, 0x46C($v0)
    ctx->pc = 0x1d3a1cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1132), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3a20: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d3a20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d3a24: 0x2882000c  slti        $v0, $a0, 0xC
    ctx->pc = 0x1d3a24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3a28: 0x0  nop
    ctx->pc = 0x1d3a28u;
    // NOP
    // 0x1d3a2c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3A2Cu;
    {
        const bool branch_taken_0x1d3a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a2c) {
            ctx->pc = 0x1D3A18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3a18;
        }
    }
    ctx->pc = 0x1D3A34u;
label_1d3a34:
    // 0x1d3a34: 0x0  nop
    ctx->pc = 0x1d3a34u;
    // NOP
    // 0x1d3a38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d3a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3a3c:
    // 0x1d3a3c: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x1d3a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d3a40: 0xa0600478  sb          $zero, 0x478($v1)
    ctx->pc = 0x1d3a40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1144), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3a44: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1d3a44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1d3a48: 0xa0600479  sb          $zero, 0x479($v1)
    ctx->pc = 0x1d3a48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1145), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3a4c: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x1d3a4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1d3a50: 0xa060047a  sb          $zero, 0x47A($v1)
    ctx->pc = 0x1d3a50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1146), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3a54: 0xa060047b  sb          $zero, 0x47B($v1)
    ctx->pc = 0x1d3a54u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1147), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3a58: 0xa060047c  sb          $zero, 0x47C($v1)
    ctx->pc = 0x1d3a58u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1148), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3a5c: 0xa060047d  sb          $zero, 0x47D($v1)
    ctx->pc = 0x1d3a5cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1149), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3a60: 0xa060047e  sb          $zero, 0x47E($v1)
    ctx->pc = 0x1d3a60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1150), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3a64: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D3A64u;
    {
        const bool branch_taken_0x1d3a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3A64u;
        // 0x1d3a68: 0xa060047f  sb          $zero, 0x47F($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 1151), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3a64) {
            ctx->pc = 0x1D3A3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3a3c;
        }
    }
    ctx->pc = 0x1D3A6Cu;
    // 0x1d3a6c: 0x2881000c  slti        $at, $a0, 0xC
    ctx->pc = 0x1d3a6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3a70: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D3A70u;
    {
        const bool branch_taken_0x1d3a70 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a70) {
            ctx->pc = 0x1D3A94u;
            goto label_1d3a94;
        }
    }
    ctx->pc = 0x1D3A78u;
label_1d3a78:
    // 0x1d3a78: 0x2041021  addu        $v0, $s0, $a0
    ctx->pc = 0x1d3a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d3a7c: 0xa0400478  sb          $zero, 0x478($v0)
    ctx->pc = 0x1d3a7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1144), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3a80: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1d3a80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1d3a84: 0x2882000c  slti        $v0, $a0, 0xC
    ctx->pc = 0x1d3a84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x1d3a88: 0x0  nop
    ctx->pc = 0x1d3a88u;
    // NOP
    // 0x1d3a8c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D3A8Cu;
    {
        const bool branch_taken_0x1d3a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d3a8c) {
            ctx->pc = 0x1D3A78u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3a78;
        }
    }
    ctx->pc = 0x1D3A94u;
label_1d3a94:
    // 0x1d3a94: 0x0  nop
    ctx->pc = 0x1d3a94u;
    // NOP
    // 0x1d3a98: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1D3A98u;
    SET_GPR_U32(ctx, 31, 0x1D3AA0u);
    ctx->pc = 0x1D3A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3A98u;
    // 0x1d3a9c: 0x260402e0  addiu       $a0, $s0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1D3A98u, 0x1D3AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3AA0u;
label_1d3aa0:
    // 0x1d3aa0: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1d3aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1d3aa4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1d3aa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3aa8: 0xae030320  sw          $v1, 0x320($s0)
    ctx->pc = 0x1d3aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 800), GPR_U32(ctx, 3));
    // 0x1d3aac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d3aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d3ab0:
    // 0x1d3ab0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d3ab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3ab4: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x1d3ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_1d3ab8:
    // 0x1d3ab8: 0x873021  addu        $a2, $a0, $a3
    ctx->pc = 0x1d3ab8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1d3abc: 0xa0c00328  sb          $zero, 0x328($a2)
    ctx->pc = 0x1d3abcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 808), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3ac0: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x1d3ac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x1d3ac4: 0xa0c00329  sb          $zero, 0x329($a2)
    ctx->pc = 0x1d3ac4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 809), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3ac8: 0x28e30010  slti        $v1, $a3, 0x10
    ctx->pc = 0x1d3ac8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x1d3acc: 0xa0c0032a  sb          $zero, 0x32A($a2)
    ctx->pc = 0x1d3accu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 810), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3ad0: 0xa0c0032b  sb          $zero, 0x32B($a2)
    ctx->pc = 0x1d3ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 811), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3ad4: 0xa0c0032c  sb          $zero, 0x32C($a2)
    ctx->pc = 0x1d3ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 812), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3ad8: 0xa0c0032d  sb          $zero, 0x32D($a2)
    ctx->pc = 0x1d3ad8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 813), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3adc: 0xa0c0032e  sb          $zero, 0x32E($a2)
    ctx->pc = 0x1d3adcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 814), (uint8_t)GPR_U32(ctx, 0));
    // 0x1d3ae0: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1D3AE0u;
    {
        const bool branch_taken_0x1d3ae0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3AE0u;
        // 0x1d3ae4: 0xa0c0032f  sb          $zero, 0x32F($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 815), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3ae0) {
            ctx->pc = 0x1D3AB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3ab8;
        }
    }
    ctx->pc = 0x1D3AE8u;
    // 0x1d3ae8: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1d3ae8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d3aec: 0x29030011  slti        $v1, $t0, 0x11
    ctx->pc = 0x1d3aecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1d3af0: 0x1460ffef  bnez        $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1D3AF0u;
    {
        const bool branch_taken_0x1d3af0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D3AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3AF0u;
        // 0x1d3af4: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3af0) {
            ctx->pc = 0x1D3AB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d3ab0;
        }
    }
    ctx->pc = 0x1D3AF8u;
    // 0x1d3af8: 0xae000324  sw          $zero, 0x324($s0)
    ctx->pc = 0x1d3af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 0));
    // 0x1d3afc: 0xae000464  sw          $zero, 0x464($s0)
    ctx->pc = 0x1d3afcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1124), GPR_U32(ctx, 0));
    // 0x1d3b00: 0xae000468  sw          $zero, 0x468($s0)
    ctx->pc = 0x1d3b00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1128), GPR_U32(ctx, 0));
    // 0x1d3b04: 0xae000718  sw          $zero, 0x718($s0)
    ctx->pc = 0x1d3b04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1816), GPR_U32(ctx, 0));
    // 0x1d3b08: 0xae000710  sw          $zero, 0x710($s0)
    ctx->pc = 0x1d3b08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1808), GPR_U32(ctx, 0));
    // 0x1d3b0c: 0xae000714  sw          $zero, 0x714($s0)
    ctx->pc = 0x1d3b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1812), GPR_U32(ctx, 0));
    // 0x1d3b10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1d3b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d3b14: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1d3b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d3b18: 0x3e00008  jr          $ra
    ctx->pc = 0x1D3B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3B18u;
        // 0x1d3b1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3B20u;
}

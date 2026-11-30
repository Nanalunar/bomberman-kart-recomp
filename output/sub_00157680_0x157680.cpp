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

// Function: sub_00157680
// Address: 0x157680 - 0x1579f0
void sub_00157680_0x157680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00157680_0x157680");
#endif

    switch (ctx->pc) {
        case 0x1576acu: goto label_1576ac;
        case 0x1576e4u: goto label_1576e4;
        case 0x1576ecu: goto label_1576ec;
        case 0x157700u: goto label_157700;
        case 0x157708u: goto label_157708;
        case 0x157714u: goto label_157714;
        case 0x15771cu: goto label_15771c;
        case 0x157724u: goto label_157724;
        case 0x157730u: goto label_157730;
        case 0x157744u: goto label_157744;
        case 0x157768u: goto label_157768;
        case 0x157774u: goto label_157774;
        case 0x15777cu: goto label_15777c;
        case 0x157784u: goto label_157784;
        case 0x157790u: goto label_157790;
        case 0x1577d8u: goto label_1577d8;
        case 0x1577e4u: goto label_1577e4;
        case 0x1577ecu: goto label_1577ec;
        case 0x1577f4u: goto label_1577f4;
        case 0x157804u: goto label_157804;
        case 0x157824u: goto label_157824;
        case 0x157830u: goto label_157830;
        case 0x157840u: goto label_157840;
        case 0x157850u: goto label_157850;
        case 0x157868u: goto label_157868;
        case 0x157884u: goto label_157884;
        case 0x15789cu: goto label_15789c;
        case 0x1578a4u: goto label_1578a4;
        case 0x1578acu: goto label_1578ac;
        case 0x1578b4u: goto label_1578b4;
        case 0x1578bcu: goto label_1578bc;
        case 0x1578d0u: goto label_1578d0;
        case 0x1578d8u: goto label_1578d8;
        case 0x1578e0u: goto label_1578e0;
        case 0x1578ecu: goto label_1578ec;
        case 0x1578f8u: goto label_1578f8;
        case 0x15792cu: goto label_15792c;
        case 0x157934u: goto label_157934;
        case 0x15793cu: goto label_15793c;
        case 0x157944u: goto label_157944;
        case 0x15794cu: goto label_15794c;
        case 0x15797cu: goto label_15797c;
        case 0x15798cu: goto label_15798c;
        case 0x1579a4u: goto label_1579a4;
        case 0x1579bcu: goto label_1579bc;
        case 0x1579d4u: goto label_1579d4;
        default: break;
    }

    ctx->pc = 0x157680u;

    // 0x157680: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x157680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x157684: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x157684u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x157688: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x157688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x15768c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x15768cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x157690: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x157690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x157694: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x157694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157698: 0xaca00018  sw          $zero, 0x18($a1)
    ctx->pc = 0x157698u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 0));
    // 0x15769c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x15769cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1576a0: 0xaca0001c  sw          $zero, 0x1C($a1)
    ctx->pc = 0x1576a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 28), GPR_U32(ctx, 0));
    // 0x1576a4: 0xc050f84  jal         func_143E10
    ctx->pc = 0x1576A4u;
    SET_GPR_U32(ctx, 31, 0x1576ACu);
    ctx->pc = 0x1576A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1576A4u;
    // 0x1576a8: 0xaca00020  sw          $zero, 0x20($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x143E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143E10u, 0x1576A4u, 0x1576ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1576ACu;
label_1576ac:
    // 0x1576ac: 0x10400090  beqz        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x1576ACu;
    {
        const bool branch_taken_0x1576ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1576B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576ACu;
        // 0x1576b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576ac) {
            ctx->pc = 0x1578F0u;
            goto label_1578f0;
        }
    }
    ctx->pc = 0x1576B4u;
    // 0x1576b4: 0x8e03345c  lw          $v1, 0x345C($s0)
    ctx->pc = 0x1576b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13404)));
    // 0x1576b8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1576b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1576bc: 0x1065007f  beq         $v1, $a1, . + 4 + (0x7F << 2)
    ctx->pc = 0x1576BCu;
    {
        const bool branch_taken_0x1576bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x1576C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576BCu;
        // 0x1576c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576bc) {
            ctx->pc = 0x1578BCu;
            goto label_1578bc;
        }
    }
    ctx->pc = 0x1576C4u;
    // 0x1576c4: 0x10620038  beq         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1576C4u;
    {
        const bool branch_taken_0x1576c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1576C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576C4u;
        // 0x1576c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576c4) {
            ctx->pc = 0x1577A8u;
            goto label_1577a8;
        }
    }
    ctx->pc = 0x1576CCu;
    // 0x1576cc: 0x1066002b  beq         $v1, $a2, . + 4 + (0x2B << 2)
    ctx->pc = 0x1576CCu;
    {
        const bool branch_taken_0x1576cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x1576D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576CCu;
        // 0x1576d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576cc) {
            ctx->pc = 0x15777Cu;
            goto label_15777c;
        }
    }
    ctx->pc = 0x1576D4u;
    // 0x1576d4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1576D4u;
    {
        const bool branch_taken_0x1576d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1576D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576D4u;
        // 0x1576d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576d4) {
            ctx->pc = 0x1576E4u;
            goto label_1576e4;
        }
    }
    ctx->pc = 0x1576DCu;
    // 0x1576dc: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x1576DCu;
    {
        const bool branch_taken_0x1576dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1576dc) {
            ctx->pc = 0x1578ECu;
            goto label_1578ec;
        }
    }
    ctx->pc = 0x1576E4u;
label_1576e4:
    // 0x1576e4: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x1576E4u;
    SET_GPR_U32(ctx, 31, 0x1576ECu);
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x1576E4u, 0x1576ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1576ECu;
label_1576ec:
    // 0x1576ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1576ECu;
    {
        const bool branch_taken_0x1576ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1576F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1576ECu;
        // 0x1576f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1576ec) {
            ctx->pc = 0x15771Cu;
            goto label_15771c;
        }
    }
    ctx->pc = 0x1576F4u;
    // 0x1576f4: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x1576f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1576f8: 0xc051008  jal         func_144020
    ctx->pc = 0x1576F8u;
    SET_GPR_U32(ctx, 31, 0x157700u);
    ctx->pc = 0x1576FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1576F8u;
    // 0x1576fc: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1576F8u, 0x157700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157700u;
label_157700:
    // 0x157700: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x157700u;
    SET_GPR_U32(ctx, 31, 0x157708u);
    ctx->pc = 0x157704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157700u;
    // 0x157704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x157700u, 0x157708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157708u;
label_157708:
    // 0x157708: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x157708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x15770c: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x15770Cu;
    SET_GPR_U32(ctx, 31, 0x157714u);
    ctx->pc = 0x157710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15770Cu;
    // 0x157710: 0x24846400  addiu       $a0, $a0, 0x6400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x15770Cu, 0x157714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157714u;
label_157714:
    // 0x157714: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x157714u;
    {
        const bool branch_taken_0x157714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157714) {
            ctx->pc = 0x1578ECu;
            goto label_1578ec;
        }
    }
    ctx->pc = 0x15771Cu;
label_15771c:
    // 0x15771c: 0xc055bd4  jal         func_156F50
    ctx->pc = 0x15771Cu;
    SET_GPR_U32(ctx, 31, 0x157724u);
    ctx->pc = 0x156F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156F50u, 0x15771Cu, 0x157724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157724u;
label_157724:
    // 0x157724: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x157724u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x157728: 0xc055bf8  jal         func_156FE0
    ctx->pc = 0x157728u;
    SET_GPR_U32(ctx, 31, 0x157730u);
    ctx->pc = 0x15772Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157728u;
    // 0x15772c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156FE0u, 0x157728u, 0x157730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157730u;
label_157730:
    // 0x157730: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x157730u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x157734: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x157734u;
    {
        const bool branch_taken_0x157734 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x157738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157734u;
        // 0x157738: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157734) {
            ctx->pc = 0x157744u;
            goto label_157744;
        }
    }
    ctx->pc = 0x15773Cu;
    // 0x15773c: 0xc055c80  jal         func_157200
    ctx->pc = 0x15773Cu;
    SET_GPR_U32(ctx, 31, 0x157744u);
    ctx->pc = 0x157200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157200u, 0x15773Cu, 0x157744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157744u;
label_157744:
    // 0x157744: 0x8e0233e4  lw          $v0, 0x33E4($s0)
    ctx->pc = 0x157744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x157748: 0x28410004  slti        $at, $v0, 0x4
    ctx->pc = 0x157748u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x15774c: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x15774Cu;
    {
        const bool branch_taken_0x15774c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x157750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15774Cu;
        // 0x157750: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15774c) {
            ctx->pc = 0x15776Cu;
            goto label_15776c;
        }
    }
    ctx->pc = 0x157754u;
    // 0x157754: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x157754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x157758: 0x2604108c  addiu       $a0, $s0, 0x108C
    ctx->pc = 0x157758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4236));
    // 0x15775c: 0x8e023418  lw          $v0, 0x3418($s0)
    ctx->pc = 0x15775cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x157760: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x157760u;
    SET_GPR_U32(ctx, 31, 0x157768u);
    ctx->pc = 0x157764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157760u;
    // 0x157764: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x157760u, 0x157768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157768u;
label_157768:
    // 0x157768: 0x2604004c  addiu       $a0, $s0, 0x4C
    ctx->pc = 0x157768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
label_15776c:
    // 0x15776c: 0xc07dd5c  jal         func_1F7570
    ctx->pc = 0x15776Cu;
    SET_GPR_U32(ctx, 31, 0x157774u);
    ctx->pc = 0x1F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7570u, 0x15776Cu, 0x157774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157774u;
label_157774:
    // 0x157774: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x157774u;
    {
        const bool branch_taken_0x157774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x157774) {
            ctx->pc = 0x1578ECu;
            goto label_1578ec;
        }
    }
    ctx->pc = 0x15777Cu;
label_15777c:
    // 0x15777c: 0xc055bb0  jal         func_156EC0
    ctx->pc = 0x15777Cu;
    SET_GPR_U32(ctx, 31, 0x157784u);
    ctx->pc = 0x156EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156EC0u, 0x15777Cu, 0x157784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157784u;
label_157784:
    // 0x157784: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x157784u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x157788: 0xc055c1c  jal         func_157070
    ctx->pc = 0x157788u;
    SET_GPR_U32(ctx, 31, 0x157790u);
    ctx->pc = 0x15778Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157788u;
    // 0x15778c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x157070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157070u, 0x157788u, 0x157790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157790u;
label_157790:
    // 0x157790: 0x2228824  and         $s1, $s1, $v0
    ctx->pc = 0x157790u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x157794: 0x12200055  beqz        $s1, . + 4 + (0x55 << 2)
    ctx->pc = 0x157794u;
    {
        const bool branch_taken_0x157794 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x157794) {
            ctx->pc = 0x1578ECu;
            goto label_1578ec;
        }
    }
    ctx->pc = 0x15779Cu;
    // 0x15779c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x15779cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1577a0: 0xae02345c  sw          $v0, 0x345C($s0)
    ctx->pc = 0x1577a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13404), GPR_U32(ctx, 2));
    // 0x1577a4: 0xae0033e8  sw          $zero, 0x33E8($s0)
    ctx->pc = 0x1577a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13288), GPR_U32(ctx, 0));
label_1577a8:
    // 0x1577a8: 0x8e0333e4  lw          $v1, 0x33E4($s0)
    ctx->pc = 0x1577a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x1577ac: 0x28610004  slti        $at, $v1, 0x4
    ctx->pc = 0x1577acu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1577b0: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x1577B0u;
    {
        const bool branch_taken_0x1577b0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1577B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1577B0u;
        // 0x1577b4: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1577b0) {
            ctx->pc = 0x1577ECu;
            goto label_1577ec;
        }
    }
    ctx->pc = 0x1577B8u;
    // 0x1577b8: 0x8e053418  lw          $a1, 0x3418($s0)
    ctx->pc = 0x1577b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x1577bc: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1577bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1577c0: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1577C0u;
    {
        const bool branch_taken_0x1577c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1577C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1577C0u;
        // 0x1577c4: 0x2604108c  addiu       $a0, $s0, 0x108C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4236));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1577c0) {
            ctx->pc = 0x1577DCu;
            goto label_1577dc;
        }
    }
    ctx->pc = 0x1577C8u;
    // 0x1577c8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x1577c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x1577cc: 0x2604108c  addiu       $a0, $s0, 0x108C
    ctx->pc = 0x1577ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4236));
    // 0x1577d0: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x1577D0u;
    SET_GPR_U32(ctx, 31, 0x1577D8u);
    ctx->pc = 0x1577D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1577D0u;
    // 0x1577d4: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x1577D0u, 0x1577D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1577D8u;
label_1577d8:
    // 0x1577d8: 0x2604108c  addiu       $a0, $s0, 0x108C
    ctx->pc = 0x1577d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4236));
label_1577dc:
    // 0x1577dc: 0xc07dd5c  jal         func_1F7570
    ctx->pc = 0x1577DCu;
    SET_GPR_U32(ctx, 31, 0x1577E4u);
    ctx->pc = 0x1F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7570u, 0x1577DCu, 0x1577E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1577E4u;
label_1577e4:
    // 0x1577e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1577E4u;
    {
        const bool branch_taken_0x1577e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1577E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1577E4u;
        // 0x1577e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1577e4) {
            ctx->pc = 0x1577F8u;
            goto label_1577f8;
        }
    }
    ctx->pc = 0x1577ECu;
label_1577ec:
    // 0x1577ec: 0xc07dd5c  jal         func_1F7570
    ctx->pc = 0x1577ECu;
    SET_GPR_U32(ctx, 31, 0x1577F4u);
    ctx->pc = 0x1F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7570u, 0x1577ECu, 0x1577F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1577F4u;
label_1577f4:
    // 0x1577f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1577f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1577f8:
    // 0x1577f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1577f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1577fc: 0xc053f30  jal         func_14FCC0
    ctx->pc = 0x1577FCu;
    SET_GPR_U32(ctx, 31, 0x157804u);
    ctx->pc = 0x157800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1577FCu;
    // 0x157800: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14FCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14FCC0u, 0x1577FCu, 0x157804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157804u;
label_157804:
    // 0x157804: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x157804u;
    {
        const bool branch_taken_0x157804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x157808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157804u;
        // 0x157808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157804) {
            ctx->pc = 0x157830u;
            goto label_157830;
        }
    }
    ctx->pc = 0x15780Cu;
    // 0x15780c: 0x8e0333e4  lw          $v1, 0x33E4($s0)
    ctx->pc = 0x15780cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13284)));
    // 0x157810: 0x2604108c  addiu       $a0, $s0, 0x108C
    ctx->pc = 0x157810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4236));
    // 0x157814: 0x8e023418  lw          $v0, 0x3418($s0)
    ctx->pc = 0x157814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x157818: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x157818u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15781c: 0xc07dc94  jal         func_1F7250
    ctx->pc = 0x15781Cu;
    SET_GPR_U32(ctx, 31, 0x157824u);
    ctx->pc = 0x157820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15781Cu;
    // 0x157820: 0x432821  addu        $a1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7250u, 0x15781Cu, 0x157824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157824u;
label_157824:
    // 0x157824: 0xae00345c  sw          $zero, 0x345C($s0)
    ctx->pc = 0x157824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13404), GPR_U32(ctx, 0));
    // 0x157828: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x157828u;
    {
        const bool branch_taken_0x157828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157828u;
        // 0x15782c: 0xae0033e8  sw          $zero, 0x33E8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13288), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157828) {
            ctx->pc = 0x1578ECu;
            goto label_1578ec;
        }
    }
    ctx->pc = 0x157830u;
label_157830:
    // 0x157830: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x157830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x157834: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x157834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157838: 0xc054060  jal         func_150180
    ctx->pc = 0x157838u;
    SET_GPR_U32(ctx, 31, 0x157840u);
    ctx->pc = 0x15783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157838u;
    // 0x15783c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150180u, 0x157838u, 0x157840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157840u;
label_157840:
    // 0x157840: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x157840u;
    {
        const bool branch_taken_0x157840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x157844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157840u;
        // 0x157844: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157840) {
            ctx->pc = 0x1578ACu;
            goto label_1578ac;
        }
    }
    ctx->pc = 0x157848u;
    // 0x157848: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x157848u;
    SET_GPR_U32(ctx, 31, 0x157850u);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x157848u, 0x157850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157850u;
label_157850:
    // 0x157850: 0x8e033418  lw          $v1, 0x3418($s0)
    ctx->pc = 0x157850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    // 0x157854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x157854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157858: 0x24637fff  addiu       $v1, $v1, 0x7FFF
    ctx->pc = 0x157858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32767));
    // 0x15785c: 0x24636f19  addiu       $v1, $v1, 0x6F19
    ctx->pc = 0x15785cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28441));
    // 0x157860: 0xc055928  jal         func_1564A0
    ctx->pc = 0x157860u;
    SET_GPR_U32(ctx, 31, 0x157868u);
    ctx->pc = 0x157864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157860u;
    // 0x157864: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1564A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1564A0u, 0x157860u, 0x157868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157868u;
label_157868:
    // 0x157868: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x157868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x15786c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x15786cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x157870: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x157870u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x157874: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x157874u;
    {
        const bool branch_taken_0x157874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x157878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157874u;
        // 0x157878: 0x24040033  addiu       $a0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157874) {
            ctx->pc = 0x15789Cu;
            goto label_15789c;
        }
    }
    ctx->pc = 0x15787Cu;
    // 0x15787c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x15787Cu;
    SET_GPR_U32(ctx, 31, 0x157884u);
    ctx->pc = 0x157880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15787Cu;
    // 0x157880: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x15787Cu, 0x157884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157884u;
label_157884:
    // 0x157884: 0xae00341c  sw          $zero, 0x341C($s0)
    ctx->pc = 0x157884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13340), GPR_U32(ctx, 0));
    // 0x157888: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x157888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15788c: 0xae02345c  sw          $v0, 0x345C($s0)
    ctx->pc = 0x15788cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13404), GPR_U32(ctx, 2));
    // 0x157890: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x157890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x157894: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x157894u;
    {
        const bool branch_taken_0x157894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157894u;
        // 0x157898: 0xae023458  sw          $v0, 0x3458($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 13400), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157894) {
            ctx->pc = 0x1578ECu;
            goto label_1578ec;
        }
    }
    ctx->pc = 0x15789Cu;
label_15789c:
    // 0x15789c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x15789Cu;
    SET_GPR_U32(ctx, 31, 0x1578A4u);
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x15789Cu, 0x1578A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578A4u;
label_1578a4:
    // 0x1578a4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1578A4u;
    {
        const bool branch_taken_0x1578a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1578a4) {
            ctx->pc = 0x1578ECu;
            goto label_1578ec;
        }
    }
    ctx->pc = 0x1578ACu;
label_1578ac:
    // 0x1578ac: 0xc055d54  jal         func_157550
    ctx->pc = 0x1578ACu;
    SET_GPR_U32(ctx, 31, 0x1578B4u);
    ctx->pc = 0x157550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157550u, 0x1578ACu, 0x1578B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578B4u;
label_1578b4:
    // 0x1578b4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1578B4u;
    {
        const bool branch_taken_0x1578b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1578b4) {
            ctx->pc = 0x1578ECu;
            goto label_1578ec;
        }
    }
    ctx->pc = 0x1578BCu;
label_1578bc:
    // 0x1578bc: 0x8e023458  lw          $v0, 0x3458($s0)
    ctx->pc = 0x1578bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13400)));
    // 0x1578c0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1578C0u;
    {
        const bool branch_taken_0x1578c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1578C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1578C0u;
        // 0x1578c4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1578c0) {
            ctx->pc = 0x1578ECu;
            goto label_1578ec;
        }
    }
    ctx->pc = 0x1578C8u;
    // 0x1578c8: 0xc051008  jal         func_144020
    ctx->pc = 0x1578C8u;
    SET_GPR_U32(ctx, 31, 0x1578D0u);
    ctx->pc = 0x1578CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1578C8u;
    // 0x1578cc: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x144020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x144020u, 0x1578C8u, 0x1578D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578D0u;
label_1578d0:
    // 0x1578d0: 0xc051c50  jal         func_147140
    ctx->pc = 0x1578D0u;
    SET_GPR_U32(ctx, 31, 0x1578D8u);
    ctx->pc = 0x1578D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1578D0u;
    // 0x1578d4: 0x8e043418  lw          $a0, 0x3418($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13336)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147140u, 0x1578D0u, 0x1578D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578D8u;
label_1578d8:
    // 0x1578d8: 0xc04fb2c  jal         func_13ECB0
    ctx->pc = 0x1578D8u;
    SET_GPR_U32(ctx, 31, 0x1578E0u);
    ctx->pc = 0x1578DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1578D8u;
    // 0x1578dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ECB0u, 0x1578D8u, 0x1578E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578E0u;
label_1578e0:
    // 0x1578e0: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x1578e0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x1578e4: 0xc04fdc4  jal         func_13F710
    ctx->pc = 0x1578E4u;
    SET_GPR_U32(ctx, 31, 0x1578ECu);
    ctx->pc = 0x1578E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1578E4u;
    // 0x1578e8: 0x24846400  addiu       $a0, $a0, 0x6400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F710u, 0x1578E4u, 0x1578ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578ECu;
label_1578ec:
    // 0x1578ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1578ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1578f0:
    // 0x1578f0: 0xc055958  jal         func_156560
    ctx->pc = 0x1578F0u;
    SET_GPR_U32(ctx, 31, 0x1578F8u);
    ctx->pc = 0x156560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156560u, 0x1578F0u, 0x1578F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1578F8u;
label_1578f8:
    // 0x1578f8: 0x8e03345c  lw          $v1, 0x345C($s0)
    ctx->pc = 0x1578f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13404)));
    // 0x1578fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1578fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x157900: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x157900u;
    {
        const bool branch_taken_0x157900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x157904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157900u;
        // 0x157904: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157900) {
            ctx->pc = 0x157944u;
            goto label_157944;
        }
    }
    ctx->pc = 0x157908u;
    // 0x157908: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x157908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x15790c: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x15790Cu;
    {
        const bool branch_taken_0x15790c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x157910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15790Cu;
        // 0x157910: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15790c) {
            ctx->pc = 0x157944u;
            goto label_157944;
        }
    }
    ctx->pc = 0x157914u;
    // 0x157914: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x157914u;
    {
        const bool branch_taken_0x157914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x157918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157914u;
        // 0x157918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157914) {
            ctx->pc = 0x15792Cu;
            goto label_15792c;
        }
    }
    ctx->pc = 0x15791Cu;
    // 0x15791c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x15791Cu;
    {
        const bool branch_taken_0x15791c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x15791c) {
            ctx->pc = 0x15792Cu;
            goto label_15792c;
        }
    }
    ctx->pc = 0x157924u;
    // 0x157924: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x157924u;
    {
        const bool branch_taken_0x157924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x157928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157924u;
        // 0x157928: 0x8e0233e8  lw          $v0, 0x33E8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157924) {
            ctx->pc = 0x157950u;
            goto label_157950;
        }
    }
    ctx->pc = 0x15792Cu;
label_15792c:
    // 0x15792c: 0xc0559dc  jal         func_156770
    ctx->pc = 0x15792Cu;
    SET_GPR_U32(ctx, 31, 0x157934u);
    ctx->pc = 0x156770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156770u, 0x15792Cu, 0x157934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157934u;
label_157934:
    // 0x157934: 0xc055a98  jal         func_156A60
    ctx->pc = 0x157934u;
    SET_GPR_U32(ctx, 31, 0x15793Cu);
    ctx->pc = 0x157938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157934u;
    // 0x157938: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x156A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156A60u, 0x157934u, 0x15793Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15793Cu;
label_15793c:
    // 0x15793c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x15793Cu;
    {
        const bool branch_taken_0x15793c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15793c) {
            ctx->pc = 0x15794Cu;
            goto label_15794c;
        }
    }
    ctx->pc = 0x157944u;
label_157944:
    // 0x157944: 0xc055a98  jal         func_156A60
    ctx->pc = 0x157944u;
    SET_GPR_U32(ctx, 31, 0x15794Cu);
    ctx->pc = 0x156A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x156A60u, 0x157944u, 0x15794Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15794Cu;
label_15794c:
    // 0x15794c: 0x8e0233e8  lw          $v0, 0x33E8($s0)
    ctx->pc = 0x15794cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13288)));
label_157950:
    // 0x157950: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x157950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x157954: 0xae0233e8  sw          $v0, 0x33E8($s0)
    ctx->pc = 0x157954u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13288), GPR_U32(ctx, 2));
    // 0x157958: 0x8e023458  lw          $v0, 0x3458($s0)
    ctx->pc = 0x157958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13400)));
    // 0x15795c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x15795cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x157960: 0xae023458  sw          $v0, 0x3458($s0)
    ctx->pc = 0x157960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13400), GPR_U32(ctx, 2));
    // 0x157964: 0x8e023458  lw          $v0, 0x3458($s0)
    ctx->pc = 0x157964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13400)));
    // 0x157968: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x157968u;
    {
        const bool branch_taken_0x157968 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x15796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157968u;
        // 0x15796c: 0x26042d20  addiu       $a0, $s0, 0x2D20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 11552));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157968) {
            ctx->pc = 0x157974u;
            goto label_157974;
        }
    }
    ctx->pc = 0x157970u;
    // 0x157970: 0xae003458  sw          $zero, 0x3458($s0)
    ctx->pc = 0x157970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13400), GPR_U32(ctx, 0));
label_157974:
    // 0x157974: 0xc052e2c  jal         func_14B8B0
    ctx->pc = 0x157974u;
    SET_GPR_U32(ctx, 31, 0x15797Cu);
    ctx->pc = 0x14B8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14B8B0u, 0x157974u, 0x15797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15797Cu;
label_15797c:
    // 0x15797c: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x15797cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x157980: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x157980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157984: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x157984u;
    SET_GPR_U32(ctx, 31, 0x15798Cu);
    ctx->pc = 0x157988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157984u;
    // 0x157988: 0x24846120  addiu       $a0, $a0, 0x6120 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x157984u, 0x15798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15798Cu;
label_15798c:
    // 0x15798c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x15798cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x157990: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x157990u;
    {
        const bool branch_taken_0x157990 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x157994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157990u;
        // 0x157994: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157990) {
            ctx->pc = 0x1579A4u;
            goto label_1579a4;
        }
    }
    ctx->pc = 0x157998u;
    // 0x157998: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x157998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15799c: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x15799Cu;
    SET_GPR_U32(ctx, 31, 0x1579A4u);
    ctx->pc = 0x1579A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15799Cu;
    // 0x1579a0: 0x24846200  addiu       $a0, $a0, 0x6200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x15799Cu, 0x1579A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1579A4u;
label_1579a4:
    // 0x1579a4: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x1579a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1579a8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1579A8u;
    {
        const bool branch_taken_0x1579a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1579ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1579A8u;
        // 0x1579ac: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1579a8) {
            ctx->pc = 0x1579BCu;
            goto label_1579bc;
        }
    }
    ctx->pc = 0x1579B0u;
    // 0x1579b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1579b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1579b4: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1579B4u;
    SET_GPR_U32(ctx, 31, 0x1579BCu);
    ctx->pc = 0x1579B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1579B4u;
    // 0x1579b8: 0x24846300  addiu       $a0, $a0, 0x6300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1579B4u, 0x1579BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1579BCu;
label_1579bc:
    // 0x1579bc: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1579bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1579c0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1579C0u;
    {
        const bool branch_taken_0x1579c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1579C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1579C0u;
        // 0x1579c4: 0x3c040015  lui         $a0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1579c0) {
            ctx->pc = 0x1579D4u;
            goto label_1579d4;
        }
    }
    ctx->pc = 0x1579C8u;
    // 0x1579c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1579c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1579cc: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1579CCu;
    SET_GPR_U32(ctx, 31, 0x1579D4u);
    ctx->pc = 0x1579D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1579CCu;
    // 0x1579d0: 0x24846070  addiu       $a0, $a0, 0x6070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1579CCu, 0x1579D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1579D4u;
label_1579d4:
    // 0x1579d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1579d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1579d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1579d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1579dc: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1579dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1579e0: 0x3e00008  jr          $ra
    ctx->pc = 0x1579E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1579E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1579E0u;
        // 0x1579e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1579E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1579E8u;
    // 0x1579e8: 0x0  nop
    ctx->pc = 0x1579e8u;
    // NOP
    // 0x1579ec: 0x0  nop
    ctx->pc = 0x1579ecu;
    // NOP
    ctx->pc = 0x1579f0u;
}

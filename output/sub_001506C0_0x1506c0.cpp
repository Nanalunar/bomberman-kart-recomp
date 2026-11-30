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

// Function: sub_001506C0
// Address: 0x1506c0 - 0x150f40
void sub_001506C0_0x1506c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001506C0_0x1506c0");
#endif

    switch (ctx->pc) {
        case 0x15070cu: goto label_15070c;
        case 0x15074cu: goto label_15074c;
        case 0x150758u: goto label_150758;
        case 0x150764u: goto label_150764;
        case 0x1507a4u: goto label_1507a4;
        case 0x1507b0u: goto label_1507b0;
        case 0x1507bcu: goto label_1507bc;
        case 0x1507e8u: goto label_1507e8;
        case 0x150828u: goto label_150828;
        case 0x150834u: goto label_150834;
        case 0x150840u: goto label_150840;
        case 0x150850u: goto label_150850;
        case 0x1508acu: goto label_1508ac;
        case 0x1508b8u: goto label_1508b8;
        case 0x1508c4u: goto label_1508c4;
        case 0x150910u: goto label_150910;
        case 0x15091cu: goto label_15091c;
        case 0x150948u: goto label_150948;
        case 0x150954u: goto label_150954;
        case 0x150960u: goto label_150960;
        case 0x150970u: goto label_150970;
        case 0x1509ccu: goto label_1509cc;
        case 0x1509d8u: goto label_1509d8;
        case 0x1509e4u: goto label_1509e4;
        case 0x150a30u: goto label_150a30;
        case 0x150a3cu: goto label_150a3c;
        case 0x150a68u: goto label_150a68;
        case 0x150a74u: goto label_150a74;
        case 0x150a80u: goto label_150a80;
        case 0x150a90u: goto label_150a90;
        case 0x150aecu: goto label_150aec;
        case 0x150af8u: goto label_150af8;
        case 0x150b04u: goto label_150b04;
        case 0x150b4cu: goto label_150b4c;
        case 0x150b58u: goto label_150b58;
        case 0x150b84u: goto label_150b84;
        case 0x150b90u: goto label_150b90;
        case 0x150b9cu: goto label_150b9c;
        case 0x150bacu: goto label_150bac;
        case 0x150c08u: goto label_150c08;
        case 0x150c14u: goto label_150c14;
        case 0x150c20u: goto label_150c20;
        case 0x150c68u: goto label_150c68;
        case 0x150c74u: goto label_150c74;
        case 0x150ca0u: goto label_150ca0;
        case 0x150cacu: goto label_150cac;
        case 0x150cb8u: goto label_150cb8;
        case 0x150cf8u: goto label_150cf8;
        case 0x150d04u: goto label_150d04;
        case 0x150d10u: goto label_150d10;
        case 0x150d3cu: goto label_150d3c;
        case 0x150d74u: goto label_150d74;
        case 0x150d7cu: goto label_150d7c;
        case 0x150d88u: goto label_150d88;
        case 0x150db4u: goto label_150db4;
        case 0x150df4u: goto label_150df4;
        case 0x150e00u: goto label_150e00;
        case 0x150e0cu: goto label_150e0c;
        case 0x150e38u: goto label_150e38;
        case 0x150ec8u: goto label_150ec8;
        case 0x150ed4u: goto label_150ed4;
        case 0x150f14u: goto label_150f14;
        case 0x150f20u: goto label_150f20;
        default: break;
    }

    ctx->pc = 0x1506c0u;

    // 0x1506c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1506c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1506c4: 0x2ca10010  sltiu       $at, $a1, 0x10
    ctx->pc = 0x1506c4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1506c8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1506c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1506cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1506ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1506d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1506d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1506d4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1506d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1506d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1506d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1506dc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1506dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1506e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1506e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1506e4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1506e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1506e8: 0x1020020e  beqz        $at, . + 4 + (0x20E << 2)
    ctx->pc = 0x1506E8u;
    {
        const bool branch_taken_0x1506e8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1506ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1506E8u;
        // 0x1506ec: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1506e8) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x1506F0u;
    // 0x1506f0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1506f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1506f4: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1506f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1506f8: 0x24a539a0  addiu       $a1, $a1, 0x39A0
    ctx->pc = 0x1506f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14752));
    // 0x1506fc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1506fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x150700: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x150700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150704: 0x600008  jr          $v1
    ctx->pc = 0x150704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x15070Cu: goto label_15070c;
            case 0x150764u: goto label_150764;
            case 0x1507BCu: goto label_1507bc;
            case 0x1507E8u: goto label_1507e8;
            case 0x150840u: goto label_150840;
            case 0x150960u: goto label_150960;
            case 0x150A80u: goto label_150a80;
            case 0x150B9Cu: goto label_150b9c;
            case 0x150CB8u: goto label_150cb8;
            case 0x150D10u: goto label_150d10;
            case 0x150D3Cu: goto label_150d3c;
            case 0x150D88u: goto label_150d88;
            case 0x150DB4u: goto label_150db4;
            case 0x150E0Cu: goto label_150e0c;
            case 0x150E38u: goto label_150e38;
            case 0x150ED4u: goto label_150ed4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150704u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x15070Cu;
label_15070c:
    // 0x15070c: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x15070cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150710: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150710u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150714: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150714u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150718: 0x24638634  addiu       $v1, $v1, -0x79CC
    ctx->pc = 0x150718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936116));
    // 0x15071c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x15071cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150724: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150728: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150728u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x15072c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15072cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150730: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150734: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150734u;
    {
        const bool branch_taken_0x150734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150734u;
        // 0x150738: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150734) {
            ctx->pc = 0x15075Cu;
            goto label_15075c;
        }
    }
    ctx->pc = 0x15073Cu;
    // 0x15073c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15073Cu;
    {
        const bool branch_taken_0x15073c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15073Cu;
        // 0x150740: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15073c) {
            ctx->pc = 0x150750u;
            goto label_150750;
        }
    }
    ctx->pc = 0x150744u;
    // 0x150744: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150744u;
    SET_GPR_U32(ctx, 31, 0x15074Cu);
    ctx->pc = 0x150748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150744u;
    // 0x150748: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150744u, 0x15074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15074Cu;
label_15074c:
    // 0x15074c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15074cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150750:
    // 0x150750: 0x100001f5  b           . + 4 + (0x1F5 << 2)
    ctx->pc = 0x150750u;
    {
        const bool branch_taken_0x150750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150750u;
        // 0x150754: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150750) {
            ctx->pc = 0x150F28u;
            goto label_150f28;
        }
    }
    ctx->pc = 0x150758u;
label_150758:
    // 0x150758: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15075c:
    // 0x15075c: 0x100001f1  b           . + 4 + (0x1F1 << 2)
    ctx->pc = 0x15075Cu;
    {
        const bool branch_taken_0x15075c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15075c) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150764u;
label_150764:
    // 0x150764: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150764u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150768: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150768u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x15076c: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x15076cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150770: 0x24638635  addiu       $v1, $v1, -0x79CB
    ctx->pc = 0x150770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936117));
    // 0x150774: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150774u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15077c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x15077cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150780: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150780u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150784: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150784u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150788: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x15078c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15078Cu;
    {
        const bool branch_taken_0x15078c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15078Cu;
        // 0x150790: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15078c) {
            ctx->pc = 0x1507B4u;
            goto label_1507b4;
        }
    }
    ctx->pc = 0x150794u;
    // 0x150794: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150794u;
    {
        const bool branch_taken_0x150794 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150794u;
        // 0x150798: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150794) {
            ctx->pc = 0x1507A8u;
            goto label_1507a8;
        }
    }
    ctx->pc = 0x15079Cu;
    // 0x15079c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x15079Cu;
    SET_GPR_U32(ctx, 31, 0x1507A4u);
    ctx->pc = 0x1507A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15079Cu;
    // 0x1507a0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x15079Cu, 0x1507A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1507A4u;
label_1507a4:
    // 0x1507a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1507a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1507a8:
    // 0x1507a8: 0x100001de  b           . + 4 + (0x1DE << 2)
    ctx->pc = 0x1507A8u;
    {
        const bool branch_taken_0x1507a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1507a8) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x1507B0u;
label_1507b0:
    // 0x1507b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1507b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1507b4:
    // 0x1507b4: 0x100001db  b           . + 4 + (0x1DB << 2)
    ctx->pc = 0x1507B4u;
    {
        const bool branch_taken_0x1507b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1507b4) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x1507BCu;
label_1507bc:
    // 0x1507bc: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x1507bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1507c0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1507c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1507c4: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x1507c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1507c8: 0x24638636  addiu       $v1, $v1, -0x79CA
    ctx->pc = 0x1507c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936118));
    // 0x1507cc: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1507ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1507d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1507d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1507d4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1507d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1507d8: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x1507d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x1507dc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1507dcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1507e0: 0x100001d0  b           . + 4 + (0x1D0 << 2)
    ctx->pc = 0x1507E0u;
    {
        const bool branch_taken_0x1507e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1507E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1507E0u;
        // 0x1507e4: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1507e0) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x1507E8u;
label_1507e8:
    // 0x1507e8: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x1507e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1507ec: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1507ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1507f0: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x1507f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1507f4: 0x24638637  addiu       $v1, $v1, -0x79C9
    ctx->pc = 0x1507f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936119));
    // 0x1507f8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1507f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1507fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1507fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150800: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150804: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150808: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150808u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15080c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x15080cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150810: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150810u;
    {
        const bool branch_taken_0x150810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150810u;
        // 0x150814: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150810) {
            ctx->pc = 0x150838u;
            goto label_150838;
        }
    }
    ctx->pc = 0x150818u;
    // 0x150818: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150818u;
    {
        const bool branch_taken_0x150818 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x15081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150818u;
        // 0x15081c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150818) {
            ctx->pc = 0x15082Cu;
            goto label_15082c;
        }
    }
    ctx->pc = 0x150820u;
    // 0x150820: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150820u;
    SET_GPR_U32(ctx, 31, 0x150828u);
    ctx->pc = 0x150824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150820u;
    // 0x150824: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150820u, 0x150828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150828u;
label_150828:
    // 0x150828: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15082c:
    // 0x15082c: 0x100001bd  b           . + 4 + (0x1BD << 2)
    ctx->pc = 0x15082Cu;
    {
        const bool branch_taken_0x15082c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15082c) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150834u;
label_150834:
    // 0x150834: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150834u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150838:
    // 0x150838: 0x100001ba  b           . + 4 + (0x1BA << 2)
    ctx->pc = 0x150838u;
    {
        const bool branch_taken_0x150838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150838) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150840u;
label_150840:
    // 0x150840: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x150840u;
    {
        const bool branch_taken_0x150840 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x150844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150840u;
        // 0x150844: 0x1310c0  sll         $v0, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150840) {
            ctx->pc = 0x150870u;
            goto label_150870;
        }
    }
    ctx->pc = 0x150848u;
    // 0x150848: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x150848u;
    SET_GPR_U32(ctx, 31, 0x150850u);
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x150848u, 0x150850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150850u;
label_150850:
    // 0x150850: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150854: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x150854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x150858: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x150858u;
    {
        const bool branch_taken_0x150858 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x150858) {
            ctx->pc = 0x1508C4u;
            goto label_1508c4;
        }
    }
    ctx->pc = 0x150860u;
    // 0x150860: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x150860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x150864: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x150864u;
    {
        const bool branch_taken_0x150864 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x150868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150864u;
        // 0x150868: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150864) {
            ctx->pc = 0x1508C8u;
            goto label_1508c8;
        }
    }
    ctx->pc = 0x15086Cu;
    // 0x15086c: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x15086cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
label_150870:
    // 0x150870: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150870u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150874: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150874u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150878: 0x24638630  addiu       $v1, $v1, -0x79D0
    ctx->pc = 0x150878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936112));
    // 0x15087c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x15087cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150884: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150888: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150888u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x15088c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x15088cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150890: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150894: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150894u;
    {
        const bool branch_taken_0x150894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150894u;
        // 0x150898: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150894) {
            ctx->pc = 0x1508BCu;
            goto label_1508bc;
        }
    }
    ctx->pc = 0x15089Cu;
    // 0x15089c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x15089Cu;
    {
        const bool branch_taken_0x15089c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1508A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15089Cu;
        // 0x1508a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15089c) {
            ctx->pc = 0x1508B0u;
            goto label_1508b0;
        }
    }
    ctx->pc = 0x1508A4u;
    // 0x1508a4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1508A4u;
    SET_GPR_U32(ctx, 31, 0x1508ACu);
    ctx->pc = 0x1508A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1508A4u;
    // 0x1508a8: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1508A4u, 0x1508ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1508ACu;
label_1508ac:
    // 0x1508ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1508acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1508b0:
    // 0x1508b0: 0x1000019c  b           . + 4 + (0x19C << 2)
    ctx->pc = 0x1508B0u;
    {
        const bool branch_taken_0x1508b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1508b0) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x1508B8u;
label_1508b8:
    // 0x1508b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1508b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1508bc:
    // 0x1508bc: 0x10000199  b           . + 4 + (0x199 << 2)
    ctx->pc = 0x1508BCu;
    {
        const bool branch_taken_0x1508bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1508bc) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x1508C4u;
label_1508c4:
    // 0x1508c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1508c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1508c8:
    // 0x1508c8: 0x16020023  bne         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1508C8u;
    {
        const bool branch_taken_0x1508c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1508CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1508C8u;
        // 0x1508cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1508c8) {
            ctx->pc = 0x150958u;
            goto label_150958;
        }
    }
    ctx->pc = 0x1508D0u;
    // 0x1508d0: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x1508d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1508d4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1508d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1508d8: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x1508d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1508dc: 0x24638630  addiu       $v1, $v1, -0x79D0
    ctx->pc = 0x1508dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936112));
    // 0x1508e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1508e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1508e4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1508e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1508e8: 0x2422804  sllv        $a1, $v0, $s2
    ctx->pc = 0x1508e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x1508ec: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x1508ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1508f0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1508f0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1508f4: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x1508f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x1508f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1508F8u;
    {
        const bool branch_taken_0x1508f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1508f8) {
            ctx->pc = 0x15091Cu;
            goto label_15091c;
        }
    }
    ctx->pc = 0x150900u;
    // 0x150900: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150900u;
    {
        const bool branch_taken_0x150900 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150900u;
        // 0x150904: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150900) {
            ctx->pc = 0x150914u;
            goto label_150914;
        }
    }
    ctx->pc = 0x150908u;
    // 0x150908: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150908u;
    SET_GPR_U32(ctx, 31, 0x150910u);
    ctx->pc = 0x15090Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150908u;
    // 0x15090c: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150908u, 0x150910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150910u;
label_150910:
    // 0x150910: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150914:
    // 0x150914: 0x10000183  b           . + 4 + (0x183 << 2)
    ctx->pc = 0x150914u;
    {
        const bool branch_taken_0x150914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150914) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x15091Cu;
label_15091c:
    // 0x15091c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x15091cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x150920: 0x24428632  addiu       $v0, $v0, -0x79CE
    ctx->pc = 0x150920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936114));
    // 0x150924: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x150924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150928: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15092c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x15092cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x150930: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x150930u;
    {
        const bool branch_taken_0x150930 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x150930) {
            ctx->pc = 0x150954u;
            goto label_150954;
        }
    }
    ctx->pc = 0x150938u;
    // 0x150938: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150938u;
    {
        const bool branch_taken_0x150938 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x15093Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150938u;
        // 0x15093c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150938) {
            ctx->pc = 0x15094Cu;
            goto label_15094c;
        }
    }
    ctx->pc = 0x150940u;
    // 0x150940: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150940u;
    SET_GPR_U32(ctx, 31, 0x150948u);
    ctx->pc = 0x150944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150940u;
    // 0x150944: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150940u, 0x150948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150948u;
label_150948:
    // 0x150948: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_15094c:
    // 0x15094c: 0x10000175  b           . + 4 + (0x175 << 2)
    ctx->pc = 0x15094Cu;
    {
        const bool branch_taken_0x15094c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15094c) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150954u;
label_150954:
    // 0x150954: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150954u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150958:
    // 0x150958: 0x10000172  b           . + 4 + (0x172 << 2)
    ctx->pc = 0x150958u;
    {
        const bool branch_taken_0x150958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150958) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150960u;
label_150960:
    // 0x150960: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x150960u;
    {
        const bool branch_taken_0x150960 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x150964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150960u;
        // 0x150964: 0x1310c0  sll         $v0, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150960) {
            ctx->pc = 0x150990u;
            goto label_150990;
        }
    }
    ctx->pc = 0x150968u;
    // 0x150968: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x150968u;
    SET_GPR_U32(ctx, 31, 0x150970u);
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x150968u, 0x150970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150970u;
label_150970:
    // 0x150970: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150974: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x150974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x150978: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x150978u;
    {
        const bool branch_taken_0x150978 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x150978) {
            ctx->pc = 0x1509E4u;
            goto label_1509e4;
        }
    }
    ctx->pc = 0x150980u;
    // 0x150980: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x150980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x150984: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x150984u;
    {
        const bool branch_taken_0x150984 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x150988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150984u;
        // 0x150988: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150984) {
            ctx->pc = 0x1509E8u;
            goto label_1509e8;
        }
    }
    ctx->pc = 0x15098Cu;
    // 0x15098c: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x15098cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
label_150990:
    // 0x150990: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150994: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150994u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150998: 0x24638631  addiu       $v1, $v1, -0x79CF
    ctx->pc = 0x150998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936113));
    // 0x15099c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x15099cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1509a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1509a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1509a4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1509a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1509a8: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x1509a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x1509ac: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x1509acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1509b0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1509b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1509b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1509B4u;
    {
        const bool branch_taken_0x1509b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1509B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1509B4u;
        // 0x1509b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1509b4) {
            ctx->pc = 0x1509DCu;
            goto label_1509dc;
        }
    }
    ctx->pc = 0x1509BCu;
    // 0x1509bc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1509BCu;
    {
        const bool branch_taken_0x1509bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1509C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1509BCu;
        // 0x1509c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1509bc) {
            ctx->pc = 0x1509D0u;
            goto label_1509d0;
        }
    }
    ctx->pc = 0x1509C4u;
    // 0x1509c4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x1509C4u;
    SET_GPR_U32(ctx, 31, 0x1509CCu);
    ctx->pc = 0x1509C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1509C4u;
    // 0x1509c8: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x1509C4u, 0x1509CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1509CCu;
label_1509cc:
    // 0x1509cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1509ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1509d0:
    // 0x1509d0: 0x10000154  b           . + 4 + (0x154 << 2)
    ctx->pc = 0x1509D0u;
    {
        const bool branch_taken_0x1509d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1509d0) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x1509D8u;
label_1509d8:
    // 0x1509d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1509d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1509dc:
    // 0x1509dc: 0x10000151  b           . + 4 + (0x151 << 2)
    ctx->pc = 0x1509DCu;
    {
        const bool branch_taken_0x1509dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1509dc) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x1509E4u;
label_1509e4:
    // 0x1509e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1509e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1509e8:
    // 0x1509e8: 0x16020023  bne         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1509E8u;
    {
        const bool branch_taken_0x1509e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1509ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1509E8u;
        // 0x1509ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1509e8) {
            ctx->pc = 0x150A78u;
            goto label_150a78;
        }
    }
    ctx->pc = 0x1509F0u;
    // 0x1509f0: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x1509f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x1509f4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1509f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1509f8: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x1509f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1509fc: 0x24638631  addiu       $v1, $v1, -0x79CF
    ctx->pc = 0x1509fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936113));
    // 0x150a00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150a04: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150a04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150a08: 0x2422804  sllv        $a1, $v0, $s2
    ctx->pc = 0x150a08u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150a0c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x150a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150a10: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150a10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150a14: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x150a14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x150a18: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x150A18u;
    {
        const bool branch_taken_0x150a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x150a18) {
            ctx->pc = 0x150A3Cu;
            goto label_150a3c;
        }
    }
    ctx->pc = 0x150A20u;
    // 0x150a20: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150A20u;
    {
        const bool branch_taken_0x150a20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A20u;
        // 0x150a24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150a20) {
            ctx->pc = 0x150A34u;
            goto label_150a34;
        }
    }
    ctx->pc = 0x150A28u;
    // 0x150a28: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150A28u;
    SET_GPR_U32(ctx, 31, 0x150A30u);
    ctx->pc = 0x150A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150A28u;
    // 0x150a2c: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150A28u, 0x150A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150A30u;
label_150a30:
    // 0x150a30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150a34:
    // 0x150a34: 0x1000013b  b           . + 4 + (0x13B << 2)
    ctx->pc = 0x150A34u;
    {
        const bool branch_taken_0x150a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150a34) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150A3Cu;
label_150a3c:
    // 0x150a3c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x150a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x150a40: 0x24428633  addiu       $v0, $v0, -0x79CD
    ctx->pc = 0x150a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936115));
    // 0x150a44: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x150a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150a48: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150a48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150a4c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x150a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x150a50: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x150A50u;
    {
        const bool branch_taken_0x150a50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x150a50) {
            ctx->pc = 0x150A74u;
            goto label_150a74;
        }
    }
    ctx->pc = 0x150A58u;
    // 0x150a58: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150A58u;
    {
        const bool branch_taken_0x150a58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A58u;
        // 0x150a5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150a58) {
            ctx->pc = 0x150A6Cu;
            goto label_150a6c;
        }
    }
    ctx->pc = 0x150A60u;
    // 0x150a60: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150A60u;
    SET_GPR_U32(ctx, 31, 0x150A68u);
    ctx->pc = 0x150A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150A60u;
    // 0x150a64: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150A60u, 0x150A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150A68u;
label_150a68:
    // 0x150a68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150a68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150a6c:
    // 0x150a6c: 0x1000012d  b           . + 4 + (0x12D << 2)
    ctx->pc = 0x150A6Cu;
    {
        const bool branch_taken_0x150a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150a6c) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150A74u;
label_150a74:
    // 0x150a74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150a74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150a78:
    // 0x150a78: 0x1000012a  b           . + 4 + (0x12A << 2)
    ctx->pc = 0x150A78u;
    {
        const bool branch_taken_0x150a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150a78) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150A80u;
label_150a80:
    // 0x150a80: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x150A80u;
    {
        const bool branch_taken_0x150a80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x150A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150A80u;
        // 0x150a84: 0x1310c0  sll         $v0, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150a80) {
            ctx->pc = 0x150AB0u;
            goto label_150ab0;
        }
    }
    ctx->pc = 0x150A88u;
    // 0x150a88: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x150A88u;
    SET_GPR_U32(ctx, 31, 0x150A90u);
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x150A88u, 0x150A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150A90u;
label_150a90:
    // 0x150a90: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150a90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150a94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x150a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x150a98: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x150A98u;
    {
        const bool branch_taken_0x150a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x150a98) {
            ctx->pc = 0x150B04u;
            goto label_150b04;
        }
    }
    ctx->pc = 0x150AA0u;
    // 0x150aa0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x150aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x150aa4: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x150AA4u;
    {
        const bool branch_taken_0x150aa4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x150AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150AA4u;
        // 0x150aa8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150aa4) {
            ctx->pc = 0x150B08u;
            goto label_150b08;
        }
    }
    ctx->pc = 0x150AACu;
    // 0x150aac: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150aacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
label_150ab0:
    // 0x150ab0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150ab4: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150ab8: 0x24638632  addiu       $v1, $v1, -0x79CE
    ctx->pc = 0x150ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936114));
    // 0x150abc: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150abcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150ac4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150ac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150ac8: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150acc: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150accu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150ad0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150ad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150ad4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150AD4u;
    {
        const bool branch_taken_0x150ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150AD4u;
        // 0x150ad8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150ad4) {
            ctx->pc = 0x150AFCu;
            goto label_150afc;
        }
    }
    ctx->pc = 0x150ADCu;
    // 0x150adc: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150ADCu;
    {
        const bool branch_taken_0x150adc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150ADCu;
        // 0x150ae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150adc) {
            ctx->pc = 0x150AF0u;
            goto label_150af0;
        }
    }
    ctx->pc = 0x150AE4u;
    // 0x150ae4: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150AE4u;
    SET_GPR_U32(ctx, 31, 0x150AECu);
    ctx->pc = 0x150AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150AE4u;
    // 0x150ae8: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150AE4u, 0x150AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150AECu;
label_150aec:
    // 0x150aec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150af0:
    // 0x150af0: 0x1000010c  b           . + 4 + (0x10C << 2)
    ctx->pc = 0x150AF0u;
    {
        const bool branch_taken_0x150af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150af0) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150AF8u;
label_150af8:
    // 0x150af8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150af8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150afc:
    // 0x150afc: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x150AFCu;
    {
        const bool branch_taken_0x150afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150afc) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150B04u;
label_150b04:
    // 0x150b04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150b08:
    // 0x150b08: 0x16020021  bne         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x150B08u;
    {
        const bool branch_taken_0x150b08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x150b08) {
            ctx->pc = 0x150B90u;
            goto label_150b90;
        }
    }
    ctx->pc = 0x150B10u;
    // 0x150b10: 0x2422004  sllv        $a0, $v0, $s2
    ctx->pc = 0x150b10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150b14: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150b18: 0x531823  subu        $v1, $v0, $s3
    ctx->pc = 0x150b18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150b1c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x150b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x150b20: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x150b20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x150b24: 0x24428630  addiu       $v0, $v0, -0x79D0
    ctx->pc = 0x150b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936112));
    // 0x150b28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x150b2c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150b2cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150b30: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x150b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x150b34: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x150B34u;
    {
        const bool branch_taken_0x150b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x150b34) {
            ctx->pc = 0x150B58u;
            goto label_150b58;
        }
    }
    ctx->pc = 0x150B3Cu;
    // 0x150b3c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150B3Cu;
    {
        const bool branch_taken_0x150b3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B3Cu;
        // 0x150b40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150b3c) {
            ctx->pc = 0x150B50u;
            goto label_150b50;
        }
    }
    ctx->pc = 0x150B44u;
    // 0x150b44: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150B44u;
    SET_GPR_U32(ctx, 31, 0x150B4Cu);
    ctx->pc = 0x150B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150B44u;
    // 0x150b48: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150B44u, 0x150B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150B4Cu;
label_150b4c:
    // 0x150b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150b50:
    // 0x150b50: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x150B50u;
    {
        const bool branch_taken_0x150b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150b50) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150B58u;
label_150b58:
    // 0x150b58: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x150b58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x150b5c: 0x24428632  addiu       $v0, $v0, -0x79CE
    ctx->pc = 0x150b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936114));
    // 0x150b60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x150b64: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150b64u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150b68: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x150b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x150b6c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150B6Cu;
    {
        const bool branch_taken_0x150b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B6Cu;
        // 0x150b70: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150b6c) {
            ctx->pc = 0x150B94u;
            goto label_150b94;
        }
    }
    ctx->pc = 0x150B74u;
    // 0x150b74: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150B74u;
    {
        const bool branch_taken_0x150b74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B74u;
        // 0x150b78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150b74) {
            ctx->pc = 0x150B88u;
            goto label_150b88;
        }
    }
    ctx->pc = 0x150B7Cu;
    // 0x150b7c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150B7Cu;
    SET_GPR_U32(ctx, 31, 0x150B84u);
    ctx->pc = 0x150B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150B7Cu;
    // 0x150b80: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150B7Cu, 0x150B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150B84u;
label_150b84:
    // 0x150b84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150b88:
    // 0x150b88: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x150B88u;
    {
        const bool branch_taken_0x150b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150b88) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150B90u;
label_150b90:
    // 0x150b90: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150b90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150b94:
    // 0x150b94: 0x100000e3  b           . + 4 + (0xE3 << 2)
    ctx->pc = 0x150B94u;
    {
        const bool branch_taken_0x150b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150b94) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150B9Cu;
label_150b9c:
    // 0x150b9c: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x150B9Cu;
    {
        const bool branch_taken_0x150b9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x150BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150B9Cu;
        // 0x150ba0: 0x1310c0  sll         $v0, $s3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150b9c) {
            ctx->pc = 0x150BCCu;
            goto label_150bcc;
        }
    }
    ctx->pc = 0x150BA4u;
    // 0x150ba4: 0xc04bb18  jal         func_12EC60
    ctx->pc = 0x150BA4u;
    SET_GPR_U32(ctx, 31, 0x150BACu);
    ctx->pc = 0x12EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EC60u, 0x150BA4u, 0x150BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150BACu;
label_150bac:
    // 0x150bac: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x150bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x150bb0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x150bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x150bb4: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x150BB4u;
    {
        const bool branch_taken_0x150bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x150bb4) {
            ctx->pc = 0x150C20u;
            goto label_150c20;
        }
    }
    ctx->pc = 0x150BBCu;
    // 0x150bbc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x150bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x150bc0: 0x12620018  beq         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x150BC0u;
    {
        const bool branch_taken_0x150bc0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x150BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150BC0u;
        // 0x150bc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150bc0) {
            ctx->pc = 0x150C24u;
            goto label_150c24;
        }
    }
    ctx->pc = 0x150BC8u;
    // 0x150bc8: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
label_150bcc:
    // 0x150bcc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150bccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150bd0: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150bd4: 0x24638633  addiu       $v1, $v1, -0x79CD
    ctx->pc = 0x150bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936115));
    // 0x150bd8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150bdc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150be0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150be4: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150be8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150be8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150bec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150bf0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150BF0u;
    {
        const bool branch_taken_0x150bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150BF0u;
        // 0x150bf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150bf0) {
            ctx->pc = 0x150C18u;
            goto label_150c18;
        }
    }
    ctx->pc = 0x150BF8u;
    // 0x150bf8: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150BF8u;
    {
        const bool branch_taken_0x150bf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150BF8u;
        // 0x150bfc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150bf8) {
            ctx->pc = 0x150C0Cu;
            goto label_150c0c;
        }
    }
    ctx->pc = 0x150C00u;
    // 0x150c00: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150C00u;
    SET_GPR_U32(ctx, 31, 0x150C08u);
    ctx->pc = 0x150C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150C00u;
    // 0x150c04: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150C00u, 0x150C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C08u;
label_150c08:
    // 0x150c08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150c0c:
    // 0x150c0c: 0x100000c5  b           . + 4 + (0xC5 << 2)
    ctx->pc = 0x150C0Cu;
    {
        const bool branch_taken_0x150c0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150c0c) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150C14u;
label_150c14:
    // 0x150c14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150c14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150c18:
    // 0x150c18: 0x100000c2  b           . + 4 + (0xC2 << 2)
    ctx->pc = 0x150C18u;
    {
        const bool branch_taken_0x150c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150c18) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150C20u;
label_150c20:
    // 0x150c20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150c24:
    // 0x150c24: 0x16020021  bne         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x150C24u;
    {
        const bool branch_taken_0x150c24 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x150c24) {
            ctx->pc = 0x150CACu;
            goto label_150cac;
        }
    }
    ctx->pc = 0x150C2Cu;
    // 0x150c2c: 0x2422004  sllv        $a0, $v0, $s2
    ctx->pc = 0x150c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150c30: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150c30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150c34: 0x531823  subu        $v1, $v0, $s3
    ctx->pc = 0x150c34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150c38: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x150c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x150c3c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x150c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x150c40: 0x24428631  addiu       $v0, $v0, -0x79CF
    ctx->pc = 0x150c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936113));
    // 0x150c44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150c44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x150c48: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150c48u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150c4c: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x150c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x150c50: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x150C50u;
    {
        const bool branch_taken_0x150c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x150c50) {
            ctx->pc = 0x150C74u;
            goto label_150c74;
        }
    }
    ctx->pc = 0x150C58u;
    // 0x150c58: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150C58u;
    {
        const bool branch_taken_0x150c58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150C58u;
        // 0x150c5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150c58) {
            ctx->pc = 0x150C6Cu;
            goto label_150c6c;
        }
    }
    ctx->pc = 0x150C60u;
    // 0x150c60: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150C60u;
    SET_GPR_U32(ctx, 31, 0x150C68u);
    ctx->pc = 0x150C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150C60u;
    // 0x150c64: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150C60u, 0x150C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150C68u;
label_150c68:
    // 0x150c68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150c6c:
    // 0x150c6c: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x150C6Cu;
    {
        const bool branch_taken_0x150c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150c6c) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150C74u;
label_150c74:
    // 0x150c74: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x150c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x150c78: 0x24428633  addiu       $v0, $v0, -0x79CD
    ctx->pc = 0x150c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936115));
    // 0x150c7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x150c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x150c80: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150c80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150c84: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x150c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x150c88: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150C88u;
    {
        const bool branch_taken_0x150c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150C88u;
        // 0x150c8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150c88) {
            ctx->pc = 0x150CB0u;
            goto label_150cb0;
        }
    }
    ctx->pc = 0x150C90u;
    // 0x150c90: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150C90u;
    {
        const bool branch_taken_0x150c90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150C90u;
        // 0x150c94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150c90) {
            ctx->pc = 0x150CA4u;
            goto label_150ca4;
        }
    }
    ctx->pc = 0x150C98u;
    // 0x150c98: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150C98u;
    SET_GPR_U32(ctx, 31, 0x150CA0u);
    ctx->pc = 0x150C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150C98u;
    // 0x150c9c: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150C98u, 0x150CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150CA0u;
label_150ca0:
    // 0x150ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150ca4:
    // 0x150ca4: 0x1000009f  b           . + 4 + (0x9F << 2)
    ctx->pc = 0x150CA4u;
    {
        const bool branch_taken_0x150ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150ca4) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150CACu;
label_150cac:
    // 0x150cac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150cacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150cb0:
    // 0x150cb0: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x150CB0u;
    {
        const bool branch_taken_0x150cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150cb0) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150CB8u;
label_150cb8:
    // 0x150cb8: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150cbc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150cc0: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150cc4: 0x24638638  addiu       $v1, $v1, -0x79C8
    ctx->pc = 0x150cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936120));
    // 0x150cc8: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150ccc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150cd0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150cd4: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150cd8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150cd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150cdc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150ce0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150CE0u;
    {
        const bool branch_taken_0x150ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CE0u;
        // 0x150ce4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150ce0) {
            ctx->pc = 0x150D08u;
            goto label_150d08;
        }
    }
    ctx->pc = 0x150CE8u;
    // 0x150ce8: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150CE8u;
    {
        const bool branch_taken_0x150ce8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150CE8u;
        // 0x150cec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150ce8) {
            ctx->pc = 0x150CFCu;
            goto label_150cfc;
        }
    }
    ctx->pc = 0x150CF0u;
    // 0x150cf0: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150CF0u;
    SET_GPR_U32(ctx, 31, 0x150CF8u);
    ctx->pc = 0x150CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150CF0u;
    // 0x150cf4: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150CF0u, 0x150CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150CF8u;
label_150cf8:
    // 0x150cf8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150cfc:
    // 0x150cfc: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x150CFCu;
    {
        const bool branch_taken_0x150cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150cfc) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150D04u;
label_150d04:
    // 0x150d04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150d04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150d08:
    // 0x150d08: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x150D08u;
    {
        const bool branch_taken_0x150d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150d08) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150D10u;
label_150d10:
    // 0x150d10: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150d14: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150d14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150d18: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150d18u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150d1c: 0x24638639  addiu       $v1, $v1, -0x79C7
    ctx->pc = 0x150d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936121));
    // 0x150d20: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150d20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150d24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150d28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150d2c: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150d30: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150d30u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150d34: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x150D34u;
    {
        const bool branch_taken_0x150d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D34u;
        // 0x150d38: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150d34) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150D3Cu;
label_150d3c:
    // 0x150d3c: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150d40: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150d40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150d44: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150d44u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150d48: 0x2463863a  addiu       $v1, $v1, -0x79C6
    ctx->pc = 0x150d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936122));
    // 0x150d4c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150d50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150d54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150d58: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150d58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150d5c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150d5cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150d60: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150d60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150d64: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x150D64u;
    {
        const bool branch_taken_0x150d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D64u;
        // 0x150d68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150d64) {
            ctx->pc = 0x150D80u;
            goto label_150d80;
        }
    }
    ctx->pc = 0x150D6Cu;
    // 0x150d6c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150D6Cu;
    SET_GPR_U32(ctx, 31, 0x150D74u);
    ctx->pc = 0x150D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150D6Cu;
    // 0x150d70: 0x2404002e  addiu       $a0, $zero, 0x2E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150D6Cu, 0x150D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150D74u;
label_150d74:
    // 0x150d74: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x150D74u;
    {
        const bool branch_taken_0x150d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150D74u;
        // 0x150d78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150d74) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150D7Cu;
label_150d7c:
    // 0x150d7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150d7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150d80:
    // 0x150d80: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x150D80u;
    {
        const bool branch_taken_0x150d80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150d80) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150D88u;
label_150d88:
    // 0x150d88: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150d88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150d8c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150d90: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150d90u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150d94: 0x2463863b  addiu       $v1, $v1, -0x79C5
    ctx->pc = 0x150d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936123));
    // 0x150d98: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150d98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150d9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150da0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150da0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150da4: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150da4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150da8: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150da8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150dac: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x150DACu;
    {
        const bool branch_taken_0x150dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150DACu;
        // 0x150db0: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150dac) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150DB4u;
label_150db4:
    // 0x150db4: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150db8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150db8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150dbc: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150dc0: 0x2463863d  addiu       $v1, $v1, -0x79C3
    ctx->pc = 0x150dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936125));
    // 0x150dc4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150dc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150dcc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150dd0: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150dd4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150dd4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150dd8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150dd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150ddc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150DDCu;
    {
        const bool branch_taken_0x150ddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150DDCu;
        // 0x150de0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150ddc) {
            ctx->pc = 0x150E04u;
            goto label_150e04;
        }
    }
    ctx->pc = 0x150DE4u;
    // 0x150de4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150DE4u;
    {
        const bool branch_taken_0x150de4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150DE4u;
        // 0x150de8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150de4) {
            ctx->pc = 0x150DF8u;
            goto label_150df8;
        }
    }
    ctx->pc = 0x150DECu;
    // 0x150dec: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150DECu;
    SET_GPR_U32(ctx, 31, 0x150DF4u);
    ctx->pc = 0x150DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150DECu;
    // 0x150df0: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150DECu, 0x150DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150DF4u;
label_150df4:
    // 0x150df4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150df8:
    // 0x150df8: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x150DF8u;
    {
        const bool branch_taken_0x150df8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150df8) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150E00u;
label_150e00:
    // 0x150e00: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150e00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150e04:
    // 0x150e04: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x150E04u;
    {
        const bool branch_taken_0x150e04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150e04) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150E0Cu;
label_150e0c:
    // 0x150e0c: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150e10: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150e10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150e14: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150e14u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150e18: 0x2463863c  addiu       $v1, $v1, -0x79C4
    ctx->pc = 0x150e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936124));
    // 0x150e1c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150e20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150e24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150e28: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150e2c: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150e2cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150e30: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x150E30u;
    {
        const bool branch_taken_0x150e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x150E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E30u;
        // 0x150e34: 0x431024  and         $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150e30) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150E38u;
label_150e38:
    // 0x150e38: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150e38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150e3c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150e40: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150e40u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150e44: 0x24638634  addiu       $v1, $v1, -0x79CC
    ctx->pc = 0x150e44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936116));
    // 0x150e48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150e4c: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150e50: 0x2422804  sllv        $a1, $v0, $s2
    ctx->pc = 0x150e50u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150e54: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x150e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150e58: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150e58u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150e5c: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x150e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x150e60: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x150E60u;
    {
        const bool branch_taken_0x150e60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x150E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150E60u;
        // 0x150e64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150e60) {
            ctx->pc = 0x150EC0u;
            goto label_150ec0;
        }
    }
    ctx->pc = 0x150E68u;
    // 0x150e68: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x150e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x150e6c: 0x24428637  addiu       $v0, $v0, -0x79C9
    ctx->pc = 0x150e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936119));
    // 0x150e70: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x150e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150e74: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150e74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150e78: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x150e78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x150e7c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x150E7Cu;
    {
        const bool branch_taken_0x150e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x150e7c) {
            ctx->pc = 0x150EBCu;
            goto label_150ebc;
        }
    }
    ctx->pc = 0x150E84u;
    // 0x150e84: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x150e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x150e88: 0x24428636  addiu       $v0, $v0, -0x79CA
    ctx->pc = 0x150e88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936118));
    // 0x150e8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x150e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150e90: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150e90u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150e94: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x150e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x150e98: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x150E98u;
    {
        const bool branch_taken_0x150e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x150e98) {
            ctx->pc = 0x150EBCu;
            goto label_150ebc;
        }
    }
    ctx->pc = 0x150EA0u;
    // 0x150ea0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x150ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x150ea4: 0x24428635  addiu       $v0, $v0, -0x79CB
    ctx->pc = 0x150ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936117));
    // 0x150ea8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x150ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x150eac: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x150eacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x150eb0: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x150eb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x150eb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x150EB4u;
    {
        const bool branch_taken_0x150eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150EB4u;
        // 0x150eb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150eb4) {
            ctx->pc = 0x150ECCu;
            goto label_150ecc;
        }
    }
    ctx->pc = 0x150EBCu;
label_150ebc:
    // 0x150ebc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150ec0:
    // 0x150ec0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x150EC0u;
    {
        const bool branch_taken_0x150ec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150ec0) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150EC8u;
label_150ec8:
    // 0x150ec8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150ecc:
    // 0x150ecc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x150ECCu;
    {
        const bool branch_taken_0x150ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150ecc) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150ED4u;
label_150ed4:
    // 0x150ed4: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x150ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x150ed8: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x150ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x150edc: 0x532023  subu        $a0, $v0, $s3
    ctx->pc = 0x150edcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x150ee0: 0x24638635  addiu       $v1, $v1, -0x79CB
    ctx->pc = 0x150ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936117));
    // 0x150ee4: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x150ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x150ee8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x150eec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x150eecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x150ef0: 0x2421004  sllv        $v0, $v0, $s2
    ctx->pc = 0x150ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 18) & 0x1F));
    // 0x150ef4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x150ef4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x150ef8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x150ef8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x150efc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x150EFCu;
    {
        const bool branch_taken_0x150efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x150F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150EFCu;
        // 0x150f00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150efc) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150F04u;
    // 0x150f04: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x150F04u;
    {
        const bool branch_taken_0x150f04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x150F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F04u;
        // 0x150f08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150f04) {
            ctx->pc = 0x150F18u;
            goto label_150f18;
        }
    }
    ctx->pc = 0x150F0Cu;
    // 0x150f0c: 0xc0504c0  jal         func_141300
    ctx->pc = 0x150F0Cu;
    SET_GPR_U32(ctx, 31, 0x150F14u);
    ctx->pc = 0x150F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150F0Cu;
    // 0x150f10: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141300u, 0x150F0Cu, 0x150F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150F14u;
label_150f14:
    // 0x150f14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x150f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_150f18:
    // 0x150f18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x150F18u;
    {
        const bool branch_taken_0x150f18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x150f18) {
            ctx->pc = 0x150F24u;
            goto label_150f24;
        }
    }
    ctx->pc = 0x150F20u;
label_150f20:
    // 0x150f20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150f20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150f24:
    // 0x150f24: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x150f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_150f28:
    // 0x150f28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x150f28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x150f2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x150f2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x150f30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x150f30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x150f34: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x150f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x150f38: 0x3e00008  jr          $ra
    ctx->pc = 0x150F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150F38u;
        // 0x150f3c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x150F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150F40u;
}

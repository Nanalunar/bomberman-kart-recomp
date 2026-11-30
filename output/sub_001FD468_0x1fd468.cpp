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

// Function: sub_001FD468
// Address: 0x1fd468 - 0x1fd790
void sub_001FD468_0x1fd468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FD468_0x1fd468");
#endif

    switch (ctx->pc) {
        case 0x1fd49cu: goto label_1fd49c;
        case 0x1fd504u: goto label_1fd504;
        case 0x1fd560u: goto label_1fd560;
        case 0x1fd56cu: goto label_1fd56c;
        case 0x1fd5b8u: goto label_1fd5b8;
        case 0x1fd5f0u: goto label_1fd5f0;
        case 0x1fd614u: goto label_1fd614;
        case 0x1fd624u: goto label_1fd624;
        case 0x1fd6a4u: goto label_1fd6a4;
        case 0x1fd6c0u: goto label_1fd6c0;
        case 0x1fd6f8u: goto label_1fd6f8;
        case 0x1fd700u: goto label_1fd700;
        case 0x1fd710u: goto label_1fd710;
        case 0x1fd730u: goto label_1fd730;
        case 0x1fd780u: goto label_1fd780;
        default: break;
    }

    ctx->pc = 0x1fd468u;

    // 0x1fd468: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1fd468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1fd46c: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fd46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1fd470: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fd470u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd474: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1fd474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd478: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fd478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1fd47c: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fd47cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1fd480: 0xffb30028  sd          $s3, 0x28($sp)
    ctx->pc = 0x1fd480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 19));
    // 0x1fd484: 0xffb40030  sd          $s4, 0x30($sp)
    ctx->pc = 0x1fd484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 20));
    // 0x1fd488: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1fd488u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd48c: 0xffb50038  sd          $s5, 0x38($sp)
    ctx->pc = 0x1fd48cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 21));
    // 0x1fd490: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1fd490u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1fd494: 0xc07f1c6  jal         func_1FC718
    ctx->pc = 0x1FD494u;
    SET_GPR_U32(ctx, 31, 0x1FD49Cu);
    ctx->pc = 0x1FD498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD494u;
    // 0x1fd498: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC718u, 0x1FD494u, 0x1FD49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD49Cu;
label_1fd49c:
    // 0x1fd49c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1fd49cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd4a0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x1fd4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x1fd4a4: 0x10203f  dsra32      $a0, $s0, 0
    ctx->pc = 0x1fd4a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x1fd4a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1fd4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1fd4ac: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1fd4acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd4b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x1fd4b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x1fd4b4: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x1fd4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x1fd4b8: 0x2038024  and         $s0, $s0, $v1
    ctx->pc = 0x1fd4b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 3));
    // 0x1fd4bc: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x1fd4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x1fd4c0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1fd4c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x1fd4c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1fd4c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1fd4c8: 0x2028025  or          $s0, $s0, $v0
    ctx->pc = 0x1fd4c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x1fd4cc: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1fd4ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1fd4d0: 0x10953e  dsrl32      $s2, $s0, 20
    ctx->pc = 0x1fd4d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) >> (32 + 20));
    // 0x1fd4d4: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x1fd4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x1fd4d8: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD4D8u;
    {
        const bool branch_taken_0x1fd4d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD4D8u;
        // 0x1fd4dc: 0x26710014  addiu       $s1, $s3, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd4d8) {
            ctx->pc = 0x1FD4ECu;
            goto label_1fd4ec;
        }
    }
    ctx->pc = 0x1FD4E0u;
    // 0x1fd4e0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x1fd4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x1fd4e4: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x1fd4e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1fd4e8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1fd4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_1fd4ec:
    // 0x1fd4ec: 0x10283c  dsll32      $a1, $s0, 0
    ctx->pc = 0x1fd4ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 0));
    // 0x1fd4f0: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x1fd4f0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x1fd4f4: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FD4F4u;
    {
        const bool branch_taken_0x1fd4f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD4F4u;
        // 0x1fd4f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd4f4) {
            ctx->pc = 0x1FD560u;
            goto label_1fd560;
        }
    }
    ctx->pc = 0x1FD4FCu;
    // 0x1fd4fc: 0xc07f2aa  jal         func_1FCAA8
    ctx->pc = 0x1FD4FCu;
    SET_GPR_U32(ctx, 31, 0x1FD504u);
    ctx->pc = 0x1FD500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD4FCu;
    // 0x1fd500: 0xafa50000  sw          $a1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAA8u, 0x1FD4FCu, 0x1FD504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD504u;
label_1fd504:
    // 0x1fd504: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1fd504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd508: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1FD508u;
    {
        const bool branch_taken_0x1fd508 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD508u;
        // 0x1fd50c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd508) {
            ctx->pc = 0x1FD538u;
            goto label_1fd538;
        }
    }
    ctx->pc = 0x1FD510u;
    // 0x1fd510: 0x52023  negu        $a0, $a1
    ctx->pc = 0x1fd510u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x1fd514: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1fd514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd518: 0x821004  sllv        $v0, $v0, $a0
    ctx->pc = 0x1fd518u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x1fd51c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1fd51cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x1fd520: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1fd520u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1fd524: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1fd524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fd528: 0xa21006  srlv        $v0, $v0, $a1
    ctx->pc = 0x1fd528u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x1fd52c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1FD52Cu;
    {
        const bool branch_taken_0x1fd52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD52Cu;
        // 0x1fd530: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd52c) {
            ctx->pc = 0x1FD540u;
            goto label_1fd540;
        }
    }
    ctx->pc = 0x1FD534u;
    // 0x1fd534: 0x0  nop
    ctx->pc = 0x1fd534u;
    // NOP
label_1fd538:
    // 0x1fd538: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1fd538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd53c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1fd53cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1fd540:
    // 0x1fd540: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1fd540u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fd544: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1fd544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd548: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1fd548u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1fd54c: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x1fd54cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x1fd550: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x1fd550u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
    // 0x1fd554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fd554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd558: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1FD558u;
    {
        const bool branch_taken_0x1fd558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD558u;
        // 0x1fd55c: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd558) {
            ctx->pc = 0x1FD580u;
            goto label_1fd580;
        }
    }
    ctx->pc = 0x1FD560u;
label_1fd560:
    // 0x1fd560: 0x27a40004  addiu       $a0, $sp, 0x4
    ctx->pc = 0x1fd560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1fd564: 0xc07f2aa  jal         func_1FCAA8
    ctx->pc = 0x1FD564u;
    SET_GPR_U32(ctx, 31, 0x1FD56Cu);
    ctx->pc = 0x1FD568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD564u;
    // 0x1fd568: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCAA8u, 0x1FD564u, 0x1FD56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD56Cu;
label_1fd56c:
    // 0x1fd56c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1fd56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1fd570: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1fd570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fd574: 0x24450020  addiu       $a1, $v0, 0x20
    ctx->pc = 0x1fd574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1fd578: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1fd578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x1fd57c: 0xae640010  sw          $a0, 0x10($s3)
    ctx->pc = 0x1fd57cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 4));
label_1fd580:
    // 0x1fd580: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD580u;
    {
        const bool branch_taken_0x1fd580 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD580u;
        // 0x1fd584: 0x2451021  addu        $v0, $s2, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd580) {
            ctx->pc = 0x1FD5A0u;
            goto label_1fd5a0;
        }
    }
    ctx->pc = 0x1FD588u;
    // 0x1fd588: 0x24030035  addiu       $v1, $zero, 0x35
    ctx->pc = 0x1fd588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
    // 0x1fd58c: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x1fd58cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1fd590: 0x2442fbcd  addiu       $v0, $v0, -0x433
    ctx->pc = 0x1fd590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966221));
    // 0x1fd594: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1FD594u;
    {
        const bool branch_taken_0x1fd594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD594u;
        // 0x1fd598: 0xae820000  sw          $v0, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd594) {
            ctx->pc = 0x1FD5C0u;
            goto label_1fd5c0;
        }
    }
    ctx->pc = 0x1FD59Cu;
    // 0x1fd59c: 0x0  nop
    ctx->pc = 0x1fd59cu;
    // NOP
label_1fd5a0:
    // 0x1fd5a0: 0x24a3fbce  addiu       $v1, $a1, -0x432
    ctx->pc = 0x1fd5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966222));
    // 0x1fd5a4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1fd5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1fd5a8: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x1fd5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
    // 0x1fd5ac: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1fd5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x1fd5b0: 0xc07f28a  jal         func_1FCA28
    ctx->pc = 0x1FD5B0u;
    SET_GPR_U32(ctx, 31, 0x1FD5B8u);
    ctx->pc = 0x1FD5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD5B0u;
    // 0x1fd5b4: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FCA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FCA28u, 0x1FD5B0u, 0x1FD5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD5B8u;
label_1fd5b8:
    // 0x1fd5b8: 0x101940  sll         $v1, $s0, 5
    ctx->pc = 0x1fd5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x1fd5bc: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1fd5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1fd5c0:
    // 0x1fd5c0: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x1fd5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x1fd5c4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x1fd5c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5c8: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fd5c8u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd5cc: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fd5ccu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fd5d0: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fd5d0u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fd5d4: 0xdfb30028  ld          $s3, 0x28($sp)
    ctx->pc = 0x1fd5d4u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fd5d8: 0xdfb40030  ld          $s4, 0x30($sp)
    ctx->pc = 0x1fd5d8u;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1fd5dc: 0xdfb50038  ld          $s5, 0x38($sp)
    ctx->pc = 0x1fd5dcu;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1fd5e0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1fd5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1fd5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD5E4u;
        // 0x1fd5e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD5ECu;
    // 0x1fd5ec: 0x0  nop
    ctx->pc = 0x1fd5ecu;
    // NOP
label_1fd5f0:
    // 0x1fd5f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fd5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fd5f4: 0xffb10018  sd          $s1, 0x18($sp)
    ctx->pc = 0x1fd5f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 17));
    // 0x1fd5f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1fd5f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd5fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1fd5fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd600: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x1fd600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x1fd604: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x1fd604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x1fd608: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x1fd608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x1fd60c: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1FD60Cu;
    SET_GPR_U32(ctx, 31, 0x1FD614u);
    ctx->pc = 0x1FD610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD60Cu;
    // 0x1fd610: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1FD60Cu, 0x1FD614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD614u;
label_1fd614:
    // 0x1fd614: 0x27a50004  addiu       $a1, $sp, 0x4
    ctx->pc = 0x1fd614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x1fd618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1fd618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd61c: 0xc07f4b4  jal         func_1FD2D0
    ctx->pc = 0x1FD61Cu;
    SET_GPR_U32(ctx, 31, 0x1FD624u);
    ctx->pc = 0x1FD620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD61Cu;
    // 0x1fd620: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD2D0u, 0x1FD61Cu, 0x1FD624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD624u;
label_1fd624:
    // 0x1fd624: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x1fd624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1fd628: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1fd628u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd62c: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x1fd62cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1fd630: 0x12283f  dsra32      $a1, $s2, 0
    ctx->pc = 0x1fd630u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 18) >> (32 + 0));
    // 0x1fd634: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1fd634u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1fd638: 0x8383f  dsra32      $a3, $t0, 0
    ctx->pc = 0x1fd638u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x1fd63c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1fd63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd640: 0x661823  subu        $v1, $v1, $a2
    ctx->pc = 0x1fd640u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1fd644: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x1fd644u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x1fd648: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1fd648u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1fd64c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fd64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fd650: 0x22500  sll         $a0, $v0, 20
    ctx->pc = 0x1fd650u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
    // 0x1fd654: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1fd654u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd658: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x1fd658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1fd65c: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x1fd65cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1fd660: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD660u;
    {
        const bool branch_taken_0x1fd660 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1FD664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD660u;
        // 0x1fd664: 0x5283c  dsll32      $a1, $a1, 0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd660) {
            ctx->pc = 0x1FD680u;
            goto label_1fd680;
        }
    }
    ctx->pc = 0x1FD668u;
    // 0x1fd668: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1fd668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd66c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1fd66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1fd670: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x1fd670u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x1fd674: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD674u;
    {
        const bool branch_taken_0x1fd674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD674u;
        // 0x1fd678: 0x2459025  or          $s2, $s2, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd674) {
            ctx->pc = 0x1FD694u;
            goto label_1fd694;
        }
    }
    ctx->pc = 0x1FD67Cu;
    // 0x1fd67c: 0x0  nop
    ctx->pc = 0x1fd67cu;
    // NOP
label_1fd680:
    // 0x1fd680: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1fd680u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1fd684: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x1fd684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x1fd688: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x1fd688u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x1fd68c: 0x1024024  and         $t0, $t0, $v0
    ctx->pc = 0x1fd68cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 2));
    // 0x1fd690: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x1fd690u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
label_1fd694:
    // 0x1fd694: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1fd694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd698: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1fd698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd69c: 0xc04438a  jal         func_110E28
    ctx->pc = 0x1FD69Cu;
    SET_GPR_U32(ctx, 31, 0x1FD6A4u);
    ctx->pc = 0x110E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110E28u, 0x1FD69Cu, 0x1FD6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD6A4u;
label_1fd6a4:
    // 0x1fd6a4: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x1fd6a4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd6a8: 0xdfb10018  ld          $s1, 0x18($sp)
    ctx->pc = 0x1fd6a8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1fd6ac: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x1fd6acu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fd6b0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x1fd6b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1fd6b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD6B4u;
        // 0x1fd6b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD6B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD6BCu;
    // 0x1fd6bc: 0x0  nop
    ctx->pc = 0x1fd6bcu;
    // NOP
label_1fd6c0:
    // 0x1fd6c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1fd6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1fd6c4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x1fd6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x1fd6c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fd6c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd6cc: 0x2a020018  slti        $v0, $s0, 0x18
    ctx->pc = 0x1fd6ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1fd6d0: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x1fd6d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x1fd6d4: 0x423bc  dsll32      $a0, $a0, 14
    ctx->pc = 0x1fd6d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 14));
    // 0x1fd6d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1FD6D8u;
    {
        const bool branch_taken_0x1fd6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD6D8u;
        // 0x1fd6dc: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd6d8) {
            ctx->pc = 0x1FD6F8u;
            goto label_1fd6f8;
        }
    }
    ctx->pc = 0x1FD6E0u;
    // 0x1fd6e0: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x1fd6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x1fd6e4: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1fd6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1fd6e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1fd6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1fd6ec: 0xdc425738  ld          $v0, 0x5738($v0)
    ctx->pc = 0x1fd6ecu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 2), 22328)));
    // 0x1fd6f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1FD6F0u;
    {
        const bool branch_taken_0x1fd6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD6F0u;
        // 0x1fd6f4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd6f0) {
            ctx->pc = 0x1FD724u;
            goto label_1fd724;
        }
    }
    ctx->pc = 0x1FD6F8u;
label_1fd6f8:
    // 0x1fd6f8: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FD6F8u;
    {
        const bool branch_taken_0x1fd6f8 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x1fd6f8) {
            ctx->pc = 0x1FD71Cu;
            goto label_1fd71c;
        }
    }
    ctx->pc = 0x1FD700u;
label_1fd700:
    // 0x1fd700: 0x34058048  ori         $a1, $zero, 0x8048
    ctx->pc = 0x1fd700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32840);
    // 0x1fd704: 0x52bfc  dsll32      $a1, $a1, 15
    ctx->pc = 0x1fd704u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 15));
    // 0x1fd708: 0xc0442e8  jal         func_110BA0
    ctx->pc = 0x1FD708u;
    SET_GPR_U32(ctx, 31, 0x1FD710u);
    ctx->pc = 0x1FD70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD708u;
    // 0x1fd70c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x110BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x110BA0u, 0x1FD708u, 0x1FD710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD710u;
label_1fd710:
    // 0x1fd710: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fd710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd714: 0x1e00fffa  bgtz        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1FD714u;
    {
        const bool branch_taken_0x1fd714 = (GPR_S64(ctx, 16) > 0);
        if (branch_taken_0x1fd714) {
            ctx->pc = 0x1FD700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1fd700;
        }
    }
    ctx->pc = 0x1FD71Cu;
label_1fd71c:
    // 0x1fd71c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1fd71cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd720: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x1fd720u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1fd724:
    // 0x1fd724: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x1fd724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1fd728: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD728u;
        // 0x1fd72c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD730u;
label_1fd730:
    // 0x1fd730: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1fd730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1fd734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1fd734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1fd738: 0xffa60030  sd          $a2, 0x30($sp)
    ctx->pc = 0x1fd738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 6));
    // 0x1fd73c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x1fd73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd740: 0xffa70038  sd          $a3, 0x38($sp)
    ctx->pc = 0x1fd740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 7));
    // 0x1fd744: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x1fd744u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1fd748: 0xffa80040  sd          $t0, 0x40($sp)
    ctx->pc = 0x1fd748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 8));
    // 0x1fd74c: 0xffa90048  sd          $t1, 0x48($sp)
    ctx->pc = 0x1fd74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 9));
    // 0x1fd750: 0xffaa0050  sd          $t2, 0x50($sp)
    ctx->pc = 0x1fd750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 10));
    // 0x1fd754: 0xffab0058  sd          $t3, 0x58($sp)
    ctx->pc = 0x1fd754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 11));
    // 0x1fd758: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x1fd758u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x1fd75c: 0xe7ad0014  swc1        $f13, 0x14($sp)
    ctx->pc = 0x1fd75cu;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x1fd760: 0xe7ae0018  swc1        $f14, 0x18($sp)
    ctx->pc = 0x1fd760u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x1fd764: 0xe7af001c  swc1        $f15, 0x1C($sp)
    ctx->pc = 0x1fd764u;
    { float f = ctx->f[15]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 28), bits); }
    // 0x1fd768: 0xe7b00020  swc1        $f16, 0x20($sp)
    ctx->pc = 0x1fd768u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x1fd76c: 0xe7b10024  swc1        $f17, 0x24($sp)
    ctx->pc = 0x1fd76cu;
    { float f = ctx->f[17]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x1fd770: 0xe7b20028  swc1        $f18, 0x28($sp)
    ctx->pc = 0x1fd770u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x1fd774: 0xe7b3002c  swc1        $f19, 0x2C($sp)
    ctx->pc = 0x1fd774u;
    { float f = ctx->f[19]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x1fd778: 0xc07f9a2  jal         func_1FE688
    ctx->pc = 0x1FD778u;
    SET_GPR_U32(ctx, 31, 0x1FD780u);
    ctx->pc = 0x1FD77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD778u;
    // 0x1fd77c: 0x8c850008  lw          $a1, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE688u, 0x1FD778u, 0x1FD780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD780u;
label_1fd780:
    // 0x1fd780: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1fd780u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fd784: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD784u;
        // 0x1fd788: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD784u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD78Cu;
    // 0x1fd78c: 0x0  nop
    ctx->pc = 0x1fd78cu;
    // NOP
    ctx->pc = 0x1fd790u;
}

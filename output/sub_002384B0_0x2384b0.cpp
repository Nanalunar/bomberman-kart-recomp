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

// Function: sub_002384B0
// Address: 0x2384b0 - 0x2386a0
void sub_002384B0_0x2384b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002384B0_0x2384b0");
#endif

    switch (ctx->pc) {
        case 0x2384ccu: goto label_2384cc;
        case 0x238534u: goto label_238534;
        case 0x238574u: goto label_238574;
        case 0x238594u: goto label_238594;
        case 0x238610u: goto label_238610;
        case 0x23863cu: goto label_23863c;
        case 0x238664u: goto label_238664;
        case 0x23868cu: goto label_23868c;
        default: break;
    }

    ctx->pc = 0x2384b0u;

    // 0x2384b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2384b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2384b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2384b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2384b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2384b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2384bc: 0xa7a40020  sh          $a0, 0x20($sp)
    ctx->pc = 0x2384bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 4));
    // 0x2384c0: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x2384c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x2384c4: 0xc086800  jal         func_21A000
    ctx->pc = 0x2384C4u;
    SET_GPR_U32(ctx, 31, 0x2384CCu);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x2384C4u, 0x2384CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2384CCu;
label_2384cc:
    // 0x2384cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2384ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2384d0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2384d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2384d4: 0x1203006d  beq         $s0, $v1, . + 4 + (0x6D << 2)
    ctx->pc = 0x2384D4u;
    {
        const bool branch_taken_0x2384d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x2384d4) {
            ctx->pc = 0x23868Cu;
            goto label_23868c;
        }
    }
    ctx->pc = 0x2384DCu;
    // 0x2384dc: 0x87a20020  lh          $v0, 0x20($sp)
    ctx->pc = 0x2384dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2384e0: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x2384e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x2384e4: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x2384e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2384e8: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x2384e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x2384ec: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x2384ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x2384f0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2384f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2384f4: 0xa6020032  sh          $v0, 0x32($s0)
    ctx->pc = 0x2384f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x2384f8: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x2384f8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x2384fc: 0x8602000c  lh          $v0, 0xC($s0)
    ctx->pc = 0x2384fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238500: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x238500u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x238504: 0xa6020036  sh          $v0, 0x36($s0)
    ctx->pc = 0x238504u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x238508: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x238508u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x23850c: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x23850cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x238510: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x238510u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x238514: 0x240203dc  addiu       $v0, $zero, 0x3DC
    ctx->pc = 0x238514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 988));
    // 0x238518: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x238518u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x23851c: 0x3c040023  lui         $a0, 0x23
    ctx->pc = 0x23851cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)35 << 16));
    // 0x238520: 0x24847db0  addiu       $a0, $a0, 0x7DB0
    ctx->pc = 0x238520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32176));
    // 0x238524: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x238524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x238528: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x238528u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23852c: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x23852Cu;
    SET_GPR_U32(ctx, 31, 0x238534u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x23852Cu, 0x238534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238534u;
label_238534:
    // 0x238534: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x238534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x238538: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x238538u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23853c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x23853cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238540: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238544: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x238544u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x238548: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x238548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23854c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x23854cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238550: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238554: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x238554u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x238558: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x238558u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x23855c: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x23855cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238560: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238564: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x238564u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x238568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x238568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23856c: 0xc0864c0  jal         func_219300
    ctx->pc = 0x23856Cu;
    SET_GPR_U32(ctx, 31, 0x238574u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x23856Cu, 0x238574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238574u;
label_238574:
    // 0x238574: 0x240300db  addiu       $v1, $zero, 0xDB
    ctx->pc = 0x238574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 219));
    // 0x238578: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x23857c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x23857cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238580: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x238580u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x238584: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238588: 0xa440002c  sh          $zero, 0x2C($v0)
    ctx->pc = 0x238588u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x23858c: 0xc082698  jal         func_209A60
    ctx->pc = 0x23858Cu;
    SET_GPR_U32(ctx, 31, 0x238594u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x23858Cu, 0x238594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238594u;
label_238594:
    // 0x238594: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x238594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
    // 0x238598: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x238598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23859c: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x23859cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2385a0: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x2385a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x2385a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2385a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2385a8: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x2385a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2385ac: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x2385acu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x2385b0: 0x86020022  lh          $v0, 0x22($s0)
    ctx->pc = 0x2385b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x2385b4: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x2385b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x2385b8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2385b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2385bc: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2385bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2385c0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2385c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2385c4: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x2385c4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2385c8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2385c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2385cc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2385ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2385d0: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x2385d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2385d4: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x2385d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2385d8: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x2385d8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x2385dc: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2385dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2385e0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2385e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2385e4: 0x84430006  lh          $v1, 0x6($v0)
    ctx->pc = 0x2385e4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x2385e8: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x2385e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x2385ec: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x2385ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x2385f0: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2385f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2385f4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x2385f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2385f8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2385f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2385fc: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2385fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x238600: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x238600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x238604: 0x84450006  lh          $a1, 0x6($v0)
    ctx->pc = 0x238604u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x238608: 0xc0865f0  jal         func_2197C0
    ctx->pc = 0x238608u;
    SET_GPR_U32(ctx, 31, 0x238610u);
    ctx->pc = 0x2197C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2197C0u, 0x238608u, 0x238610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238610u;
label_238610:
    // 0x238610: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x238610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x238614: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238618: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x238618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23861c: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x23861cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x238620: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x238620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x238624: 0xac500028  sw          $s0, 0x28($v0)
    ctx->pc = 0x238624u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 16));
    // 0x238628: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x238628u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x23862c: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x23862cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238630: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x238630u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x238634: 0xc08e580  jal         func_239600
    ctx->pc = 0x238634u;
    SET_GPR_U32(ctx, 31, 0x23863Cu);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x238634u, 0x23863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23863Cu;
label_23863c:
    // 0x23863c: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x23863cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238640: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238640u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238644: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x238644u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238648: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x238648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23864c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x23864cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238650: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238650u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x238654: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x238654u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238658: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x238658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23865c: 0xc08e580  jal         func_239600
    ctx->pc = 0x23865Cu;
    SET_GPR_U32(ctx, 31, 0x238664u);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x23865Cu, 0x238664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238664u;
label_238664:
    // 0x238664: 0x8602000a  lh          $v0, 0xA($s0)
    ctx->pc = 0x238664u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x238668: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x238668u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23866c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23866cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x238670: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x238670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x238674: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x238674u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x238678: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x238678u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x23867c: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x23867cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x238680: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x238680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238684: 0xc08e580  jal         func_239600
    ctx->pc = 0x238684u;
    SET_GPR_U32(ctx, 31, 0x23868Cu);
    ctx->pc = 0x239600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239600u, 0x238684u, 0x23868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23868Cu;
label_23868c:
    // 0x23868c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23868cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238690: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x238690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238694: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x238694u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x238698: 0x3e00008  jr          $ra
    ctx->pc = 0x238698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2386A0u;
}

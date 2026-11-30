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

// Function: sub_00241870
// Address: 0x241870 - 0x2419f0
void sub_00241870_0x241870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241870_0x241870");
#endif

    switch (ctx->pc) {
        case 0x241920u: goto label_241920;
        case 0x24198cu: goto label_24198c;
        default: break;
    }

    ctx->pc = 0x241870u;

    // 0x241870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x241870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x241874: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x241874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x241878: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x241878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x24187c: 0x87839564  lh          $v1, -0x6A9C($gp)
    ctx->pc = 0x24187cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940004)));
    // 0x241880: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x241880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x241884: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x241884u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x241888: 0x14600053  bnez        $v1, . + 4 + (0x53 << 2)
    ctx->pc = 0x241888u;
    {
        const bool branch_taken_0x241888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x241888) {
            ctx->pc = 0x2419D8u;
            goto label_2419d8;
        }
    }
    ctx->pc = 0x241890u;
    // 0x241890: 0x87839568  lh          $v1, -0x6A98($gp)
    ctx->pc = 0x241890u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940008)));
    // 0x241894: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x241894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x241898: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x241898u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24189c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24189cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2418a0: 0x8463003a  lh          $v1, 0x3A($v1)
    ctx->pc = 0x2418a0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x2418a4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2418a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2418a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2418a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2418ac: 0x14830037  bne         $a0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x2418ACu;
    {
        const bool branch_taken_0x2418ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2418ac) {
            ctx->pc = 0x24198Cu;
            goto label_24198c;
        }
    }
    ctx->pc = 0x2418B4u;
    // 0x2418b4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2418b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2418b8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x2418b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2418bc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2418bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2418c0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2418c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2418c4: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x2418c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x2418c8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2418c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2418cc: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x2418ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2418d0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2418d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2418d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2418d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2418d8: 0x28610079  slti        $at, $v1, 0x79
    ctx->pc = 0x2418d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)121) ? 1 : 0);
    // 0x2418dc: 0x14200003  bnez        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2418DCu;
    {
        const bool branch_taken_0x2418dc = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2418dc) {
            ctx->pc = 0x2418ECu;
            goto label_2418ec;
        }
    }
    ctx->pc = 0x2418E4u;
    // 0x2418e4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2418e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2418e8: 0xa460002c  sh          $zero, 0x2C($v1)
    ctx->pc = 0x2418e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 0));
label_2418ec:
    // 0x2418ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2418ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2418f0: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x2418f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x2418f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2418f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2418f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2418f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2418fc: 0x2861003c  slti        $at, $v1, 0x3C
    ctx->pc = 0x2418fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x241900: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x241900u;
    {
        const bool branch_taken_0x241900 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x241900) {
            ctx->pc = 0x241920u;
            goto label_241920;
        }
    }
    ctx->pc = 0x241908u;
    // 0x241908: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x241908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24190c: 0x8464002c  lh          $a0, 0x2C($v1)
    ctx->pc = 0x24190cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x241910: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x241910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241914: 0xa464002e  sh          $a0, 0x2E($v1)
    ctx->pc = 0x241914u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 4));
    // 0x241918: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x241918u;
    {
        const bool branch_taken_0x241918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241918) {
            ctx->pc = 0x241938u;
            goto label_241938;
        }
    }
    ctx->pc = 0x241920u;
label_241920:
    // 0x241920: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x241920u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241924: 0x8464002c  lh          $a0, 0x2C($v1)
    ctx->pc = 0x241924u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x241928: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x241928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x24192c: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x24192cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x241930: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x241930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241934: 0xa464002e  sh          $a0, 0x2E($v1)
    ctx->pc = 0x241934u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 4));
label_241938:
    // 0x241938: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x241938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24193c: 0x8063002e  lb          $v1, 0x2E($v1)
    ctx->pc = 0x24193cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x241940: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x241940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x241944: 0x2463007f  addiu       $v1, $v1, 0x7F
    ctx->pc = 0x241944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x241948: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x241948u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24194c: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x24194cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x241950: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x241950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241954: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x241954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x241958: 0xa070003b  sb          $s0, 0x3B($v1)
    ctx->pc = 0x241958u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 59), (uint8_t)GPR_U32(ctx, 16));
    // 0x24195c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24195cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241960: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x241960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x241964: 0xa070003c  sb          $s0, 0x3C($v1)
    ctx->pc = 0x241964u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 60), (uint8_t)GPR_U32(ctx, 16));
    // 0x241968: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x241968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24196c: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x24196cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x241970: 0xa070003d  sb          $s0, 0x3D($v1)
    ctx->pc = 0x241970u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 61), (uint8_t)GPR_U32(ctx, 16));
    // 0x241974: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x241974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241978: 0x8483002c  lh          $v1, 0x2C($a0)
    ctx->pc = 0x241978u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x24197c: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x24197cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x241980: 0xa483002c  sh          $v1, 0x2C($a0)
    ctx->pc = 0x241980u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 44), (uint16_t)GPR_U32(ctx, 3));
    // 0x241984: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x241984u;
    {
        const bool branch_taken_0x241984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x241984) {
            ctx->pc = 0x2419D8u;
            goto label_2419d8;
        }
    }
    ctx->pc = 0x24198Cu;
label_24198c:
    // 0x24198c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24198cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x241990: 0x84630038  lh          $v1, 0x38($v1)
    ctx->pc = 0x241990u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x241994: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x241994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x241998: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x241998u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24199c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x24199cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2419a0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2419a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2419a4: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x2419a4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x2419a8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x2419a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2419ac: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2419acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2419b0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2419b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2419b4: 0xa064003b  sb          $a0, 0x3B($v1)
    ctx->pc = 0x2419b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 59), (uint8_t)GPR_U32(ctx, 4));
    // 0x2419b8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x2419b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2419bc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2419bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2419c0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2419c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2419c4: 0xa064003c  sb          $a0, 0x3C($v1)
    ctx->pc = 0x2419c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 60), (uint8_t)GPR_U32(ctx, 4));
    // 0x2419c8: 0x24040080  addiu       $a0, $zero, 0x80
    ctx->pc = 0x2419c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x2419cc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2419ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2419d0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x2419d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x2419d4: 0xa064003d  sb          $a0, 0x3D($v1)
    ctx->pc = 0x2419d4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 61), (uint8_t)GPR_U32(ctx, 4));
label_2419d8:
    // 0x2419d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2419d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2419dc: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x2419dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2419e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2419E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2419E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2419E8u;
    // 0x2419e8: 0x0  nop
    ctx->pc = 0x2419e8u;
    // NOP
    // 0x2419ec: 0x0  nop
    ctx->pc = 0x2419ecu;
    // NOP
    ctx->pc = 0x2419f0u;
}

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

// Function: sub_002391E0
// Address: 0x2391e0 - 0x2395a0
void sub_002391E0_0x2391e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002391E0_0x2391e0");
#endif

    switch (ctx->pc) {
        case 0x23936cu: goto label_23936c;
        case 0x239380u: goto label_239380;
        case 0x23938cu: goto label_23938c;
        case 0x23939cu: goto label_23939c;
        case 0x2393acu: goto label_2393ac;
        case 0x2393bcu: goto label_2393bc;
        case 0x2393ccu: goto label_2393cc;
        case 0x2393e8u: goto label_2393e8;
        case 0x2393f4u: goto label_2393f4;
        case 0x23942cu: goto label_23942c;
        case 0x239454u: goto label_239454;
        case 0x239464u: goto label_239464;
        default: break;
    }

    ctx->pc = 0x2391e0u;

    // 0x2391e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2391e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2391e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2391e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2391e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2391e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2391ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2391ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2391f0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2391f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2391f4: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x2391f4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x2391f8: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x2391f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x2391fc: 0xa3a60060  sb          $a2, 0x60($sp)
    ctx->pc = 0x2391fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 6));
    // 0x239200: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x239200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239204: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x239204u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x239208: 0x8f929298  lw          $s2, -0x6D68($gp)
    ctx->pc = 0x239208u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939288)));
    // 0x23920c: 0x93a30060  lbu         $v1, 0x60($sp)
    ctx->pc = 0x23920cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x239210: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x239210u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x239214: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x239214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x239218: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x239218u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x23921c: 0x14200005  bnez        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x23921Cu;
    {
        const bool branch_taken_0x23921c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x23921c) {
            ctx->pc = 0x239234u;
            goto label_239234;
        }
    }
    ctx->pc = 0x239224u;
    // 0x239224: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x239224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x239228: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x239228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x23922c: 0x1483000d  bne         $a0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x23922Cu;
    {
        const bool branch_taken_0x23922c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23922c) {
            ctx->pc = 0x239264u;
            goto label_239264;
        }
    }
    ctx->pc = 0x239234u;
label_239234:
    // 0x239234: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x239234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x239238: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x239238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23923c: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x23923Cu;
    {
        const bool branch_taken_0x23923c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23923c) {
            ctx->pc = 0x239264u;
            goto label_239264;
        }
    }
    ctx->pc = 0x239244u;
    // 0x239244: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x239244u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x239248: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x239248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x23924c: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23924Cu;
    {
        const bool branch_taken_0x23924c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x23924c) {
            ctx->pc = 0x239264u;
            goto label_239264;
        }
    }
    ctx->pc = 0x239254u;
    // 0x239254: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x239254u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x239258: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x239258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x23925c: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x23925Cu;
    {
        const bool branch_taken_0x23925c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23925c) {
            ctx->pc = 0x239268u;
            goto label_239268;
        }
    }
    ctx->pc = 0x239264u;
label_239264:
    // 0x239264: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x239264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_239268:
    // 0x239268: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x239268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x23926c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x23926cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x239270: 0x10640060  beq         $v1, $a0, . + 4 + (0x60 << 2)
    ctx->pc = 0x239270u;
    {
        const bool branch_taken_0x239270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x239270) {
            ctx->pc = 0x2393F4u;
            goto label_2393f4;
        }
    }
    ctx->pc = 0x239278u;
    // 0x239278: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x239278u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x23927c: 0x1064004f  beq         $v1, $a0, . + 4 + (0x4F << 2)
    ctx->pc = 0x23927Cu;
    {
        const bool branch_taken_0x23927c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x23927c) {
            ctx->pc = 0x2393BCu;
            goto label_2393bc;
        }
    }
    ctx->pc = 0x239284u;
    // 0x239284: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x239284u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x239288: 0x1064004c  beq         $v1, $a0, . + 4 + (0x4C << 2)
    ctx->pc = 0x239288u;
    {
        const bool branch_taken_0x239288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x239288) {
            ctx->pc = 0x2393BCu;
            goto label_2393bc;
        }
    }
    ctx->pc = 0x239290u;
    // 0x239290: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x239290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x239294: 0x10640049  beq         $v1, $a0, . + 4 + (0x49 << 2)
    ctx->pc = 0x239294u;
    {
        const bool branch_taken_0x239294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x239294) {
            ctx->pc = 0x2393BCu;
            goto label_2393bc;
        }
    }
    ctx->pc = 0x23929Cu;
    // 0x23929c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x23929cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2392a0: 0x10640046  beq         $v1, $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2392A0u;
    {
        const bool branch_taken_0x2392a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2392a0) {
            ctx->pc = 0x2393BCu;
            goto label_2393bc;
        }
    }
    ctx->pc = 0x2392A8u;
    // 0x2392a8: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2392a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2392ac: 0x10640043  beq         $v1, $a0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2392ACu;
    {
        const bool branch_taken_0x2392ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2392ac) {
            ctx->pc = 0x2393BCu;
            goto label_2393bc;
        }
    }
    ctx->pc = 0x2392B4u;
    // 0x2392b4: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x2392b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2392b8: 0x10640040  beq         $v1, $a0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2392B8u;
    {
        const bool branch_taken_0x2392b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2392b8) {
            ctx->pc = 0x2393BCu;
            goto label_2393bc;
        }
    }
    ctx->pc = 0x2392C0u;
    // 0x2392c0: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2392c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2392c4: 0x10640039  beq         $v1, $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x2392C4u;
    {
        const bool branch_taken_0x2392c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2392c4) {
            ctx->pc = 0x2393ACu;
            goto label_2393ac;
        }
    }
    ctx->pc = 0x2392CCu;
    // 0x2392cc: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2392ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2392d0: 0x10640032  beq         $v1, $a0, . + 4 + (0x32 << 2)
    ctx->pc = 0x2392D0u;
    {
        const bool branch_taken_0x2392d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2392d0) {
            ctx->pc = 0x23939Cu;
            goto label_23939c;
        }
    }
    ctx->pc = 0x2392D8u;
    // 0x2392d8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2392d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2392dc: 0x1064002b  beq         $v1, $a0, . + 4 + (0x2B << 2)
    ctx->pc = 0x2392DCu;
    {
        const bool branch_taken_0x2392dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2392dc) {
            ctx->pc = 0x23938Cu;
            goto label_23938c;
        }
    }
    ctx->pc = 0x2392E4u;
    // 0x2392e4: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2392e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2392e8: 0x10640028  beq         $v1, $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x2392E8u;
    {
        const bool branch_taken_0x2392e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2392e8) {
            ctx->pc = 0x23938Cu;
            goto label_23938c;
        }
    }
    ctx->pc = 0x2392F0u;
    // 0x2392f0: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2392f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2392f4: 0x10640025  beq         $v1, $a0, . + 4 + (0x25 << 2)
    ctx->pc = 0x2392F4u;
    {
        const bool branch_taken_0x2392f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x2392f4) {
            ctx->pc = 0x23938Cu;
            goto label_23938c;
        }
    }
    ctx->pc = 0x2392FCu;
    // 0x2392fc: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2392fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x239300: 0x10640022  beq         $v1, $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x239300u;
    {
        const bool branch_taken_0x239300 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x239300) {
            ctx->pc = 0x23938Cu;
            goto label_23938c;
        }
    }
    ctx->pc = 0x239308u;
    // 0x239308: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x239308u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x23930c: 0x1064001f  beq         $v1, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x23930Cu;
    {
        const bool branch_taken_0x23930c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x23930c) {
            ctx->pc = 0x23938Cu;
            goto label_23938c;
        }
    }
    ctx->pc = 0x239314u;
    // 0x239314: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x239314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x239318: 0x1064001c  beq         $v1, $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x239318u;
    {
        const bool branch_taken_0x239318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x239318) {
            ctx->pc = 0x23938Cu;
            goto label_23938c;
        }
    }
    ctx->pc = 0x239320u;
    // 0x239320: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x239320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x239324: 0x10640019  beq         $v1, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x239324u;
    {
        const bool branch_taken_0x239324 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x239324) {
            ctx->pc = 0x23938Cu;
            goto label_23938c;
        }
    }
    ctx->pc = 0x23932Cu;
    // 0x23932c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x23932cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x239330: 0x10640016  beq         $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x239330u;
    {
        const bool branch_taken_0x239330 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x239330) {
            ctx->pc = 0x23938Cu;
            goto label_23938c;
        }
    }
    ctx->pc = 0x239338u;
    // 0x239338: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x239338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23933c: 0x10640013  beq         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x23933Cu;
    {
        const bool branch_taken_0x23933c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x23933c) {
            ctx->pc = 0x23938Cu;
            goto label_23938c;
        }
    }
    ctx->pc = 0x239344u;
    // 0x239344: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x239344u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x239348: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x239348u;
    {
        const bool branch_taken_0x239348 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x239348) {
            ctx->pc = 0x23936Cu;
            goto label_23936c;
        }
    }
    ctx->pc = 0x239350u;
    // 0x239350: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x239350u;
    {
        const bool branch_taken_0x239350 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x239350) {
            ctx->pc = 0x23936Cu;
            goto label_23936c;
        }
    }
    ctx->pc = 0x239358u;
    // 0x239358: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x239358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x23935c: 0x10640003  beq         $v1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23935Cu;
    {
        const bool branch_taken_0x23935c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x23935c) {
            ctx->pc = 0x23936Cu;
            goto label_23936c;
        }
    }
    ctx->pc = 0x239364u;
    // 0x239364: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x239364u;
    {
        const bool branch_taken_0x239364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239364) {
            ctx->pc = 0x23946Cu;
            goto label_23946c;
        }
    }
    ctx->pc = 0x23936Cu;
label_23936c:
    // 0x23936c: 0x87a40040  lh          $a0, 0x40($sp)
    ctx->pc = 0x23936cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239370: 0x87a50050  lh          $a1, 0x50($sp)
    ctx->pc = 0x239370u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239374: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x239374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239378: 0xc08e654  jal         func_239950
    ctx->pc = 0x239378u;
    SET_GPR_U32(ctx, 31, 0x239380u);
    ctx->pc = 0x239950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239950u, 0x239378u, 0x239380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239380u;
label_239380:
    // 0x239380: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x239380u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x239384: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x239384u;
    {
        const bool branch_taken_0x239384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239384) {
            ctx->pc = 0x23946Cu;
            goto label_23946c;
        }
    }
    ctx->pc = 0x23938Cu;
label_23938c:
    // 0x23938c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x23938cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x239390: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x239390u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x239394: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x239394u;
    {
        const bool branch_taken_0x239394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239394) {
            ctx->pc = 0x23946Cu;
            goto label_23946c;
        }
    }
    ctx->pc = 0x23939Cu;
label_23939c:
    // 0x23939c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x23939cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2393a0: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x2393a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2393a4: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x2393A4u;
    {
        const bool branch_taken_0x2393a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2393a4) {
            ctx->pc = 0x23946Cu;
            goto label_23946c;
        }
    }
    ctx->pc = 0x2393ACu;
label_2393ac:
    // 0x2393ac: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x2393acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x2393b0: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x2393b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x2393b4: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x2393B4u;
    {
        const bool branch_taken_0x2393b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2393b4) {
            ctx->pc = 0x23946Cu;
            goto label_23946c;
        }
    }
    ctx->pc = 0x2393BCu;
label_2393bc:
    // 0x2393bc: 0x87a40040  lh          $a0, 0x40($sp)
    ctx->pc = 0x2393bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2393c0: 0x87a50050  lh          $a1, 0x50($sp)
    ctx->pc = 0x2393c0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2393c4: 0xc08e5bc  jal         func_2396F0
    ctx->pc = 0x2393C4u;
    SET_GPR_U32(ctx, 31, 0x2393CCu);
    ctx->pc = 0x2396F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2396F0u, 0x2393C4u, 0x2393CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2393CCu;
label_2393cc:
    // 0x2393cc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2393ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2393d0: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x2393d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2393d4: 0x87a40040  lh          $a0, 0x40($sp)
    ctx->pc = 0x2393d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2393d8: 0x87a50050  lh          $a1, 0x50($sp)
    ctx->pc = 0x2393d8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2393dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2393dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2393e0: 0xc08e654  jal         func_239950
    ctx->pc = 0x2393E0u;
    SET_GPR_U32(ctx, 31, 0x2393E8u);
    ctx->pc = 0x239950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239950u, 0x2393E0u, 0x2393E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2393E8u;
label_2393e8:
    // 0x2393e8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x2393e8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2393ec: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2393ECu;
    {
        const bool branch_taken_0x2393ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2393ec) {
            ctx->pc = 0x23946Cu;
            goto label_23946c;
        }
    }
    ctx->pc = 0x2393F4u;
label_2393f4:
    // 0x2393f4: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x2393f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2393f8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x2393f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2393fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2393fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239400: 0x18600018  blez        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x239400u;
    {
        const bool branch_taken_0x239400 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x239400) {
            ctx->pc = 0x239464u;
            goto label_239464;
        }
    }
    ctx->pc = 0x239408u;
    // 0x239408: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x239408u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23940c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23940cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x239410: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x239410u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x239414: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x239414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x239418: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x239418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23941c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x23941cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x239420: 0x87a40040  lh          $a0, 0x40($sp)
    ctx->pc = 0x239420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239424: 0xc08e5bc  jal         func_2396F0
    ctx->pc = 0x239424u;
    SET_GPR_U32(ctx, 31, 0x23942Cu);
    ctx->pc = 0x2396F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2396F0u, 0x239424u, 0x23942Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23942Cu;
label_23942c:
    // 0x23942c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x23942cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x239430: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x239430u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x239434: 0x320400ff  andi        $a0, $s0, 0xFF
    ctx->pc = 0x239434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x239438: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x239438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23943c: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x23943Cu;
    {
        const bool branch_taken_0x23943c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23943c) {
            ctx->pc = 0x239454u;
            goto label_239454;
        }
    }
    ctx->pc = 0x239444u;
    // 0x239444: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x239444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x239448: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x239448u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x23944c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x23944Cu;
    {
        const bool branch_taken_0x23944c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23944c) {
            ctx->pc = 0x23946Cu;
            goto label_23946c;
        }
    }
    ctx->pc = 0x239454u;
label_239454:
    // 0x239454: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x239454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x239458: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x239458u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x23945c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x23945Cu;
    {
        const bool branch_taken_0x23945c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23945c) {
            ctx->pc = 0x23946Cu;
            goto label_23946c;
        }
    }
    ctx->pc = 0x239464u;
label_239464:
    // 0x239464: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x239464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x239468: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x239468u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_23946c:
    // 0x23946c: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x23946cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239470: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x239470u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239474: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x239474u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x239478: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x239478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23947c: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x23947cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x239480: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x239480u;
    {
        const bool branch_taken_0x239480 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x239480) {
            ctx->pc = 0x239494u;
            goto label_239494;
        }
    }
    ctx->pc = 0x239488u;
    // 0x239488: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x239488u;
    {
        const bool branch_taken_0x239488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x239488) {
            ctx->pc = 0x239494u;
            goto label_239494;
        }
    }
    ctx->pc = 0x239490u;
    // 0x239490: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x239490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_239494:
    // 0x239494: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x239494u;
    {
        const bool branch_taken_0x239494 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x239494) {
            ctx->pc = 0x2394CCu;
            goto label_2394cc;
        }
    }
    ctx->pc = 0x23949Cu;
    // 0x23949c: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x23949cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2394a0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2394a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2394a4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2394a4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2394a8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2394a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2394ac: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x2394acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2394b0: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2394B0u;
    {
        const bool branch_taken_0x2394b0 = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x2394b0) {
            ctx->pc = 0x2394C4u;
            goto label_2394c4;
        }
    }
    ctx->pc = 0x2394B8u;
    // 0x2394b8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2394B8u;
    {
        const bool branch_taken_0x2394b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2394b8) {
            ctx->pc = 0x2394C4u;
            goto label_2394c4;
        }
    }
    ctx->pc = 0x2394C0u;
    // 0x2394c0: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x2394c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_2394c4:
    // 0x2394c4: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x2394C4u;
    {
        const bool branch_taken_0x2394c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2394c4) {
            ctx->pc = 0x239534u;
            goto label_239534;
        }
    }
    ctx->pc = 0x2394CCu;
label_2394cc:
    // 0x2394cc: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x2394ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2394d0: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x2394d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2394d4: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2394d4u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2394d8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2394d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2394dc: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x2394dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2394e0: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2394E0u;
    {
        const bool branch_taken_0x2394e0 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x2394e0) {
            ctx->pc = 0x2394F4u;
            goto label_2394f4;
        }
    }
    ctx->pc = 0x2394E8u;
    // 0x2394e8: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2394E8u;
    {
        const bool branch_taken_0x2394e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2394e8) {
            ctx->pc = 0x2394F4u;
            goto label_2394f4;
        }
    }
    ctx->pc = 0x2394F0u;
    // 0x2394f0: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x2394f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_2394f4:
    // 0x2394f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2394f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2394f8: 0x14830013  bne         $a0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x2394F8u;
    {
        const bool branch_taken_0x2394f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x2394f8) {
            ctx->pc = 0x239548u;
            goto label_239548;
        }
    }
    ctx->pc = 0x239500u;
    // 0x239500: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x239500u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x239504: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x239504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239508: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x239508u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x23950c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x23950cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x239510: 0x30a40001  andi        $a0, $a1, 0x1
    ctx->pc = 0x239510u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x239514: 0x4a10004  bgez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x239514u;
    {
        const bool branch_taken_0x239514 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x239514) {
            ctx->pc = 0x239528u;
            goto label_239528;
        }
    }
    ctx->pc = 0x23951Cu;
    // 0x23951c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x23951Cu;
    {
        const bool branch_taken_0x23951c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x23951c) {
            ctx->pc = 0x239528u;
            goto label_239528;
        }
    }
    ctx->pc = 0x239524u;
    // 0x239524: 0x2484fffe  addiu       $a0, $a0, -0x2
    ctx->pc = 0x239524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967294));
label_239528:
    // 0x239528: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x239528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23952c: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x23952Cu;
    {
        const bool branch_taken_0x23952c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x23952c) {
            ctx->pc = 0x239548u;
            goto label_239548;
        }
    }
    ctx->pc = 0x239534u;
label_239534:
    // 0x239534: 0x320300ff  andi        $v1, $s0, 0xFF
    ctx->pc = 0x239534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x239538: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x239538u;
    {
        const bool branch_taken_0x239538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x239538) {
            ctx->pc = 0x239548u;
            goto label_239548;
        }
    }
    ctx->pc = 0x239540u;
    // 0x239540: 0x26230030  addiu       $v1, $s1, 0x30
    ctx->pc = 0x239540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x239544: 0x3071ffff  andi        $s1, $v1, 0xFFFF
    ctx->pc = 0x239544u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_239548:
    // 0x239548: 0x87a30050  lh          $v1, 0x50($sp)
    ctx->pc = 0x239548u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23954c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x23954cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239550: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x239550u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x239554: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x239554u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x239558: 0x642023  subu        $a0, $v1, $a0
    ctx->pc = 0x239558u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x23955c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x23955cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x239560: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x239560u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x239564: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x239564u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x239568: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x239568u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x23956c: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x23956cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x239570: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x239570u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x239574: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x239574u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x239578: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x239578u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x23957c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x23957cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x239580: 0xa4710000  sh          $s1, 0x0($v1)
    ctx->pc = 0x239580u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 17));
    // 0x239584: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x239584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x239588: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x239588u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23958c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23958cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239590: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x239590u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239594: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x239594u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x239598: 0x3e00008  jr          $ra
    ctx->pc = 0x239598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2395A0u;
}

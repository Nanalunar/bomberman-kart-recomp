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

// Function: sub_00248470
// Address: 0x248470 - 0x249930
void sub_00248470_0x248470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00248470_0x248470");
#endif

    switch (ctx->pc) {
        case 0x2484fcu: goto label_2484fc;
        case 0x248534u: goto label_248534;
        case 0x24854cu: goto label_24854c;
        case 0x2485a4u: goto label_2485a4;
        case 0x2485f8u: goto label_2485f8;
        case 0x248614u: goto label_248614;
        case 0x248664u: goto label_248664;
        case 0x2486e4u: goto label_2486e4;
        case 0x248744u: goto label_248744;
        case 0x248800u: goto label_248800;
        case 0x2488a4u: goto label_2488a4;
        case 0x248918u: goto label_248918;
        case 0x24893cu: goto label_24893c;
        case 0x2489c8u: goto label_2489c8;
        case 0x248a60u: goto label_248a60;
        case 0x248a74u: goto label_248a74;
        case 0x248ae8u: goto label_248ae8;
        case 0x248b0cu: goto label_248b0c;
        case 0x248b98u: goto label_248b98;
        case 0x248c30u: goto label_248c30;
        case 0x248c44u: goto label_248c44;
        case 0x248cbcu: goto label_248cbc;
        case 0x248ce4u: goto label_248ce4;
        case 0x248d70u: goto label_248d70;
        case 0x248e04u: goto label_248e04;
        case 0x248e18u: goto label_248e18;
        case 0x248e90u: goto label_248e90;
        case 0x248eb8u: goto label_248eb8;
        case 0x248f40u: goto label_248f40;
        case 0x248fd0u: goto label_248fd0;
        case 0x249068u: goto label_249068;
        case 0x2490bcu: goto label_2490bc;
        case 0x249110u: goto label_249110;
        case 0x24922cu: goto label_24922c;
        case 0x24929cu: goto label_24929c;
        case 0x2492ccu: goto label_2492cc;
        case 0x24933cu: goto label_24933c;
        case 0x24936cu: goto label_24936c;
        case 0x2493dcu: goto label_2493dc;
        case 0x24940cu: goto label_24940c;
        case 0x24947cu: goto label_24947c;
        case 0x2494acu: goto label_2494ac;
        case 0x2494f0u: goto label_2494f0;
        case 0x24950cu: goto label_24950c;
        case 0x249528u: goto label_249528;
        case 0x249544u: goto label_249544;
        case 0x2495a8u: goto label_2495a8;
        case 0x2495b4u: goto label_2495b4;
        case 0x2495d4u: goto label_2495d4;
        case 0x249630u: goto label_249630;
        case 0x2496e8u: goto label_2496e8;
        case 0x249760u: goto label_249760;
        case 0x249798u: goto label_249798;
        case 0x2497b8u: goto label_2497b8;
        case 0x2497e4u: goto label_2497e4;
        case 0x249890u: goto label_249890;
        case 0x2498bcu: goto label_2498bc;
        case 0x2498d8u: goto label_2498d8;
        case 0x2498e0u: goto label_2498e0;
        default: break;
    }

    ctx->pc = 0x248470u;

    // 0x248470: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x248470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x248474: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x248474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x248478: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x248478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x24847c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x24847cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x248480: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x248480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x248484: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x248484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x248488: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x248488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24848c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24848cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x248490: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x248490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x248494: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x248494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x248498: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x248498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24849c: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x24849cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x2484a0: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x2484a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2484a4: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x2484a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x2484a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2484a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484ac: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2484acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2484b0: 0x90620058  lbu         $v0, 0x58($v1)
    ctx->pc = 0x2484b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x2484b4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2484b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2484b8: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x2484b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2484bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2484bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2484c0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x2484c0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2484c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2484c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2484ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2484d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2484d4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2484d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2484d8: 0xa7a300bc  sh          $v1, 0xBC($sp)
    ctx->pc = 0x2484d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 188), (uint16_t)GPR_U32(ctx, 3));
    // 0x2484dc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2484dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2484e0: 0xa7a200be  sh          $v0, 0xBE($sp)
    ctx->pc = 0x2484e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 190), (uint16_t)GPR_U32(ctx, 2));
    // 0x2484e4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2484e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2484e8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2484e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2484ec: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x2484ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x2484f0: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x2484f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2484f4: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x2484F4u;
    SET_GPR_U32(ctx, 31, 0x2484FCu);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x2484F4u, 0x2484FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2484FCu;
label_2484fc:
    // 0x2484fc: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x2484fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248500: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x248500u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x248504: 0x161c3c  dsll32      $v1, $s6, 16
    ctx->pc = 0x248504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 22) << (32 + 16));
    // 0x248508: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248508u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24850c: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x24850cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x248510: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x248510u;
    {
        const bool branch_taken_0x248510 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x248510) {
            ctx->pc = 0x248534u;
            goto label_248534;
        }
    }
    ctx->pc = 0x248518u;
    // 0x248518: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x248518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24851c: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x24851cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x248520: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248520u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248524: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x248524u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248528: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x248528u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24852c: 0x100004f3  b           . + 4 + (0x4F3 << 2)
    ctx->pc = 0x24852Cu;
    {
        const bool branch_taken_0x24852c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24852c) {
            ctx->pc = 0x2498FCu;
            goto label_2498fc;
        }
    }
    ctx->pc = 0x248534u;
label_248534:
    // 0x248534: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248538: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24853c: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24853cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x248540: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x248540u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x248544: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x248544u;
    SET_GPR_U32(ctx, 31, 0x24854Cu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x248544u, 0x24854Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24854Cu;
label_24854c:
    // 0x24854c: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x24854cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x248550: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x248550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x248554: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x248554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x248558: 0x104004e7  beqz        $v0, . + 4 + (0x4E7 << 2)
    ctx->pc = 0x248558u;
    {
        const bool branch_taken_0x248558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248558) {
            ctx->pc = 0x2498F8u;
            goto label_2498f8;
        }
    }
    ctx->pc = 0x248560u;
    // 0x248560: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248564: 0x90820058  lbu         $v0, 0x58($a0)
    ctx->pc = 0x248564u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x248568: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x248568u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24856c: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x24856cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x248570: 0x106204e1  beq         $v1, $v0, . + 4 + (0x4E1 << 2)
    ctx->pc = 0x248570u;
    {
        const bool branch_taken_0x248570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x248570) {
            ctx->pc = 0x2498F8u;
            goto label_2498f8;
        }
    }
    ctx->pc = 0x248578u;
    // 0x248578: 0x32e300ff  andi        $v1, $s7, 0xFF
    ctx->pc = 0x248578u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x24857c: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x24857cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x248580: 0x144004dd  bnez        $v0, . + 4 + (0x4DD << 2)
    ctx->pc = 0x248580u;
    {
        const bool branch_taken_0x248580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248580) {
            ctx->pc = 0x2498F8u;
            goto label_2498f8;
        }
    }
    ctx->pc = 0x248588u;
    // 0x248588: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24858c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24858cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248590: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x248590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x248594: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x248594u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x248598: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x248598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x24859c: 0xc08675c  jal         func_219D70
    ctx->pc = 0x24859Cu;
    SET_GPR_U32(ctx, 31, 0x2485A4u);
    ctx->pc = 0x219D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D70u, 0x24859Cu, 0x2485A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2485A4u;
label_2485a4:
    // 0x2485a4: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2485a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2485a8: 0x8462005c  lh          $v0, 0x5C($v1)
    ctx->pc = 0x2485a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x2485ac: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2485acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2485b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2485b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2485b4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2485b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2485b8: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x2485B8u;
    {
        const bool branch_taken_0x2485b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2485b8) {
            ctx->pc = 0x24862Cu;
            goto label_24862c;
        }
    }
    ctx->pc = 0x2485C0u;
    // 0x2485c0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2485c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2485c4: 0x8462005e  lh          $v0, 0x5E($v1)
    ctx->pc = 0x2485c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 94)));
    // 0x2485c8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2485c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2485cc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2485ccu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2485d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2485d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2485d4: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2485D4u;
    {
        const bool branch_taken_0x2485d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x2485d4) {
            ctx->pc = 0x24862Cu;
            goto label_24862c;
        }
    }
    ctx->pc = 0x2485DCu;
    // 0x2485dc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2485dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2485e0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2485e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2485e4: 0x8464005c  lh          $a0, 0x5C($v1)
    ctx->pc = 0x2485e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x2485e8: 0x8445005e  lh          $a1, 0x5E($v0)
    ctx->pc = 0x2485e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x2485ec: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2485ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2485f0: 0xc08675c  jal         func_219D70
    ctx->pc = 0x2485F0u;
    SET_GPR_U32(ctx, 31, 0x2485F8u);
    ctx->pc = 0x219D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219D70u, 0x2485F0u, 0x2485F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2485F8u;
label_2485f8:
    // 0x2485f8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2485f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2485fc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2485fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248600: 0x8464005c  lh          $a0, 0x5C($v1)
    ctx->pc = 0x248600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x248604: 0x8445005e  lh          $a1, 0x5E($v0)
    ctx->pc = 0x248604u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x248608: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x248608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x24860c: 0xc08698c  jal         func_21A630
    ctx->pc = 0x24860Cu;
    SET_GPR_U32(ctx, 31, 0x248614u);
    ctx->pc = 0x21A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A630u, 0x24860Cu, 0x248614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248614u;
label_248614:
    // 0x248614: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x248614u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248618: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24861c: 0xa464005c  sh          $a0, 0x5C($v1)
    ctx->pc = 0x24861cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 92), (uint16_t)GPR_U32(ctx, 4));
    // 0x248620: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x248620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248624: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x248624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248628: 0xa4a2005e  sh          $v0, 0x5E($a1)
    ctx->pc = 0x248628u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 94), (uint16_t)GPR_U32(ctx, 2));
label_24862c:
    // 0x24862c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24862cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248630: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x248630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x248634: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248638: 0xac430038  sw          $v1, 0x38($v0)
    ctx->pc = 0x248638u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 3));
    // 0x24863c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24863cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248640: 0x8c440034  lw          $a0, 0x34($v0)
    ctx->pc = 0x248640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x248644: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248648: 0xac44003c  sw          $a0, 0x3C($v0)
    ctx->pc = 0x248648u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 4));
    // 0x24864c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x24864cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248650: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248654: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x248654u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x248658: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x248658u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24865c: 0xc08df2c  jal         func_237CB0
    ctx->pc = 0x24865Cu;
    SET_GPR_U32(ctx, 31, 0x248664u);
    ctx->pc = 0x237CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x237CB0u, 0x24865Cu, 0x248664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x248664u;
label_248664:
    // 0x248664: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x248664u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x248668: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x248668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x24866c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24866cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248670: 0x10430434  beq         $v0, $v1, . + 4 + (0x434 << 2)
    ctx->pc = 0x248670u;
    {
        const bool branch_taken_0x248670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x248670) {
            ctx->pc = 0x249744u;
            goto label_249744;
        }
    }
    ctx->pc = 0x248678u;
    // 0x248678: 0x878295e0  lh          $v0, -0x6A20($gp)
    ctx->pc = 0x248678u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940128)));
    // 0x24867c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24867cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248680: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248680u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248684: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x248684u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x248688: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x248688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x24868c: 0x24427390  addiu       $v0, $v0, 0x7390
    ctx->pc = 0x24868cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29584));
    // 0x248690: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x248690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x248694: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x248694u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x248698: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x248698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24869c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24869cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2486a0: 0x3c040004  lui         $a0, 0x4
    ctx->pc = 0x2486a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    // 0x2486a4: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2486a4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2486a8: 0x0  nop
    ctx->pc = 0x2486a8u;
    // NOP
    // 0x2486ac: 0x0  nop
    ctx->pc = 0x2486acu;
    // NOP
    // 0x2486b0: 0x2812  mflo        $a1
    ctx->pc = 0x2486b0u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x2486b4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2486b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2486b8: 0xac85002c  sw          $a1, 0x2C($a0)
    ctx->pc = 0x2486b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 5));
    // 0x2486bc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2486bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2486c0: 0x8c45002c  lw          $a1, 0x2C($v0)
    ctx->pc = 0x2486c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x2486c4: 0xafa500c4  sw          $a1, 0xC4($sp)
    ctx->pc = 0x2486c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 5));
    // 0x2486c8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2486c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2486cc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2486ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2486d0: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x2486d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2486d4: 0x8c650038  lw          $a1, 0x38($v1)
    ctx->pc = 0x2486d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2486d8: 0x8c46003c  lw          $a2, 0x3C($v0)
    ctx->pc = 0x2486d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x2486dc: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x2486DCu;
    SET_GPR_U32(ctx, 31, 0x2486E4u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x2486DCu, 0x2486E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2486E4u;
label_2486e4:
    // 0x2486e4: 0x87a200ae  lh          $v0, 0xAE($sp)
    ctx->pc = 0x2486e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x2486e8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2486e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2486ec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2486ecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2486f0: 0x18400014  blez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2486F0u;
    {
        const bool branch_taken_0x2486f0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2486f0) {
            ctx->pc = 0x248744u;
            goto label_248744;
        }
    }
    ctx->pc = 0x2486F8u;
    // 0x2486f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2486f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2486fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2486fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248700: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248700u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248704: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x248704u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248708: 0x87a200ae  lh          $v0, 0xAE($sp)
    ctx->pc = 0x248708u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x24870c: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24870cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248710: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x248710u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248714: 0x87a300c6  lh          $v1, 0xC6($sp)
    ctx->pc = 0x248714u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x248718: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x248718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24871c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24871cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248720: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x248720u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x248724: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x248724u;
    {
        const bool branch_taken_0x248724 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x248724) {
            ctx->pc = 0x2487A0u;
            goto label_2487a0;
        }
    }
    ctx->pc = 0x24872Cu;
    // 0x24872c: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x24872cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248730: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x248730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x248734: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248734u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248738: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x248738u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24873c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x24873Cu;
    {
        const bool branch_taken_0x24873c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24873c) {
            ctx->pc = 0x2487A0u;
            goto label_2487a0;
        }
    }
    ctx->pc = 0x248744u;
label_248744:
    // 0x248744: 0x87a200ae  lh          $v0, 0xAE($sp)
    ctx->pc = 0x248744u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x248748: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x248748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24874c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24874cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248750: 0x4410013  bgez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x248750u;
    {
        const bool branch_taken_0x248750 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x248750) {
            ctx->pc = 0x2487A0u;
            goto label_2487a0;
        }
    }
    ctx->pc = 0x248758u;
    // 0x248758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24875c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24875cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248760: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248760u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248764: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x248764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248768: 0x87a400ae  lh          $a0, 0xAE($sp)
    ctx->pc = 0x248768u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x24876c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x24876cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x248770: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248770u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248774: 0x87a200c6  lh          $v0, 0xC6($sp)
    ctx->pc = 0x248774u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x248778: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x248778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24877c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24877cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248780: 0x21023  negu        $v0, $v0
    ctx->pc = 0x248780u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x248784: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x248784u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x248788: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x248788u;
    {
        const bool branch_taken_0x248788 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x248788) {
            ctx->pc = 0x2487A0u;
            goto label_2487a0;
        }
    }
    ctx->pc = 0x248790u;
    // 0x248790: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x248790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248794: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x248794u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248798: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248798u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24879c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x24879cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2487a0:
    // 0x2487a0: 0x87a200b2  lh          $v0, 0xB2($sp)
    ctx->pc = 0x2487a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x2487a4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2487a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2487a8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2487a8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2487ac: 0x18600014  blez        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2487ACu;
    {
        const bool branch_taken_0x2487ac = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x2487ac) {
            ctx->pc = 0x248800u;
            goto label_248800;
        }
    }
    ctx->pc = 0x2487B4u;
    // 0x2487b4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2487b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2487b8: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x2487b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2487bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2487bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2487c0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2487c0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2487c4: 0x87a400b2  lh          $a0, 0xB2($sp)
    ctx->pc = 0x2487c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x2487c8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x2487c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2487cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2487ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2487d0: 0x87a200c6  lh          $v0, 0xC6($sp)
    ctx->pc = 0x2487d0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x2487d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2487d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2487d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2487d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2487dc: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x2487dcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2487e0: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x2487E0u;
    {
        const bool branch_taken_0x2487e0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2487e0) {
            ctx->pc = 0x24885Cu;
            goto label_24885c;
        }
    }
    ctx->pc = 0x2487E8u;
    // 0x2487e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2487e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2487ec: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2487ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2487f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2487f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2487f4: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x2487f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2487f8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2487F8u;
    {
        const bool branch_taken_0x2487f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2487f8) {
            ctx->pc = 0x24885Cu;
            goto label_24885c;
        }
    }
    ctx->pc = 0x248800u;
label_248800:
    // 0x248800: 0x87a200b2  lh          $v0, 0xB2($sp)
    ctx->pc = 0x248800u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x248804: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x248804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248808: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248808u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24880c: 0x4410013  bgez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x24880Cu;
    {
        const bool branch_taken_0x24880c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x24880c) {
            ctx->pc = 0x24885Cu;
            goto label_24885c;
        }
    }
    ctx->pc = 0x248814u;
    // 0x248814: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x248814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248818: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x248818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24881c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24881cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248820: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x248820u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248824: 0x87a500b2  lh          $a1, 0xB2($sp)
    ctx->pc = 0x248824u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x248828: 0x5243c  dsll32      $a0, $a1, 16
    ctx->pc = 0x248828u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) << (32 + 16));
    // 0x24882c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24882cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248830: 0x87a200c6  lh          $v0, 0xC6($sp)
    ctx->pc = 0x248830u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x248834: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x248834u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248838: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248838u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24883c: 0x31023  negu        $v0, $v1
    ctx->pc = 0x24883cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x248840: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x248840u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x248844: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x248844u;
    {
        const bool branch_taken_0x248844 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x248844) {
            ctx->pc = 0x24885Cu;
            goto label_24885c;
        }
    }
    ctx->pc = 0x24884Cu;
    // 0x24884c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24884cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248850: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x248850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248854: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248854u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248858: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x248858u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_24885c:
    // 0x24885c: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x24885cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x248860: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x248860u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x248864: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x248864u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x248868: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x248868u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24886c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x24886cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x248870: 0x10a60169  beq         $a1, $a2, . + 4 + (0x169 << 2)
    ctx->pc = 0x248870u;
    {
        const bool branch_taken_0x248870 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x248870) {
            ctx->pc = 0x248E18u;
            goto label_248e18;
        }
    }
    ctx->pc = 0x248878u;
    // 0x248878: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x248878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24887c: 0x10a200f1  beq         $a1, $v0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x24887Cu;
    {
        const bool branch_taken_0x24887c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x24887c) {
            ctx->pc = 0x248C44u;
            goto label_248c44;
        }
    }
    ctx->pc = 0x248884u;
    // 0x248884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248888: 0x10a2007a  beq         $a1, $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x248888u;
    {
        const bool branch_taken_0x248888 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x248888) {
            ctx->pc = 0x248A74u;
            goto label_248a74;
        }
    }
    ctx->pc = 0x248890u;
    // 0x248890: 0x24150002  addiu       $s5, $zero, 0x2
    ctx->pc = 0x248890u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248894: 0x10b50003  beq         $a1, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x248894u;
    {
        const bool branch_taken_0x248894 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 21));
        if (branch_taken_0x248894) {
            ctx->pc = 0x2488A4u;
            goto label_2488a4;
        }
    }
    ctx->pc = 0x24889Cu;
    // 0x24889c: 0x100001ce  b           . + 4 + (0x1CE << 2)
    ctx->pc = 0x24889Cu;
    {
        const bool branch_taken_0x24889c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24889c) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x2488A4u;
label_2488a4:
    // 0x2488a4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x2488a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x2488a8: 0x8424eb48  lh          $a0, -0x14B8($at)
    ctx->pc = 0x2488a8u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x26EB48u));
    // 0x2488ac: 0xa7a400bc  sh          $a0, 0xBC($sp)
    ctx->pc = 0x2488acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 188), (uint16_t)GPR_U32(ctx, 4));
    // 0x2488b0: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x2488b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x2488b4: 0x8425eb4a  lh          $a1, -0x14B6($at)
    ctx->pc = 0x2488b4u;
    SET_GPR_S32(ctx, 5, (int16_t)FAST_READ16(0x26EB4Au));
    // 0x2488b8: 0xa7a500be  sh          $a1, 0xBE($sp)
    ctx->pc = 0x2488b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 190), (uint16_t)GPR_U32(ctx, 5));
    // 0x2488bc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2488bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2488c0: 0x8457001c  lh          $s7, 0x1C($v0)
    ctx->pc = 0x2488c0u;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x2488c4: 0x17143c  dsll32      $v0, $s7, 16
    ctx->pc = 0x2488c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) << (32 + 16));
    // 0x2488c8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2488c8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2488cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2488ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2488d0: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2488D0u;
    {
        const bool branch_taken_0x2488d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x2488d0) {
            ctx->pc = 0x2488F0u;
            goto label_2488f0;
        }
    }
    ctx->pc = 0x2488D8u;
    // 0x2488d8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2488d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2488dc: 0x8462001c  lh          $v0, 0x1C($v1)
    ctx->pc = 0x2488dcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2488e0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2488e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2488e4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2488e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2488e8: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x2488E8u;
    {
        const bool branch_taken_0x2488e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2488e8) {
            ctx->pc = 0x2489C8u;
            goto label_2489c8;
        }
    }
    ctx->pc = 0x2488F0u;
label_2488f0:
    // 0x2488f0: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x2488f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2488f4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2488f4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2488f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2488f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2488fc: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2488FCu;
    {
        const bool branch_taken_0x2488fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2488fc) {
            ctx->pc = 0x248918u;
            goto label_248918;
        }
    }
    ctx->pc = 0x248904u;
    // 0x248904: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x248904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248908: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24890c: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x24890cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248910: 0x100001b1  b           . + 4 + (0x1B1 << 2)
    ctx->pc = 0x248910u;
    {
        const bool branch_taken_0x248910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248910) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248918u;
label_248918:
    // 0x248918: 0x11ac3c  dsll32      $s5, $s1, 16
    ctx->pc = 0x248918u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24891c: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x24891cu;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x248920: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x248920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248924: 0x16a20005  bne         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x248924u;
    {
        const bool branch_taken_0x248924 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x248924) {
            ctx->pc = 0x24893Cu;
            goto label_24893c;
        }
    }
    ctx->pc = 0x24892Cu;
    // 0x24892c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24892cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248930: 0xa4a0001c  sh          $zero, 0x1C($a1)
    ctx->pc = 0x248930u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x248934: 0x100001a8  b           . + 4 + (0x1A8 << 2)
    ctx->pc = 0x248934u;
    {
        const bool branch_taken_0x248934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248934) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x24893Cu;
label_24893c:
    // 0x24893c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24893cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248940: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x248940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x248944: 0x8fa500ac  lw          $a1, 0xAC($sp)
    ctx->pc = 0x248944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x248948: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x248948u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x24894c: 0xac440038  sw          $a0, 0x38($v0)
    ctx->pc = 0x24894cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 4));
    // 0x248950: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x248950u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248954: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x248954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x248958: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248958u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24895c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24895cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248960: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248960u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248964: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x248964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248968: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x248968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24896c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24896cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248970: 0xa444001c  sh          $a0, 0x1C($v0)
    ctx->pc = 0x248970u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 4));
    // 0x248974: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x248974u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x248978: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x248978u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24897c: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x24897Cu;
    {
        const bool branch_taken_0x24897c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x24897c) {
            ctx->pc = 0x248994u;
            goto label_248994;
        }
    }
    ctx->pc = 0x248984u;
    // 0x248984: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x248984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x248988: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248988u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24898c: 0x10400192  beqz        $v0, . + 4 + (0x192 << 2)
    ctx->pc = 0x24898Cu;
    {
        const bool branch_taken_0x24898c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24898c) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248994u;
label_248994:
    // 0x248994: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248998: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x248998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x24899c: 0x8fa500b0  lw          $a1, 0xB0($sp)
    ctx->pc = 0x24899cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2489a0: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x2489a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2489a4: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x2489a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    // 0x2489a8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2489a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2489ac: 0xb43c  dsll32      $s6, $zero, 16
    ctx->pc = 0x2489acu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) << (32 + 16));
    // 0x2489b0: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x2489b0u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x2489b4: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x2489b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x2489b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2489b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2489bc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2489bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2489c0: 0x10000185  b           . + 4 + (0x185 << 2)
    ctx->pc = 0x2489C0u;
    {
        const bool branch_taken_0x2489c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2489c0) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x2489C8u;
label_2489c8:
    // 0x2489c8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2489c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2489cc: 0x8462001c  lh          $v0, 0x1C($v1)
    ctx->pc = 0x2489ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2489d0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2489d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2489d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2489d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2489d8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2489d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2489dc: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2489DCu;
    {
        const bool branch_taken_0x2489dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2489dc) {
            ctx->pc = 0x248A00u;
            goto label_248a00;
        }
    }
    ctx->pc = 0x2489E4u;
    // 0x2489e4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2489e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2489e8: 0x8485001c  lh          $a1, 0x1C($a0)
    ctx->pc = 0x2489e8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2489ec: 0x5143c  dsll32      $v0, $a1, 16
    ctx->pc = 0x2489ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2489f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2489f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2489f4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2489f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2489f8: 0x14440019  bne         $v0, $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2489F8u;
    {
        const bool branch_taken_0x2489f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2489f8) {
            ctx->pc = 0x248A60u;
            goto label_248a60;
        }
    }
    ctx->pc = 0x248A00u;
label_248a00:
    // 0x248a00: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x248a00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248a04: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248a08: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x248a08u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248a0c: 0x11243c  dsll32      $a0, $s1, 16
    ctx->pc = 0x248a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 16));
    // 0x248a10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x248a10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248a14: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x248A14u;
    {
        const bool branch_taken_0x248a14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x248a14) {
            ctx->pc = 0x248A2Cu;
            goto label_248a2c;
        }
    }
    ctx->pc = 0x248A1Cu;
    // 0x248a1c: 0x122c3c  dsll32      $a1, $s2, 16
    ctx->pc = 0x248a1cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) << (32 + 16));
    // 0x248a20: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x248a20u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x248a24: 0x10a0016c  beqz        $a1, . + 4 + (0x16C << 2)
    ctx->pc = 0x248A24u;
    {
        const bool branch_taken_0x248a24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x248a24) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248A2Cu;
label_248a2c:
    // 0x248a2c: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x248a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248a30: 0x8cc20038  lw          $v0, 0x38($a2)
    ctx->pc = 0x248a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x248a34: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x248a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x248a38: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x248a38u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x248a3c: 0xacc20038  sw          $v0, 0x38($a2)
    ctx->pc = 0x248a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 56), GPR_U32(ctx, 2));
    // 0x248a40: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x248a40u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a44: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x248a44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x248a48: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x248a48u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248a4c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x248a4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x248a50: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x248a50u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x248a54: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x248a54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248a58: 0x1000015f  b           . + 4 + (0x15F << 2)
    ctx->pc = 0x248A58u;
    {
        const bool branch_taken_0x248a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248a58) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248A60u;
label_248a60:
    // 0x248a60: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x248a60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248a64: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248a68: 0xa446001c  sh          $a2, 0x1C($v0)
    ctx->pc = 0x248a68u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 6));
    // 0x248a6c: 0x1000015a  b           . + 4 + (0x15A << 2)
    ctx->pc = 0x248A6Cu;
    {
        const bool branch_taken_0x248a6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248a6c) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248A74u;
label_248a74:
    // 0x248a74: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x248a74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x248a78: 0x8423eb4c  lh          $v1, -0x14B4($at)
    ctx->pc = 0x248a78u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x26EB4Cu));
    // 0x248a7c: 0xa7a300bc  sh          $v1, 0xBC($sp)
    ctx->pc = 0x248a7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 188), (uint16_t)GPR_U32(ctx, 3));
    // 0x248a80: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x248a80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x248a84: 0x8422eb4e  lh          $v0, -0x14B2($at)
    ctx->pc = 0x248a84u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x26EB4Eu));
    // 0x248a88: 0xa7a200be  sh          $v0, 0xBE($sp)
    ctx->pc = 0x248a88u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 190), (uint16_t)GPR_U32(ctx, 2));
    // 0x248a8c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248a90: 0x8462001c  lh          $v0, 0x1C($v1)
    ctx->pc = 0x248a90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x248a94: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x248a94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248a98: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248a98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248aa0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x248AA0u;
    {
        const bool branch_taken_0x248aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x248aa0) {
            ctx->pc = 0x248AC0u;
            goto label_248ac0;
        }
    }
    ctx->pc = 0x248AA8u;
    // 0x248aa8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248aac: 0x8462001c  lh          $v0, 0x1C($v1)
    ctx->pc = 0x248aacu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x248ab0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x248ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248ab4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248ab4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248ab8: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x248AB8u;
    {
        const bool branch_taken_0x248ab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248ab8) {
            ctx->pc = 0x248B98u;
            goto label_248b98;
        }
    }
    ctx->pc = 0x248AC0u;
label_248ac0:
    // 0x248ac0: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x248ac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x248ac4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248ac4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248ac8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x248ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248acc: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x248ACCu;
    {
        const bool branch_taken_0x248acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x248acc) {
            ctx->pc = 0x248AE8u;
            goto label_248ae8;
        }
    }
    ctx->pc = 0x248AD4u;
    // 0x248ad4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248ad8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248adc: 0xa462001c  sh          $v0, 0x1C($v1)
    ctx->pc = 0x248adcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x248ae0: 0x1000013d  b           . + 4 + (0x13D << 2)
    ctx->pc = 0x248AE0u;
    {
        const bool branch_taken_0x248ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248ae0) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248AE8u;
label_248ae8:
    // 0x248ae8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x248ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x248aec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248aecu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248af0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x248af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248af4: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x248AF4u;
    {
        const bool branch_taken_0x248af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x248af4) {
            ctx->pc = 0x248B0Cu;
            goto label_248b0c;
        }
    }
    ctx->pc = 0x248AFCu;
    // 0x248afc: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248b00: 0xa440001c  sh          $zero, 0x1C($v0)
    ctx->pc = 0x248b00u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x248b04: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x248B04u;
    {
        const bool branch_taken_0x248b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248b04) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248B0Cu;
label_248b0c:
    // 0x248b0c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248b10: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x248b10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x248b14: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x248b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x248b18: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x248b18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x248b1c: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x248b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
    // 0x248b20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x248b20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b24: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x248b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x248b28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248b28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248b2c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x248b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248b30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248b30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248b34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x248b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b38: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x248b38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248b3c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248b40: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x248b40u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248b44: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x248b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x248b48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248b48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248b4c: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x248B4Cu;
    {
        const bool branch_taken_0x248b4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x248b4c) {
            ctx->pc = 0x248B64u;
            goto label_248b64;
        }
    }
    ctx->pc = 0x248B54u;
    // 0x248b54: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x248b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x248b58: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248b58u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248b5c: 0x1040011e  beqz        $v0, . + 4 + (0x11E << 2)
    ctx->pc = 0x248B5Cu;
    {
        const bool branch_taken_0x248b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248b5c) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248B64u;
label_248b64:
    // 0x248b64: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248b68: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x248b68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x248b6c: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x248b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248b70: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x248b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x248b74: 0xac82003c  sw          $v0, 0x3C($a0)
    ctx->pc = 0x248b74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
    // 0x248b78: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x248b78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b7c: 0x1c3c  dsll32      $v1, $zero, 16
    ctx->pc = 0x248b7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) << (32 + 16));
    // 0x248b80: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248b80u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248b84: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x248b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x248b88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248b88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248b8c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x248b8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248b90: 0x10000111  b           . + 4 + (0x111 << 2)
    ctx->pc = 0x248B90u;
    {
        const bool branch_taken_0x248b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248b90) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248B98u;
label_248b98:
    // 0x248b98: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248b9c: 0x8462001c  lh          $v0, 0x1C($v1)
    ctx->pc = 0x248b9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x248ba0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x248ba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248ba4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248ba4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248ba8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x248ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248bac: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x248BACu;
    {
        const bool branch_taken_0x248bac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x248bac) {
            ctx->pc = 0x248BD0u;
            goto label_248bd0;
        }
    }
    ctx->pc = 0x248BB4u;
    // 0x248bb4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248bb8: 0x8482001c  lh          $v0, 0x1C($a0)
    ctx->pc = 0x248bb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x248bbc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x248bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248bc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248bc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248bc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x248bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248bc8: 0x14620019  bne         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x248BC8u;
    {
        const bool branch_taken_0x248bc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x248bc8) {
            ctx->pc = 0x248C30u;
            goto label_248c30;
        }
    }
    ctx->pc = 0x248BD0u;
label_248bd0:
    // 0x248bd0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x248bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248bd4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248bd8: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x248bd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248bdc: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x248bdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x248be0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248be0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248be4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x248BE4u;
    {
        const bool branch_taken_0x248be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x248be4) {
            ctx->pc = 0x248BFCu;
            goto label_248bfc;
        }
    }
    ctx->pc = 0x248BECu;
    // 0x248bec: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x248becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x248bf0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248bf0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248bf4: 0x104000f8  beqz        $v0, . + 4 + (0xF8 << 2)
    ctx->pc = 0x248BF4u;
    {
        const bool branch_taken_0x248bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248bf4) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248BFCu;
label_248bfc:
    // 0x248bfc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248c00: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x248c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x248c04: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x248c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x248c08: 0x442823  subu        $a1, $v0, $a0
    ctx->pc = 0x248c08u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x248c0c: 0xac650038  sw          $a1, 0x38($v1)
    ctx->pc = 0x248c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 5));
    // 0x248c10: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x248c10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c14: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x248c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x248c18: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248c18u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248c1c: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x248c1cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248c20: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x248c20u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x248c24: 0x2c0882d  daddu       $s1, $s6, $zero
    ctx->pc = 0x248c24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248c28: 0x100000eb  b           . + 4 + (0xEB << 2)
    ctx->pc = 0x248C28u;
    {
        const bool branch_taken_0x248c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248c28) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248C30u;
label_248c30:
    // 0x248c30: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x248c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248c34: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248c38: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x248c38u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248c3c: 0x100000e6  b           . + 4 + (0xE6 << 2)
    ctx->pc = 0x248C3Cu;
    {
        const bool branch_taken_0x248c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248c3c) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248C44u;
label_248c44:
    // 0x248c44: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x248c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x248c48: 0x8423eb44  lh          $v1, -0x14BC($at)
    ctx->pc = 0x248c48u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x26EB44u));
    // 0x248c4c: 0xa7a300bc  sh          $v1, 0xBC($sp)
    ctx->pc = 0x248c4cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 188), (uint16_t)GPR_U32(ctx, 3));
    // 0x248c50: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x248c50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x248c54: 0x8422eb46  lh          $v0, -0x14BA($at)
    ctx->pc = 0x248c54u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x26EB46u));
    // 0x248c58: 0xa7a200be  sh          $v0, 0xBE($sp)
    ctx->pc = 0x248c58u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 190), (uint16_t)GPR_U32(ctx, 2));
    // 0x248c5c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248c60: 0x8462001c  lh          $v0, 0x1C($v1)
    ctx->pc = 0x248c60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x248c64: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x248c64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248c68: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x248c68u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248c6c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x248c6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248c70: 0x10850008  beq         $a0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x248C70u;
    {
        const bool branch_taken_0x248c70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x248c70) {
            ctx->pc = 0x248C94u;
            goto label_248c94;
        }
    }
    ctx->pc = 0x248C78u;
    // 0x248c78: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248c7c: 0x8457001c  lh          $s7, 0x1C($v0)
    ctx->pc = 0x248c7cu;
    SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x248c80: 0x171c3c  dsll32      $v1, $s7, 16
    ctx->pc = 0x248c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 23) << (32 + 16));
    // 0x248c84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248c84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248c88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x248c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248c8c: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x248C8Cu;
    {
        const bool branch_taken_0x248c8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x248c8c) {
            ctx->pc = 0x248D70u;
            goto label_248d70;
        }
    }
    ctx->pc = 0x248C94u;
label_248c94:
    // 0x248c94: 0x14243c  dsll32      $a0, $s4, 16
    ctx->pc = 0x248c94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) << (32 + 16));
    // 0x248c98: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x248c98u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248c9c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x248c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248ca0: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x248CA0u;
    {
        const bool branch_taken_0x248ca0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x248ca0) {
            ctx->pc = 0x248CBCu;
            goto label_248cbc;
        }
    }
    ctx->pc = 0x248CA8u;
    // 0x248ca8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x248ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248cac: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248cb0: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x248cb0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248cb4: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x248CB4u;
    {
        const bool branch_taken_0x248cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248cb4) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248CBCu;
label_248cbc:
    // 0x248cbc: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x248cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x248cc0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248cc0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248cc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x248cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248cc8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x248CC8u;
    {
        const bool branch_taken_0x248cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x248cc8) {
            ctx->pc = 0x248CE4u;
            goto label_248ce4;
        }
    }
    ctx->pc = 0x248CD0u;
    // 0x248cd0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x248cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248cd4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248cd8: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x248cd8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248cdc: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x248CDCu;
    {
        const bool branch_taken_0x248cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248cdc) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248CE4u;
label_248ce4:
    // 0x248ce4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248ce8: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x248ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x248cec: 0x8fa600b0  lw          $a2, 0xB0($sp)
    ctx->pc = 0x248cecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248cf0: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x248cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x248cf4: 0xac82003c  sw          $v0, 0x3C($a0)
    ctx->pc = 0x248cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
    // 0x248cf8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x248cf8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248cfc: 0x1c3c  dsll32      $v1, $zero, 16
    ctx->pc = 0x248cfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) << (32 + 16));
    // 0x248d00: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248d00u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248d04: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x248d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x248d08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248d08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248d0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x248d0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248d10: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x248d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248d14: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248d18: 0xa443001c  sh          $v1, 0x1C($v0)
    ctx->pc = 0x248d18u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 3));
    // 0x248d1c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x248d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x248d20: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248d20u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248d24: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x248D24u;
    {
        const bool branch_taken_0x248d24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x248d24) {
            ctx->pc = 0x248D3Cu;
            goto label_248d3c;
        }
    }
    ctx->pc = 0x248D2Cu;
    // 0x248d2c: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x248d2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x248d30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248d30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248d34: 0x104000a8  beqz        $v0, . + 4 + (0xA8 << 2)
    ctx->pc = 0x248D34u;
    {
        const bool branch_taken_0x248d34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248d34) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248D3Cu;
label_248d3c:
    // 0x248d3c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248d40: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x248d40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x248d44: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x248d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x248d48: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x248d48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x248d4c: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x248d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
    // 0x248d50: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x248d50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248d54: 0x243c  dsll32      $a0, $zero, 16
    ctx->pc = 0x248d54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) << (32 + 16));
    // 0x248d58: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x248d58u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248d5c: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x248d5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x248d60: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x248d60u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x248d64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x248d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248d68: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x248D68u;
    {
        const bool branch_taken_0x248d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248d68) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248D70u;
label_248d70:
    // 0x248d70: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x248d70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248d74: 0x84c2001c  lh          $v0, 0x1C($a2)
    ctx->pc = 0x248d74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x248d78: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x248d78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248d7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248d7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248d84: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x248D84u;
    {
        const bool branch_taken_0x248d84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x248d84) {
            ctx->pc = 0x248DA4u;
            goto label_248da4;
        }
    }
    ctx->pc = 0x248D8Cu;
    // 0x248d8c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248d90: 0x8485001c  lh          $a1, 0x1C($a0)
    ctx->pc = 0x248d90u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x248d94: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x248d94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x248d98: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x248d98u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x248d9c: 0x14c00019  bnez        $a2, . + 4 + (0x19 << 2)
    ctx->pc = 0x248D9Cu;
    {
        const bool branch_taken_0x248d9c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x248d9c) {
            ctx->pc = 0x248E04u;
            goto label_248e04;
        }
    }
    ctx->pc = 0x248DA4u;
label_248da4:
    // 0x248da4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248da8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248dac: 0xa482001c  sh          $v0, 0x1C($a0)
    ctx->pc = 0x248dacu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x248db0: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x248db0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x248db4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248db4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248db8: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x248DB8u;
    {
        const bool branch_taken_0x248db8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x248db8) {
            ctx->pc = 0x248DD0u;
            goto label_248dd0;
        }
    }
    ctx->pc = 0x248DC0u;
    // 0x248dc0: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x248dc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x248dc4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248dc4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248dc8: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x248DC8u;
    {
        const bool branch_taken_0x248dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248dc8) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248DD0u;
label_248dd0:
    // 0x248dd0: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x248dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248dd4: 0x8ca4003c  lw          $a0, 0x3C($a1)
    ctx->pc = 0x248dd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
    // 0x248dd8: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x248dd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248ddc: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x248ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x248de0: 0xaca2003c  sw          $v0, 0x3C($a1)
    ctx->pc = 0x248de0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 2));
    // 0x248de4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x248de4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248de8: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x248de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x248dec: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248decu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248df0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x248df0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248df4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x248df4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248df8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x248df8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248dfc: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x248DFCu;
    {
        const bool branch_taken_0x248dfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248dfc) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248E04u;
label_248e04:
    // 0x248e04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x248e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248e08: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248e0c: 0xa462001c  sh          $v0, 0x1C($v1)
    ctx->pc = 0x248e0cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x248e10: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x248E10u;
    {
        const bool branch_taken_0x248e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248e10) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248E18u;
label_248e18:
    // 0x248e18: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x248e18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x248e1c: 0x8422eb40  lh          $v0, -0x14C0($at)
    ctx->pc = 0x248e1cu;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x26EB40u));
    // 0x248e20: 0xa7a200bc  sh          $v0, 0xBC($sp)
    ctx->pc = 0x248e20u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 188), (uint16_t)GPR_U32(ctx, 2));
    // 0x248e24: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x248e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x248e28: 0x8424eb42  lh          $a0, -0x14BE($at)
    ctx->pc = 0x248e28u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x26EB42u));
    // 0x248e2c: 0xa7a400be  sh          $a0, 0xBE($sp)
    ctx->pc = 0x248e2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 190), (uint16_t)GPR_U32(ctx, 4));
    // 0x248e30: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x248e30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248e34: 0x84a2001c  lh          $v0, 0x1C($a1)
    ctx->pc = 0x248e34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x248e38: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x248e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248e3c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248e3cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248e40: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x248e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248e44: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x248E44u;
    {
        const bool branch_taken_0x248e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x248e44) {
            ctx->pc = 0x248E68u;
            goto label_248e68;
        }
    }
    ctx->pc = 0x248E4Cu;
    // 0x248e4c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248e50: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x248e50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x248e54: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x248e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248e58: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248e58u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248e5c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x248e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248e60: 0x14620037  bne         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x248E60u;
    {
        const bool branch_taken_0x248e60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x248e60) {
            ctx->pc = 0x248F40u;
            goto label_248f40;
        }
    }
    ctx->pc = 0x248E68u;
label_248e68:
    // 0x248e68: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x248e68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x248e6c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248e6cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248e70: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x248e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248e74: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x248E74u;
    {
        const bool branch_taken_0x248e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x248e74) {
            ctx->pc = 0x248E90u;
            goto label_248e90;
        }
    }
    ctx->pc = 0x248E7Cu;
    // 0x248e7c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x248e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x248e80: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x248e80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248e84: 0xa482001c  sh          $v0, 0x1C($a0)
    ctx->pc = 0x248e84u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x248e88: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x248E88u;
    {
        const bool branch_taken_0x248e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248e88) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248E90u;
label_248e90:
    // 0x248e90: 0x132c3c  dsll32      $a1, $s3, 16
    ctx->pc = 0x248e90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) << (32 + 16));
    // 0x248e94: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x248e94u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x248e98: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x248e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248e9c: 0x14a40006  bne         $a1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x248E9Cu;
    {
        const bool branch_taken_0x248e9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x248e9c) {
            ctx->pc = 0x248EB8u;
            goto label_248eb8;
        }
    }
    ctx->pc = 0x248EA4u;
    // 0x248ea4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x248ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x248ea8: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x248ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248eac: 0xa4a2001c  sh          $v0, 0x1C($a1)
    ctx->pc = 0x248eacu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x248eb0: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x248EB0u;
    {
        const bool branch_taken_0x248eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248eb0) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248EB8u;
label_248eb8:
    // 0x248eb8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248ebc: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x248ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x248ec0: 0x8fa400b0  lw          $a0, 0xB0($sp)
    ctx->pc = 0x248ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248ec4: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x248ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x248ec8: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x248ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    // 0x248ecc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x248eccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ed0: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x248ed0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x248ed4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248ed4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248ed8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x248ed8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248edc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248edcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248ee0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x248ee0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248ee4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248ee8: 0xa440001c  sh          $zero, 0x1C($v0)
    ctx->pc = 0x248ee8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x248eec: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x248eecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x248ef0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248ef0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248ef4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x248EF4u;
    {
        const bool branch_taken_0x248ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248ef4) {
            ctx->pc = 0x248F0Cu;
            goto label_248f0c;
        }
    }
    ctx->pc = 0x248EFCu;
    // 0x248efc: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x248efcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x248f00: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x248f00u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248f04: 0x10800034  beqz        $a0, . + 4 + (0x34 << 2)
    ctx->pc = 0x248F04u;
    {
        const bool branch_taken_0x248f04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x248f04) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248F0Cu;
label_248f0c:
    // 0x248f0c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248f10: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x248f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x248f14: 0x8fb200ac  lw          $s2, 0xAC($sp)
    ctx->pc = 0x248f14u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x248f18: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x248f18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x248f1c: 0xac620038  sw          $v0, 0x38($v1)
    ctx->pc = 0x248f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
    // 0x248f20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x248f20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248f24: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x248f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x248f28: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248f28u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248f2c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x248f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248f30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248f30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248f34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x248f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248f38: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x248F38u;
    {
        const bool branch_taken_0x248f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248f38) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248F40u;
label_248f40:
    // 0x248f40: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248f40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248f44: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x248f44u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x248f48: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x248f48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248f4c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x248f4cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x248f50: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x248f50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x248f54: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x248F54u;
    {
        const bool branch_taken_0x248f54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x248f54) {
            ctx->pc = 0x248F74u;
            goto label_248f74;
        }
    }
    ctx->pc = 0x248F5Cu;
    // 0x248f5c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248f60: 0x8442001c  lh          $v0, 0x1C($v0)
    ctx->pc = 0x248f60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x248f64: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x248f64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248f68: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248f68u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248f6c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x248F6Cu;
    {
        const bool branch_taken_0x248f6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248f6c) {
            ctx->pc = 0x248FD0u;
            goto label_248fd0;
        }
    }
    ctx->pc = 0x248F74u;
label_248f74:
    // 0x248f74: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248f74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248f78: 0xa440001c  sh          $zero, 0x1C($v0)
    ctx->pc = 0x248f78u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x248f7c: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x248f7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x248f80: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248f80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248f84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x248F84u;
    {
        const bool branch_taken_0x248f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x248f84) {
            ctx->pc = 0x248F9Cu;
            goto label_248f9c;
        }
    }
    ctx->pc = 0x248F8Cu;
    // 0x248f8c: 0x14143c  dsll32      $v0, $s4, 16
    ctx->pc = 0x248f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) << (32 + 16));
    // 0x248f90: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248f90u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248f94: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x248F94u;
    {
        const bool branch_taken_0x248f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x248f94) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248F9Cu;
label_248f9c:
    // 0x248f9c: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x248f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248fa0: 0x8c74003c  lw          $s4, 0x3C($v1)
    ctx->pc = 0x248fa0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x248fa4: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x248fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x248fa8: 0x2822023  subu        $a0, $s4, $v0
    ctx->pc = 0x248fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x248fac: 0xac64003c  sw          $a0, 0x3C($v1)
    ctx->pc = 0x248facu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 4));
    // 0x248fb0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x248fb0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248fb4: 0x1c3c  dsll32      $v1, $zero, 16
    ctx->pc = 0x248fb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) << (32 + 16));
    // 0x248fb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248fb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248fbc: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x248fbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x248fc0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x248fc0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x248fc4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x248fc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x248fc8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x248FC8u;
    {
        const bool branch_taken_0x248fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x248fc8) {
            ctx->pc = 0x248FD8u;
            goto label_248fd8;
        }
    }
    ctx->pc = 0x248FD0u;
label_248fd0:
    // 0x248fd0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x248fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x248fd4: 0xa440001c  sh          $zero, 0x1C($v0)
    ctx->pc = 0x248fd4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
label_248fd8:
    // 0x248fd8: 0x87a200bc  lh          $v0, 0xBC($sp)
    ctx->pc = 0x248fd8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x248fdc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x248fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248fe0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248fe0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248fe4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x248fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x248fe8: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x248FE8u;
    {
        const bool branch_taken_0x248fe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x248fe8) {
            ctx->pc = 0x249008u;
            goto label_249008;
        }
    }
    ctx->pc = 0x248FF0u;
    // 0x248ff0: 0x87a200be  lh          $v0, 0xBE($sp)
    ctx->pc = 0x248ff0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 190)));
    // 0x248ff4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x248ff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x248ff8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x248ff8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x248ffc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x248ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249000: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x249000u;
    {
        const bool branch_taken_0x249000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x249000) {
            ctx->pc = 0x249058u;
            goto label_249058;
        }
    }
    ctx->pc = 0x249008u;
label_249008:
    // 0x249008: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x249008u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24900c: 0x84a4001c  lh          $a0, 0x1C($a1)
    ctx->pc = 0x24900cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x249010: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x249010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x249014: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249014u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249018: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x249018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24901c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24901cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x249020: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x249020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x249024: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x249024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x249028: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x249028u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24902c: 0xa7a300bc  sh          $v1, 0xBC($sp)
    ctx->pc = 0x24902cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 188), (uint16_t)GPR_U32(ctx, 3));
    // 0x249030: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249034: 0x8444001c  lh          $a0, 0x1C($v0)
    ctx->pc = 0x249034u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x249038: 0x42c3c  dsll32      $a1, $a0, 16
    ctx->pc = 0x249038u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24903c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24903cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x249040: 0x53080  sll         $a2, $a1, 2
    ctx->pc = 0x249040u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x249044: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x249044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x249048: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x249048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x24904c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x24904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x249050: 0x84550002  lh          $s5, 0x2($v0)
    ctx->pc = 0x249050u;
    SET_GPR_S32(ctx, 21, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x249054: 0xa7b500be  sh          $s5, 0xBE($sp)
    ctx->pc = 0x249054u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 190), (uint16_t)GPR_U32(ctx, 21));
label_249058:
    // 0x249058: 0x87a400a8  lh          $a0, 0xA8($sp)
    ctx->pc = 0x249058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x24905c: 0x87a500aa  lh          $a1, 0xAA($sp)
    ctx->pc = 0x24905cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 170)));
    // 0x249060: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x249060u;
    SET_GPR_U32(ctx, 31, 0x249068u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x249060u, 0x249068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249068u;
label_249068:
    // 0x249068: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x249068u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24906c: 0x87a200a8  lh          $v0, 0xA8($sp)
    ctx->pc = 0x24906cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x249070: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x249070u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249074: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x249074u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x249078: 0x87a300bc  lh          $v1, 0xBC($sp)
    ctx->pc = 0x249078u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x24907c: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x24907cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x249080: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249080u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249084: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x249084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x249088: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x249088u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24908c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24908cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x249090: 0x87a200aa  lh          $v0, 0xAA($sp)
    ctx->pc = 0x249090u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 170)));
    // 0x249094: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x249094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249098: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249098u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24909c: 0x87a200be  lh          $v0, 0xBE($sp)
    ctx->pc = 0x24909cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 190)));
    // 0x2490a0: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x2490a0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2490a4: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x2490a4u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x2490a8: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x2490a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x2490ac: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2490acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2490b0: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2490b0u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2490b4: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x2490B4u;
    SET_GPR_U32(ctx, 31, 0x2490BCu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x2490B4u, 0x2490BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2490BCu;
label_2490bc:
    // 0x2490bc: 0xa3a200cf  sb          $v0, 0xCF($sp)
    ctx->pc = 0x2490bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 207), (uint8_t)GPR_U32(ctx, 2));
    // 0x2490c0: 0x87a300a8  lh          $v1, 0xA8($sp)
    ctx->pc = 0x2490c0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x2490c4: 0x32c3c  dsll32      $a1, $v1, 16
    ctx->pc = 0x2490c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2490c8: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2490c8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2490cc: 0x87a400bc  lh          $a0, 0xBC($sp)
    ctx->pc = 0x2490ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x2490d0: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x2490d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2490d4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2490d4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2490d8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x2490d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2490dc: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2490dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2490e0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2490e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2490e4: 0x87a200aa  lh          $v0, 0xAA($sp)
    ctx->pc = 0x2490e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 170)));
    // 0x2490e8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x2490e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2490ec: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x2490ecu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x2490f0: 0x87a200be  lh          $v0, 0xBE($sp)
    ctx->pc = 0x2490f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 190)));
    // 0x2490f4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2490f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2490f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2490f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2490fc: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x2490fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x249100: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x249100u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249104: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x249104u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x249108: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x249108u;
    SET_GPR_U32(ctx, 31, 0x249110u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x249108u, 0x249110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249110u;
label_249110:
    // 0x249110: 0x2b43c  dsll32      $s6, $v0, 16
    ctx->pc = 0x249110u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249114: 0x16b43f  dsra32      $s6, $s6, 16
    ctx->pc = 0x249114u;
    SET_GPR_S64(ctx, 22, GPR_S64(ctx, 22) >> (32 + 16));
    // 0x249118: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x249118u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x24911c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24911cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249120: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x249120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x249124: 0x10430030  beq         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x249124u;
    {
        const bool branch_taken_0x249124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x249124) {
            ctx->pc = 0x2491E8u;
            goto label_2491e8;
        }
    }
    ctx->pc = 0x24912Cu;
    // 0x24912c: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x24912cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x249130: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249130u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249134: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x249134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x249138: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x249138u;
    {
        const bool branch_taken_0x249138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x249138) {
            ctx->pc = 0x2491E8u;
            goto label_2491e8;
        }
    }
    ctx->pc = 0x249140u;
    // 0x249140: 0x16143c  dsll32      $v0, $s6, 16
    ctx->pc = 0x249140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) << (32 + 16));
    // 0x249144: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249144u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249148: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x249148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x24914c: 0x10440026  beq         $v0, $a0, . + 4 + (0x26 << 2)
    ctx->pc = 0x24914Cu;
    {
        const bool branch_taken_0x24914c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x24914c) {
            ctx->pc = 0x2491E8u;
            goto label_2491e8;
        }
    }
    ctx->pc = 0x249154u;
    // 0x249154: 0x162c3c  dsll32      $a1, $s6, 16
    ctx->pc = 0x249154u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 22) << (32 + 16));
    // 0x249158: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x249158u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24915c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x24915cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x249160: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x249160u;
    {
        const bool branch_taken_0x249160 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x249160) {
            ctx->pc = 0x2491E8u;
            goto label_2491e8;
        }
    }
    ctx->pc = 0x249168u;
    // 0x249168: 0x16243c  dsll32      $a0, $s6, 16
    ctx->pc = 0x249168u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) << (32 + 16));
    // 0x24916c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24916cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x249170: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x249170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249174: 0x1083001c  beq         $a0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x249174u;
    {
        const bool branch_taken_0x249174 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x249174) {
            ctx->pc = 0x2491E8u;
            goto label_2491e8;
        }
    }
    ctx->pc = 0x24917Cu;
    // 0x24917c: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x24917cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x249180: 0x30440001  andi        $a0, $v0, 0x1
    ctx->pc = 0x249180u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x249184: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x249184u;
    {
        const bool branch_taken_0x249184 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x249184) {
            ctx->pc = 0x2491E8u;
            goto label_2491e8;
        }
    }
    ctx->pc = 0x24918Cu;
    // 0x24918c: 0x32e500ff  andi        $a1, $s7, 0xFF
    ctx->pc = 0x24918cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x249190: 0x30a60004  andi        $a2, $a1, 0x4
    ctx->pc = 0x249190u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x249194: 0x14c00014  bnez        $a2, . + 4 + (0x14 << 2)
    ctx->pc = 0x249194u;
    {
        const bool branch_taken_0x249194 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x249194) {
            ctx->pc = 0x2491E8u;
            goto label_2491e8;
        }
    }
    ctx->pc = 0x24919Cu;
    // 0x24919c: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x24919cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x2491a0: 0x30430080  andi        $v1, $v0, 0x80
    ctx->pc = 0x2491a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x2491a4: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2491A4u;
    {
        const bool branch_taken_0x2491a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2491a4) {
            ctx->pc = 0x2491E8u;
            goto label_2491e8;
        }
    }
    ctx->pc = 0x2491ACu;
    // 0x2491ac: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x2491acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x2491b0: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2491b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2491b4: 0x30850001  andi        $a1, $a0, 0x1
    ctx->pc = 0x2491b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x2491b8: 0x14a0000b  bnez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x2491B8u;
    {
        const bool branch_taken_0x2491b8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x2491b8) {
            ctx->pc = 0x2491E8u;
            goto label_2491e8;
        }
    }
    ctx->pc = 0x2491C0u;
    // 0x2491c0: 0x93a600cf  lbu         $a2, 0xCF($sp)
    ctx->pc = 0x2491c0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x2491c4: 0x30c200ff  andi        $v0, $a2, 0xFF
    ctx->pc = 0x2491c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x2491c8: 0x30430004  andi        $v1, $v0, 0x4
    ctx->pc = 0x2491c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2491cc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2491CCu;
    {
        const bool branch_taken_0x2491cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2491cc) {
            ctx->pc = 0x2491E8u;
            goto label_2491e8;
        }
    }
    ctx->pc = 0x2491D4u;
    // 0x2491d4: 0x93a200cf  lbu         $v0, 0xCF($sp)
    ctx->pc = 0x2491d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 207)));
    // 0x2491d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2491d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2491dc: 0x30620080  andi        $v0, $v1, 0x80
    ctx->pc = 0x2491dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x2491e0: 0x104000b2  beqz        $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x2491E0u;
    {
        const bool branch_taken_0x2491e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2491e0) {
            ctx->pc = 0x2494ACu;
            goto label_2494ac;
        }
    }
    ctx->pc = 0x2491E8u;
label_2491e8:
    // 0x2491e8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2491e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2491ec: 0x8462001c  lh          $v0, 0x1C($v1)
    ctx->pc = 0x2491ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x2491f0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2491f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2491f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2491f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2491f8: 0x10600084  beqz        $v1, . + 4 + (0x84 << 2)
    ctx->pc = 0x2491F8u;
    {
        const bool branch_taken_0x2491f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2491f8) {
            ctx->pc = 0x24940Cu;
            goto label_24940c;
        }
    }
    ctx->pc = 0x249200u;
    // 0x249200: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249204: 0x10620059  beq         $v1, $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x249204u;
    {
        const bool branch_taken_0x249204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x249204) {
            ctx->pc = 0x24936Cu;
            goto label_24936c;
        }
    }
    ctx->pc = 0x24920Cu;
    // 0x24920c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24920cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249210: 0x1062002e  beq         $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x249210u;
    {
        const bool branch_taken_0x249210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x249210) {
            ctx->pc = 0x2492CCu;
            goto label_2492cc;
        }
    }
    ctx->pc = 0x249218u;
    // 0x249218: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x249218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24921c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24921Cu;
    {
        const bool branch_taken_0x24921c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24921c) {
            ctx->pc = 0x24922Cu;
            goto label_24922c;
        }
    }
    ctx->pc = 0x249224u;
    // 0x249224: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x249224u;
    {
        const bool branch_taken_0x249224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249224) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x24922Cu;
label_24922c:
    // 0x24922c: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x24922cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x249230: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249230u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249234: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249238: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x249238u;
    {
        const bool branch_taken_0x249238 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x249238) {
            ctx->pc = 0x249268u;
            goto label_249268;
        }
    }
    ctx->pc = 0x249240u;
    // 0x249240: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x249240u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x249244: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249244u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249248: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24924c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24924Cu;
    {
        const bool branch_taken_0x24924c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24924c) {
            ctx->pc = 0x249268u;
            goto label_249268;
        }
    }
    ctx->pc = 0x249254u;
    // 0x249254: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x249254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x249258: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249258u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24925c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24925cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249260: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x249260u;
    {
        const bool branch_taken_0x249260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x249260) {
            ctx->pc = 0x24929Cu;
            goto label_24929c;
        }
    }
    ctx->pc = 0x249268u;
label_249268:
    // 0x249268: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24926c: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x24926cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x249270: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x249270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x249274: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x249274u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x249278: 0xac82003c  sw          $v0, 0x3C($a0)
    ctx->pc = 0x249278u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
    // 0x24927c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x24927cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249280: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x249280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x249284: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249284u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249288: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x249288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24928c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24928cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249290: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x249290u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249294: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x249294u;
    {
        const bool branch_taken_0x249294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249294) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x24929Cu;
label_24929c:
    // 0x24929c: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x24929cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2492a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2492a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2492a4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2492a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2492a8: 0x146200ab  bne         $v1, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x2492A8u;
    {
        const bool branch_taken_0x2492a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2492a8) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x2492B0u;
    // 0x2492b0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2492b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2492b4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x2492b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x2492b8: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x2492b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x2492bc: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x2492bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2492c0: 0xac62003c  sw          $v0, 0x3C($v1)
    ctx->pc = 0x2492c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    // 0x2492c4: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x2492C4u;
    {
        const bool branch_taken_0x2492c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2492c4) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x2492CCu;
label_2492cc:
    // 0x2492cc: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x2492ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2492d0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2492d0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2492d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2492d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2492d8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2492D8u;
    {
        const bool branch_taken_0x2492d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2492d8) {
            ctx->pc = 0x249308u;
            goto label_249308;
        }
    }
    ctx->pc = 0x2492E0u;
    // 0x2492e0: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x2492e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2492e4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2492e4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2492e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2492e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2492ec: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2492ECu;
    {
        const bool branch_taken_0x2492ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2492ec) {
            ctx->pc = 0x249308u;
            goto label_249308;
        }
    }
    ctx->pc = 0x2492F4u;
    // 0x2492f4: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x2492f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2492f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2492f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2492fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2492fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249300: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x249300u;
    {
        const bool branch_taken_0x249300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x249300) {
            ctx->pc = 0x24933Cu;
            goto label_24933c;
        }
    }
    ctx->pc = 0x249308u;
label_249308:
    // 0x249308: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24930c: 0x8c82003c  lw          $v0, 0x3C($a0)
    ctx->pc = 0x24930cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x249310: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x249310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x249314: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x249314u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x249318: 0xac82003c  sw          $v0, 0x3C($a0)
    ctx->pc = 0x249318u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
    // 0x24931c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x24931cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249320: 0x1c3c  dsll32      $v1, $zero, 16
    ctx->pc = 0x249320u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) << (32 + 16));
    // 0x249324: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249324u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249328: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x249328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24932c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24932cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249330: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x249330u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249334: 0x10000088  b           . + 4 + (0x88 << 2)
    ctx->pc = 0x249334u;
    {
        const bool branch_taken_0x249334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249334) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x24933Cu;
label_24933c:
    // 0x24933c: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x24933cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x249340: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249340u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249344: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x249344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249348: 0x14620083  bne         $v1, $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x249348u;
    {
        const bool branch_taken_0x249348 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x249348) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x249350u;
    // 0x249350: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x249350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249354: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x249354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x249358: 0x8fa400c4  lw          $a0, 0xC4($sp)
    ctx->pc = 0x249358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x24935c: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x24935cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x249360: 0xac65003c  sw          $a1, 0x3C($v1)
    ctx->pc = 0x249360u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 5));
    // 0x249364: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x249364u;
    {
        const bool branch_taken_0x249364 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249364) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x24936Cu;
label_24936c:
    // 0x24936c: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x24936cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x249370: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249370u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249374: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x249374u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249378: 0x1056000b  beq         $v0, $s6, . + 4 + (0xB << 2)
    ctx->pc = 0x249378u;
    {
        const bool branch_taken_0x249378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x249378) {
            ctx->pc = 0x2493A8u;
            goto label_2493a8;
        }
    }
    ctx->pc = 0x249380u;
    // 0x249380: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x249380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x249384: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249384u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249388: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24938c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24938Cu;
    {
        const bool branch_taken_0x24938c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24938c) {
            ctx->pc = 0x2493A8u;
            goto label_2493a8;
        }
    }
    ctx->pc = 0x249394u;
    // 0x249394: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x249394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x249398: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249398u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24939c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24939cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2493a0: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2493A0u;
    {
        const bool branch_taken_0x2493a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2493a0) {
            ctx->pc = 0x2493DCu;
            goto label_2493dc;
        }
    }
    ctx->pc = 0x2493A8u;
label_2493a8:
    // 0x2493a8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2493a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2493ac: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x2493acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x2493b0: 0x8fa400ac  lw          $a0, 0xAC($sp)
    ctx->pc = 0x2493b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x2493b4: 0x442823  subu        $a1, $v0, $a0
    ctx->pc = 0x2493b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2493b8: 0xac650038  sw          $a1, 0x38($v1)
    ctx->pc = 0x2493b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 5));
    // 0x2493bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2493bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2493c0: 0x143c  dsll32      $v0, $zero, 16
    ctx->pc = 0x2493c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) << (32 + 16));
    // 0x2493c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2493c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2493c8: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x2493c8u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2493cc: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x2493ccu;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x2493d0: 0x2e0882d  daddu       $s1, $s7, $zero
    ctx->pc = 0x2493d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2493d4: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x2493D4u;
    {
        const bool branch_taken_0x2493d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2493d4) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x2493DCu;
label_2493dc:
    // 0x2493dc: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x2493dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x2493e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2493e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2493e4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2493e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2493e8: 0x1462005b  bne         $v1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x2493E8u;
    {
        const bool branch_taken_0x2493e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2493e8) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x2493F0u;
    // 0x2493f0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2493f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2493f4: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x2493f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x2493f8: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x2493f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x2493fc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2493fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x249400: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x249400u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
    // 0x249404: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x249404u;
    {
        const bool branch_taken_0x249404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249404) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x24940Cu;
label_24940c:
    // 0x24940c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x24940cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x249410: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249410u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249414: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249418: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x249418u;
    {
        const bool branch_taken_0x249418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x249418) {
            ctx->pc = 0x249448u;
            goto label_249448;
        }
    }
    ctx->pc = 0x249420u;
    // 0x249420: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x249420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x249424: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249424u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249428: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24942c: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24942Cu;
    {
        const bool branch_taken_0x24942c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x24942c) {
            ctx->pc = 0x249448u;
            goto label_249448;
        }
    }
    ctx->pc = 0x249434u;
    // 0x249434: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x249434u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x249438: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x249438u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24943c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x24943cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249440: 0x1485000e  bne         $a0, $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x249440u;
    {
        const bool branch_taken_0x249440 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x249440) {
            ctx->pc = 0x24947Cu;
            goto label_24947c;
        }
    }
    ctx->pc = 0x249448u;
label_249448:
    // 0x249448: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x249448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24944c: 0x8cc20038  lw          $v0, 0x38($a2)
    ctx->pc = 0x24944cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x249450: 0x8fa300ac  lw          $v1, 0xAC($sp)
    ctx->pc = 0x249450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x249454: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x249454u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x249458: 0xacc20038  sw          $v0, 0x38($a2)
    ctx->pc = 0x249458u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 56), GPR_U32(ctx, 2));
    // 0x24945c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x24945cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249460: 0x1c3c  dsll32      $v1, $zero, 16
    ctx->pc = 0x249460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) << (32 + 16));
    // 0x249464: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249464u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249468: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x249468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24946c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24946cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249470: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x249470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249474: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x249474u;
    {
        const bool branch_taken_0x249474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249474) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x24947Cu;
label_24947c:
    // 0x24947c: 0x111c3c  dsll32      $v1, $s1, 16
    ctx->pc = 0x24947cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) << (32 + 16));
    // 0x249480: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249480u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249484: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x249484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249488: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x249488u;
    {
        const bool branch_taken_0x249488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x249488) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x249490u;
    // 0x249490: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249494: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x249494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x249498: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x249498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x24949c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24949cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2494a0: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x2494a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
    // 0x2494a4: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2494A4u;
    {
        const bool branch_taken_0x2494a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2494a4) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x2494ACu;
label_2494ac:
    // 0x2494ac: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2494acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2494b0: 0x8485001c  lh          $a1, 0x1C($a0)
    ctx->pc = 0x2494b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2494b4: 0x5343c  dsll32      $a2, $a1, 16
    ctx->pc = 0x2494b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) << (32 + 16));
    // 0x2494b8: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x2494b8u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x2494bc: 0x10c00021  beqz        $a2, . + 4 + (0x21 << 2)
    ctx->pc = 0x2494BCu;
    {
        const bool branch_taken_0x2494bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2494bc) {
            ctx->pc = 0x249544u;
            goto label_249544;
        }
    }
    ctx->pc = 0x2494C4u;
    // 0x2494c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2494c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2494c8: 0x10c20017  beq         $a2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2494C8u;
    {
        const bool branch_taken_0x2494c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2494c8) {
            ctx->pc = 0x249528u;
            goto label_249528;
        }
    }
    ctx->pc = 0x2494D0u;
    // 0x2494d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2494d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2494d4: 0x10c3000d  beq         $a2, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2494D4u;
    {
        const bool branch_taken_0x2494d4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        if (branch_taken_0x2494d4) {
            ctx->pc = 0x24950Cu;
            goto label_24950c;
        }
    }
    ctx->pc = 0x2494DCu;
    // 0x2494dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2494dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2494e0: 0x10c20003  beq         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2494E0u;
    {
        const bool branch_taken_0x2494e0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x2494e0) {
            ctx->pc = 0x2494F0u;
            goto label_2494f0;
        }
    }
    ctx->pc = 0x2494E8u;
    // 0x2494e8: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2494E8u;
    {
        const bool branch_taken_0x2494e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2494e8) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x2494F0u;
label_2494f0:
    // 0x2494f0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2494f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2494f4: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x2494f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x2494f8: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x2494f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x2494fc: 0xa61023  subu        $v0, $a1, $a2
    ctx->pc = 0x2494fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x249500: 0xac82003c  sw          $v0, 0x3C($a0)
    ctx->pc = 0x249500u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 2));
    // 0x249504: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x249504u;
    {
        const bool branch_taken_0x249504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249504) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x24950Cu;
label_24950c:
    // 0x24950c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x24950cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249510: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x249510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x249514: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x249514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x249518: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x249518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24951c: 0xac85003c  sw          $a1, 0x3C($a0)
    ctx->pc = 0x24951cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 5));
    // 0x249520: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x249520u;
    {
        const bool branch_taken_0x249520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249520) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x249528u;
label_249528:
    // 0x249528: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24952c: 0x8c830038  lw          $v1, 0x38($a0)
    ctx->pc = 0x24952cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x249530: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x249530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x249534: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x249534u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x249538: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x249538u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
    // 0x24953c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24953Cu;
    {
        const bool branch_taken_0x24953c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24953c) {
            ctx->pc = 0x249558u;
            goto label_249558;
        }
    }
    ctx->pc = 0x249544u;
label_249544:
    // 0x249544: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249544u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249548: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x249548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x24954c: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x24954cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x249550: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x249550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x249554: 0xac820038  sw          $v0, 0x38($a0)
    ctx->pc = 0x249554u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 2));
label_249558:
    // 0x249558: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x249558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24955c: 0x8c850038  lw          $a1, 0x38($a0)
    ctx->pc = 0x24955cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x249560: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249564: 0xac450030  sw          $a1, 0x30($v0)
    ctx->pc = 0x249564u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 5));
    // 0x249568: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24956c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x24956cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x249570: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249574: 0xac430034  sw          $v1, 0x34($v0)
    ctx->pc = 0x249574u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 3));
    // 0x249578: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24957c: 0x84430032  lh          $v1, 0x32($v0)
    ctx->pc = 0x24957cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 50)));
    // 0x249580: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249584: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x249584u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x249588: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24958c: 0x84430036  lh          $v1, 0x36($v0)
    ctx->pc = 0x24958cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 54)));
    // 0x249590: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249594: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x249594u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x249598: 0x27a400c8  addiu       $a0, $sp, 0xC8
    ctx->pc = 0x249598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x24959c: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x24959cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2495a0: 0xc086560  jal         func_219580
    ctx->pc = 0x2495A0u;
    SET_GPR_U32(ctx, 31, 0x2495A8u);
    ctx->pc = 0x219580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219580u, 0x2495A0u, 0x2495A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2495A8u;
label_2495a8:
    // 0x2495a8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2495a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2495ac: 0xc0864c0  jal         func_219300
    ctx->pc = 0x2495ACu;
    SET_GPR_U32(ctx, 31, 0x2495B4u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x2495ACu, 0x2495B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2495B4u;
label_2495b4:
    // 0x2495b4: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x2495b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2495b8: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2495b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2495bc: 0x27a200a0  addiu       $v0, $sp, 0xA0
    ctx->pc = 0x2495bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2495c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2495c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2495c4: 0x8ca50038  lw          $a1, 0x38($a1)
    ctx->pc = 0x2495c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 56)));
    // 0x2495c8: 0x8c66003c  lw          $a2, 0x3C($v1)
    ctx->pc = 0x2495c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x2495cc: 0xc0863b4  jal         func_218ED0
    ctx->pc = 0x2495CCu;
    SET_GPR_U32(ctx, 31, 0x2495D4u);
    ctx->pc = 0x218ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218ED0u, 0x2495CCu, 0x2495D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2495D4u;
label_2495d4:
    // 0x2495d4: 0x87a400ae  lh          $a0, 0xAE($sp)
    ctx->pc = 0x2495d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x2495d8: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x2495d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x2495dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2495dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2495e0: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2495E0u;
    {
        const bool branch_taken_0x2495e0 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2495e0) {
            ctx->pc = 0x249630u;
            goto label_249630;
        }
    }
    ctx->pc = 0x2495E8u;
    // 0x2495e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2495e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2495ec: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2495ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2495f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2495f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2495f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2495f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2495f8: 0x87a200ae  lh          $v0, 0xAE($sp)
    ctx->pc = 0x2495f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x2495fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2495fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249600: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249600u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249604: 0x87a400c6  lh          $a0, 0xC6($sp)
    ctx->pc = 0x249604u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x249608: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x249608u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x24960c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24960cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249610: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x249610u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x249614: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x249614u;
    {
        const bool branch_taken_0x249614 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x249614) {
            ctx->pc = 0x24968Cu;
            goto label_24968c;
        }
    }
    ctx->pc = 0x24961Cu;
    // 0x24961c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24961cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249620: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x249620u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249624: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x249624u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x249628: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x249628u;
    {
        const bool branch_taken_0x249628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249628) {
            ctx->pc = 0x24968Cu;
            goto label_24968c;
        }
    }
    ctx->pc = 0x249630u;
label_249630:
    // 0x249630: 0x87a200ae  lh          $v0, 0xAE($sp)
    ctx->pc = 0x249630u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x249634: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x249634u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249638: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249638u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24963c: 0x4410013  bgez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x24963Cu;
    {
        const bool branch_taken_0x24963c = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x24963c) {
            ctx->pc = 0x24968Cu;
            goto label_24968c;
        }
    }
    ctx->pc = 0x249644u;
    // 0x249644: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249648: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x249648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24964c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24964cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249650: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x249650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249654: 0x87a200ae  lh          $v0, 0xAE($sp)
    ctx->pc = 0x249654u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x249658: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x249658u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24965c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24965cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x249660: 0x87a300c6  lh          $v1, 0xC6($sp)
    ctx->pc = 0x249660u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x249664: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x249664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x249668: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249668u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24966c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x24966cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x249670: 0x82082a  slt         $at, $a0, $v0
    ctx->pc = 0x249670u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x249674: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x249674u;
    {
        const bool branch_taken_0x249674 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x249674) {
            ctx->pc = 0x24968Cu;
            goto label_24968c;
        }
    }
    ctx->pc = 0x24967Cu;
    // 0x24967c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x24967cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249680: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x249680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249684: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249684u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249688: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x249688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24968c:
    // 0x24968c: 0x87a200b2  lh          $v0, 0xB2($sp)
    ctx->pc = 0x24968cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x249690: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x249690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249694: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249694u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249698: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x249698u;
    {
        const bool branch_taken_0x249698 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x249698) {
            ctx->pc = 0x2496E8u;
            goto label_2496e8;
        }
    }
    ctx->pc = 0x2496A0u;
    // 0x2496a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2496a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2496a4: 0x3a43c  dsll32      $s4, $v1, 16
    ctx->pc = 0x2496a4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2496a8: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2496a8u;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2496ac: 0x87a200b2  lh          $v0, 0xB2($sp)
    ctx->pc = 0x2496acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x2496b0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2496b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2496b4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2496b4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2496b8: 0x87a300c6  lh          $v1, 0xC6($sp)
    ctx->pc = 0x2496b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x2496bc: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x2496bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2496c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2496c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2496c4: 0x44082a  slt         $at, $v0, $a0
    ctx->pc = 0x2496c4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x2496c8: 0x1020001e  beqz        $at, . + 4 + (0x1E << 2)
    ctx->pc = 0x2496C8u;
    {
        const bool branch_taken_0x2496c8 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2496c8) {
            ctx->pc = 0x249744u;
            goto label_249744;
        }
    }
    ctx->pc = 0x2496D0u;
    // 0x2496d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2496d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2496d4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2496d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2496d8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2496d8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2496dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x2496dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2496e0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2496E0u;
    {
        const bool branch_taken_0x2496e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2496e0) {
            ctx->pc = 0x249744u;
            goto label_249744;
        }
    }
    ctx->pc = 0x2496E8u;
label_2496e8:
    // 0x2496e8: 0x87a300b2  lh          $v1, 0xB2($sp)
    ctx->pc = 0x2496e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x2496ec: 0x3143c  dsll32      $v0, $v1, 16
    ctx->pc = 0x2496ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2496f0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2496f0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2496f4: 0x4410013  bgez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2496F4u;
    {
        const bool branch_taken_0x2496f4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2496f4) {
            ctx->pc = 0x249744u;
            goto label_249744;
        }
    }
    ctx->pc = 0x2496FCu;
    // 0x2496fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2496fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249700: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x249700u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249704: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x249704u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x249708: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x249708u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24970c: 0x87a200b2  lh          $v0, 0xB2($sp)
    ctx->pc = 0x24970cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 178)));
    // 0x249710: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x249710u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249714: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x249714u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x249718: 0x87a400c6  lh          $a0, 0xC6($sp)
    ctx->pc = 0x249718u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 198)));
    // 0x24971c: 0x4143c  dsll32      $v0, $a0, 16
    ctx->pc = 0x24971cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) << (32 + 16));
    // 0x249720: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249720u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249724: 0x21823  negu        $v1, $v0
    ctx->pc = 0x249724u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x249728: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x249728u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x24972c: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x24972Cu;
    {
        const bool branch_taken_0x24972c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x24972c) {
            ctx->pc = 0x249744u;
            goto label_249744;
        }
    }
    ctx->pc = 0x249734u;
    // 0x249734: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x249734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249738: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x249738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24973c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24973cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249740: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x249740u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_249744:
    // 0x249744: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x249744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249748: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24974c: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24974cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x249750: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x249750u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x249754: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x249754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x249758: 0xc08671c  jal         func_219C70
    ctx->pc = 0x249758u;
    SET_GPR_U32(ctx, 31, 0x249760u);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x249758u, 0x249760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249760u;
label_249760:
    // 0x249760: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x249760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249764: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x249764u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249768: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x249768u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
    // 0x24976c: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x24976cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x249770: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x249770u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x249774: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x249774u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x249778: 0x14850007  bne         $a0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x249778u;
    {
        const bool branch_taken_0x249778 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x249778) {
            ctx->pc = 0x249798u;
            goto label_249798;
        }
    }
    ctx->pc = 0x249780u;
    // 0x249780: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x249780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249784: 0x2bc3c  dsll32      $s7, $v0, 16
    ctx->pc = 0x249784u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249788: 0x17bc3f  dsra32      $s7, $s7, 16
    ctx->pc = 0x249788u;
    SET_GPR_S64(ctx, 23, GPR_S64(ctx, 23) >> (32 + 16));
    // 0x24978c: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x24978cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249790: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x249790u;
    {
        const bool branch_taken_0x249790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x249790) {
            ctx->pc = 0x249804u;
            goto label_249804;
        }
    }
    ctx->pc = 0x249798u;
label_249798:
    // 0x249798: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x249798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x24979c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24979cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2497a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2497a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2497a4: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2497A4u;
    {
        const bool branch_taken_0x2497a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2497a4) {
            ctx->pc = 0x2497B8u;
            goto label_2497b8;
        }
    }
    ctx->pc = 0x2497ACu;
    // 0x2497ac: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x2497acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497b0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2497B0u;
    {
        const bool branch_taken_0x2497b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2497b0) {
            ctx->pc = 0x249804u;
            goto label_249804;
        }
    }
    ctx->pc = 0x2497B8u;
label_2497b8:
    // 0x2497b8: 0x141c3c  dsll32      $v1, $s4, 16
    ctx->pc = 0x2497b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) << (32 + 16));
    // 0x2497bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2497bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2497c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2497c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2497c4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2497C4u;
    {
        const bool branch_taken_0x2497c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2497c4) {
            ctx->pc = 0x2497E4u;
            goto label_2497e4;
        }
    }
    ctx->pc = 0x2497CCu;
    // 0x2497cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2497ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2497d0: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x2497d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2497d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2497d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2497d8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2497d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2497dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2497DCu;
    {
        const bool branch_taken_0x2497dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2497dc) {
            ctx->pc = 0x249804u;
            goto label_249804;
        }
    }
    ctx->pc = 0x2497E4u;
label_2497e4:
    // 0x2497e4: 0x13143c  dsll32      $v0, $s3, 16
    ctx->pc = 0x2497e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) << (32 + 16));
    // 0x2497e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2497e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2497ec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2497ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2497f0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2497F0u;
    {
        const bool branch_taken_0x2497f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2497f0) {
            ctx->pc = 0x249804u;
            goto label_249804;
        }
    }
    ctx->pc = 0x2497F8u;
    // 0x2497f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2497f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2497fc: 0x2ac3c  dsll32      $s5, $v0, 16
    ctx->pc = 0x2497fcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249800: 0x15ac3f  dsra32      $s5, $s5, 16
    ctx->pc = 0x249800u;
    SET_GPR_S64(ctx, 21, GPR_S64(ctx, 21) >> (32 + 16));
label_249804:
    // 0x249804: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x249804u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x249808: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249808u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24980c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x24980cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x249810: 0x10450039  beq         $v0, $a1, . + 4 + (0x39 << 2)
    ctx->pc = 0x249810u;
    {
        const bool branch_taken_0x249810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x249810) {
            ctx->pc = 0x2498F8u;
            goto label_2498f8;
        }
    }
    ctx->pc = 0x249818u;
    // 0x249818: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24981c: 0x8443000a  lh          $v1, 0xA($v0)
    ctx->pc = 0x24981cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x249820: 0x152c3c  dsll32      $a1, $s5, 16
    ctx->pc = 0x249820u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) << (32 + 16));
    // 0x249824: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x249824u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x249828: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x249828u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x24982c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24982cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x249830: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x249830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x249834: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x249834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x249838: 0x84440000  lh          $a0, 0x0($v0)
    ctx->pc = 0x249838u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x24983c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x24983cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x249840: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x249840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249844: 0xa4a2005c  sh          $v0, 0x5C($a1)
    ctx->pc = 0x249844u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 92), (uint16_t)GPR_U32(ctx, 2));
    // 0x249848: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24984c: 0x8443000c  lh          $v1, 0xC($v0)
    ctx->pc = 0x24984cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x249850: 0x15143c  dsll32      $v0, $s5, 16
    ctx->pc = 0x249850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) << (32 + 16));
    // 0x249854: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x249854u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x249858: 0x22880  sll         $a1, $v0, 2
    ctx->pc = 0x249858u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24985c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x24985cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x249860: 0x2442eb40  addiu       $v0, $v0, -0x14C0
    ctx->pc = 0x249860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961984));
    // 0x249864: 0x45b021  addu        $s6, $v0, $a1
    ctx->pc = 0x249864u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x249868: 0x86c20002  lh          $v0, 0x2($s6)
    ctx->pc = 0x249868u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 2)));
    // 0x24986c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24986cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x249870: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x249870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249874: 0xa443005e  sh          $v1, 0x5E($v0)
    ctx->pc = 0x249874u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 94), (uint16_t)GPR_U32(ctx, 3));
    // 0x249878: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x249878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x24987c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x24987cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x249880: 0x8464005c  lh          $a0, 0x5C($v1)
    ctx->pc = 0x249880u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x249884: 0x8445005e  lh          $a1, 0x5E($v0)
    ctx->pc = 0x249884u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x249888: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x249888u;
    SET_GPR_U32(ctx, 31, 0x249890u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x249888u, 0x249890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249890u;
label_249890:
    // 0x249890: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x249890u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x249894: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x249894u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x249898: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x249898u;
    {
        const bool branch_taken_0x249898 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x249898) {
            ctx->pc = 0x2498E0u;
            goto label_2498e0;
        }
    }
    ctx->pc = 0x2498A0u;
    // 0x2498a0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2498a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2498a4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2498a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2498a8: 0x8464005c  lh          $a0, 0x5C($v1)
    ctx->pc = 0x2498a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x2498ac: 0x8445005e  lh          $a1, 0x5E($v0)
    ctx->pc = 0x2498acu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x2498b0: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x2498b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2498b4: 0xc08671c  jal         func_219C70
    ctx->pc = 0x2498B4u;
    SET_GPR_U32(ctx, 31, 0x2498BCu);
    ctx->pc = 0x219C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C70u, 0x2498B4u, 0x2498BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2498BCu;
label_2498bc:
    // 0x2498bc: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x2498bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2498c0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2498c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2498c4: 0x8464005c  lh          $a0, 0x5C($v1)
    ctx->pc = 0x2498c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x2498c8: 0x8445005e  lh          $a1, 0x5E($v0)
    ctx->pc = 0x2498c8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x2498cc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2498ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2498d0: 0xc08696c  jal         func_21A5B0
    ctx->pc = 0x2498D0u;
    SET_GPR_U32(ctx, 31, 0x2498D8u);
    ctx->pc = 0x21A5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A5B0u, 0x2498D0u, 0x2498D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2498D8u;
label_2498d8:
    // 0x2498d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2498D8u;
    {
        const bool branch_taken_0x2498d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2498d8) {
            ctx->pc = 0x2498F8u;
            goto label_2498f8;
        }
    }
    ctx->pc = 0x2498E0u;
label_2498e0:
    // 0x2498e0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2498e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2498e4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2498e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2498e8: 0xa443005c  sh          $v1, 0x5C($v0)
    ctx->pc = 0x2498e8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 92), (uint16_t)GPR_U32(ctx, 3));
    // 0x2498ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2498ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2498f0: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x2498f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x2498f4: 0xa443005e  sh          $v1, 0x5E($v0)
    ctx->pc = 0x2498f4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 94), (uint16_t)GPR_U32(ctx, 3));
label_2498f8:
    // 0x2498f8: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x2498f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_2498fc:
    // 0x2498fc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x2498fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x249900: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x249900u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x249904: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x249904u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x249908: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x249908u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24990c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x24990cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x249910: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x249910u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x249914: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x249914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x249918: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x249918u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24991c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24991cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x249920: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x249920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249924: 0x27bd00e0  addiu       $sp, $sp, 0xE0
    ctx->pc = 0x249924u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x249928: 0x3e00008  jr          $ra
    ctx->pc = 0x249928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249930u;
}

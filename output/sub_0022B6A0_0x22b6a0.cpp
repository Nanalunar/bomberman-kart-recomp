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

// Function: sub_0022B6A0
// Address: 0x22b6a0 - 0x22bc70
void sub_0022B6A0_0x22b6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B6A0_0x22b6a0");
#endif

    switch (ctx->pc) {
        case 0x22b70cu: goto label_22b70c;
        case 0x22b71cu: goto label_22b71c;
        case 0x22b72cu: goto label_22b72c;
        case 0x22b73cu: goto label_22b73c;
        case 0x22b784u: goto label_22b784;
        case 0x22b7e8u: goto label_22b7e8;
        case 0x22b878u: goto label_22b878;
        case 0x22b88cu: goto label_22b88c;
        case 0x22b928u: goto label_22b928;
        case 0x22b94cu: goto label_22b94c;
        case 0x22b958u: goto label_22b958;
        case 0x22ba34u: goto label_22ba34;
        case 0x22bae8u: goto label_22bae8;
        case 0x22bb50u: goto label_22bb50;
        case 0x22bb80u: goto label_22bb80;
        case 0x22bbacu: goto label_22bbac;
        case 0x22bc38u: goto label_22bc38;
        default: break;
    }

    ctx->pc = 0x22b6a0u;

    // 0x22b6a0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22b6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22b6a4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x22b6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x22b6a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22b6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22b6ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22b6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22b6b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22b6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22b6b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22b6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22b6b8: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x22b6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x22b6bc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x22b6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22b6c0: 0x8c710024  lw          $s1, 0x24($v1)
    ctx->pc = 0x22b6c0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x22b6c4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x22b6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22b6c8: 0x8c700028  lw          $s0, 0x28($v1)
    ctx->pc = 0x22b6c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x22b6cc: 0x86230006  lh          $v1, 0x6($s1)
    ctx->pc = 0x22b6ccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x22b6d0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22b6d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b6d4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22b6d4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22b6d8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x22b6d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22b6dc: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x22B6DCu;
    {
        const bool branch_taken_0x22b6dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b6dc) {
            ctx->pc = 0x22B73Cu;
            goto label_22b73c;
        }
    }
    ctx->pc = 0x22B6E4u;
    // 0x22b6e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x22b6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22b6e8: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x22B6E8u;
    {
        const bool branch_taken_0x22b6e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b6e8) {
            ctx->pc = 0x22B72Cu;
            goto label_22b72c;
        }
    }
    ctx->pc = 0x22B6F0u;
    // 0x22b6f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b6f4: 0x10830009  beq         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x22B6F4u;
    {
        const bool branch_taken_0x22b6f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b6f4) {
            ctx->pc = 0x22B71Cu;
            goto label_22b71c;
        }
    }
    ctx->pc = 0x22B6FCu;
    // 0x22b6fc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22B6FCu;
    {
        const bool branch_taken_0x22b6fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b6fc) {
            ctx->pc = 0x22B70Cu;
            goto label_22b70c;
        }
    }
    ctx->pc = 0x22B704u;
    // 0x22b704: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x22B704u;
    {
        const bool branch_taken_0x22b704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b704) {
            ctx->pc = 0x22B744u;
            goto label_22b744;
        }
    }
    ctx->pc = 0x22B70Cu;
label_22b70c:
    // 0x22b70c: 0x87838952  lh          $v1, -0x76AE($gp)
    ctx->pc = 0x22b70cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936914)));
    // 0x22b710: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x22b710u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b714: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x22B714u;
    {
        const bool branch_taken_0x22b714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b714) {
            ctx->pc = 0x22B744u;
            goto label_22b744;
        }
    }
    ctx->pc = 0x22B71Cu;
label_22b71c:
    // 0x22b71c: 0x87838950  lh          $v1, -0x76B0($gp)
    ctx->pc = 0x22b71cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936912)));
    // 0x22b720: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x22b720u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b724: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x22B724u;
    {
        const bool branch_taken_0x22b724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b724) {
            ctx->pc = 0x22B744u;
            goto label_22b744;
        }
    }
    ctx->pc = 0x22B72Cu;
label_22b72c:
    // 0x22b72c: 0x87838956  lh          $v1, -0x76AA($gp)
    ctx->pc = 0x22b72cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936918)));
    // 0x22b730: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x22b730u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b734: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x22B734u;
    {
        const bool branch_taken_0x22b734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b734) {
            ctx->pc = 0x22B744u;
            goto label_22b744;
        }
    }
    ctx->pc = 0x22B73Cu;
label_22b73c:
    // 0x22b73c: 0x87838954  lh          $v1, -0x76AC($gp)
    ctx->pc = 0x22b73cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294936916)));
    // 0x22b740: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x22b740u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
label_22b744:
    // 0x22b744: 0x92230054  lbu         $v1, 0x54($s1)
    ctx->pc = 0x22b744u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x22b748: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22b748u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22b74c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b74cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b750: 0x14830049  bne         $a0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x22B750u;
    {
        const bool branch_taken_0x22b750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22b750) {
            ctx->pc = 0x22B878u;
            goto label_22b878;
        }
    }
    ctx->pc = 0x22B758u;
    // 0x22b758: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22b758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22b75c: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x22b75cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x22b760: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22b760u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22b764: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x22b764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x22b768: 0x10830035  beq         $a0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x22B768u;
    {
        const bool branch_taken_0x22b768 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b768) {
            ctx->pc = 0x22B840u;
            goto label_22b840;
        }
    }
    ctx->pc = 0x22B770u;
    // 0x22b770: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x22b770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x22b774: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22B774u;
    {
        const bool branch_taken_0x22b774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b774) {
            ctx->pc = 0x22B784u;
            goto label_22b784;
        }
    }
    ctx->pc = 0x22B77Cu;
    // 0x22b77c: 0x10000133  b           . + 4 + (0x133 << 2)
    ctx->pc = 0x22B77Cu;
    {
        const bool branch_taken_0x22b77c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b77c) {
            ctx->pc = 0x22BC4Cu;
            goto label_22bc4c;
        }
    }
    ctx->pc = 0x22B784u;
label_22b784:
    // 0x22b784: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22b784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22b788: 0x8c63006c  lw          $v1, 0x6C($v1)
    ctx->pc = 0x22b788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x22b78c: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x22b78cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x22b790: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22b790u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b794: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22b794u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22b798: 0x240300f0  addiu       $v1, $zero, 0xF0
    ctx->pc = 0x22b798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x22b79c: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x22B79Cu;
    {
        const bool branch_taken_0x22b79c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22b79c) {
            ctx->pc = 0x22B7E8u;
            goto label_22b7e8;
        }
    }
    ctx->pc = 0x22B7A4u;
    // 0x22b7a4: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22b7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22b7a8: 0x8463001e  lh          $v1, 0x1E($v1)
    ctx->pc = 0x22b7a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x22b7ac: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22b7acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b7b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b7b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b7b4: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22b7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22b7b8: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x22b7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x22b7bc: 0x2463efb0  addiu       $v1, $v1, -0x1050
    ctx->pc = 0x22b7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963120));
    // 0x22b7c0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b7c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b7c4: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x22b7c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b7c8: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x22b7c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22b7cc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b7ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b7d0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x22b7d0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22b7d4: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x22b7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22b7d8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x22b7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22b7dc: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x22b7dcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x22b7e0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x22B7E0u;
    {
        const bool branch_taken_0x22b7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b7e0) {
            ctx->pc = 0x22B840u;
            goto label_22b840;
        }
    }
    ctx->pc = 0x22B7E8u;
label_22b7e8:
    // 0x22b7e8: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22b7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22b7ec: 0x8c63006c  lw          $v1, 0x6C($v1)
    ctx->pc = 0x22b7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x22b7f0: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x22b7f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x22b7f4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x22b7f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b7f8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22b7f8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22b7fc: 0x240300f1  addiu       $v1, $zero, 0xF1
    ctx->pc = 0x22b7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x22b800: 0x1483000f  bne         $a0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x22B800u;
    {
        const bool branch_taken_0x22b800 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22b800) {
            ctx->pc = 0x22B840u;
            goto label_22b840;
        }
    }
    ctx->pc = 0x22B808u;
    // 0x22b808: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22b808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22b80c: 0x8463001e  lh          $v1, 0x1E($v1)
    ctx->pc = 0x22b80cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x22b810: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22b810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22b814: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b814u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b818: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x22b818u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22b81c: 0x27838918  addiu       $v1, $gp, -0x76E8
    ctx->pc = 0x22b81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936856));
    // 0x22b820: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b824: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x22b824u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b828: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x22b828u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22b82c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x22b82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x22b830: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x22b830u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22b834: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x22b834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22b838: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x22b838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22b83c: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x22b83cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_22b840:
    // 0x22b840: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22b840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22b844: 0x8c63006c  lw          $v1, 0x6C($v1)
    ctx->pc = 0x22b844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x22b848: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x22b848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22b84c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22b84cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b850: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x22b850u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22b854: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x22b854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22b858: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x22b858u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x22b85c: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22b85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22b860: 0x8c630070  lw          $v1, 0x70($v1)
    ctx->pc = 0x22b860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
    // 0x22b864: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x22b864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22b868: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x22b868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22b86c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x22b86cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x22b870: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x22B870u;
    {
        const bool branch_taken_0x22b870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b870) {
            ctx->pc = 0x22BC4Cu;
            goto label_22bc4c;
        }
    }
    ctx->pc = 0x22B878u;
label_22b878:
    // 0x22b878: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x22b878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x22b87c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22b87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b880: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x22b880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22b884: 0xc0896a4  jal         func_225A90
    ctx->pc = 0x22B884u;
    SET_GPR_U32(ctx, 31, 0x22B88Cu);
    ctx->pc = 0x225A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225A90u, 0x22B884u, 0x22B88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B88Cu;
label_22b88c:
    // 0x22b88c: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x22b88cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22b890: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x22b890u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b894: 0x87a20052  lh          $v0, 0x52($sp)
    ctx->pc = 0x22b894u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x22b898: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x22b898u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b89c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x22b89cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22b8a0: 0xa6020032  sh          $v0, 0x32($s0)
    ctx->pc = 0x22b8a0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b8a4: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x22b8a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b8a8: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x22b8a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22b8ac: 0xa6020036  sh          $v0, 0x36($s0)
    ctx->pc = 0x22b8acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b8b0: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x22b8b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b8b4: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x22b8b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x22b8b8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22b8b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b8bc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b8bcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b8c0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22b8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22b8c4: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x22b8c4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x22b8c8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22B8C8u;
    {
        const bool branch_taken_0x22b8c8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x22b8c8) {
            ctx->pc = 0x22B8D8u;
            goto label_22b8d8;
        }
    }
    ctx->pc = 0x22B8D0u;
    // 0x22b8d0: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x22b8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x22b8d4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x22b8d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_22b8d8:
    // 0x22b8d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b8dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b8dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b8e0: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x22b8e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b8e4: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x22b8e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22b8e8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22b8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b8ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b8ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b8f0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x22b8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x22b8f4: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x22b8f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x22b8f8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x22B8F8u;
    {
        const bool branch_taken_0x22b8f8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x22b8f8) {
            ctx->pc = 0x22B908u;
            goto label_22b908;
        }
    }
    ctx->pc = 0x22B900u;
    // 0x22b900: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x22b900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x22b904: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x22b904u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_22b908:
    // 0x22b908: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b908u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b90c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b90cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b910: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x22b910u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b914: 0x87a20054  lh          $v0, 0x54($sp)
    ctx->pc = 0x22b914u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x22b918: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x22b918u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b91c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b920: 0xc08658c  jal         func_219630
    ctx->pc = 0x22B920u;
    SET_GPR_U32(ctx, 31, 0x22B928u);
    ctx->pc = 0x219630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219630u, 0x22B920u, 0x22B928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B928u;
label_22b928:
    // 0x22b928: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22b928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22b92c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x22b92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22b930: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x22b930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22b934: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22b934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22b938: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x22b938u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x22b93c: 0x27a4005c  addiu       $a0, $sp, 0x5C
    ctx->pc = 0x22b93cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x22b940: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x22b940u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b944: 0xc086534  jal         func_2194D0
    ctx->pc = 0x22B944u;
    SET_GPR_U32(ctx, 31, 0x22B94Cu);
    ctx->pc = 0x2194D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2194D0u, 0x22B944u, 0x22B94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B94Cu;
label_22b94c:
    // 0x22b94c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22b94cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b950: 0xc0864c0  jal         func_219300
    ctx->pc = 0x22B950u;
    SET_GPR_U32(ctx, 31, 0x22B958u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x22B950u, 0x22B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B958u;
label_22b958:
    // 0x22b958: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22b958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22b95c: 0x84420028  lh          $v0, 0x28($v0)
    ctx->pc = 0x22b95cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x22b960: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b964: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b964u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b968: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x22B968u;
    {
        const bool branch_taken_0x22b968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b968) {
            ctx->pc = 0x22BA34u;
            goto label_22ba34;
        }
    }
    ctx->pc = 0x22B970u;
    // 0x22b970: 0x92220034  lbu         $v0, 0x34($s1)
    ctx->pc = 0x22b970u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x22b974: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22b974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22b978: 0x24430002  addiu       $v1, $v0, 0x2
    ctx->pc = 0x22b978u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x22b97c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22b97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22b980: 0x3c025555  lui         $v0, 0x5555
    ctx->pc = 0x22b980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21845 << 16));
    // 0x22b984: 0x34425556  ori         $v0, $v0, 0x5556
    ctx->pc = 0x22b984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21846);
    // 0x22b988: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x22b988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x22b98c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x22b98cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x22b990: 0x0  nop
    ctx->pc = 0x22b990u;
    // NOP
    // 0x22b994: 0x1010  mfhi        $v0
    ctx->pc = 0x22b994u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x22b998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22b998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b99c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22b99cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b9a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b9a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b9a4: 0x86020020  lh          $v0, 0x20($s0)
    ctx->pc = 0x22b9a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x22b9a8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22b9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b9ac: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x22b9acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x22b9b0: 0x86020020  lh          $v0, 0x20($s0)
    ctx->pc = 0x22b9b0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x22b9b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22b9b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b9b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22b9b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22b9bc: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x22b9bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x22b9c0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22B9C0u;
    {
        const bool branch_taken_0x22b9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22b9c0) {
            ctx->pc = 0x22B9D8u;
            goto label_22b9d8;
        }
    }
    ctx->pc = 0x22B9C8u;
    // 0x22b9c8: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x22b9c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x22b9cc: 0x8602001e  lh          $v0, 0x1E($s0)
    ctx->pc = 0x22b9ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22b9d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22b9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22b9d4: 0xa602001e  sh          $v0, 0x1E($s0)
    ctx->pc = 0x22b9d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 2));
label_22b9d8:
    // 0x22b9d8: 0x8602001c  lh          $v0, 0x1C($s0)
    ctx->pc = 0x22b9d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x22b9dc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22b9dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22b9e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22b9e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22b9e4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22b9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22b9e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22b9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b9ec: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22b9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22b9f0: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22b9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22b9f4: 0x2442eef0  addiu       $v0, $v0, -0x1110
    ctx->pc = 0x22b9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962928));
    // 0x22b9f8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x22b9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b9fc: 0x8602001e  lh          $v0, 0x1E($s0)
    ctx->pc = 0x22b9fcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22ba00: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22ba00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ba04: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ba04u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ba08: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x22ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22ba0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22ba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22ba10: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x22ba10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22ba14: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22ba14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ba18: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ba18u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ba1c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22ba1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22ba20: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22BA20u;
    {
        const bool branch_taken_0x22ba20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22ba20) {
            ctx->pc = 0x22BA38u;
            goto label_22ba38;
        }
    }
    ctx->pc = 0x22BA28u;
    // 0x22ba28: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x22ba28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x22ba2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x22BA2Cu;
    {
        const bool branch_taken_0x22ba2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22ba2c) {
            ctx->pc = 0x22BA38u;
            goto label_22ba38;
        }
    }
    ctx->pc = 0x22BA34u;
label_22ba34:
    // 0x22ba34: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x22ba34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
label_22ba38:
    // 0x22ba38: 0x8602001c  lh          $v0, 0x1C($s0)
    ctx->pc = 0x22ba38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x22ba3c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22ba3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ba40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22ba40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22ba44: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x22ba44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22ba48: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22ba48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22ba4c: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x22ba4cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22ba50: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x22ba50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x22ba54: 0x2442eef0  addiu       $v0, $v0, -0x1110
    ctx->pc = 0x22ba54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962928));
    // 0x22ba58: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x22ba58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22ba5c: 0x8602001e  lh          $v0, 0x1E($s0)
    ctx->pc = 0x22ba5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x22ba60: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22ba60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22ba64: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22ba64u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22ba68: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x22ba68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22ba6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22ba70: 0x84430000  lh          $v1, 0x0($v0)
    ctx->pc = 0x22ba70u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22ba74: 0x86020022  lh          $v0, 0x22($s0)
    ctx->pc = 0x22ba74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x22ba78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22ba7c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x22ba7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22ba80: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x22ba80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22ba84: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22ba84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22ba88: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x22ba88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x22ba8c: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x22ba8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22ba90: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22ba90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22ba94: 0x84430004  lh          $v1, 0x4($v0)
    ctx->pc = 0x22ba94u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22ba98: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22ba98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22ba9c: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x22ba9cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x22baa0: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x22baa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22baa4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22baa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22baa8: 0x84430006  lh          $v1, 0x6($v0)
    ctx->pc = 0x22baa8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x22baac: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22baacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22bab0: 0xa4430006  sh          $v1, 0x6($v0)
    ctx->pc = 0x22bab0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x22bab4: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x22bab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22bab8: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22babc: 0x94420008  lhu         $v0, 0x8($v0)
    ctx->pc = 0x22babcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x22bac0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22bac0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22bac4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22bac4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22bac8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22bac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22bacc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x22baccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22bad0: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22bad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22bad4: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x22bad4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x22bad8: 0x8604000a  lh          $a0, 0xA($s0)
    ctx->pc = 0x22bad8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x22badc: 0x8605000c  lh          $a1, 0xC($s0)
    ctx->pc = 0x22badcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x22bae0: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x22BAE0u;
    SET_GPR_U32(ctx, 31, 0x22BAE8u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x22BAE0u, 0x22BAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BAE8u;
label_22bae8:
    // 0x22bae8: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x22bae8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22baec: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x22baecu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x22baf0: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x22baf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22baf4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22baf4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22baf8: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x22baf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x22bafc: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22BAFCu;
    {
        const bool branch_taken_0x22bafc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22bafc) {
            ctx->pc = 0x22BB18u;
            goto label_22bb18;
        }
    }
    ctx->pc = 0x22BB04u;
    // 0x22bb04: 0x12243c  dsll32      $a0, $s2, 16
    ctx->pc = 0x22bb04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) << (32 + 16));
    // 0x22bb08: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22bb08u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22bb0c: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x22bb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x22bb10: 0x1483004e  bne         $a0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x22BB10u;
    {
        const bool branch_taken_0x22bb10 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22bb10) {
            ctx->pc = 0x22BC4Cu;
            goto label_22bc4c;
        }
    }
    ctx->pc = 0x22BB18u;
label_22bb18:
    // 0x22bb18: 0x9623003c  lhu         $v1, 0x3C($s1)
    ctx->pc = 0x22bb18u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x22bb1c: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x22bb1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22bb20: 0x1460004a  bnez        $v1, . + 4 + (0x4A << 2)
    ctx->pc = 0x22BB20u;
    {
        const bool branch_taken_0x22bb20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bb20) {
            ctx->pc = 0x22BC4Cu;
            goto label_22bc4c;
        }
    }
    ctx->pc = 0x22BB28u;
    // 0x22bb28: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22bb28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22bb2c: 0x8463004c  lh          $v1, 0x4C($v1)
    ctx->pc = 0x22bb2cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 76)));
    // 0x22bb30: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x22bb30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x22bb34: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22bb34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22bb38: 0x14600044  bnez        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x22BB38u;
    {
        const bool branch_taken_0x22bb38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bb38) {
            ctx->pc = 0x22BC4Cu;
            goto label_22bc4c;
        }
    }
    ctx->pc = 0x22BB40u;
    // 0x22bb40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22bb40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22bb44: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x22bb44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x22bb48: 0xc0912f4  jal         func_244BD0
    ctx->pc = 0x22BB48u;
    SET_GPR_U32(ctx, 31, 0x22BB50u);
    ctx->pc = 0x244BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244BD0u, 0x22BB48u, 0x22BB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB50u;
label_22bb50:
    // 0x22bb50: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x22bb50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22bb54: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22bb54u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22bb58: 0x1460003c  bnez        $v1, . + 4 + (0x3C << 2)
    ctx->pc = 0x22BB58u;
    {
        const bool branch_taken_0x22bb58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x22bb58) {
            ctx->pc = 0x22BC4Cu;
            goto label_22bc4c;
        }
    }
    ctx->pc = 0x22BB60u;
    // 0x22bb60: 0x92230042  lbu         $v1, 0x42($s1)
    ctx->pc = 0x22bb60u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x22bb64: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x22bb64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22bb68: 0x18600010  blez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x22BB68u;
    {
        const bool branch_taken_0x22bb68 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x22bb68) {
            ctx->pc = 0x22BBACu;
            goto label_22bbac;
        }
    }
    ctx->pc = 0x22BB70u;
    // 0x22bb70: 0x24040053  addiu       $a0, $zero, 0x53
    ctx->pc = 0x22bb70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x22bb74: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x22bb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x22bb78: 0xc082548  jal         func_209520
    ctx->pc = 0x22BB78u;
    SET_GPR_U32(ctx, 31, 0x22BB80u);
    ctx->pc = 0x209520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209520u, 0x22BB78u, 0x22BB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BB80u;
label_22bb80:
    // 0x22bb80: 0x92230042  lbu         $v1, 0x42($s1)
    ctx->pc = 0x22bb80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 66)));
    // 0x22bb84: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x22bb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x22bb88: 0xa2230042  sb          $v1, 0x42($s1)
    ctx->pc = 0x22bb88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 66), (uint8_t)GPR_U32(ctx, 3));
    // 0x22bb8c: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x22bb8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x22bb90: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22bb90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22bb94: 0xa464004c  sh          $a0, 0x4C($v1)
    ctx->pc = 0x22bb94u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 76), (uint16_t)GPR_U32(ctx, 4));
    // 0x22bb98: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22bb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22bb9c: 0x8c63006c  lw          $v1, 0x6C($v1)
    ctx->pc = 0x22bb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x22bba0: 0xa4600032  sh          $zero, 0x32($v1)
    ctx->pc = 0x22bba0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 0));
    // 0x22bba4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x22BBA4u;
    {
        const bool branch_taken_0x22bba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bba4) {
            ctx->pc = 0x22BC4Cu;
            goto label_22bc4c;
        }
    }
    ctx->pc = 0x22BBACu;
label_22bbac:
    // 0x22bbac: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22bbacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22bbb0: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x22bbb0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x22bbb4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22bbb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22bbb8: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x22bbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x22bbbc: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x22BBBCu;
    {
        const bool branch_taken_0x22bbbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22bbbc) {
            ctx->pc = 0x22BBDCu;
            goto label_22bbdc;
        }
    }
    ctx->pc = 0x22BBC4u;
    // 0x22bbc4: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22bbc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22bbc8: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x22bbc8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x22bbcc: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x22bbccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x22bbd0: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x22bbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x22bbd4: 0x14830018  bne         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x22BBD4u;
    {
        const bool branch_taken_0x22bbd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x22bbd4) {
            ctx->pc = 0x22BC38u;
            goto label_22bc38;
        }
    }
    ctx->pc = 0x22BBDCu;
label_22bbdc:
    // 0x22bbdc: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22bbdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22bbe0: 0x8c63006c  lw          $v1, 0x6C($v1)
    ctx->pc = 0x22bbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x22bbe4: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x22bbe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x22bbe8: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x22BBE8u;
    {
        const bool branch_taken_0x22bbe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22bbe8) {
            ctx->pc = 0x22BC38u;
            goto label_22bc38;
        }
    }
    ctx->pc = 0x22BBF0u;
    // 0x22bbf0: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22bbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22bbf4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x22bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x22bbf8: 0x8c530024  lw          $s3, 0x24($v0)
    ctx->pc = 0x22bbf8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x22bbfc: 0xa2600058  sb          $zero, 0x58($s3)
    ctx->pc = 0x22bbfcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x22bc00: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22bc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22bc04: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x22bc04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    // 0x22bc08: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x22bc08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x22bc0c: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22bc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22bc10: 0x8442000a  lh          $v0, 0xA($v0)
    ctx->pc = 0x22bc10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 10)));
    // 0x22bc14: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x22bc14u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22bc18: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x22bc18u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x22bc1c: 0x8e220150  lw          $v0, 0x150($s1)
    ctx->pc = 0x22bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22bc20: 0x8442000c  lh          $v0, 0xC($v0)
    ctx->pc = 0x22bc20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x22bc24: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x22bc24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22bc28: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x22bc28u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x22bc2c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x22bc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22bc30: 0xc093da4  jal         func_24F690
    ctx->pc = 0x22BC30u;
    SET_GPR_U32(ctx, 31, 0x22BC38u);
    ctx->pc = 0x24F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F690u, 0x22BC30u, 0x22BC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BC38u;
label_22bc38:
    // 0x22bc38: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x22bc38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22bc3c: 0x8e230150  lw          $v1, 0x150($s1)
    ctx->pc = 0x22bc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
    // 0x22bc40: 0xa0640058  sb          $a0, 0x58($v1)
    ctx->pc = 0x22bc40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x22bc44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22bc44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22bc48: 0xa2230054  sb          $v1, 0x54($s1)
    ctx->pc = 0x22bc48u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 84), (uint8_t)GPR_U32(ctx, 3));
label_22bc4c:
    // 0x22bc4c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x22bc4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22bc50: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22bc50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22bc54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22bc54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22bc58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22bc58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22bc5c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22bc5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bc60: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x22bc60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x22bc64: 0x3e00008  jr          $ra
    ctx->pc = 0x22BC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BC6Cu;
    // 0x22bc6c: 0x0  nop
    ctx->pc = 0x22bc6cu;
    // NOP
    ctx->pc = 0x22bc70u;
}

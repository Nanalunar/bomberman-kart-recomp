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

// Function: sub_00219890
// Address: 0x219890 - 0x219a30
void sub_00219890_0x219890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219890_0x219890");
#endif

    switch (ctx->pc) {
        case 0x2198ccu: goto label_2198cc;
        case 0x2198f4u: goto label_2198f4;
        case 0x219920u: goto label_219920;
        case 0x21994cu: goto label_21994c;
        case 0x219978u: goto label_219978;
        case 0x219994u: goto label_219994;
        case 0x2199f0u: goto label_2199f0;
        default: break;
    }

    ctx->pc = 0x219890u;

    // 0x219890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219894: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x219894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x219898: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x219898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21989c: 0x93829450  lbu         $v0, -0x6BB0($gp)
    ctx->pc = 0x21989cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939728)));
    // 0x2198a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2198a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2198a4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x2198A4u;
    {
        const bool branch_taken_0x2198a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2198a4) {
            ctx->pc = 0x219994u;
            goto label_219994;
        }
    }
    ctx->pc = 0x2198ACu;
    // 0x2198ac: 0x93829450  lbu         $v0, -0x6BB0($gp)
    ctx->pc = 0x2198acu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939728)));
    // 0x2198b0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2198b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2198b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2198b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2198b8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2198B8u;
    {
        const bool branch_taken_0x2198b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2198b8) {
            ctx->pc = 0x2198CCu;
            goto label_2198cc;
        }
    }
    ctx->pc = 0x2198C0u;
    // 0x2198c0: 0xa38094cc  sb          $zero, -0x6B34($gp)
    ctx->pc = 0x2198c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939852), (uint8_t)GPR_U32(ctx, 0));
    // 0x2198c4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2198C4u;
    {
        const bool branch_taken_0x2198c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2198c4) {
            ctx->pc = 0x21999Cu;
            goto label_21999c;
        }
    }
    ctx->pc = 0x2198CCu;
label_2198cc:
    // 0x2198cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2198ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2198d0: 0xa38294cc  sb          $v0, -0x6B34($gp)
    ctx->pc = 0x2198d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939852), (uint8_t)GPR_U32(ctx, 2));
    // 0x2198d4: 0x93829452  lbu         $v0, -0x6BAE($gp)
    ctx->pc = 0x2198d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939730)));
    // 0x2198d8: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2198d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2198dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2198dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2198e0: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2198E0u;
    {
        const bool branch_taken_0x2198e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2198e0) {
            ctx->pc = 0x2198F4u;
            goto label_2198f4;
        }
    }
    ctx->pc = 0x2198E8u;
    // 0x2198e8: 0xa38094cc  sb          $zero, -0x6B34($gp)
    ctx->pc = 0x2198e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939852), (uint8_t)GPR_U32(ctx, 0));
    // 0x2198ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2198ECu;
    {
        const bool branch_taken_0x2198ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2198ec) {
            ctx->pc = 0x2198FCu;
            goto label_2198fc;
        }
    }
    ctx->pc = 0x2198F4u;
label_2198f4:
    // 0x2198f4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2198f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2198f8: 0xa38294cc  sb          $v0, -0x6B34($gp)
    ctx->pc = 0x2198f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939852), (uint8_t)GPR_U32(ctx, 2));
label_2198fc:
    // 0x2198fc: 0x93829453  lbu         $v0, -0x6BAD($gp)
    ctx->pc = 0x2198fcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939731)));
    // 0x219900: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x219900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219904: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219908: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219908u;
    {
        const bool branch_taken_0x219908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219908) {
            ctx->pc = 0x219920u;
            goto label_219920;
        }
    }
    ctx->pc = 0x219910u;
    // 0x219910: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x219910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x219914: 0xa38294cd  sb          $v0, -0x6B33($gp)
    ctx->pc = 0x219914u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939853), (uint8_t)GPR_U32(ctx, 2));
    // 0x219918: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x219918u;
    {
        const bool branch_taken_0x219918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219918) {
            ctx->pc = 0x219928u;
            goto label_219928;
        }
    }
    ctx->pc = 0x219920u;
label_219920:
    // 0x219920: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x219920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x219924: 0xa38294cd  sb          $v0, -0x6B33($gp)
    ctx->pc = 0x219924u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939853), (uint8_t)GPR_U32(ctx, 2));
label_219928:
    // 0x219928: 0x93829454  lbu         $v0, -0x6BAC($gp)
    ctx->pc = 0x219928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939732)));
    // 0x21992c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x21992cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x219930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219934: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219934u;
    {
        const bool branch_taken_0x219934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219934) {
            ctx->pc = 0x21994Cu;
            goto label_21994c;
        }
    }
    ctx->pc = 0x21993Cu;
    // 0x21993c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x21993cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x219940: 0xa38294ce  sb          $v0, -0x6B32($gp)
    ctx->pc = 0x219940u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939854), (uint8_t)GPR_U32(ctx, 2));
    // 0x219944: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x219944u;
    {
        const bool branch_taken_0x219944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219944) {
            ctx->pc = 0x219954u;
            goto label_219954;
        }
    }
    ctx->pc = 0x21994Cu;
label_21994c:
    // 0x21994c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x21994cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x219950: 0xa38294ce  sb          $v0, -0x6B32($gp)
    ctx->pc = 0x219950u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939854), (uint8_t)GPR_U32(ctx, 2));
label_219954:
    // 0x219954: 0x93829455  lbu         $v0, -0x6BAB($gp)
    ctx->pc = 0x219954u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939733)));
    // 0x219958: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x219958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x21995c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21995cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219960: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x219960u;
    {
        const bool branch_taken_0x219960 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x219960) {
            ctx->pc = 0x219978u;
            goto label_219978;
        }
    }
    ctx->pc = 0x219968u;
    // 0x219968: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x219968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x21996c: 0xa38294cf  sb          $v0, -0x6B31($gp)
    ctx->pc = 0x21996cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939855), (uint8_t)GPR_U32(ctx, 2));
    // 0x219970: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x219970u;
    {
        const bool branch_taken_0x219970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x219970) {
            ctx->pc = 0x219980u;
            goto label_219980;
        }
    }
    ctx->pc = 0x219978u;
label_219978:
    // 0x219978: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x219978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x21997c: 0xa38294cf  sb          $v0, -0x6B31($gp)
    ctx->pc = 0x21997cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939855), (uint8_t)GPR_U32(ctx, 2));
label_219980:
    // 0x219980: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x219980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x219984: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x219984u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x219988: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x219988u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x21998c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x21998Cu;
    {
        const bool branch_taken_0x21998c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21998c) {
            ctx->pc = 0x21999Cu;
            goto label_21999c;
        }
    }
    ctx->pc = 0x219994u;
label_219994:
    // 0x219994: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x219994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x219998: 0xa38294cc  sb          $v0, -0x6B34($gp)
    ctx->pc = 0x219998u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939852), (uint8_t)GPR_U32(ctx, 2));
label_21999c:
    // 0x21999c: 0x93829451  lbu         $v0, -0x6BAF($gp)
    ctx->pc = 0x21999cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939729)));
    // 0x2199a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2199a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2199a4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2199A4u;
    {
        const bool branch_taken_0x2199a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2199a4) {
            ctx->pc = 0x2199F0u;
            goto label_2199f0;
        }
    }
    ctx->pc = 0x2199ACu;
    // 0x2199ac: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2199acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2199b0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2199b0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2199b4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2199B4u;
    {
        const bool branch_taken_0x2199b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2199b4) {
            ctx->pc = 0x2199F0u;
            goto label_2199f0;
        }
    }
    ctx->pc = 0x2199BCu;
    // 0x2199bc: 0x93829451  lbu         $v0, -0x6BAF($gp)
    ctx->pc = 0x2199bcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939729)));
    // 0x2199c0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x2199c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2199c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2199c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2199c8: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2199C8u;
    {
        const bool branch_taken_0x2199c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2199c8) {
            ctx->pc = 0x219A18u;
            goto label_219a18;
        }
    }
    ctx->pc = 0x2199D0u;
    // 0x2199d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2199d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2199d4: 0xa38294cd  sb          $v0, -0x6B33($gp)
    ctx->pc = 0x2199d4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939853), (uint8_t)GPR_U32(ctx, 2));
    // 0x2199d8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2199d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2199dc: 0xa38294ce  sb          $v0, -0x6B32($gp)
    ctx->pc = 0x2199dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939854), (uint8_t)GPR_U32(ctx, 2));
    // 0x2199e0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2199e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2199e4: 0xa38294cf  sb          $v0, -0x6B31($gp)
    ctx->pc = 0x2199e4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939855), (uint8_t)GPR_U32(ctx, 2));
    // 0x2199e8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2199E8u;
    {
        const bool branch_taken_0x2199e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2199e8) {
            ctx->pc = 0x219A18u;
            goto label_219a18;
        }
    }
    ctx->pc = 0x2199F0u;
label_2199f0:
    // 0x2199f0: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x2199f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x2199f4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2199f4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2199f8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2199F8u;
    {
        const bool branch_taken_0x2199f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2199f8) {
            ctx->pc = 0x219A18u;
            goto label_219a18;
        }
    }
    ctx->pc = 0x219A00u;
    // 0x219a00: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x219a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x219a04: 0xa38294cd  sb          $v0, -0x6B33($gp)
    ctx->pc = 0x219a04u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939853), (uint8_t)GPR_U32(ctx, 2));
    // 0x219a08: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x219a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x219a0c: 0xa38294ce  sb          $v0, -0x6B32($gp)
    ctx->pc = 0x219a0cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939854), (uint8_t)GPR_U32(ctx, 2));
    // 0x219a10: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x219a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x219a14: 0xa38294cf  sb          $v0, -0x6B31($gp)
    ctx->pc = 0x219a14u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939855), (uint8_t)GPR_U32(ctx, 2));
label_219a18:
    // 0x219a18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x219a18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219a1c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x219a1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219a20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x219a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x219a24: 0x3e00008  jr          $ra
    ctx->pc = 0x219A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219A2Cu;
    // 0x219a2c: 0x0  nop
    ctx->pc = 0x219a2cu;
    // NOP
    ctx->pc = 0x219a30u;
}

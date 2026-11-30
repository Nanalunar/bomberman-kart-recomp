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

// Function: sub_0020E350
// Address: 0x20e350 - 0x20e730
void sub_0020E350_0x20e350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020E350_0x20e350");
#endif

    switch (ctx->pc) {
        case 0x20e408u: goto label_20e408;
        case 0x20e44cu: goto label_20e44c;
        case 0x20e458u: goto label_20e458;
        case 0x20e460u: goto label_20e460;
        case 0x20e46cu: goto label_20e46c;
        case 0x20e478u: goto label_20e478;
        case 0x20e540u: goto label_20e540;
        case 0x20e570u: goto label_20e570;
        case 0x20e5acu: goto label_20e5ac;
        case 0x20e5c4u: goto label_20e5c4;
        case 0x20e5d0u: goto label_20e5d0;
        case 0x20e5dcu: goto label_20e5dc;
        default: break;
    }

    ctx->pc = 0x20e350u;

    // 0x20e350: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x20e350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x20e354: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x20e354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x20e358: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x20e358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x20e35c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x20e35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x20e360: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20e360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20e364: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20e364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x20e368: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20e368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20e36c: 0xafa40070  sw          $a0, 0x70($sp)
    ctx->pc = 0x20e36cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 4));
    // 0x20e370: 0x27a50068  addiu       $a1, $sp, 0x68
    ctx->pc = 0x20e370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x20e374: 0x878492cc  lh          $a0, -0x6D34($gp)
    ctx->pc = 0x20e374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939340)));
    // 0x20e378: 0x938392ce  lbu         $v1, -0x6D32($gp)
    ctx->pc = 0x20e378u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939342)));
    // 0x20e37c: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x20e37cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x20e380: 0xa0a30002  sb          $v1, 0x2($a1)
    ctx->pc = 0x20e380u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e384: 0x8f8385f0  lw          $v1, -0x7A10($gp)
    ctx->pc = 0x20e384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936048)));
    // 0x20e388: 0x9063000c  lbu         $v1, 0xC($v1)
    ctx->pc = 0x20e388u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x20e38c: 0xa3a30068  sb          $v1, 0x68($sp)
    ctx->pc = 0x20e38cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 104), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e390: 0x8f8385f0  lw          $v1, -0x7A10($gp)
    ctx->pc = 0x20e390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936048)));
    // 0x20e394: 0x9063000d  lbu         $v1, 0xD($v1)
    ctx->pc = 0x20e394u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x20e398: 0xa3a30069  sb          $v1, 0x69($sp)
    ctx->pc = 0x20e398u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 105), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e39c: 0x8f8385f0  lw          $v1, -0x7A10($gp)
    ctx->pc = 0x20e39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294936048)));
    // 0x20e3a0: 0x9063000e  lbu         $v1, 0xE($v1)
    ctx->pc = 0x20e3a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14)));
    // 0x20e3a4: 0xa3a3006a  sb          $v1, 0x6A($sp)
    ctx->pc = 0x20e3a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 106), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e3a8: 0x27b30068  addiu       $s3, $sp, 0x68
    ctx->pc = 0x20e3a8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x20e3ac: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e3b0: 0x2471007c  addiu       $s1, $v1, 0x7C
    ctx->pc = 0x20e3b0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 124));
    // 0x20e3b4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e3b8: 0x24720090  addiu       $s2, $v1, 0x90
    ctx->pc = 0x20e3b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 144));
    // 0x20e3bc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e3c0: 0xa460008c  sh          $zero, 0x8C($v1)
    ctx->pc = 0x20e3c0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 140), (uint16_t)GPR_U32(ctx, 0));
    // 0x20e3c4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e3c8: 0xa46000a0  sh          $zero, 0xA0($v1)
    ctx->pc = 0x20e3c8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 160), (uint16_t)GPR_U32(ctx, 0));
    // 0x20e3cc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e3d0: 0x846303ba  lh          $v1, 0x3BA($v1)
    ctx->pc = 0x20e3d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 954)));
    // 0x20e3d4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20e3d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e3d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e3d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e3dc: 0x1c600007  bgtz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x20E3DCu;
    {
        const bool branch_taken_0x20e3dc = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x20e3dc) {
            ctx->pc = 0x20E3FCu;
            goto label_20e3fc;
        }
    }
    ctx->pc = 0x20E3E4u;
    // 0x20e3e4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e3e8: 0x846303b8  lh          $v1, 0x3B8($v1)
    ctx->pc = 0x20e3e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 952)));
    // 0x20e3ec: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20e3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e3f0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e3f0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e3f4: 0x186000c3  blez        $v1, . + 4 + (0xC3 << 2)
    ctx->pc = 0x20E3F4u;
    {
        const bool branch_taken_0x20e3f4 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x20e3f4) {
            ctx->pc = 0x20E704u;
            goto label_20e704;
        }
    }
    ctx->pc = 0x20E3FCu;
label_20e3fc:
    // 0x20e3fc: 0x8fb40070  lw          $s4, 0x70($sp)
    ctx->pc = 0x20e3fcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e400: 0xc083ab4  jal         func_20EAD0
    ctx->pc = 0x20E400u;
    SET_GPR_U32(ctx, 31, 0x20E408u);
    ctx->pc = 0x20EAD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EAD0u, 0x20E400u, 0x20E408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E408u;
label_20e408:
    // 0x20e408: 0x12820008  beq         $s4, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20E408u;
    {
        const bool branch_taken_0x20e408 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x20e408) {
            ctx->pc = 0x20E42Cu;
            goto label_20e42c;
        }
    }
    ctx->pc = 0x20E410u;
    // 0x20e410: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x20e410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e414: 0x84420462  lh          $v0, 0x462($v0)
    ctx->pc = 0x20e414u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 1122)));
    // 0x20e418: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x20e418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e41c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e41cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e420: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20e420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e424: 0x14620061  bne         $v1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x20E424u;
    {
        const bool branch_taken_0x20e424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x20e424) {
            ctx->pc = 0x20E5ACu;
            goto label_20e5ac;
        }
    }
    ctx->pc = 0x20E42Cu;
label_20e42c:
    // 0x20e42c: 0x878292ac  lh          $v0, -0x6D54($gp)
    ctx->pc = 0x20e42cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939308)));
    // 0x20e430: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20e430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20e434: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x20e434u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20e438: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20E438u;
    {
        const bool branch_taken_0x20e438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e438) {
            ctx->pc = 0x20E460u;
            goto label_20e460;
        }
    }
    ctx->pc = 0x20E440u;
    // 0x20e440: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20e440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e444: 0xc083ea4  jal         func_20FA90
    ctx->pc = 0x20E444u;
    SET_GPR_U32(ctx, 31, 0x20E44Cu);
    ctx->pc = 0x20FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FA90u, 0x20E444u, 0x20E44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E44Cu;
label_20e44c:
    // 0x20e44c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20e44cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e450: 0xc083ed0  jal         func_20FB40
    ctx->pc = 0x20E450u;
    SET_GPR_U32(ctx, 31, 0x20E458u);
    ctx->pc = 0x20FB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20FB40u, 0x20E450u, 0x20E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E458u;
label_20e458:
    // 0x20e458: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20E458u;
    {
        const bool branch_taken_0x20e458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e458) {
            ctx->pc = 0x20E478u;
            goto label_20e478;
        }
    }
    ctx->pc = 0x20E460u;
label_20e460:
    // 0x20e460: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20e460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e464: 0xc083e4c  jal         func_20F930
    ctx->pc = 0x20E464u;
    SET_GPR_U32(ctx, 31, 0x20E46Cu);
    ctx->pc = 0x20F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F930u, 0x20E464u, 0x20E46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E46Cu;
label_20e46c:
    // 0x20e46c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20e46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e470: 0xc083e78  jal         func_20F9E0
    ctx->pc = 0x20E470u;
    SET_GPR_U32(ctx, 31, 0x20E478u);
    ctx->pc = 0x20F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F9E0u, 0x20E470u, 0x20E478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E478u;
label_20e478:
    // 0x20e478: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e47c: 0x8463045e  lh          $v1, 0x45E($v1)
    ctx->pc = 0x20e47cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1118)));
    // 0x20e480: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20e480u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e484: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e484u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e488: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x20E488u;
    {
        const bool branch_taken_0x20e488 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e488) {
            ctx->pc = 0x20E540u;
            goto label_20e540;
        }
    }
    ctx->pc = 0x20E490u;
    // 0x20e490: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e494: 0x84630458  lh          $v1, 0x458($v1)
    ctx->pc = 0x20e494u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1112)));
    // 0x20e498: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20e498u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e49c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e49cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e4a0: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x20e4a0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x20e4a4: 0x10200007  beqz        $at, . + 4 + (0x7 << 2)
    ctx->pc = 0x20E4A4u;
    {
        const bool branch_taken_0x20e4a4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e4a4) {
            ctx->pc = 0x20E4C4u;
            goto label_20e4c4;
        }
    }
    ctx->pc = 0x20E4ACu;
    // 0x20e4ac: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e4b0: 0x84630458  lh          $v1, 0x458($v1)
    ctx->pc = 0x20e4b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1112)));
    // 0x20e4b4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20e4b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e4b8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e4b8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e4bc: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20E4BCu;
    {
        const bool branch_taken_0x20e4bc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x20e4bc) {
            ctx->pc = 0x20E4D4u;
            goto label_20e4d4;
        }
    }
    ctx->pc = 0x20E4C4u;
label_20e4c4:
    // 0x20e4c4: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20e4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e4c8: 0x8483045a  lh          $v1, 0x45A($a0)
    ctx->pc = 0x20e4c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 1114)));
    // 0x20e4cc: 0x31823  negu        $v1, $v1
    ctx->pc = 0x20e4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x20e4d0: 0xa483045a  sh          $v1, 0x45A($a0)
    ctx->pc = 0x20e4d0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 1114), (uint16_t)GPR_U32(ctx, 3));
label_20e4d4:
    // 0x20e4d4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e4d8: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x20e4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e4dc: 0x84a40458  lh          $a0, 0x458($a1)
    ctx->pc = 0x20e4dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 1112)));
    // 0x20e4e0: 0x8463045a  lh          $v1, 0x45A($v1)
    ctx->pc = 0x20e4e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1114)));
    // 0x20e4e4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e4e8: 0xa4a30458  sh          $v1, 0x458($a1)
    ctx->pc = 0x20e4e8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 1112), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e4ec: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e4f0: 0x84630458  lh          $v1, 0x458($v1)
    ctx->pc = 0x20e4f0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1112)));
    // 0x20e4f4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20e4f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e4f8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e4f8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e4fc: 0x28610006  slti        $at, $v1, 0x6
    ctx->pc = 0x20e4fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x20e500: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x20E500u;
    {
        const bool branch_taken_0x20e500 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e500) {
            ctx->pc = 0x20E514u;
            goto label_20e514;
        }
    }
    ctx->pc = 0x20E508u;
    // 0x20e508: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20e508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e50c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e50cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e510: 0xa464008c  sh          $a0, 0x8C($v1)
    ctx->pc = 0x20e510u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 140), (uint16_t)GPR_U32(ctx, 4));
label_20e514:
    // 0x20e514: 0x878392ac  lh          $v1, -0x6D54($gp)
    ctx->pc = 0x20e514u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939308)));
    // 0x20e518: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20e518u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e51c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20e51cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20e520: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20e520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e524: 0x1483002a  bne         $a0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x20E524u;
    {
        const bool branch_taken_0x20e524 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e524) {
            ctx->pc = 0x20E5D0u;
            goto label_20e5d0;
        }
    }
    ctx->pc = 0x20E52Cu;
    // 0x20e52c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20e52cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e530: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e534: 0xa464008c  sh          $a0, 0x8C($v1)
    ctx->pc = 0x20e534u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 140), (uint16_t)GPR_U32(ctx, 4));
    // 0x20e538: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x20E538u;
    {
        const bool branch_taken_0x20e538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e538) {
            ctx->pc = 0x20E5D0u;
            goto label_20e5d0;
        }
    }
    ctx->pc = 0x20E540u;
label_20e540:
    // 0x20e540: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e544: 0x8463045e  lh          $v1, 0x45E($v1)
    ctx->pc = 0x20e544u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1118)));
    // 0x20e548: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20e548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e54c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20e54cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20e550: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20e550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e554: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20E554u;
    {
        const bool branch_taken_0x20e554 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e554) {
            ctx->pc = 0x20E570u;
            goto label_20e570;
        }
    }
    ctx->pc = 0x20E55Cu;
    // 0x20e55c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20e55cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e560: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e564: 0xa464008c  sh          $a0, 0x8C($v1)
    ctx->pc = 0x20e564u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 140), (uint16_t)GPR_U32(ctx, 4));
    // 0x20e568: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x20E568u;
    {
        const bool branch_taken_0x20e568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e568) {
            ctx->pc = 0x20E5D0u;
            goto label_20e5d0;
        }
    }
    ctx->pc = 0x20E570u;
label_20e570:
    // 0x20e570: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e574: 0x8463045e  lh          $v1, 0x45E($v1)
    ctx->pc = 0x20e574u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1118)));
    // 0x20e578: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x20e578u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e57c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x20e57cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x20e580: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x20e580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x20e584: 0x14830012  bne         $a0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x20E584u;
    {
        const bool branch_taken_0x20e584 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x20e584) {
            ctx->pc = 0x20E5D0u;
            goto label_20e5d0;
        }
    }
    ctx->pc = 0x20E58Cu;
    // 0x20e58c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20e58cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e590: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e594: 0xa464008c  sh          $a0, 0x8C($v1)
    ctx->pc = 0x20e594u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 140), (uint16_t)GPR_U32(ctx, 4));
    // 0x20e598: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x20e598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e59c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e59cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e5a0: 0xa46400a0  sh          $a0, 0xA0($v1)
    ctx->pc = 0x20e5a0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 160), (uint16_t)GPR_U32(ctx, 4));
    // 0x20e5a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x20E5A4u;
    {
        const bool branch_taken_0x20e5a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e5a4) {
            ctx->pc = 0x20E5D0u;
            goto label_20e5d0;
        }
    }
    ctx->pc = 0x20E5ACu;
label_20e5ac:
    // 0x20e5ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x20e5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20e5b0: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x20e5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e5b4: 0xa443008c  sh          $v1, 0x8C($v0)
    ctx->pc = 0x20e5b4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 140), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e5b8: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20e5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e5bc: 0xc083e4c  jal         func_20F930
    ctx->pc = 0x20E5BCu;
    SET_GPR_U32(ctx, 31, 0x20E5C4u);
    ctx->pc = 0x20F930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F930u, 0x20E5BCu, 0x20E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E5C4u;
label_20e5c4:
    // 0x20e5c4: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x20e5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e5c8: 0xc083e78  jal         func_20F9E0
    ctx->pc = 0x20E5C8u;
    SET_GPR_U32(ctx, 31, 0x20E5D0u);
    ctx->pc = 0x20F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F9E0u, 0x20E5C8u, 0x20E5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20E5D0u;
label_20e5d0:
    // 0x20e5d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20e5d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20e5d4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20E5D4u;
    {
        const bool branch_taken_0x20e5d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20e5d4) {
            ctx->pc = 0x20E638u;
            goto label_20e638;
        }
    }
    ctx->pc = 0x20E5DCu;
label_20e5dc:
    // 0x20e5dc: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x20e5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x20e5e0: 0x90630068  lbu         $v1, 0x68($v1)
    ctx->pc = 0x20e5e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 104)));
    // 0x20e5e4: 0x306500ff  andi        $a1, $v1, 0xFF
    ctx->pc = 0x20e5e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20e5e8: 0x102040  sll         $a0, $s0, 1
    ctx->pc = 0x20e5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x20e5ec: 0x27839348  addiu       $v1, $gp, -0x6CB8
    ctx->pc = 0x20e5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294939464));
    // 0x20e5f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20e5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20e5f4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x20e5f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20e5f8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x20e5f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x20e5fc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20e5fcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x20e600: 0xa32018  mult        $a0, $a1, $v1
    ctx->pc = 0x20e600u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x20e604: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x20e604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x20e608: 0x3c0351eb  lui         $v1, 0x51EB
    ctx->pc = 0x20e608u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20971 << 16));
    // 0x20e60c: 0x3463851f  ori         $v1, $v1, 0x851F
    ctx->pc = 0x20e60cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)34079);
    // 0x20e610: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x20e610u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x20e614: 0x427c2  srl         $a0, $a0, 31
    ctx->pc = 0x20e614u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x20e618: 0x0  nop
    ctx->pc = 0x20e618u;
    // NOP
    // 0x20e61c: 0x1810  mfhi        $v1
    ctx->pc = 0x20e61cu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x20e620: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x20e620u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x20e624: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x20e624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20e628: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x20e628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x20e62c: 0x21d1821  addu        $v1, $s0, $sp
    ctx->pc = 0x20e62cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 29)));
    // 0x20e630: 0xa064006c  sb          $a0, 0x6C($v1)
    ctx->pc = 0x20e630u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 108), (uint8_t)GPR_U32(ctx, 4));
    // 0x20e634: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20e634u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20e638:
    // 0x20e638: 0x2a030003  slti        $v1, $s0, 0x3
    ctx->pc = 0x20e638u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x20e63c: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x20E63Cu;
    {
        const bool branch_taken_0x20e63c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x20e63c) {
            ctx->pc = 0x20E5DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20e5dc;
        }
    }
    ctx->pc = 0x20E644u;
    // 0x20e644: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e644u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e648: 0x8464038c  lh          $a0, 0x38C($v1)
    ctx->pc = 0x20e648u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 908)));
    // 0x20e64c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e64cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e650: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x20e650u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x20e654: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e658: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x20e658u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e65c: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e65cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e660: 0x8464038e  lh          $a0, 0x38E($v1)
    ctx->pc = 0x20e660u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 910)));
    // 0x20e664: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e664u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e668: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x20e668u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x20e66c: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e66cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e670: 0xa6230006  sh          $v1, 0x6($s1)
    ctx->pc = 0x20e670u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e674: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e674u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e678: 0x94630390  lhu         $v1, 0x390($v1)
    ctx->pc = 0x20e678u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 912)));
    // 0x20e67c: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x20e67cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e680: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e684: 0x94630392  lhu         $v1, 0x392($v1)
    ctx->pc = 0x20e684u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 914)));
    // 0x20e688: 0xa623000a  sh          $v1, 0xA($s1)
    ctx->pc = 0x20e688u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e68c: 0x93a3006c  lbu         $v1, 0x6C($sp)
    ctx->pc = 0x20e68cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x20e690: 0xa223000c  sb          $v1, 0xC($s1)
    ctx->pc = 0x20e690u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e694: 0x93a3006d  lbu         $v1, 0x6D($sp)
    ctx->pc = 0x20e694u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 109)));
    // 0x20e698: 0xa223000d  sb          $v1, 0xD($s1)
    ctx->pc = 0x20e698u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e69c: 0x93a3006e  lbu         $v1, 0x6E($sp)
    ctx->pc = 0x20e69cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x20e6a0: 0xa223000e  sb          $v1, 0xE($s1)
    ctx->pc = 0x20e6a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 14), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e6a4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e6a8: 0x84640394  lh          $a0, 0x394($v1)
    ctx->pc = 0x20e6a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 916)));
    // 0x20e6ac: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e6b0: 0x84630438  lh          $v1, 0x438($v1)
    ctx->pc = 0x20e6b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1080)));
    // 0x20e6b4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e6b8: 0xa6430004  sh          $v1, 0x4($s2)
    ctx->pc = 0x20e6b8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e6bc: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e6c0: 0x84640396  lh          $a0, 0x396($v1)
    ctx->pc = 0x20e6c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 918)));
    // 0x20e6c4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e6c8: 0x8463043a  lh          $v1, 0x43A($v1)
    ctx->pc = 0x20e6c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 1082)));
    // 0x20e6cc: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x20e6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x20e6d0: 0xa6430006  sh          $v1, 0x6($s2)
    ctx->pc = 0x20e6d0u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e6d4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e6d8: 0x94630398  lhu         $v1, 0x398($v1)
    ctx->pc = 0x20e6d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 920)));
    // 0x20e6dc: 0xa6430008  sh          $v1, 0x8($s2)
    ctx->pc = 0x20e6dcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e6e0: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x20e6e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20e6e4: 0x9463039a  lhu         $v1, 0x39A($v1)
    ctx->pc = 0x20e6e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 922)));
    // 0x20e6e8: 0xa643000a  sh          $v1, 0xA($s2)
    ctx->pc = 0x20e6e8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x20e6ec: 0x93a3006c  lbu         $v1, 0x6C($sp)
    ctx->pc = 0x20e6ecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x20e6f0: 0xa243000c  sb          $v1, 0xC($s2)
    ctx->pc = 0x20e6f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e6f4: 0x93a3006d  lbu         $v1, 0x6D($sp)
    ctx->pc = 0x20e6f4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 109)));
    // 0x20e6f8: 0xa243000d  sb          $v1, 0xD($s2)
    ctx->pc = 0x20e6f8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x20e6fc: 0x93a3006e  lbu         $v1, 0x6E($sp)
    ctx->pc = 0x20e6fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 110)));
    // 0x20e700: 0xa243000e  sb          $v1, 0xE($s2)
    ctx->pc = 0x20e700u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 14), (uint8_t)GPR_U32(ctx, 3));
label_20e704:
    // 0x20e704: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20e704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20e708: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x20e708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20e70c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x20e70cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20e710: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20e710u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20e714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x20e714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20e718: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20e718u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20e71c: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x20e71cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x20e720: 0x3e00008  jr          $ra
    ctx->pc = 0x20E720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20E720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20E728u;
    // 0x20e728: 0x0  nop
    ctx->pc = 0x20e728u;
    // NOP
    // 0x20e72c: 0x0  nop
    ctx->pc = 0x20e72cu;
    // NOP
    ctx->pc = 0x20e730u;
}

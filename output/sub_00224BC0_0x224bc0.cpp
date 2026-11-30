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

// Function: sub_00224BC0
// Address: 0x224bc0 - 0x225300
void sub_00224BC0_0x224bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00224BC0_0x224bc0");
#endif

    switch (ctx->pc) {
        case 0x224bf0u: goto label_224bf0;
        case 0x224c84u: goto label_224c84;
        case 0x224cc0u: goto label_224cc0;
        case 0x224cc8u: goto label_224cc8;
        case 0x224f74u: goto label_224f74;
        case 0x224fbcu: goto label_224fbc;
        case 0x224fe4u: goto label_224fe4;
        case 0x225164u: goto label_225164;
        case 0x2251e0u: goto label_2251e0;
        case 0x2251ecu: goto label_2251ec;
        case 0x225204u: goto label_225204;
        case 0x2252a0u: goto label_2252a0;
        case 0x2252c8u: goto label_2252c8;
        default: break;
    }

    ctx->pc = 0x224bc0u;

    // 0x224bc0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x224bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x224bc4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x224bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x224bc8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x224bc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x224bcc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x224bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x224bd0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x224bd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x224bd4: 0xa7a40040  sh          $a0, 0x40($sp)
    ctx->pc = 0x224bd4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 64), (uint16_t)GPR_U32(ctx, 4));
    // 0x224bd8: 0xa7a50050  sh          $a1, 0x50($sp)
    ctx->pc = 0x224bd8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 5));
    // 0x224bdc: 0xa7a60060  sh          $a2, 0x60($sp)
    ctx->pc = 0x224bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 6));
    // 0x224be0: 0xa7a70070  sh          $a3, 0x70($sp)
    ctx->pc = 0x224be0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 7));
    // 0x224be4: 0x87a40070  lh          $a0, 0x70($sp)
    ctx->pc = 0x224be4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224be8: 0xc0866cc  jal         func_219B30
    ctx->pc = 0x224BE8u;
    SET_GPR_U32(ctx, 31, 0x224BF0u);
    ctx->pc = 0x219B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B30u, 0x224BE8u, 0x224BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224BF0u;
label_224bf0:
    // 0x224bf0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x224bf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224bf4: 0x86240000  lh          $a0, 0x0($s1)
    ctx->pc = 0x224bf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x224bf8: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x224bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x224bfc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224bfcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224c00: 0x146001b7  bnez        $v1, . + 4 + (0x1B7 << 2)
    ctx->pc = 0x224C00u;
    {
        const bool branch_taken_0x224c00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x224c00) {
            ctx->pc = 0x2252E0u;
            goto label_2252e0;
        }
    }
    ctx->pc = 0x224C08u;
    // 0x224c08: 0x87a30070  lh          $v1, 0x70($sp)
    ctx->pc = 0x224c08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224c0c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x224c0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x224c10: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x224c10u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x224c14: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x224c14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x224c18: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x224c18u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x224c1c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x224c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x224c20: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x224c20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x224c24: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x224c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x224c28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x224c28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x224c2c: 0x84640044  lh          $a0, 0x44($v1)
    ctx->pc = 0x224c2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x224c30: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x224c30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x224c34: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224c34u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224c38: 0x186001a9  blez        $v1, . + 4 + (0x1A9 << 2)
    ctx->pc = 0x224C38u;
    {
        const bool branch_taken_0x224c38 = (GPR_S64(ctx, 3) <= 0);
        if (branch_taken_0x224c38) {
            ctx->pc = 0x2252E0u;
            goto label_2252e0;
        }
    }
    ctx->pc = 0x224C40u;
    // 0x224c40: 0x87a40070  lh          $a0, 0x70($sp)
    ctx->pc = 0x224c40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224c44: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x224c44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x224c48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224c48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224c4c: 0x320c0  sll         $a0, $v1, 3
    ctx->pc = 0x224c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224c50: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x224c50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x224c54: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x224c54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x224c58: 0x3c040029  lui         $a0, 0x29
    ctx->pc = 0x224c58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)41 << 16));
    // 0x224c5c: 0x2484ca50  addiu       $a0, $a0, -0x35B0
    ctx->pc = 0x224c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953552));
    // 0x224c60: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x224c60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x224c64: 0x84630046  lh          $v1, 0x46($v1)
    ctx->pc = 0x224c64u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x224c68: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x224c68u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x224c6c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x224c6cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x224c70: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x224c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224c74: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x224C74u;
    {
        const bool branch_taken_0x224c74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x224c74) {
            ctx->pc = 0x224C84u;
            goto label_224c84;
        }
    }
    ctx->pc = 0x224C7Cu;
    // 0x224c7c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x224C7Cu;
    {
        const bool branch_taken_0x224c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224c7c) {
            ctx->pc = 0x224CC0u;
            goto label_224cc0;
        }
    }
    ctx->pc = 0x224C84u;
label_224c84:
    // 0x224c84: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x224c84u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x224c88: 0x87a30070  lh          $v1, 0x70($sp)
    ctx->pc = 0x224c88u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224c8c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x224c8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x224c90: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x224c90u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x224c94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x224c94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x224c98: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x224c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x224c9c: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x224c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x224ca0: 0x3c030029  lui         $v1, 0x29
    ctx->pc = 0x224ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)41 << 16));
    // 0x224ca4: 0x2463ca50  addiu       $v1, $v1, -0x35B0
    ctx->pc = 0x224ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953552));
    // 0x224ca8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x224ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x224cac: 0x84630046  lh          $v1, 0x46($v1)
    ctx->pc = 0x224cacu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x224cb0: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x224cb0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x224cb4: 0xa6200002  sh          $zero, 0x2($s1)
    ctx->pc = 0x224cb4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x224cb8: 0x10000189  b           . + 4 + (0x189 << 2)
    ctx->pc = 0x224CB8u;
    {
        const bool branch_taken_0x224cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224cb8) {
            ctx->pc = 0x2252E0u;
            goto label_2252e0;
        }
    }
    ctx->pc = 0x224CC0u;
label_224cc0:
    // 0x224cc0: 0xc086800  jal         func_21A000
    ctx->pc = 0x224CC0u;
    SET_GPR_U32(ctx, 31, 0x224CC8u);
    ctx->pc = 0x21A000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A000u, 0x224CC0u, 0x224CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224CC8u;
label_224cc8:
    // 0x224cc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224ccc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x224cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224cd0: 0x12030183  beq         $s0, $v1, . + 4 + (0x183 << 2)
    ctx->pc = 0x224CD0u;
    {
        const bool branch_taken_0x224cd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x224cd0) {
            ctx->pc = 0x2252E0u;
            goto label_2252e0;
        }
    }
    ctx->pc = 0x224CD8u;
    // 0x224cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x224cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224cdc: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x224cdcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x224ce0: 0xa6200008  sh          $zero, 0x8($s1)
    ctx->pc = 0x224ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x224ce4: 0xa2200054  sb          $zero, 0x54($s1)
    ctx->pc = 0x224ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x224ce8: 0xa620000a  sh          $zero, 0xA($s1)
    ctx->pc = 0x224ce8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 0));
    // 0x224cec: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224cecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224cf0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224cf4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224cf4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224cf8: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224cfc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224d00: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224d00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224d04: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224d08: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224d0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224d10: 0x84420046  lh          $v0, 0x46($v0)
    ctx->pc = 0x224d10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 70)));
    // 0x224d14: 0xa6220004  sh          $v0, 0x4($s1)
    ctx->pc = 0x224d14u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x224d18: 0xa6200030  sh          $zero, 0x30($s1)
    ctx->pc = 0x224d18u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x224d1c: 0xa620000e  sh          $zero, 0xE($s1)
    ctx->pc = 0x224d1cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x224d20: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224d20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224d24: 0xa6220002  sh          $v0, 0x2($s1)
    ctx->pc = 0x224d24u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x224d28: 0x87a20040  lh          $v0, 0x40($sp)
    ctx->pc = 0x224d28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x224d2c: 0xa6220006  sh          $v0, 0x6($s1)
    ctx->pc = 0x224d2cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x224d30: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224d30u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224d34: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224d34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224d38: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224d38u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224d3c: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224d40: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224d40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224d44: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224d44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224d48: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224d4c: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224d50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224d54: 0x90420053  lbu         $v0, 0x53($v0)
    ctx->pc = 0x224d54u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 83)));
    // 0x224d58: 0xa2220034  sb          $v0, 0x34($s1)
    ctx->pc = 0x224d58u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 2));
    // 0x224d5c: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224d5cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224d60: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224d60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224d64: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224d64u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224d68: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224d68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224d6c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224d70: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224d70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224d74: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224d74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224d78: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224d7c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224d80: 0x90420051  lbu         $v0, 0x51($v0)
    ctx->pc = 0x224d80u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 81)));
    // 0x224d84: 0xa2220032  sb          $v0, 0x32($s1)
    ctx->pc = 0x224d84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 2));
    // 0x224d88: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224d88u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224d8c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224d90: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224d90u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224d94: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224d94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224d98: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224d98u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224d9c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224d9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224da0: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224da0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224da4: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224da8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224dac: 0x90420052  lbu         $v0, 0x52($v0)
    ctx->pc = 0x224dacu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 82)));
    // 0x224db0: 0xa2220033  sb          $v0, 0x33($s1)
    ctx->pc = 0x224db0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 51), (uint8_t)GPR_U32(ctx, 2));
    // 0x224db4: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224db4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224db8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224dbc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224dbcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224dc0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224dc4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224dc8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224dcc: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224dd0: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224dd4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224dd8: 0x90420050  lbu         $v0, 0x50($v0)
    ctx->pc = 0x224dd8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x224ddc: 0xa2220035  sb          $v0, 0x35($s1)
    ctx->pc = 0x224ddcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 53), (uint8_t)GPR_U32(ctx, 2));
    // 0x224de0: 0xa6200036  sh          $zero, 0x36($s1)
    ctx->pc = 0x224de0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x224de4: 0xa620000c  sh          $zero, 0xC($s1)
    ctx->pc = 0x224de4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x224de8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x224de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224dec: 0xfe220028  sd          $v0, 0x28($s1)
    ctx->pc = 0x224decu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 2));
    // 0x224df0: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224df0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224df4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224df4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224df8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224df8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224dfc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224e00: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224e00u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224e04: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224e04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224e08: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224e08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224e0c: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224e10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224e14: 0x90420054  lbu         $v0, 0x54($v0)
    ctx->pc = 0x224e14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x224e18: 0xa2220039  sb          $v0, 0x39($s1)
    ctx->pc = 0x224e18u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 57), (uint8_t)GPR_U32(ctx, 2));
    // 0x224e1c: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224e1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224e20: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224e20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224e24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224e24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224e28: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224e28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224e2c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224e30: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224e30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224e34: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224e34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224e38: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224e3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224e40: 0x90420055  lbu         $v0, 0x55($v0)
    ctx->pc = 0x224e40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x224e44: 0xa222003a  sb          $v0, 0x3A($s1)
    ctx->pc = 0x224e44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 58), (uint8_t)GPR_U32(ctx, 2));
    // 0x224e48: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224e48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224e4c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224e4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224e50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224e50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224e54: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224e54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224e58: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224e58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224e5c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224e60: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224e60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224e64: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224e68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224e6c: 0x90420056  lbu         $v0, 0x56($v0)
    ctx->pc = 0x224e6cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 86)));
    // 0x224e70: 0xa222003b  sb          $v0, 0x3B($s1)
    ctx->pc = 0x224e70u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 59), (uint8_t)GPR_U32(ctx, 2));
    // 0x224e74: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224e74u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224e78: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224e7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224e7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224e80: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224e80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224e84: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224e84u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224e88: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224e8c: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224e90: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224e94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224e98: 0x94420058  lhu         $v0, 0x58($v0)
    ctx->pc = 0x224e98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x224e9c: 0xa622003c  sh          $v0, 0x3C($s1)
    ctx->pc = 0x224e9cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 60), (uint16_t)GPR_U32(ctx, 2));
    // 0x224ea0: 0xa220003e  sb          $zero, 0x3E($s1)
    ctx->pc = 0x224ea0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 62), (uint8_t)GPR_U32(ctx, 0));
    // 0x224ea4: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224ea4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224ea8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224eac: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224eacu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224eb0: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224eb4: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224eb8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224ebc: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224ec0: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224ec4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224ec8: 0x9042005a  lbu         $v0, 0x5A($v0)
    ctx->pc = 0x224ec8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x224ecc: 0xa2220042  sb          $v0, 0x42($s1)
    ctx->pc = 0x224eccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 66), (uint8_t)GPR_U32(ctx, 2));
    // 0x224ed0: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224ed0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224ed4: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224ed4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224ed8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224ed8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224edc: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224edcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224ee0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224ee4: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224ee8: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224eec: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224ef0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224ef4: 0x9442005c  lhu         $v0, 0x5C($v0)
    ctx->pc = 0x224ef4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 92)));
    // 0x224ef8: 0xa6220044  sh          $v0, 0x44($s1)
    ctx->pc = 0x224ef8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x224efc: 0xa6200048  sh          $zero, 0x48($s1)
    ctx->pc = 0x224efcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 72), (uint16_t)GPR_U32(ctx, 0));
    // 0x224f00: 0xa220004a  sb          $zero, 0x4A($s1)
    ctx->pc = 0x224f00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 74), (uint8_t)GPR_U32(ctx, 0));
    // 0x224f04: 0xae200050  sw          $zero, 0x50($s1)
    ctx->pc = 0x224f04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
    // 0x224f08: 0xae200058  sw          $zero, 0x58($s1)
    ctx->pc = 0x224f08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
    // 0x224f0c: 0xae20005c  sw          $zero, 0x5C($s1)
    ctx->pc = 0x224f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 0));
    // 0x224f10: 0xae200060  sw          $zero, 0x60($s1)
    ctx->pc = 0x224f10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
    // 0x224f14: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x224f14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
    // 0x224f18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x224f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224f1c: 0xa6220070  sh          $v0, 0x70($s1)
    ctx->pc = 0x224f1cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 112), (uint16_t)GPR_U32(ctx, 2));
    // 0x224f20: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x224f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224f24: 0xa6220072  sh          $v0, 0x72($s1)
    ctx->pc = 0x224f24u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 114), (uint16_t)GPR_U32(ctx, 2));
    // 0x224f28: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x224f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224f2c: 0xa6220074  sh          $v0, 0x74($s1)
    ctx->pc = 0x224f2cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 116), (uint16_t)GPR_U32(ctx, 2));
    // 0x224f30: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x224f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x224f34: 0xa6220076  sh          $v0, 0x76($s1)
    ctx->pc = 0x224f34u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 118), (uint16_t)GPR_U32(ctx, 2));
    // 0x224f38: 0xa6200078  sh          $zero, 0x78($s1)
    ctx->pc = 0x224f38u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 120), (uint16_t)GPR_U32(ctx, 0));
    // 0x224f3c: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x224f3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x224f40: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x224f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224f44: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x224f44u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x224f48: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x224f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x224f4c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x224f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224f50: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x224f50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x224f54: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x224f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x224f58: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x224f58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x224f5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x224f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x224f60: 0x9042005e  lbu         $v0, 0x5E($v0)
    ctx->pc = 0x224f60u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 94)));
    // 0x224f64: 0xa222007c  sb          $v0, 0x7C($s1)
    ctx->pc = 0x224f64u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 124), (uint8_t)GPR_U32(ctx, 2));
    // 0x224f68: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x224f68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224f6c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x224F6Cu;
    {
        const bool branch_taken_0x224f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x224f6c) {
            ctx->pc = 0x224FA0u;
            goto label_224fa0;
        }
    }
    ctx->pc = 0x224F74u;
label_224f74:
    // 0x224f74: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x224f74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x224f78: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x224f78u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x224f7c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x224f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x224f80: 0xa040007d  sb          $zero, 0x7D($v0)
    ctx->pc = 0x224f80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 125), (uint8_t)GPR_U32(ctx, 0));
    // 0x224f84: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x224f84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x224f88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x224f88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x224f8c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x224f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x224f90: 0xa0400081  sb          $zero, 0x81($v0)
    ctx->pc = 0x224f90u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 129), (uint8_t)GPR_U32(ctx, 0));
    // 0x224f94: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x224f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x224f98: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x224f98u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x224f9c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x224f9cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_224fa0:
    // 0x224fa0: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x224fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x224fa4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x224fa4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x224fa8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x224fa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x224fac: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x224FACu;
    {
        const bool branch_taken_0x224fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x224fac) {
            ctx->pc = 0x224F74u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_224f74;
        }
    }
    ctx->pc = 0x224FB4u;
    // 0x224fb4: 0xc082698  jal         func_209A60
    ctx->pc = 0x224FB4u;
    SET_GPR_U32(ctx, 31, 0x224FBCu);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x224FB4u, 0x224FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224FBCu;
label_224fbc:
    // 0x224fbc: 0xae22014c  sw          $v0, 0x14C($s1)
    ctx->pc = 0x224fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 332), GPR_U32(ctx, 2));
    // 0x224fc0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x224fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224fc4: 0x8e22014c  lw          $v0, 0x14C($s1)
    ctx->pc = 0x224fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x224fc8: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x224fc8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x224fcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x224fccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x224fd0: 0x8e22014c  lw          $v0, 0x14C($s1)
    ctx->pc = 0x224fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x224fd4: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x224fd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x224fd8: 0x8e24014c  lw          $a0, 0x14C($s1)
    ctx->pc = 0x224fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 332)));
    // 0x224fdc: 0xc08259c  jal         func_209670
    ctx->pc = 0x224FDCu;
    SET_GPR_U32(ctx, 31, 0x224FE4u);
    ctx->pc = 0x209670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209670u, 0x224FDCu, 0x224FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224FE4u;
label_224fe4:
    // 0x224fe4: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x224fe4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x224fe8: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x224fe8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x224fec: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x224fecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x224ff0: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x224ff0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x224ff4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x224ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x224ff8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x224ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x224ffc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x224ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x225000: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x225000u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x225004: 0xa600001e  sh          $zero, 0x1E($s0)
    ctx->pc = 0x225004u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x225008: 0xa6000020  sh          $zero, 0x20($s0)
    ctx->pc = 0x225008u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 0));
    // 0x22500c: 0x86220006  lh          $v0, 0x6($s1)
    ctx->pc = 0x22500cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x225010: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x225010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x225014: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x225014u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x225018: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x225018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x22501c: 0x27828950  addiu       $v0, $gp, -0x76B0
    ctx->pc = 0x22501cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936912));
    // 0x225020: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x225020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x225024: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x225024u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x225028: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x225028u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x22502c: 0x87a20070  lh          $v0, 0x70($sp)
    ctx->pc = 0x22502cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x225030: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x225030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x225034: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225034u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225038: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x225038u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x22503c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x22503cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x225040: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x225040u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x225044: 0x3c020029  lui         $v0, 0x29
    ctx->pc = 0x225044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)41 << 16));
    // 0x225048: 0x2442ca50  addiu       $v0, $v0, -0x35B0
    ctx->pc = 0x225048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953552));
    // 0x22504c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22504cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x225050: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x225050u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x225054: 0xa6020024  sh          $v0, 0x24($s0)
    ctx->pc = 0x225054u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 2));
    // 0x225058: 0xa6000028  sh          $zero, 0x28($s0)
    ctx->pc = 0x225058u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 0));
    // 0x22505c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x22505cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x225060: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x225060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x225064: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x225064u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x225068: 0xa602000a  sh          $v0, 0xA($s0)
    ctx->pc = 0x225068u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 2));
    // 0x22506c: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x22506cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225070: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x225070u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x225074: 0x87a20050  lh          $v0, 0x50($sp)
    ctx->pc = 0x225074u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x225078: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x225078u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22507c: 0xa6020032  sh          $v0, 0x32($s0)
    ctx->pc = 0x22507cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x225080: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x225080u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x225084: 0x87a20060  lh          $v0, 0x60($sp)
    ctx->pc = 0x225084u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225088: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x225088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x22508c: 0xa6020036  sh          $v0, 0x36($s0)
    ctx->pc = 0x22508cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 2));
    // 0x225090: 0xa6000034  sh          $zero, 0x34($s0)
    ctx->pc = 0x225090u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x225094: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x225094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x225098: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x225098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x22509c: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x22509cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x2250a0: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x2250a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x2250a4: 0x86020032  lh          $v0, 0x32($s0)
    ctx->pc = 0x2250a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 50)));
    // 0x2250a8: 0xa6020002  sh          $v0, 0x2($s0)
    ctx->pc = 0x2250a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x2250ac: 0x86020036  lh          $v0, 0x36($s0)
    ctx->pc = 0x2250acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 54)));
    // 0x2250b0: 0xa6020004  sh          $v0, 0x4($s0)
    ctx->pc = 0x2250b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2250b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2250b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2250b8: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x2250b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x2250bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2250bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2250c0: 0xa2020042  sb          $v0, 0x42($s0)
    ctx->pc = 0x2250c0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 66), (uint8_t)GPR_U32(ctx, 2));
    // 0x2250c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2250c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2250c8: 0xa6020048  sh          $v0, 0x48($s0)
    ctx->pc = 0x2250c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x2250cc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2250ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2250d0: 0xa602004a  sh          $v0, 0x4A($s0)
    ctx->pc = 0x2250d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x2250d4: 0x86020048  lh          $v0, 0x48($s0)
    ctx->pc = 0x2250d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2250d8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2250d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2250dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2250dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2250e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2250e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2250e4: 0x31043  sra         $v0, $v1, 1
    ctx->pc = 0x2250e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
    // 0x2250e8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2250E8u;
    {
        const bool branch_taken_0x2250e8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x2250e8) {
            ctx->pc = 0x2250F8u;
            goto label_2250f8;
        }
    }
    ctx->pc = 0x2250F0u;
    // 0x2250f0: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x2250f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2250f4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x2250f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
label_2250f8:
    // 0x2250f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2250f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2250fc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2250fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x225100: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x225100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x225104: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x225104u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x225108: 0xa6020044  sh          $v0, 0x44($s0)
    ctx->pc = 0x225108u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x22510c: 0x8602004a  lh          $v0, 0x4A($s0)
    ctx->pc = 0x22510cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 74)));
    // 0x225110: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x225110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x225114: 0x21023  negu        $v0, $v0
    ctx->pc = 0x225114u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x225118: 0xa6020046  sh          $v0, 0x46($s0)
    ctx->pc = 0x225118u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x22511c: 0xa600004c  sh          $zero, 0x4C($s0)
    ctx->pc = 0x22511cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x225120: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x225120u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x225124: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x225124u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
    // 0x225128: 0xa2000058  sb          $zero, 0x58($s0)
    ctx->pc = 0x225128u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x22512c: 0x92220039  lbu         $v0, 0x39($s1)
    ctx->pc = 0x22512cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 57)));
    // 0x225130: 0xa2020059  sb          $v0, 0x59($s0)
    ctx->pc = 0x225130u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 89), (uint8_t)GPR_U32(ctx, 2));
    // 0x225134: 0x9222003a  lbu         $v0, 0x3A($s1)
    ctx->pc = 0x225134u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 58)));
    // 0x225138: 0xa202005a  sb          $v0, 0x5A($s0)
    ctx->pc = 0x225138u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 90), (uint8_t)GPR_U32(ctx, 2));
    // 0x22513c: 0xa6000064  sh          $zero, 0x64($s0)
    ctx->pc = 0x22513cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x225140: 0xa6000066  sh          $zero, 0x66($s0)
    ctx->pc = 0x225140u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 102), (uint16_t)GPR_U32(ctx, 0));
    // 0x225144: 0xa6000068  sh          $zero, 0x68($s0)
    ctx->pc = 0x225144u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 104), (uint16_t)GPR_U32(ctx, 0));
    // 0x225148: 0xa600006a  sh          $zero, 0x6A($s0)
    ctx->pc = 0x225148u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 106), (uint16_t)GPR_U32(ctx, 0));
    // 0x22514c: 0x3c040022  lui         $a0, 0x22
    ctx->pc = 0x22514cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)34 << 16));
    // 0x225150: 0x2484f8e0  addiu       $a0, $a0, -0x720
    ctx->pc = 0x225150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965472));
    // 0x225154: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x225154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225158: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x225158u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22515c: 0xc083068  jal         func_20C1A0
    ctx->pc = 0x22515Cu;
    SET_GPR_U32(ctx, 31, 0x225164u);
    ctx->pc = 0x20C1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C1A0u, 0x22515Cu, 0x225164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225164u;
label_225164:
    // 0x225164: 0xae02006c  sw          $v0, 0x6C($s0)
    ctx->pc = 0x225164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    // 0x225168: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x225168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22516c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22516cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x225170: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x225170u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x225174: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x225174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225178: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x225178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22517c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22517cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x225180: 0xa0430064  sb          $v1, 0x64($v0)
    ctx->pc = 0x225180u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 100), (uint8_t)GPR_U32(ctx, 3));
    // 0x225184: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x225184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225188: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x225188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22518c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22518cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x225190: 0xa0430065  sb          $v1, 0x65($v0)
    ctx->pc = 0x225190u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x225194: 0x86030022  lh          $v1, 0x22($s0)
    ctx->pc = 0x225194u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 34)));
    // 0x225198: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x225198u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x22519c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x22519cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2251a0: 0xa443000a  sh          $v1, 0xA($v0)
    ctx->pc = 0x2251a0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x2251a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2251a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2251a8: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2251a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2251ac: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2251acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2251b0: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x2251b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2251b4: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2251b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2251b8: 0xac510028  sw          $s1, 0x28($v0)
    ctx->pc = 0x2251b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 17));
    // 0x2251bc: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2251bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2251c0: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x2251c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x2251c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2251c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2251c8: 0xa6020018  sh          $v0, 0x18($s0)
    ctx->pc = 0x2251c8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
    // 0x2251cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2251ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2251d0: 0xa602001a  sh          $v0, 0x1A($s0)
    ctx->pc = 0x2251d0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
    // 0x2251d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2251d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2251d8: 0xc0864c0  jal         func_219300
    ctx->pc = 0x2251D8u;
    SET_GPR_U32(ctx, 31, 0x2251E0u);
    ctx->pc = 0x219300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219300u, 0x2251D8u, 0x2251E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2251E0u;
label_2251e0:
    // 0x2251e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2251e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2251e4: 0xc08658c  jal         func_219630
    ctx->pc = 0x2251E4u;
    SET_GPR_U32(ctx, 31, 0x2251ECu);
    ctx->pc = 0x219630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219630u, 0x2251E4u, 0x2251ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2251ECu;
label_2251ec:
    // 0x2251ec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2251ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2251f0: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x2251f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x2251f4: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2251f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2251f8: 0xa4430008  sh          $v1, 0x8($v0)
    ctx->pc = 0x2251f8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x2251fc: 0xc082698  jal         func_209A60
    ctx->pc = 0x2251FCu;
    SET_GPR_U32(ctx, 31, 0x225204u);
    ctx->pc = 0x209A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x209A60u, 0x2251FCu, 0x225204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225204u;
label_225204:
    // 0x225204: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x225204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225208: 0xae040070  sw          $a0, 0x70($s0)
    ctx->pc = 0x225208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 4));
    // 0x22520c: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x22520cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x225210: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x225210u;
    {
        const bool branch_taken_0x225210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x225210) {
            ctx->pc = 0x225290u;
            goto label_225290;
        }
    }
    ctx->pc = 0x225218u;
    // 0x225218: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x225218u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22521c: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x22521cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x225220: 0xa0640064  sb          $a0, 0x64($v1)
    ctx->pc = 0x225220u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 100), (uint8_t)GPR_U32(ctx, 4));
    // 0x225224: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x225224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225228: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x225228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22522c: 0xa0830065  sb          $v1, 0x65($a0)
    ctx->pc = 0x22522cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 101), (uint8_t)GPR_U32(ctx, 3));
    // 0x225230: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x225230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x225234: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x225234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x225238: 0x94640008  lhu         $a0, 0x8($v1)
    ctx->pc = 0x225238u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x22523c: 0x41c3c  dsll32      $v1, $a0, 16
    ctx->pc = 0x22523cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) << (32 + 16));
    // 0x225240: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x225240u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x225244: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x225244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x225248: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x225248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x22524c: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x22524cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x225250: 0xa4640008  sh          $a0, 0x8($v1)
    ctx->pc = 0x225250u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 4));
    // 0x225254: 0x240400f8  addiu       $a0, $zero, 0xF8
    ctx->pc = 0x225254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 248));
    // 0x225258: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x225258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22525c: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x22525cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x225260: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x225260u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x225264: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x225264u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x225268: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x225268u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x22526c: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x22526cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x225270: 0x8e030070  lw          $v1, 0x70($s0)
    ctx->pc = 0x225270u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x225274: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x225274u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x225278: 0x86030004  lh          $v1, 0x4($s0)
    ctx->pc = 0x225278u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x22527c: 0x878493f8  lh          $a0, -0x6C08($gp)
    ctx->pc = 0x22527cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x225280: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x225280u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x225284: 0x2463ff96  addiu       $v1, $v1, -0x6A
    ctx->pc = 0x225284u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967190));
    // 0x225288: 0x8e040070  lw          $a0, 0x70($s0)
    ctx->pc = 0x225288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x22528c: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x22528cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
label_225290:
    // 0x225290: 0xae300150  sw          $s0, 0x150($s1)
    ctx->pc = 0x225290u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 16));
    // 0x225294: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x225294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225298: 0xc089804  jal         func_226010
    ctx->pc = 0x225298u;
    SET_GPR_U32(ctx, 31, 0x2252A0u);
    ctx->pc = 0x226010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x226010u, 0x225298u, 0x2252A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2252A0u;
label_2252a0:
    // 0x2252a0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2252a0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2252a4: 0x3c010029  lui         $at, 0x29
    ctx->pc = 0x2252a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)41 << 16));
    // 0x2252a8: 0x8423ca52  lh          $v1, -0x35AE($at)
    ctx->pc = 0x2252a8u;
    SET_GPR_S32(ctx, 3, (int16_t)FAST_READ16(0x28CA52u));
    // 0x2252ac: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x2252acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x2252b0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x2252b0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x2252b4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2252b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2252b8: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2252B8u;
    {
        const bool branch_taken_0x2252b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x2252b8) {
            ctx->pc = 0x2252C8u;
            goto label_2252c8;
        }
    }
    ctx->pc = 0x2252C0u;
    // 0x2252c0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2252C0u;
    {
        const bool branch_taken_0x2252c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2252c0) {
            ctx->pc = 0x2252E0u;
            goto label_2252e0;
        }
    }
    ctx->pc = 0x2252C8u;
label_2252c8:
    // 0x2252c8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2252c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2252cc: 0xa2230034  sb          $v1, 0x34($s1)
    ctx->pc = 0x2252ccu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 52), (uint8_t)GPR_U32(ctx, 3));
    // 0x2252d0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x2252d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2252d4: 0xa2230032  sb          $v1, 0x32($s1)
    ctx->pc = 0x2252d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 50), (uint8_t)GPR_U32(ctx, 3));
    // 0x2252d8: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x2252d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2252dc: 0xa2300033  sb          $s0, 0x33($s1)
    ctx->pc = 0x2252dcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 51), (uint8_t)GPR_U32(ctx, 16));
label_2252e0:
    // 0x2252e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2252e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2252e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2252e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2252e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2252e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2252ec: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2252ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2252f0: 0x27bd0080  addiu       $sp, $sp, 0x80
    ctx->pc = 0x2252f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2252f4: 0x3e00008  jr          $ra
    ctx->pc = 0x2252F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2252F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2252FCu;
    // 0x2252fc: 0x0  nop
    ctx->pc = 0x2252fcu;
    // NOP
    ctx->pc = 0x225300u;
}

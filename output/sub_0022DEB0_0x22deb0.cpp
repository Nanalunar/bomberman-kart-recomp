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

// Function: sub_0022DEB0
// Address: 0x22deb0 - 0x22e030
void sub_0022DEB0_0x22deb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DEB0_0x22deb0");
#endif

    switch (ctx->pc) {
        case 0x22df04u: goto label_22df04;
        case 0x22df78u: goto label_22df78;
        case 0x22dfb0u: goto label_22dfb0;
        case 0x22dfe0u: goto label_22dfe0;
        default: break;
    }

    ctx->pc = 0x22deb0u;

    // 0x22deb0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x22deb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x22deb4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22deb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22deb8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x22deb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x22debc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22debcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22dec0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22dec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22dec4: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x22dec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x22dec8: 0xa3a50050  sb          $a1, 0x50($sp)
    ctx->pc = 0x22dec8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 5));
    // 0x22decc: 0xa3a60060  sb          $a2, 0x60($sp)
    ctx->pc = 0x22deccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 96), (uint8_t)GPR_U32(ctx, 6));
    // 0x22ded0: 0xafa70070  sw          $a3, 0x70($sp)
    ctx->pc = 0x22ded0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 7));
    // 0x22ded4: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x22ded4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22ded8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22ded8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22dedc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x22dedcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x22dee0: 0x87a30040  lh          $v1, 0x40($sp)
    ctx->pc = 0x22dee0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22dee4: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x22dee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22dee8: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x22dee8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x22deec: 0x87a30042  lh          $v1, 0x42($sp)
    ctx->pc = 0x22deecu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 66)));
    // 0x22def0: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x22def0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22def4: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x22def4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x22def8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x22def8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22defc: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x22DEFCu;
    {
        const bool branch_taken_0x22defc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22defc) {
            ctx->pc = 0x22DFF4u;
            goto label_22dff4;
        }
    }
    ctx->pc = 0x22DF04u;
label_22df04:
    // 0x22df04: 0x10143c  dsll32      $v0, $s0, 16
    ctx->pc = 0x22df04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22df08: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x22df08u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22df0c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x22DF0Cu;
    {
        const bool branch_taken_0x22df0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22df0c) {
            ctx->pc = 0x22DFC4u;
            goto label_22dfc4;
        }
    }
    ctx->pc = 0x22DF14u;
    // 0x22df14: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x22df14u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22df18: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x22df18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22df1c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x22df1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x22df20: 0x10620028  beq         $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x22DF20u;
    {
        const bool branch_taken_0x22df20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22df20) {
            ctx->pc = 0x22DFC4u;
            goto label_22dfc4;
        }
    }
    ctx->pc = 0x22DF28u;
    // 0x22df28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22df28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22df2c: 0x10620020  beq         $v1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x22DF2Cu;
    {
        const bool branch_taken_0x22df2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22df2c) {
            ctx->pc = 0x22DFB0u;
            goto label_22dfb0;
        }
    }
    ctx->pc = 0x22DF34u;
    // 0x22df34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x22df34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x22df38: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x22DF38u;
    {
        const bool branch_taken_0x22df38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22df38) {
            ctx->pc = 0x22DF94u;
            goto label_22df94;
        }
    }
    ctx->pc = 0x22DF40u;
    // 0x22df40: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22DF40u;
    {
        const bool branch_taken_0x22df40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x22df40) {
            ctx->pc = 0x22DF78u;
            goto label_22df78;
        }
    }
    ctx->pc = 0x22DF48u;
    // 0x22df48: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x22df48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x22df4c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22DF4Cu;
    {
        const bool branch_taken_0x22df4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x22df4c) {
            ctx->pc = 0x22DF5Cu;
            goto label_22df5c;
        }
    }
    ctx->pc = 0x22DF54u;
    // 0x22df54: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x22DF54u;
    {
        const bool branch_taken_0x22df54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22df54) {
            ctx->pc = 0x22DFC4u;
            goto label_22dfc4;
        }
    }
    ctx->pc = 0x22DF5Cu;
label_22df5c:
    // 0x22df5c: 0x0  nop
    ctx->pc = 0x22df5cu;
    // NOP
    // 0x22df60: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x22df60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22df64: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x22df64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x22df68: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22df68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22df6c: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x22df6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x22df70: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x22DF70u;
    {
        const bool branch_taken_0x22df70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22df70) {
            ctx->pc = 0x22DFC4u;
            goto label_22dfc4;
        }
    }
    ctx->pc = 0x22DF78u;
label_22df78:
    // 0x22df78: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x22df78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22df7c: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x22df7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22df80: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x22df80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22df84: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x22df84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22df88: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x22df88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x22df8c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x22DF8Cu;
    {
        const bool branch_taken_0x22df8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22df8c) {
            ctx->pc = 0x22DFC4u;
            goto label_22dfc4;
        }
    }
    ctx->pc = 0x22DF94u;
label_22df94:
    // 0x22df94: 0x0  nop
    ctx->pc = 0x22df94u;
    // NOP
    // 0x22df98: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x22df98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22df9c: 0x84620002  lh          $v0, 0x2($v1)
    ctx->pc = 0x22df9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x22dfa0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x22dfa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x22dfa4: 0xa4620002  sh          $v0, 0x2($v1)
    ctx->pc = 0x22dfa4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x22dfa8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22DFA8u;
    {
        const bool branch_taken_0x22dfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x22dfa8) {
            ctx->pc = 0x22DFC4u;
            goto label_22dfc4;
        }
    }
    ctx->pc = 0x22DFB0u;
label_22dfb0:
    // 0x22dfb0: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x22dfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22dfb4: 0x84420000  lh          $v0, 0x0($v0)
    ctx->pc = 0x22dfb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22dfb8: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x22dfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22dfbc: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x22dfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22dfc0: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x22dfc0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
label_22dfc4:
    // 0x22dfc4: 0x0  nop
    ctx->pc = 0x22dfc4u;
    // NOP
    // 0x22dfc8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x22dfc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22dfcc: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x22dfccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22dfd0: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x22dfd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x22dfd4: 0x84450002  lh          $a1, 0x2($v0)
    ctx->pc = 0x22dfd4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x22dfd8: 0xc0866e4  jal         func_219B90
    ctx->pc = 0x22DFD8u;
    SET_GPR_U32(ctx, 31, 0x22DFE0u);
    ctx->pc = 0x219B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219B90u, 0x22DFD8u, 0x22DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DFE0u;
label_22dfe0:
    // 0x22dfe0: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x22dfe0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22dfe4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x22dfe4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22dfe8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x22dfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x22dfec: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x22dfecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22dff0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22dff0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_22dff4:
    // 0x22dff4: 0x0  nop
    ctx->pc = 0x22dff4u;
    // NOP
    // 0x22dff8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x22dff8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x22dffc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x22dffcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x22e000: 0x3242ffff  andi        $v0, $s2, 0xFFFF
    ctx->pc = 0x22e000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x22e004: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x22e004u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x22e008: 0x1020ffbe  beqz        $at, . + 4 + (-0x42 << 2)
    ctx->pc = 0x22E008u;
    {
        const bool branch_taken_0x22e008 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x22e008) {
            ctx->pc = 0x22DF04u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_22df04;
        }
    }
    ctx->pc = 0x22E010u;
    // 0x22e010: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x22e010u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22e014: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22e014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22e018: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22e018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22e01c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22e01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22e020: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22e020u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e024: 0x27bd0090  addiu       $sp, $sp, 0x90
    ctx->pc = 0x22e024u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x22e028: 0x3e00008  jr          $ra
    ctx->pc = 0x22E028u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E028u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E030u;
}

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

// Function: sub_0024EF60
// Address: 0x24ef60 - 0x24f3e0
void sub_0024EF60_0x24ef60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EF60_0x24ef60");
#endif

    switch (ctx->pc) {
        case 0x24ef84u: goto label_24ef84;
        case 0x24efccu: goto label_24efcc;
        case 0x24f078u: goto label_24f078;
        case 0x24f0b8u: goto label_24f0b8;
        case 0x24f118u: goto label_24f118;
        case 0x24f288u: goto label_24f288;
        case 0x24f2a8u: goto label_24f2a8;
        case 0x24f30cu: goto label_24f30c;
        case 0x24f388u: goto label_24f388;
        default: break;
    }

    ctx->pc = 0x24ef60u;

    // 0x24ef60: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24ef60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x24ef64: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24ef64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x24ef68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24ef68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24ef6c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24ef6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24ef70: 0xafa40040  sw          $a0, 0x40($sp)
    ctx->pc = 0x24ef70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    // 0x24ef74: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x24ef74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24ef78: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x24ef78u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x24ef7c: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x24EF7Cu;
    SET_GPR_U32(ctx, 31, 0x24EF84u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x24EF7Cu, 0x24EF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EF84u;
label_24ef84:
    // 0x24ef84: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24ef84u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24ef88: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24ef88u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24ef8c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24ef8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ef90: 0x1483010b  bne         $a0, $v1, . + 4 + (0x10B << 2)
    ctx->pc = 0x24EF90u;
    {
        const bool branch_taken_0x24ef90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24ef90) {
            ctx->pc = 0x24F3C0u;
            goto label_24f3c0;
        }
    }
    ctx->pc = 0x24EF98u;
    // 0x24ef98: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24ef98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24ef9c: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x24ef9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x24efa0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24efa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24efa4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24efa4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24efa8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24efa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24efac: 0x3343c  dsll32      $a2, $v1, 16
    ctx->pc = 0x24efacu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24efb0: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x24efb0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x24efb4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24efb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24efb8: 0x27a4003c  addiu       $a0, $sp, 0x3C
    ctx->pc = 0x24efb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x24efbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x24efbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24efc0: 0x8467002e  lh          $a3, 0x2E($v1)
    ctx->pc = 0x24efc0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x24efc4: 0xc0937bc  jal         func_24DEF0
    ctx->pc = 0x24EFC4u;
    SET_GPR_U32(ctx, 31, 0x24EFCCu);
    ctx->pc = 0x24DEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DEF0u, 0x24EFC4u, 0x24EFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EFCCu;
label_24efcc:
    // 0x24efcc: 0x87a3003c  lh          $v1, 0x3C($sp)
    ctx->pc = 0x24efccu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24efd0: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24efd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24efd4: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24efd4u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24efd8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24efd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24efdc: 0x14830036  bne         $a0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x24EFDCu;
    {
        const bool branch_taken_0x24efdc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24efdc) {
            ctx->pc = 0x24F0B8u;
            goto label_24f0b8;
        }
    }
    ctx->pc = 0x24EFE4u;
    // 0x24efe4: 0x87a3003e  lh          $v1, 0x3E($sp)
    ctx->pc = 0x24efe4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x24efe8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24efe8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24efec: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24efecu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24eff0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24eff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24eff4: 0x14830030  bne         $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x24EFF4u;
    {
        const bool branch_taken_0x24eff4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24eff4) {
            ctx->pc = 0x24F0B8u;
            goto label_24f0b8;
        }
    }
    ctx->pc = 0x24EFFCu;
    // 0x24effc: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24effcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f000: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x24f000u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x24f004: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24f004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f008: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f008u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f00c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24f00cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24f010: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x24f010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x24f014: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f018: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x24f018u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x24f01c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24f01cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f020: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f020u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f024: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24f024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24f028: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24f028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24f02c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x24f02cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x24f030: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24f030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f034: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x24F034u;
    {
        const bool branch_taken_0x24f034 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24f034) {
            ctx->pc = 0x24F0B0u;
            goto label_24f0b0;
        }
    }
    ctx->pc = 0x24F03Cu;
    // 0x24f03c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x24f03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f040: 0x8442002c  lh          $v0, 0x2C($v0)
    ctx->pc = 0x24f040u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24f044: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f048: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f048u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f04c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x24f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24f050: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x24f050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x24f054: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x24f054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f058: 0x8442002e  lh          $v0, 0x2E($v0)
    ctx->pc = 0x24f058u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x24f05c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f060: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f060u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f064: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24f064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24f068: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24f068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24f06c: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x24f06cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x24f070: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x24F070u;
    SET_GPR_U32(ctx, 31, 0x24F078u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x24F070u, 0x24F078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F078u;
label_24f078:
    // 0x24f078: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x24f078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f07c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f07cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f080: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x24f080u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x24f084: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24f084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f088: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f088u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f08c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24f08cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24f090: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x24f090u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x24f094: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f098: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x24f098u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x24f09c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24f09cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f0a0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f0a0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f0a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24f0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24f0a8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24f0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24f0ac: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x24f0acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
label_24f0b0:
    // 0x24f0b0: 0x100000c3  b           . + 4 + (0xC3 << 2)
    ctx->pc = 0x24F0B0u;
    {
        const bool branch_taken_0x24f0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f0b0) {
            ctx->pc = 0x24F3C0u;
            goto label_24f3c0;
        }
    }
    ctx->pc = 0x24F0B8u;
label_24f0b8:
    // 0x24f0b8: 0x87a2003c  lh          $v0, 0x3C($sp)
    ctx->pc = 0x24f0b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24f0bc: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f0bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f0c0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f0c0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f0c4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x24f0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24f0c8: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x24f0c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x24f0cc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F0CCu;
    {
        const bool branch_taken_0x24f0cc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24f0cc) {
            ctx->pc = 0x24F0DCu;
            goto label_24f0dc;
        }
    }
    ctx->pc = 0x24F0D4u;
    // 0x24f0d4: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x24f0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x24f0d8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x24f0d8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_24f0dc:
    // 0x24f0dc: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24f0dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f0e0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24f0e0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24f0e4: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x24f0e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x24f0e8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f0e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f0ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f0ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f0f0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x24f0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24f0f4: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x24f0f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x24f0f8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F0F8u;
    {
        const bool branch_taken_0x24f0f8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24f0f8) {
            ctx->pc = 0x24F108u;
            goto label_24f108;
        }
    }
    ctx->pc = 0x24F100u;
    // 0x24f100: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x24f100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x24f104: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x24f104u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_24f108:
    // 0x24f108: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x24f108u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f10c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24f10cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24f110: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24F110u;
    SET_GPR_U32(ctx, 31, 0x24F118u);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24F110u, 0x24F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F118u;
label_24f118:
    // 0x24f118: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x24f118u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24f11c: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x24f11cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x24f120: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x24f120u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x24f124: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x24F124u;
    {
        const bool branch_taken_0x24f124 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f124) {
            ctx->pc = 0x24F150u;
            goto label_24f150;
        }
    }
    ctx->pc = 0x24F12Cu;
    // 0x24f12c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f130: 0x8463003a  lh          $v1, 0x3A($v1)
    ctx->pc = 0x24f130u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x24f134: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24f134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f138: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f138u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f13c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24F13Cu;
    {
        const bool branch_taken_0x24f13c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f13c) {
            ctx->pc = 0x24F150u;
            goto label_24f150;
        }
    }
    ctx->pc = 0x24F144u;
    // 0x24f144: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24f144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24f148: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f14c: 0xa464003a  sh          $a0, 0x3A($v1)
    ctx->pc = 0x24f14cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 58), (uint16_t)GPR_U32(ctx, 4));
label_24f150:
    // 0x24f150: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x24f150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24f154: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x24f154u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x24f158: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24f158u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24f15c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24f15cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24f160: 0x14830017  bne         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x24F160u;
    {
        const bool branch_taken_0x24f160 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24f160) {
            ctx->pc = 0x24F1C0u;
            goto label_24f1c0;
        }
    }
    ctx->pc = 0x24F168u;
    // 0x24f168: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x24f168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24f16c: 0x8463001e  lh          $v1, 0x1E($v1)
    ctx->pc = 0x24f16cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x24f170: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24f170u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f174: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24f174u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24f178: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24f178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f17c: 0x10830010  beq         $a0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x24F17Cu;
    {
        const bool branch_taken_0x24f17c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24f17c) {
            ctx->pc = 0x24F1C0u;
            goto label_24f1c0;
        }
    }
    ctx->pc = 0x24F184u;
    // 0x24f184: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x24f184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24f188: 0x8463001e  lh          $v1, 0x1E($v1)
    ctx->pc = 0x24f188u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x24f18c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24f18cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f190: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f190u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f194: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x24f194u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24f198: 0x27838e40  addiu       $v1, $gp, -0x71C0
    ctx->pc = 0x24f198u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938176));
    // 0x24f19c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24f19cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24f1a0: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x24f1a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24f1a4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f1a8: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x24f1a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x24f1ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24f1acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24f1b0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x24f1b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24f1b4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f1b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f1b8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x24f1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24f1bc: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x24f1bcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
label_24f1c0:
    // 0x24f1c0: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f1c4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x24f1c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24f1c8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x24f1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24f1cc: 0x1060007c  beqz        $v1, . + 4 + (0x7C << 2)
    ctx->pc = 0x24F1CCu;
    {
        const bool branch_taken_0x24f1cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f1cc) {
            ctx->pc = 0x24F3C0u;
            goto label_24f3c0;
        }
    }
    ctx->pc = 0x24F1D4u;
    // 0x24f1d4: 0x87a4003c  lh          $a0, 0x3C($sp)
    ctx->pc = 0x24f1d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24f1d8: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x24f1d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x24f1dc: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x24f1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24f1e0: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x24f1e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x24f1e4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f1e8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x24f1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24f1ec: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x24f1ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x24f1f0: 0x87a4003e  lh          $a0, 0x3E($sp)
    ctx->pc = 0x24f1f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x24f1f4: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x24f1f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x24f1f8: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x24f1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24f1fc: 0x2464ff90  addiu       $a0, $v1, -0x70
    ctx->pc = 0x24f1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967184));
    // 0x24f200: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f204: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x24f204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24f208: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x24f208u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x24f20c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f210: 0x8463003a  lh          $v1, 0x3A($v1)
    ctx->pc = 0x24f210u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x24f214: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24f214u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f218: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f218u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f21c: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x24F21Cu;
    {
        const bool branch_taken_0x24f21c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f21c) {
            ctx->pc = 0x24F288u;
            goto label_24f288;
        }
    }
    ctx->pc = 0x24F224u;
    // 0x24f224: 0x87a2003c  lh          $v0, 0x3C($sp)
    ctx->pc = 0x24f224u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24f228: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f228u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f22c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f22cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f230: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x24f230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24f234: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x24f234u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x24f238: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F238u;
    {
        const bool branch_taken_0x24f238 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24f238) {
            ctx->pc = 0x24F248u;
            goto label_24f248;
        }
    }
    ctx->pc = 0x24F240u;
    // 0x24f240: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x24f240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x24f244: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x24f244u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_24f248:
    // 0x24f248: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24f248u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f24c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24f24cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24f250: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x24f250u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x24f254: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f258: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f258u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f25c: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x24f25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24f260: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x24f260u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x24f264: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F264u;
    {
        const bool branch_taken_0x24f264 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24f264) {
            ctx->pc = 0x24F274u;
            goto label_24f274;
        }
    }
    ctx->pc = 0x24F26Cu;
    // 0x24f26c: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x24f26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x24f270: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x24f270u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_24f274:
    // 0x24f274: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x24f274u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f278: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24f278u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24f27c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24f27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24f280: 0xc08dbe8  jal         func_236FA0
    ctx->pc = 0x24F280u;
    SET_GPR_U32(ctx, 31, 0x24F288u);
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x24F280u, 0x24F288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F288u;
label_24f288:
    // 0x24f288: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x24f288u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x24f28c: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x24f28cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x24f290: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24f290u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24f294: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x24f294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24f298: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F298u;
    {
        const bool branch_taken_0x24f298 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24f298) {
            ctx->pc = 0x24F2A8u;
            goto label_24f2a8;
        }
    }
    ctx->pc = 0x24F2A0u;
    // 0x24f2a0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x24F2A0u;
    {
        const bool branch_taken_0x24f2a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24f2a0) {
            ctx->pc = 0x24F3C0u;
            goto label_24f3c0;
        }
    }
    ctx->pc = 0x24F2A8u;
label_24f2a8:
    // 0x24f2a8: 0x87a2003c  lh          $v0, 0x3C($sp)
    ctx->pc = 0x24f2a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x24f2ac: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f2b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f2b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f2b4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x24f2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24f2b8: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x24f2b8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x24f2bc: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F2BCu;
    {
        const bool branch_taken_0x24f2bc = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24f2bc) {
            ctx->pc = 0x24F2CCu;
            goto label_24f2cc;
        }
    }
    ctx->pc = 0x24F2C4u;
    // 0x24f2c4: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x24f2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x24f2c8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x24f2c8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_24f2cc:
    // 0x24f2cc: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24f2ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f2d0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24f2d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24f2d4: 0x87a2003e  lh          $v0, 0x3E($sp)
    ctx->pc = 0x24f2d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 62)));
    // 0x24f2d8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x24f2d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f2dc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f2dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f2e0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x24f2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24f2e4: 0x31103  sra         $v0, $v1, 4
    ctx->pc = 0x24f2e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 4));
    // 0x24f2e8: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24F2E8u;
    {
        const bool branch_taken_0x24f2e8 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x24f2e8) {
            ctx->pc = 0x24F2F8u;
            goto label_24f2f8;
        }
    }
    ctx->pc = 0x24F2F0u;
    // 0x24f2f0: 0x2462000f  addiu       $v0, $v1, 0xF
    ctx->pc = 0x24f2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
    // 0x24f2f4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x24f2f4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_24f2f8:
    // 0x24f2f8: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x24f2f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f2fc: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x24f2fcu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x24f300: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24f300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24f304: 0xc08dbe8  jal         func_236FA0
    ctx->pc = 0x24F304u;
    SET_GPR_U32(ctx, 31, 0x24F30Cu);
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x24F304u, 0x24F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F30Cu;
label_24f30c:
    // 0x24f30c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f310: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x24f310u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x24f314: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24f314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f318: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f318u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f31c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24f31cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24f320: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x24f320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x24f324: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f328: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x24f328u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x24f32c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24f32cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f330: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f330u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f334: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24f334u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24f338: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24f338u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24f33c: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x24f33cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x24f340: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24f340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f344: 0x1083001e  beq         $a0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x24F344u;
    {
        const bool branch_taken_0x24f344 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24f344) {
            ctx->pc = 0x24F3C0u;
            goto label_24f3c0;
        }
    }
    ctx->pc = 0x24F34Cu;
    // 0x24f34c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x24f34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f350: 0x8442002c  lh          $v0, 0x2C($v0)
    ctx->pc = 0x24f350u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x24f354: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f358: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f358u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f35c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x24f35cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x24f360: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x24f360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x24f364: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x24f364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f368: 0x8442002e  lh          $v0, 0x2E($v0)
    ctx->pc = 0x24f368u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x24f36c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x24f36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24f370: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x24f370u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x24f374: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x24f374u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x24f378: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x24f378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x24f37c: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x24f37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x24f380: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x24F380u;
    SET_GPR_U32(ctx, 31, 0x24F388u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x24F380u, 0x24F388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F388u;
label_24f388:
    // 0x24f388: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x24f388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24f38c: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f390: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x24f390u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x24f394: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24f394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f398: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f398u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f39c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24f39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24f3a0: 0x2032021  addu        $a0, $s0, $v1
    ctx->pc = 0x24f3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x24f3a4: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x24f3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24f3a8: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x24f3a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x24f3ac: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24f3acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24f3b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24f3b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24f3b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24f3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24f3b8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24f3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24f3bc: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x24f3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
label_24f3c0:
    // 0x24f3c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24f3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24f3c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24f3c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24f3c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24f3c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f3cc: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x24f3ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x24f3d0: 0x3e00008  jr          $ra
    ctx->pc = 0x24F3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F3D8u;
    // 0x24f3d8: 0x0  nop
    ctx->pc = 0x24f3d8u;
    // NOP
    // 0x24f3dc: 0x0  nop
    ctx->pc = 0x24f3dcu;
    // NOP
    ctx->pc = 0x24f3e0u;
}

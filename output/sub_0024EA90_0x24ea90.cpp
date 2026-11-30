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

// Function: sub_0024EA90
// Address: 0x24ea90 - 0x24ef60
void sub_0024EA90_0x24ea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024EA90_0x24ea90");
#endif

    switch (ctx->pc) {
        case 0x24eab8u: goto label_24eab8;
        case 0x24eaecu: goto label_24eaec;
        case 0x24ecc0u: goto label_24ecc0;
        case 0x24ecdcu: goto label_24ecdc;
        case 0x24ed1cu: goto label_24ed1c;
        case 0x24ed3cu: goto label_24ed3c;
        case 0x24ed48u: goto label_24ed48;
        case 0x24edc8u: goto label_24edc8;
        case 0x24eddcu: goto label_24eddc;
        case 0x24ee20u: goto label_24ee20;
        case 0x24ee38u: goto label_24ee38;
        case 0x24ee50u: goto label_24ee50;
        case 0x24ee6cu: goto label_24ee6c;
        case 0x24ee7cu: goto label_24ee7c;
        case 0x24ee88u: goto label_24ee88;
        case 0x24ef28u: goto label_24ef28;
        case 0x24ef34u: goto label_24ef34;
        default: break;
    }

    ctx->pc = 0x24ea90u;

    // 0x24ea90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x24ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x24ea94: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x24ea94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x24ea98: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x24ea98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x24ea9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x24ea9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x24eaa0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x24eaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x24eaa4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24eaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24eaa8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x24eaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x24eaac: 0xafa40060  sw          $a0, 0x60($sp)
    ctx->pc = 0x24eaacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 4));
    // 0x24eab0: 0xc0869b0  jal         func_21A6C0
    ctx->pc = 0x24EAB0u;
    SET_GPR_U32(ctx, 31, 0x24EAB8u);
    ctx->pc = 0x21A6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A6C0u, 0x24EAB0u, 0x24EAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EAB8u;
label_24eab8:
    // 0x24eab8: 0x2243c  dsll32      $a0, $v0, 16
    ctx->pc = 0x24eab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) << (32 + 16));
    // 0x24eabc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24eabcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24eac0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24eac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24eac4: 0x1483011b  bne         $a0, $v1, . + 4 + (0x11B << 2)
    ctx->pc = 0x24EAC4u;
    {
        const bool branch_taken_0x24eac4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24eac4) {
            ctx->pc = 0x24EF34u;
            goto label_24ef34;
        }
    }
    ctx->pc = 0x24EACCu;
    // 0x24eacc: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x24eaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24ead0: 0x8c510028  lw          $s1, 0x28($v0)
    ctx->pc = 0x24ead0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x24ead4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24ead4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ead8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x24ead8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24eadc: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24eadcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24eae0: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x24eae0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24eae4: 0xc086938  jal         func_21A4E0
    ctx->pc = 0x24EAE4u;
    SET_GPR_U32(ctx, 31, 0x24EAECu);
    ctx->pc = 0x21A4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A4E0u, 0x24EAE4u, 0x24EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EAECu;
label_24eaec:
    // 0x24eaec: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x24eaecu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x24eaf0: 0x328300ff  andi        $v1, $s4, 0xFF
    ctx->pc = 0x24eaf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x24eaf4: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x24eaf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x24eaf8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24EAF8u;
    {
        const bool branch_taken_0x24eaf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24eaf8) {
            ctx->pc = 0x24EB1Cu;
            goto label_24eb1c;
        }
    }
    ctx->pc = 0x24EB00u;
    // 0x24eb00: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x24eb00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x24eb04: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24eb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24eb08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24eb08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24eb0c: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24EB0Cu;
    {
        const bool branch_taken_0x24eb0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24eb0c) {
            ctx->pc = 0x24EB1Cu;
            goto label_24eb1c;
        }
    }
    ctx->pc = 0x24EB14u;
    // 0x24eb14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x24eb14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24eb18: 0xa6230008  sh          $v1, 0x8($s1)
    ctx->pc = 0x24eb18u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 3));
label_24eb1c:
    // 0x24eb1c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24eb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24eb20: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x24eb20u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x24eb24: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24eb24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24eb28: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24eb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24eb2c: 0x14830043  bne         $a0, $v1, . + 4 + (0x43 << 2)
    ctx->pc = 0x24EB2Cu;
    {
        const bool branch_taken_0x24eb2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24eb2c) {
            ctx->pc = 0x24EC3Cu;
            goto label_24ec3c;
        }
    }
    ctx->pc = 0x24EB34u;
    // 0x24eb34: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24eb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24eb38: 0x8463001e  lh          $v1, 0x1E($v1)
    ctx->pc = 0x24eb38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x24eb3c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24eb3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24eb40: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24eb40u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24eb44: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x24eb44u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24eb48: 0x27838e40  addiu       $v1, $gp, -0x71C0
    ctx->pc = 0x24eb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938176));
    // 0x24eb4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24eb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24eb50: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x24eb50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24eb54: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24eb54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24eb58: 0x84630022  lh          $v1, 0x22($v1)
    ctx->pc = 0x24eb58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 34)));
    // 0x24eb5c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24eb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24eb60: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x24eb60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x24eb64: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24eb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24eb68: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x24eb68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24eb6c: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x24eb6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x24eb70: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24eb70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24eb74: 0x8463001e  lh          $v1, 0x1E($v1)
    ctx->pc = 0x24eb74u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x24eb78: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24eb78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24eb7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24eb7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24eb80: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x24eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24eb84: 0x27838e70  addiu       $v1, $gp, -0x7190
    ctx->pc = 0x24eb84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938224));
    // 0x24eb88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24eb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24eb8c: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x24eb8cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24eb90: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24eb90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24eb94: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24eb94u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24eb98: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24eb98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24eb9c: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x24eb9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x24eba0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24eba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24eba4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24eba4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24eba8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x24eba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24ebac: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24ebacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ebb0: 0x8463001e  lh          $v1, 0x1E($v1)
    ctx->pc = 0x24ebb0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x24ebb4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24ebb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ebb8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ebb8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ebbc: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x24ebbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24ebc0: 0x27838e70  addiu       $v1, $gp, -0x7190
    ctx->pc = 0x24ebc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938224));
    // 0x24ebc4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24ebc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24ebc8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x24ebc8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24ebcc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24ebccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ebd0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ebd0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ebd4: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x24ebd4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x24ebd8: 0x0  nop
    ctx->pc = 0x24ebd8u;
    // NOP
    // 0x24ebdc: 0x0  nop
    ctx->pc = 0x24ebdcu;
    // NOP
    // 0x24ebe0: 0x1810  mfhi        $v1
    ctx->pc = 0x24ebe0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x24ebe4: 0x14600015  bnez        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x24EBE4u;
    {
        const bool branch_taken_0x24ebe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ebe4) {
            ctx->pc = 0x24EC3Cu;
            goto label_24ec3c;
        }
    }
    ctx->pc = 0x24EBECu;
    // 0x24ebec: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x24ebecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ebf0: 0x8483001e  lh          $v1, 0x1E($a0)
    ctx->pc = 0x24ebf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x24ebf4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24ebf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24ebf8: 0xa483001e  sh          $v1, 0x1E($a0)
    ctx->pc = 0x24ebf8u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ebfc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24ebfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ec00: 0x8463001e  lh          $v1, 0x1E($v1)
    ctx->pc = 0x24ec00u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x24ec04: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24ec04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ec08: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ec08u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ec0c: 0x32040  sll         $a0, $v1, 1
    ctx->pc = 0x24ec0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x24ec10: 0x27838e40  addiu       $v1, $gp, -0x71C0
    ctx->pc = 0x24ec10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938176));
    // 0x24ec14: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x24ec14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x24ec18: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x24ec18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24ec1c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24ec1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ec20: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24ec20u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24ec24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24ec24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ec28: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24EC28u;
    {
        const bool branch_taken_0x24ec28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24ec28) {
            ctx->pc = 0x24EC3Cu;
            goto label_24ec3c;
        }
    }
    ctx->pc = 0x24EC30u;
    // 0x24ec30: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x24ec30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24ec34: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24ec34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ec38: 0xa0640058  sb          $a0, 0x58($v1)
    ctx->pc = 0x24ec38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 4));
label_24ec3c:
    // 0x24ec3c: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24ec3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24ec40: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x24ec40u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24ec44: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x24ec44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24ec48: 0x106000ba  beqz        $v1, . + 4 + (0xBA << 2)
    ctx->pc = 0x24EC48u;
    {
        const bool branch_taken_0x24ec48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ec48) {
            ctx->pc = 0x24EF34u;
            goto label_24ef34;
        }
    }
    ctx->pc = 0x24EC50u;
    // 0x24ec50: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24ec50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ec54: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x24ec54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x24ec58: 0x878393fc  lh          $v1, -0x6C04($gp)
    ctx->pc = 0x24ec58u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939644)));
    // 0x24ec5c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x24ec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24ec60: 0x2464ff68  addiu       $a0, $v1, -0x98
    ctx->pc = 0x24ec60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967144));
    // 0x24ec64: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24ec64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24ec68: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x24ec68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24ec6c: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x24ec6cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x24ec70: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24ec70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ec74: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x24ec74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x24ec78: 0x878393f8  lh          $v1, -0x6C08($gp)
    ctx->pc = 0x24ec78u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939640)));
    // 0x24ec7c: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x24ec7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24ec80: 0x2464ff90  addiu       $a0, $v1, -0x70
    ctx->pc = 0x24ec80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967184));
    // 0x24ec84: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24ec84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24ec88: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x24ec88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x24ec8c: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x24ec8cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x24ec90: 0x86230008  lh          $v1, 0x8($s1)
    ctx->pc = 0x24ec90u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x24ec94: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24ec94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ec98: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ec98u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ec9c: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x24EC9Cu;
    {
        const bool branch_taken_0x24ec9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ec9c) {
            ctx->pc = 0x24ECDCu;
            goto label_24ecdc;
        }
    }
    ctx->pc = 0x24ECA4u;
    // 0x24eca4: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24eca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24eca8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x24eca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ecac: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24ecacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24ecb0: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x24ecb0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24ecb4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24ecb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24ecb8: 0xc08dbe8  jal         func_236FA0
    ctx->pc = 0x24ECB8u;
    SET_GPR_U32(ctx, 31, 0x24ECC0u);
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x24ECB8u, 0x24ECC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ECC0u;
label_24ecc0:
    // 0x24ecc0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24ecc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ecc4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x24ecc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ecc8: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24ecc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24eccc: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x24ecccu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24ecd0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x24ecd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ecd4: 0xc093da4  jal         func_24F690
    ctx->pc = 0x24ECD4u;
    SET_GPR_U32(ctx, 31, 0x24ECDCu);
    ctx->pc = 0x24F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24F690u, 0x24ECD4u, 0x24ECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24ECDCu;
label_24ecdc:
    // 0x24ecdc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24ecdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ece0: 0x90630058  lbu         $v1, 0x58($v1)
    ctx->pc = 0x24ece0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 88)));
    // 0x24ece4: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x24ece4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x24ece8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x24ece8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x24ecec: 0x10830058  beq         $a0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x24ECECu;
    {
        const bool branch_taken_0x24ecec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24ecec) {
            ctx->pc = 0x24EE50u;
            goto label_24ee50;
        }
    }
    ctx->pc = 0x24ECF4u;
    // 0x24ecf4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x24ecf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24ecf8: 0x1083004f  beq         $a0, $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x24ECF8u;
    {
        const bool branch_taken_0x24ecf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24ecf8) {
            ctx->pc = 0x24EE38u;
            goto label_24ee38;
        }
    }
    ctx->pc = 0x24ED00u;
    // 0x24ed00: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x24ed00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24ed04: 0x10830030  beq         $a0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x24ED04u;
    {
        const bool branch_taken_0x24ed04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24ed04) {
            ctx->pc = 0x24EDC8u;
            goto label_24edc8;
        }
    }
    ctx->pc = 0x24ED0Cu;
    // 0x24ed0c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24ED0Cu;
    {
        const bool branch_taken_0x24ed0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ed0c) {
            ctx->pc = 0x24ED1Cu;
            goto label_24ed1c;
        }
    }
    ctx->pc = 0x24ED14u;
    // 0x24ed14: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x24ED14u;
    {
        const bool branch_taken_0x24ed14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ed14) {
            ctx->pc = 0x24EF34u;
            goto label_24ef34;
        }
    }
    ctx->pc = 0x24ED1Cu;
label_24ed1c:
    // 0x24ed1c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x24ed1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x24ed20: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24ed20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24ed24: 0xa464002c  sh          $a0, 0x2C($v1)
    ctx->pc = 0x24ed24u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 44), (uint16_t)GPR_U32(ctx, 4));
    // 0x24ed28: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24ed28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24ed2c: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x24ed2cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ed30: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x24ed30u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ed34: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x24ED34u;
    {
        const bool branch_taken_0x24ed34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ed34) {
            ctx->pc = 0x24EDA0u;
            goto label_24eda0;
        }
    }
    ctx->pc = 0x24ED3Cu;
label_24ed3c:
    // 0x24ed3c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24ed3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ed40: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x24ED40u;
    {
        const bool branch_taken_0x24ed40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ed40) {
            ctx->pc = 0x24ED7Cu;
            goto label_24ed7c;
        }
    }
    ctx->pc = 0x24ED48u;
label_24ed48:
    // 0x24ed48: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x24ed48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24ed4c: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24ed4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24ed50: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ed50u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ed54: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24ed54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24ed58: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x24ed58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x24ed5c: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24ed5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24ed60: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ed60u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ed64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24ed64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24ed68: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24ed68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24ed6c: 0xac650010  sw          $a1, 0x10($v1)
    ctx->pc = 0x24ed6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 5));
    // 0x24ed70: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x24ed70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24ed74: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x24ed74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ed78: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x24ed78u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_24ed7c:
    // 0x24ed7c: 0x0  nop
    ctx->pc = 0x24ed7cu;
    // NOP
    // 0x24ed80: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24ed80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24ed84: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ed84u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ed88: 0x2863000a  slti        $v1, $v1, 0xA
    ctx->pc = 0x24ed88u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x24ed8c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x24ED8Cu;
    {
        const bool branch_taken_0x24ed8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ed8c) {
            ctx->pc = 0x24ED48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ed48;
        }
    }
    ctx->pc = 0x24ED94u;
    // 0x24ed94: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x24ed94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x24ed98: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x24ed98u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ed9c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24ed9cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_24eda0:
    // 0x24eda0: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24eda0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24eda4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24eda4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24eda8: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x24eda8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24edac: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x24EDACu;
    {
        const bool branch_taken_0x24edac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24edac) {
            ctx->pc = 0x24ED3Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ed3c;
        }
    }
    ctx->pc = 0x24EDB4u;
    // 0x24edb4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x24edb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x24edb8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24edb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24edbc: 0xa0640058  sb          $a0, 0x58($v1)
    ctx->pc = 0x24edbcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x24edc0: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x24EDC0u;
    {
        const bool branch_taken_0x24edc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24edc0) {
            ctx->pc = 0x24EF34u;
            goto label_24ef34;
        }
    }
    ctx->pc = 0x24EDC8u;
label_24edc8:
    // 0x24edc8: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x24edc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24edcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24edccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24edd0: 0x8445002e  lh          $a1, 0x2E($v0)
    ctx->pc = 0x24edd0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x24edd4: 0xc093878  jal         func_24E1E0
    ctx->pc = 0x24EDD4u;
    SET_GPR_U32(ctx, 31, 0x24EDDCu);
    ctx->pc = 0x24E1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24E1E0u, 0x24EDD4u, 0x24EDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EDDCu;
label_24eddc:
    // 0x24eddc: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24eddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24ede0: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x24ede0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x24ede4: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x24ede4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24ede8: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x24ede8u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x24edec: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24edecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24edf0: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x24edf0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x24edf4: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x24edf4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24edf8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24edf8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24edfc: 0x14830008  bne         $a0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x24EDFCu;
    {
        const bool branch_taken_0x24edfc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x24edfc) {
            ctx->pc = 0x24EE20u;
            goto label_24ee20;
        }
    }
    ctx->pc = 0x24EE04u;
    // 0x24ee04: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x24ee04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24ee08: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x24ee08u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x24ee0c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x24ee0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24ee10: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24ee10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ee14: 0xa0640058  sb          $a0, 0x58($v1)
    ctx->pc = 0x24ee14u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 4));
    // 0x24ee18: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x24EE18u;
    {
        const bool branch_taken_0x24ee18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ee18) {
            ctx->pc = 0x24EF34u;
            goto label_24ef34;
        }
    }
    ctx->pc = 0x24EE20u;
label_24ee20:
    // 0x24ee20: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x24ee20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24ee24: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x24ee24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x24ee28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24ee28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24ee2c: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x24ee2cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ee30: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x24EE30u;
    {
        const bool branch_taken_0x24ee30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ee30) {
            ctx->pc = 0x24EF34u;
            goto label_24ef34;
        }
    }
    ctx->pc = 0x24EE38u;
label_24ee38:
    // 0x24ee38: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x24ee38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24ee3c: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x24ee3cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x24ee40: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24ee40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x24ee44: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x24ee44u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
    // 0x24ee48: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x24EE48u;
    {
        const bool branch_taken_0x24ee48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ee48) {
            ctx->pc = 0x24EF34u;
            goto label_24ef34;
        }
    }
    ctx->pc = 0x24EE50u;
label_24ee50:
    // 0x24ee50: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x24ee50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ee54: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x24ee54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x24ee58: 0x8464000a  lh          $a0, 0xA($v1)
    ctx->pc = 0x24ee58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 10)));
    // 0x24ee5c: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x24ee5cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x24ee60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x24ee60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee64: 0xc08dbe8  jal         func_236FA0
    ctx->pc = 0x24EE64u;
    SET_GPR_U32(ctx, 31, 0x24EE6Cu);
    ctx->pc = 0x236FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x236FA0u, 0x24EE64u, 0x24EE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EE6Cu;
label_24ee6c:
    // 0x24ee6c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x24ee6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee70: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x24ee70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee74: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x24EE74u;
    {
        const bool branch_taken_0x24ee74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ee74) {
            ctx->pc = 0x24EEF8u;
            goto label_24eef8;
        }
    }
    ctx->pc = 0x24EE7Cu;
label_24ee7c:
    // 0x24ee7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x24ee7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ee80: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x24EE80u;
    {
        const bool branch_taken_0x24ee80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x24ee80) {
            ctx->pc = 0x24EED4u;
            goto label_24eed4;
        }
    }
    ctx->pc = 0x24EE88u;
label_24ee88:
    // 0x24ee88: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24ee88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24ee8c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ee8cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ee90: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x24ee90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x24ee94: 0x2232021  addu        $a0, $s1, $v1
    ctx->pc = 0x24ee94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x24ee98: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24ee98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24ee9c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ee9cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24eea0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24eea0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x24eea4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x24eea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x24eea8: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x24eea8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x24eeac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24eeacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24eeb0: 0x10830004  beq         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x24EEB0u;
    {
        const bool branch_taken_0x24eeb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x24eeb0) {
            ctx->pc = 0x24EEC4u;
            goto label_24eec4;
        }
    }
    ctx->pc = 0x24EEB8u;
    // 0x24eeb8: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x24eeb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x24eebc: 0x39c3c  dsll32      $s3, $v1, 16
    ctx->pc = 0x24eebcu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24eec0: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x24eec0u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_24eec4:
    // 0x24eec4: 0x0  nop
    ctx->pc = 0x24eec4u;
    // NOP
    // 0x24eec8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x24eec8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x24eecc: 0x3843c  dsll32      $s0, $v1, 16
    ctx->pc = 0x24eeccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24eed0: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x24eed0u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_24eed4:
    // 0x24eed4: 0x0  nop
    ctx->pc = 0x24eed4u;
    // NOP
    // 0x24eed8: 0x101c3c  dsll32      $v1, $s0, 16
    ctx->pc = 0x24eed8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) << (32 + 16));
    // 0x24eedc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24eedcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24eee0: 0x2863000a  slti        $v1, $v1, 0xA
    ctx->pc = 0x24eee0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x24eee4: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x24EEE4u;
    {
        const bool branch_taken_0x24eee4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24eee4) {
            ctx->pc = 0x24EE88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ee88;
        }
    }
    ctx->pc = 0x24EEECu;
    // 0x24eeec: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x24eeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x24eef0: 0x3943c  dsll32      $s2, $v1, 16
    ctx->pc = 0x24eef0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) << (32 + 16));
    // 0x24eef4: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x24eef4u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_24eef8:
    // 0x24eef8: 0x121c3c  dsll32      $v1, $s2, 16
    ctx->pc = 0x24eef8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 16));
    // 0x24eefc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24eefcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ef00: 0x28630004  slti        $v1, $v1, 0x4
    ctx->pc = 0x24ef00u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x24ef04: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x24EF04u;
    {
        const bool branch_taken_0x24ef04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ef04) {
            ctx->pc = 0x24EE7Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_24ee7c;
        }
    }
    ctx->pc = 0x24EF0Cu;
    // 0x24ef0c: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x24ef0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x24ef10: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x24ef10u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x24ef14: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x24EF14u;
    {
        const bool branch_taken_0x24ef14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x24ef14) {
            ctx->pc = 0x24EF34u;
            goto label_24ef34;
        }
    }
    ctx->pc = 0x24EF1Cu;
    // 0x24ef1c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x24ef1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x24ef20: 0xc0830d8  jal         func_20C360
    ctx->pc = 0x24EF20u;
    SET_GPR_U32(ctx, 31, 0x24EF28u);
    ctx->pc = 0x20C360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C360u, 0x24EF20u, 0x24EF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EF28u;
label_24ef28:
    // 0x24ef28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x24ef28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ef2c: 0xc0936d8  jal         func_24DB60
    ctx->pc = 0x24EF2Cu;
    SET_GPR_U32(ctx, 31, 0x24EF34u);
    ctx->pc = 0x24DB60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24DB60u, 0x24EF2Cu, 0x24EF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EF34u;
label_24ef34:
    // 0x24ef34: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x24ef34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x24ef38: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x24ef38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24ef3c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x24ef3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24ef40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x24ef40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24ef44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24ef44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ef48: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x24ef48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ef4c: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x24ef4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x24ef50: 0x3e00008  jr          $ra
    ctx->pc = 0x24EF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EF58u;
    // 0x24ef58: 0x0  nop
    ctx->pc = 0x24ef58u;
    // NOP
    // 0x24ef5c: 0x0  nop
    ctx->pc = 0x24ef5cu;
    // NOP
    ctx->pc = 0x24ef60u;
}

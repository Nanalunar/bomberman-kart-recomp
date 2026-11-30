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

// Function: sub_0023A040
// Address: 0x23a040 - 0x23a110
void sub_0023A040_0x23a040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A040_0x23a040");
#endif

    switch (ctx->pc) {
        case 0x23a0d0u: goto label_23a0d0;
        default: break;
    }

    ctx->pc = 0x23a040u;

    // 0x23a040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23a040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23a044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a048: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x23a048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x23a04c: 0xa7a50030  sh          $a1, 0x30($sp)
    ctx->pc = 0x23a04cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 5));
    // 0x23a050: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x23a050u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23a054: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23a054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a058: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a058u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a05c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x23a05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x23a060: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x23a060u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x23a064: 0x0  nop
    ctx->pc = 0x23a064u;
    // NOP
    // 0x23a068: 0x0  nop
    ctx->pc = 0x23a068u;
    // NOP
    // 0x23a06c: 0x1010  mfhi        $v0
    ctx->pc = 0x23a06cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x23a070: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23a070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x23a074: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23a074u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a078: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23a078u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23a07c: 0xa7a2001c  sh          $v0, 0x1C($sp)
    ctx->pc = 0x23a07cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x23a080: 0x87a20030  lh          $v0, 0x30($sp)
    ctx->pc = 0x23a080u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23a084: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23a084u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a088: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a088u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a08c: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x23a08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x23a090: 0x3c026bca  lui         $v0, 0x6BCA
    ctx->pc = 0x23a090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27594 << 16));
    // 0x23a094: 0x34421af3  ori         $v0, $v0, 0x1AF3
    ctx->pc = 0x23a094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6899);
    // 0x23a098: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x23a098u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x23a09c: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x23a09cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x23a0a0: 0x0  nop
    ctx->pc = 0x23a0a0u;
    // NOP
    // 0x23a0a4: 0x1010  mfhi        $v0
    ctx->pc = 0x23a0a4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x23a0a8: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x23a0a8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x23a0ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23a0acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x23a0b0: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x23a0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x23a0b4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x23a0b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a0b8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x23a0b8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x23a0bc: 0xa7a2001e  sh          $v0, 0x1E($sp)
    ctx->pc = 0x23a0bcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 2));
    // 0x23a0c0: 0x87a4001c  lh          $a0, 0x1C($sp)
    ctx->pc = 0x23a0c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x23a0c4: 0x87a5001e  lh          $a1, 0x1E($sp)
    ctx->pc = 0x23a0c4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 30)));
    // 0x23a0c8: 0xc08e70c  jal         func_239C30
    ctx->pc = 0x23A0C8u;
    SET_GPR_U32(ctx, 31, 0x23A0D0u);
    ctx->pc = 0x239C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239C30u, 0x23A0C8u, 0x23A0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A0D0u;
label_23a0d0:
    // 0x23a0d0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x23a0d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x23a0d4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x23a0d4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x23a0d8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A0D8u;
    {
        const bool branch_taken_0x23a0d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x23a0d8) {
            ctx->pc = 0x23A0E8u;
            goto label_23a0e8;
        }
    }
    ctx->pc = 0x23A0E0u;
    // 0x23a0e0: 0xa7a0001c  sh          $zero, 0x1C($sp)
    ctx->pc = 0x23a0e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 0));
    // 0x23a0e4: 0xa7a0001e  sh          $zero, 0x1E($sp)
    ctx->pc = 0x23a0e4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 0));
label_23a0e8:
    // 0x23a0e8: 0x27a3001c  addiu       $v1, $sp, 0x1C
    ctx->pc = 0x23a0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x23a0ec: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x23a0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23a0f0: 0x84640000  lh          $a0, 0x0($v1)
    ctx->pc = 0x23a0f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x23a0f4: 0x84630002  lh          $v1, 0x2($v1)
    ctx->pc = 0x23a0f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x23a0f8: 0xa4a40000  sh          $a0, 0x0($a1)
    ctx->pc = 0x23a0f8u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x23a0fc: 0xa4a30002  sh          $v1, 0x2($a1)
    ctx->pc = 0x23a0fcu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x23a100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a104: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x23a104u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23a108: 0x3e00008  jr          $ra
    ctx->pc = 0x23A108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A110u;
}

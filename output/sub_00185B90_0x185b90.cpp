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

// Function: sub_00185B90
// Address: 0x185b90 - 0x185c40
void sub_00185B90_0x185b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00185B90_0x185b90");
#endif

    switch (ctx->pc) {
        case 0x185ba8u: goto label_185ba8;
        default: break;
    }

    ctx->pc = 0x185b90u;

    // 0x185b90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x185b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x185b94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x185b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x185b98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x185b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x185b9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x185b9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185ba0: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x185BA0u;
    SET_GPR_U32(ctx, 31, 0x185BA8u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x185BA0u, 0x185BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x185BA8u;
label_185ba8:
    // 0x185ba8: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x185ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x185bac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x185bacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x185bb0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x185bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x185bb4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x185bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x185bb8: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x185bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x185bbc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x185bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x185bc0: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x185bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x185bc4: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x185bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x185bc8: 0x440019  multu       $v0, $a0
    ctx->pc = 0x185bc8u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x185bcc: 0x0  nop
    ctx->pc = 0x185bccu;
    // NOP
    // 0x185bd0: 0x0  nop
    ctx->pc = 0x185bd0u;
    // NOP
    // 0x185bd4: 0x1810  mfhi        $v1
    ctx->pc = 0x185bd4u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x185bd8: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x185bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x185bdc: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x185bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x185be0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x185be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x185be4: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x185be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x185be8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x185be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185bec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x185becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x185bf0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x185bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x185bf4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x185bf4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x185bf8: 0x0  nop
    ctx->pc = 0x185bf8u;
    // NOP
    // 0x185bfc: 0x0  nop
    ctx->pc = 0x185bfcu;
    // NOP
    // 0x185c00: 0x1010  mfhi        $v0
    ctx->pc = 0x185c00u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x185c04: 0x28410003  slti        $at, $v0, 0x3
    ctx->pc = 0x185c04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x185c08: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x185C08u;
    {
        const bool branch_taken_0x185c08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x185c08) {
            ctx->pc = 0x185C1Cu;
            goto label_185c1c;
        }
    }
    ctx->pc = 0x185C10u;
    // 0x185c10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x185c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x185c14: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x185c14u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x185c18: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x185c18u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
label_185c1c:
    // 0x185c1c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x185c1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x185c20: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x185c20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x185c24: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x185c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185c28: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x185c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x185c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x185C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185C34u;
    // 0x185c34: 0x0  nop
    ctx->pc = 0x185c34u;
    // NOP
    // 0x185c38: 0x0  nop
    ctx->pc = 0x185c38u;
    // NOP
    // 0x185c3c: 0x0  nop
    ctx->pc = 0x185c3cu;
    // NOP
    ctx->pc = 0x185c40u;
}

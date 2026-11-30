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

// Function: sub_00146090
// Address: 0x146090 - 0x146140
void sub_00146090_0x146090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00146090_0x146090");
#endif

    switch (ctx->pc) {
        case 0x1460d4u: goto label_1460d4;
        case 0x146100u: goto label_146100;
        case 0x14610cu: goto label_14610c;
        case 0x146114u: goto label_146114;
        default: break;
    }

    ctx->pc = 0x146090u;

    // 0x146090: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x146090u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x146094: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x146094u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x146098: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x146098u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x14609c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x14609cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1460a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1460a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1460a4: 0x460c0003  div.s       $f0, $f0, $f12
    ctx->pc = 0x1460a4u;
    { if (ctx->f[12] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[12]); }
    // 0x1460a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1460a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1460ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1460acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1460b0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1460b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1460b4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1460b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1460b8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1460b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1460bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1460bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1460c0: 0x2638823  subu        $s1, $s3, $v1
    ctx->pc = 0x1460c0u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x1460c4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1460c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1460c8: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x1460c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x1460cc: 0xc07e470  jal         func_1F91C0
    ctx->pc = 0x1460CCu;
    SET_GPR_U32(ctx, 31, 0x1460D4u);
    ctx->pc = 0x1460D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1460CCu;
    // 0x1460d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F91C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F91C0u, 0x1460CCu, 0x1460D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1460D4u;
label_1460d4:
    // 0x1460d4: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x1460d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x1460d8: 0x62082a  slt         $at, $v1, $v0
    ctx->pc = 0x1460d8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1460dc: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1460DCu;
    {
        const bool branch_taken_0x1460dc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1460E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1460DCu;
        // 0x1460e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1460dc) {
            ctx->pc = 0x146100u;
            goto label_146100;
        }
    }
    ctx->pc = 0x1460E4u;
    // 0x1460e4: 0x232001a  div         $zero, $s1, $s2
    ctx->pc = 0x1460e4u;
    { int32_t divisor = GPR_S32(ctx, 18);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1460e8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1460e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1460ec: 0x0  nop
    ctx->pc = 0x1460ecu;
    // NOP
    // 0x1460f0: 0x1812  mflo        $v1
    ctx->pc = 0x1460f0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1460f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1460f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1460f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1460F8u;
    {
        const bool branch_taken_0x1460f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1460FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1460F8u;
        // 0x1460fc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1460f8) {
            ctx->pc = 0x146114u;
            goto label_146114;
        }
    }
    ctx->pc = 0x146100u;
label_146100:
    // 0x146100: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x146100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146104: 0xc0517f4  jal         func_145FD0
    ctx->pc = 0x146104u;
    SET_GPR_U32(ctx, 31, 0x14610Cu);
    ctx->pc = 0x146108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x146104u;
    // 0x146108: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x145FD0u, 0x146104u, 0x14610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14610Cu;
label_14610c:
    // 0x14610c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14610Cu;
    {
        const bool branch_taken_0x14610c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x146110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14610Cu;
        // 0x146110: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14610c) {
            ctx->pc = 0x14611Cu;
            goto label_14611c;
        }
    }
    ctx->pc = 0x146114u;
label_146114:
    // 0x146114: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x146114u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146118: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x146118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_14611c:
    // 0x14611c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x14611cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x146120: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x146120u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x146124: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x146124u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x146128: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x146128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14612c: 0x3e00008  jr          $ra
    ctx->pc = 0x14612Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x146130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14612Cu;
        // 0x146130: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14612Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x146134u;
    // 0x146134: 0x0  nop
    ctx->pc = 0x146134u;
    // NOP
    // 0x146138: 0x0  nop
    ctx->pc = 0x146138u;
    // NOP
    // 0x14613c: 0x0  nop
    ctx->pc = 0x14613cu;
    // NOP
    ctx->pc = 0x146140u;
}

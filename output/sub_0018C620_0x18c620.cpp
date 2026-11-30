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

// Function: sub_0018C620
// Address: 0x18c620 - 0x18c810
void sub_0018C620_0x18c620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C620_0x18c620");
#endif

    switch (ctx->pc) {
        case 0x18c648u: goto label_18c648;
        case 0x18c658u: goto label_18c658;
        case 0x18c6bcu: goto label_18c6bc;
        case 0x18c6f0u: goto label_18c6f0;
        case 0x18c730u: goto label_18c730;
        case 0x18c76cu: goto label_18c76c;
        case 0x18c7ecu: goto label_18c7ec;
        default: break;
    }

    ctx->pc = 0x18c620u;

    // 0x18c620: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18c620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x18c624: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x18c624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x18c628: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18c628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18c62c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18c62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18c630: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x18c630u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c634: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18c634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c638: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x18c638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x18c63c: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x18c63cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x18c640: 0xc04604a  jal         func_118128
    ctx->pc = 0x18C640u;
    SET_GPR_U32(ctx, 31, 0x18C648u);
    ctx->pc = 0x18C644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C640u;
    // 0x18c644: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x18C640u, 0x18C648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C648u;
label_18c648:
    // 0x18c648: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x18c648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c64c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x18c64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x18c650: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x18C650u;
    SET_GPR_U32(ctx, 31, 0x18C658u);
    ctx->pc = 0x18C654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C650u;
    // 0x18c654: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x18C650u, 0x18C658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C658u;
label_18c658:
    // 0x18c658: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x18c658u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x18c65c: 0x3c023dcc  lui         $v0, 0x3DCC
    ctx->pc = 0x18c65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15820 << 16));
    // 0x18c660: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x18c660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x18c664: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18c664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18c668: 0xc6020034  lwc1        $f2, 0x34($s0)
    ctx->pc = 0x18c668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18c66c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18c66cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18c670: 0x3c02bf00  lui         $v0, 0xBF00
    ctx->pc = 0x18c670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48896 << 16));
    // 0x18c674: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c674u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c678: 0x0  nop
    ctx->pc = 0x18c678u;
    // NOP
    // 0x18c67c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x18c67cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x18c680: 0xe6010034  swc1        $f1, 0x34($s0)
    ctx->pc = 0x18c680u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x18c684: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x18c684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c688: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x18c688u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18c68c: 0x0  nop
    ctx->pc = 0x18c68cu;
    // NOP
    // 0x18c690: 0x45010045  bc1t        . + 4 + (0x45 << 2)
    ctx->pc = 0x18C690u;
    {
        const bool branch_taken_0x18c690 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18c690) {
            ctx->pc = 0x18C7A8u;
            goto label_18c7a8;
        }
    }
    ctx->pc = 0x18C698u;
    // 0x18c698: 0xc6010034  lwc1        $f1, 0x34($s0)
    ctx->pc = 0x18c698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x18c69c: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x18c69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x18c6a0: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x18c6a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x18c6a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c6a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c6a8: 0x0  nop
    ctx->pc = 0x18c6a8u;
    // NOP
    // 0x18c6ac: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x18c6acu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x18c6b0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18c6b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18c6b4: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18C6B4u;
    SET_GPR_U32(ctx, 31, 0x18C6BCu);
    ctx->pc = 0x18C6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C6B4u;
    // 0x18c6b8: 0xe6000034  swc1        $f0, 0x34($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18C6B4u, 0x18C6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C6BCu;
label_18c6bc:
    // 0x18c6bc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18c6bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c6c0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x18c6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x18c6c4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18c6c4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18c6c8: 0x0  nop
    ctx->pc = 0x18c6c8u;
    // NOP
    // 0x18c6cc: 0x0  nop
    ctx->pc = 0x18c6ccu;
    // NOP
    // 0x18c6d0: 0x1010  mfhi        $v0
    ctx->pc = 0x18c6d0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18c6d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C6D4u;
    {
        const bool branch_taken_0x18c6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c6d4) {
            ctx->pc = 0x18C6E8u;
            goto label_18c6e8;
        }
    }
    ctx->pc = 0x18C6DCu;
    // 0x18c6dc: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x18c6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c6e0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18c6e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18c6e4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x18c6e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_18c6e8:
    // 0x18c6e8: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18C6E8u;
    SET_GPR_U32(ctx, 31, 0x18C6F0u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18C6E8u, 0x18C6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C6F0u;
label_18c6f0:
    // 0x18c6f0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18c6f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c6f4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C6F4u;
    {
        const bool branch_taken_0x18c6f4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18C6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C6F4u;
        // 0x18c6f8: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c6f4) {
            ctx->pc = 0x18C708u;
            goto label_18c708;
        }
    }
    ctx->pc = 0x18C6FCu;
    // 0x18c6fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18C6FCu;
    {
        const bool branch_taken_0x18c6fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18c6fc) {
            ctx->pc = 0x18C708u;
            goto label_18c708;
        }
    }
    ctx->pc = 0x18C704u;
    // 0x18c704: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x18c704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_18c708:
    // 0x18c708: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C708u;
    {
        const bool branch_taken_0x18c708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c708) {
            ctx->pc = 0x18C71Cu;
            goto label_18c71c;
        }
    }
    ctx->pc = 0x18C710u;
    // 0x18c710: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x18c710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x18c714: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x18c714u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x18c718: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x18c718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_18c71c:
    // 0x18c71c: 0x96020040  lhu         $v0, 0x40($s0)
    ctx->pc = 0x18c71cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x18c720: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x18C720u;
    {
        const bool branch_taken_0x18c720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c720) {
            ctx->pc = 0x18C7A8u;
            goto label_18c7a8;
        }
    }
    ctx->pc = 0x18C728u;
    // 0x18c728: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18C728u;
    SET_GPR_U32(ctx, 31, 0x18C730u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18C728u, 0x18C730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C730u;
label_18c730:
    // 0x18c730: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18c730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c734: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18c734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18c738: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18c738u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18c73c: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x18c73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x18c740: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18c740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c744: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18c744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18c748: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18c748u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18c74c: 0x1010  mfhi        $v0
    ctx->pc = 0x18c74cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18c750: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x18c750u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18c754: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c758: 0x0  nop
    ctx->pc = 0x18c758u;
    // NOP
    // 0x18c75c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x18c75cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x18c760: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x18c760u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x18c764: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18C764u;
    SET_GPR_U32(ctx, 31, 0x18C76Cu);
    ctx->pc = 0x18C768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C764u;
    // 0x18c768: 0xe6000030  swc1        $f0, 0x30($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18C764u, 0x18C76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C76Cu;
label_18c76c:
    // 0x18c76c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18c76cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18c770: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x18c770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x18c774: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x18c774u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x18c778: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x18c778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x18c77c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18c77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18c780: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x18c780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x18c784: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18c784u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18c788: 0x1010  mfhi        $v0
    ctx->pc = 0x18c788u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18c78c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x18c78cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18c790: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x18c790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18c794: 0x0  nop
    ctx->pc = 0x18c794u;
    // NOP
    // 0x18c798: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x18c798u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x18c79c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x18c79cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x18c7a0: 0xe6000038  swc1        $f0, 0x38($s0)
    ctx->pc = 0x18c7a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x18c7a4: 0xa6030040  sh          $v1, 0x40($s0)
    ctx->pc = 0x18c7a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 3));
label_18c7a8:
    // 0x18c7a8: 0x96020040  lhu         $v0, 0x40($s0)
    ctx->pc = 0x18c7a8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x18c7ac: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18C7ACu;
    {
        const bool branch_taken_0x18c7ac = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x18c7ac) {
            ctx->pc = 0x18C7BCu;
            goto label_18c7bc;
        }
    }
    ctx->pc = 0x18C7B4u;
    // 0x18c7b4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18c7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18c7b8: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x18c7b8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
label_18c7bc:
    // 0x18c7bc: 0x96030040  lhu         $v1, 0x40($s0)
    ctx->pc = 0x18c7bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x18c7c0: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x18c7c0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18c7c4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x18c7c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x18c7c8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x18C7C8u;
    {
        const bool branch_taken_0x18c7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c7c8) {
            ctx->pc = 0x18C7F4u;
            goto label_18c7f4;
        }
    }
    ctx->pc = 0x18C7D0u;
    // 0x18c7d0: 0x92020003  lbu         $v0, 0x3($s0)
    ctx->pc = 0x18c7d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x18c7d4: 0x28410009  slti        $at, $v0, 0x9
    ctx->pc = 0x18c7d4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x18c7d8: 0x14200004  bnez        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x18C7D8u;
    {
        const bool branch_taken_0x18c7d8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18c7d8) {
            ctx->pc = 0x18C7ECu;
            goto label_18c7ec;
        }
    }
    ctx->pc = 0x18C7E0u;
    // 0x18c7e0: 0x2442fff8  addiu       $v0, $v0, -0x8
    ctx->pc = 0x18c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
    // 0x18c7e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18C7E4u;
    {
        const bool branch_taken_0x18c7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18C7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C7E4u;
        // 0x18c7e8: 0xa2020003  sb          $v0, 0x3($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18c7e4) {
            ctx->pc = 0x18C7F4u;
            goto label_18c7f4;
        }
    }
    ctx->pc = 0x18C7ECu;
label_18c7ec:
    // 0x18c7ec: 0xa2000003  sb          $zero, 0x3($s0)
    ctx->pc = 0x18c7ecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x18c7f0: 0xa6000042  sh          $zero, 0x42($s0)
    ctx->pc = 0x18c7f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 66), (uint16_t)GPR_U32(ctx, 0));
label_18c7f4:
    // 0x18c7f4: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x18c7f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x18c7f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x18c7f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18c7fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18c7fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18c800: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18c800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c804: 0x3e00008  jr          $ra
    ctx->pc = 0x18C804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C804u;
        // 0x18c808: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C80Cu;
    // 0x18c80c: 0x0  nop
    ctx->pc = 0x18c80cu;
    // NOP
    ctx->pc = 0x18c810u;
}

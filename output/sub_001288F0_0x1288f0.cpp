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

// Function: sub_001288F0
// Address: 0x1288f0 - 0x128970
void sub_001288F0_0x1288f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001288F0_0x1288f0");
#endif

    switch (ctx->pc) {
        case 0x128940u: goto label_128940;
        case 0x128948u: goto label_128948;
        case 0x128958u: goto label_128958;
        default: break;
    }

    ctx->pc = 0x1288f0u;

    // 0x1288f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1288f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1288f4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1288f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1288f8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1288f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1288fc: 0x78a90000  lq          $t1, 0x0($a1)
    ctx->pc = 0x1288fcu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x128900: 0x78a80010  lq          $t0, 0x10($a1)
    ctx->pc = 0x128900u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x128904: 0x78a30020  lq          $v1, 0x20($a1)
    ctx->pc = 0x128904u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x128908: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x128908u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x12890c: 0x7c890000  sq          $t1, 0x0($a0)
    ctx->pc = 0x12890cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 9));
    // 0x128910: 0x7c880010  sq          $t0, 0x10($a0)
    ctx->pc = 0x128910u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), GPR_VEC(ctx, 8));
    // 0x128914: 0x7c830020  sq          $v1, 0x20($a0)
    ctx->pc = 0x128914u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), GPR_VEC(ctx, 3));
    // 0x128918: 0x7c820030  sq          $v0, 0x30($a0)
    ctx->pc = 0x128918u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), GPR_VEC(ctx, 2));
    // 0x12891c: 0xc4a00034  lwc1        $f0, 0x34($a1)
    ctx->pc = 0x12891cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x128920: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x128920u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x128924: 0xe480010c  swc1        $f0, 0x10C($a0)
    ctx->pc = 0x128924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 268), bits); }
    // 0x128928: 0x78c20000  lq          $v0, 0x0($a2)
    ctx->pc = 0x128928u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x12892c: 0x7c8200a0  sq          $v0, 0xA0($a0)
    ctx->pc = 0x12892cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 160), GPR_VEC(ctx, 2));
    // 0x128930: 0xa487012e  sh          $a3, 0x12E($a0)
    ctx->pc = 0x128930u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 302), (uint16_t)GPR_U32(ctx, 7));
    // 0x128934: 0xc48c0108  lwc1        $f12, 0x108($a0)
    ctx->pc = 0x128934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x128938: 0xc045d8e  jal         func_117638
    ctx->pc = 0x128938u;
    SET_GPR_U32(ctx, 31, 0x128940u);
    ctx->pc = 0x12893Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128938u;
    // 0x12893c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117638u, 0x128938u, 0x128940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128940u;
label_128940:
    // 0x128940: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x128940u;
    SET_GPR_U32(ctx, 31, 0x128948u);
    ctx->pc = 0x128944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128940u;
    // 0x128944: 0x8e040128  lw          $a0, 0x128($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 296)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x128940u, 0x128948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128948u;
label_128948:
    // 0x128948: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x128948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x12894c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x12894cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x128950: 0xc046094  jal         func_118250
    ctx->pc = 0x128950u;
    SET_GPR_U32(ctx, 31, 0x128958u);
    ctx->pc = 0x128954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x128950u;
    // 0x128954: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x128950u, 0x128958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x128958u;
label_128958:
    // 0x128958: 0x7a030070  lq          $v1, 0x70($s0)
    ctx->pc = 0x128958u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x12895c: 0x7e030080  sq          $v1, 0x80($s0)
    ctx->pc = 0x12895cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 128), GPR_VEC(ctx, 3));
    // 0x128960: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x128960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x128964: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x128964u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x128968: 0x3e00008  jr          $ra
    ctx->pc = 0x128968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x128968u;
        // 0x12896c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x128968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x128970u;
}

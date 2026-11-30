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

// Function: sub_0020C420
// Address: 0x20c420 - 0x20c740
void sub_0020C420_0x20c420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020C420_0x20c420");
#endif

    switch (ctx->pc) {
        case 0x20c438u: goto label_20c438;
        case 0x20c4d0u: goto label_20c4d0;
        case 0x20c57cu: goto label_20c57c;
        case 0x20c58cu: goto label_20c58c;
        case 0x20c59cu: goto label_20c59c;
        case 0x20c5b4u: goto label_20c5b4;
        case 0x20c6e8u: goto label_20c6e8;
        case 0x20c6fcu: goto label_20c6fc;
        case 0x20c704u: goto label_20c704;
        case 0x20c70cu: goto label_20c70c;
        default: break;
    }

    ctx->pc = 0x20c420u;

    // 0x20c420: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x20c420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x20c424: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x20c424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x20c428: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x20c428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x20c42c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x20c42cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c430: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x20C430u;
    {
        const bool branch_taken_0x20c430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x20c430) {
            ctx->pc = 0x20C55Cu;
            goto label_20c55c;
        }
    }
    ctx->pc = 0x20C438u;
label_20c438:
    // 0x20c438: 0x101140  sll         $v0, $s0, 5
    ctx->pc = 0x20c438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x20c43c: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x20c43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x20c440: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x20c440u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20c444: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20c444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20c448: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c448u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c44c: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c450: 0x2442da80  addiu       $v0, $v0, -0x2580
    ctx->pc = 0x20c450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957696));
    // 0x20c454: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x20c454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c458: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x20c458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x20c45c: 0x24426010  addiu       $v0, $v0, 0x6010
    ctx->pc = 0x20c45cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24592));
    // 0x20c460: 0xc4430000  lwc1        $f3, 0x0($v0)
    ctx->pc = 0x20c460u;
    { uint32_t bits = FAST_READ32(0x276010u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20c464: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x20c464u;
    { uint32_t bits = FAST_READ32(0x276014u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20c468: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x20c468u;
    { uint32_t bits = FAST_READ32(0x276018u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20c46c: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x20c46cu;
    { uint32_t bits = FAST_READ32(0x27601Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c470: 0xe4630000  swc1        $f3, 0x0($v1)
    ctx->pc = 0x20c470u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x20c474: 0xe4620004  swc1        $f2, 0x4($v1)
    ctx->pc = 0x20c474u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x20c478: 0xe4610008  swc1        $f1, 0x8($v1)
    ctx->pc = 0x20c478u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x20c47c: 0xe460000c  swc1        $f0, 0xC($v1)
    ctx->pc = 0x20c47cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 12), bits); }
    // 0x20c480: 0xc4430010  lwc1        $f3, 0x10($v0)
    ctx->pc = 0x20c480u;
    { uint32_t bits = FAST_READ32(0x276020u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20c484: 0xc4420014  lwc1        $f2, 0x14($v0)
    ctx->pc = 0x20c484u;
    { uint32_t bits = FAST_READ32(0x276024u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20c488: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x20c488u;
    { uint32_t bits = FAST_READ32(0x276028u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20c48c: 0xc440001c  lwc1        $f0, 0x1C($v0)
    ctx->pc = 0x20c48cu;
    { uint32_t bits = FAST_READ32(0x27602Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c490: 0xe4630010  swc1        $f3, 0x10($v1)
    ctx->pc = 0x20c490u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 16), bits); }
    // 0x20c494: 0xe4620014  swc1        $f2, 0x14($v1)
    ctx->pc = 0x20c494u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 20), bits); }
    // 0x20c498: 0xe4610018  swc1        $f1, 0x18($v1)
    ctx->pc = 0x20c498u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x20c49c: 0xe460001c  swc1        $f0, 0x1C($v1)
    ctx->pc = 0x20c49cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 28), bits); }
    // 0x20c4a0: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x20c4a0u;
    { uint32_t bits = FAST_READ32(0x276030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c4a4: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x20c4a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x20c4a8: 0x101140  sll         $v0, $s0, 5
    ctx->pc = 0x20c4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x20c4ac: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x20c4acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x20c4b0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x20c4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20c4b4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20c4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20c4b8: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c4bc: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c4c0: 0x2442da80  addiu       $v0, $v0, -0x2580
    ctx->pc = 0x20c4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957696));
    // 0x20c4c4: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x20c4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c4c8: 0xc081760  jal         func_205D80
    ctx->pc = 0x20C4C8u;
    SET_GPR_U32(ctx, 31, 0x20C4D0u);
    ctx->pc = 0x205D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205D80u, 0x20C4C8u, 0x20C4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C4D0u;
label_20c4d0:
    // 0x20c4d0: 0x101140  sll         $v0, $s0, 5
    ctx->pc = 0x20c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x20c4d4: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x20c4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x20c4d8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x20c4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20c4dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20c4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20c4e0: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c4e4: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c4e8: 0x2442da80  addiu       $v0, $v0, -0x2580
    ctx->pc = 0x20c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957696));
    // 0x20c4ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c4f0: 0x2442007c  addiu       $v0, $v0, 0x7C
    ctx->pc = 0x20c4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 124));
    // 0x20c4f4: 0xc78385e0  lwc1        $f3, -0x7A20($gp)
    ctx->pc = 0x20c4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20c4f8: 0xc78285e4  lwc1        $f2, -0x7A1C($gp)
    ctx->pc = 0x20c4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20c4fc: 0xc78185e8  lwc1        $f1, -0x7A18($gp)
    ctx->pc = 0x20c4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20c500: 0xc78085ec  lwc1        $f0, -0x7A14($gp)
    ctx->pc = 0x20c500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c504: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x20c504u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x20c508: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x20c508u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x20c50c: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x20c50cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x20c510: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x20c510u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x20c514: 0x101140  sll         $v0, $s0, 5
    ctx->pc = 0x20c514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
    // 0x20c518: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x20c518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x20c51c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x20c51cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20c520: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20c520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20c524: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x20c524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x20c528: 0x3c020028  lui         $v0, 0x28
    ctx->pc = 0x20c528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)40 << 16));
    // 0x20c52c: 0x2442da80  addiu       $v0, $v0, -0x2580
    ctx->pc = 0x20c52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957696));
    // 0x20c530: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20c530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20c534: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x20c534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
    // 0x20c538: 0xc78385e0  lwc1        $f3, -0x7A20($gp)
    ctx->pc = 0x20c538u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936032)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20c53c: 0xc78285e4  lwc1        $f2, -0x7A1C($gp)
    ctx->pc = 0x20c53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936036)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20c540: 0xc78185e8  lwc1        $f1, -0x7A18($gp)
    ctx->pc = 0x20c540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936040)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20c544: 0xc78085ec  lwc1        $f0, -0x7A14($gp)
    ctx->pc = 0x20c544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294936044)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c548: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x20c548u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x20c54c: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x20c54cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x20c550: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x20c550u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x20c554: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x20c554u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x20c558: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x20c558u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_20c55c:
    // 0x20c55c: 0x0  nop
    ctx->pc = 0x20c55cu;
    // NOP
    // 0x20c560: 0x2a02000c  slti        $v0, $s0, 0xC
    ctx->pc = 0x20c560u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x20c564: 0x1440ffb4  bnez        $v0, . + 4 + (-0x4C << 2)
    ctx->pc = 0x20C564u;
    {
        const bool branch_taken_0x20c564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20c564) {
            ctx->pc = 0x20C438u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_20c438;
        }
    }
    ctx->pc = 0x20C56Cu;
    // 0x20c56c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x20c56cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x20c570: 0x2484da50  addiu       $a0, $a0, -0x25B0
    ctx->pc = 0x20c570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957648));
    // 0x20c574: 0xc081760  jal         func_205D80
    ctx->pc = 0x20C574u;
    SET_GPR_U32(ctx, 31, 0x20C57Cu);
    ctx->pc = 0x205D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205D80u, 0x20C574u, 0x20C57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C57Cu;
label_20c57c:
    // 0x20c57c: 0x3c040028  lui         $a0, 0x28
    ctx->pc = 0x20c57cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)40 << 16));
    // 0x20c580: 0x24841860  addiu       $a0, $a0, 0x1860
    ctx->pc = 0x20c580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6240));
    // 0x20c584: 0xc081760  jal         func_205D80
    ctx->pc = 0x20C584u;
    SET_GPR_U32(ctx, 31, 0x20C58Cu);
    ctx->pc = 0x205D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205D80u, 0x20C584u, 0x20C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C58Cu;
label_20c58c:
    // 0x20c58c: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x20c58cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x20c590: 0x2484e870  addiu       $a0, $a0, -0x1790
    ctx->pc = 0x20c590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961264));
    // 0x20c594: 0xc0821a8  jal         func_2086A0
    ctx->pc = 0x20C594u;
    SET_GPR_U32(ctx, 31, 0x20C59Cu);
    ctx->pc = 0x2086A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2086A0u, 0x20C594u, 0x20C59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C59Cu;
label_20c59c:
    // 0x20c59c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x20c59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20c5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5a4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x20c5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x20c5a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20c5ac: 0xc0821a4  jal         func_208690
    ctx->pc = 0x20C5ACu;
    SET_GPR_U32(ctx, 31, 0x20C5B4u);
    ctx->pc = 0x208690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208690u, 0x20C5ACu, 0x20C5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C5B4u;
label_20c5b4:
    // 0x20c5b4: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x20c5b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x20c5b8: 0xa422e886  sh          $v0, -0x177A($at)
    ctx->pc = 0x20c5b8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x26E886u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x26E886u, _value); } while (0);
    // 0x20c5bc: 0x8f829278  lw          $v0, -0x6D88($gp)
    ctx->pc = 0x20c5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939256)));
    // 0x20c5c0: 0xaf829384  sw          $v0, -0x6C7C($gp)
    ctx->pc = 0x20c5c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939524), GPR_U32(ctx, 2));
    // 0x20c5c4: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x20c5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x20c5c8: 0x2463e200  addiu       $v1, $v1, -0x1E00
    ctx->pc = 0x20c5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959616));
    // 0x20c5cc: 0x8f829384  lw          $v0, -0x6C7C($gp)
    ctx->pc = 0x20c5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939524)));
    // 0x20c5d0: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x20c5d0u;
    { uint32_t bits = FAST_READ32(0x26E200u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20c5d4: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x20c5d4u;
    { uint32_t bits = FAST_READ32(0x26E204u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20c5d8: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x20c5d8u;
    { uint32_t bits = FAST_READ32(0x26E208u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20c5dc: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x20c5dcu;
    { uint32_t bits = FAST_READ32(0x26E20Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c5e0: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x20c5e0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x20c5e4: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x20c5e4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x20c5e8: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x20c5e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x20c5ec: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x20c5ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x20c5f0: 0xc4630010  lwc1        $f3, 0x10($v1)
    ctx->pc = 0x20c5f0u;
    { uint32_t bits = FAST_READ32(0x26E210u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20c5f4: 0xc4620014  lwc1        $f2, 0x14($v1)
    ctx->pc = 0x20c5f4u;
    { uint32_t bits = FAST_READ32(0x26E214u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20c5f8: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x20c5f8u;
    { uint32_t bits = FAST_READ32(0x26E218u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20c5fc: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x20c5fcu;
    { uint32_t bits = FAST_READ32(0x26E21Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c600: 0xe4430010  swc1        $f3, 0x10($v0)
    ctx->pc = 0x20c600u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x20c604: 0xe4420014  swc1        $f2, 0x14($v0)
    ctx->pc = 0x20c604u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x20c608: 0xe4410018  swc1        $f1, 0x18($v0)
    ctx->pc = 0x20c608u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x20c60c: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x20c60cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x20c610: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x20c610u;
    { uint32_t bits = FAST_READ32(0x26E220u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c614: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x20c614u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x20c618: 0x8f829278  lw          $v0, -0x6D88($gp)
    ctx->pc = 0x20c618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939256)));
    // 0x20c61c: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x20c61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
    // 0x20c620: 0xaf829380  sw          $v0, -0x6C80($gp)
    ctx->pc = 0x20c620u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939520), GPR_U32(ctx, 2));
    // 0x20c624: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x20c624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x20c628: 0x2463e230  addiu       $v1, $v1, -0x1DD0
    ctx->pc = 0x20c628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959664));
    // 0x20c62c: 0x8f829380  lw          $v0, -0x6C80($gp)
    ctx->pc = 0x20c62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939520)));
    // 0x20c630: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x20c630u;
    { uint32_t bits = FAST_READ32(0x26E230u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20c634: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x20c634u;
    { uint32_t bits = FAST_READ32(0x26E234u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20c638: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x20c638u;
    { uint32_t bits = FAST_READ32(0x26E238u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20c63c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x20c63cu;
    { uint32_t bits = FAST_READ32(0x26E23Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c640: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x20c640u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x20c644: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x20c644u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x20c648: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x20c648u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x20c64c: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x20c64cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x20c650: 0xc4630010  lwc1        $f3, 0x10($v1)
    ctx->pc = 0x20c650u;
    { uint32_t bits = FAST_READ32(0x26E240u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20c654: 0xc4620014  lwc1        $f2, 0x14($v1)
    ctx->pc = 0x20c654u;
    { uint32_t bits = FAST_READ32(0x26E244u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20c658: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x20c658u;
    { uint32_t bits = FAST_READ32(0x26E248u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20c65c: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x20c65cu;
    { uint32_t bits = FAST_READ32(0x26E24Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c660: 0xe4430010  swc1        $f3, 0x10($v0)
    ctx->pc = 0x20c660u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x20c664: 0xe4420014  swc1        $f2, 0x14($v0)
    ctx->pc = 0x20c664u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x20c668: 0xe4410018  swc1        $f1, 0x18($v0)
    ctx->pc = 0x20c668u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x20c66c: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x20c66cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x20c670: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x20c670u;
    { uint32_t bits = FAST_READ32(0x26E250u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c674: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x20c674u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x20c678: 0x8f829278  lw          $v0, -0x6D88($gp)
    ctx->pc = 0x20c678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939256)));
    // 0x20c67c: 0x24420048  addiu       $v0, $v0, 0x48
    ctx->pc = 0x20c67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 72));
    // 0x20c680: 0xaf82937c  sw          $v0, -0x6C84($gp)
    ctx->pc = 0x20c680u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939516), GPR_U32(ctx, 2));
    // 0x20c684: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x20c684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x20c688: 0x2463e260  addiu       $v1, $v1, -0x1DA0
    ctx->pc = 0x20c688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959712));
    // 0x20c68c: 0x8f82937c  lw          $v0, -0x6C84($gp)
    ctx->pc = 0x20c68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939516)));
    // 0x20c690: 0xc4630000  lwc1        $f3, 0x0($v1)
    ctx->pc = 0x20c690u;
    { uint32_t bits = FAST_READ32(0x26E260u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20c694: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x20c694u;
    { uint32_t bits = FAST_READ32(0x26E264u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20c698: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x20c698u;
    { uint32_t bits = FAST_READ32(0x26E268u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20c69c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x20c69cu;
    { uint32_t bits = FAST_READ32(0x26E26Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c6a0: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x20c6a0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x20c6a4: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x20c6a4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x20c6a8: 0xe4410008  swc1        $f1, 0x8($v0)
    ctx->pc = 0x20c6a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x20c6ac: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x20c6acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x20c6b0: 0xc4630010  lwc1        $f3, 0x10($v1)
    ctx->pc = 0x20c6b0u;
    { uint32_t bits = FAST_READ32(0x26E270u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20c6b4: 0xc4620014  lwc1        $f2, 0x14($v1)
    ctx->pc = 0x20c6b4u;
    { uint32_t bits = FAST_READ32(0x26E274u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20c6b8: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x20c6b8u;
    { uint32_t bits = FAST_READ32(0x26E278u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20c6bc: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x20c6bcu;
    { uint32_t bits = FAST_READ32(0x26E27Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c6c0: 0xe4430010  swc1        $f3, 0x10($v0)
    ctx->pc = 0x20c6c0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x20c6c4: 0xe4420014  swc1        $f2, 0x14($v0)
    ctx->pc = 0x20c6c4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x20c6c8: 0xe4410018  swc1        $f1, 0x18($v0)
    ctx->pc = 0x20c6c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x20c6cc: 0xe440001c  swc1        $f0, 0x1C($v0)
    ctx->pc = 0x20c6ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x20c6d0: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x20c6d0u;
    { uint32_t bits = FAST_READ32(0x26E280u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20c6d4: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x20c6d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x20c6d8: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x20c6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x20c6dc: 0x344457c0  ori         $a0, $v0, 0x57C0
    ctx->pc = 0x20c6dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22464);
    // 0x20c6e0: 0xc080c98  jal         func_203260
    ctx->pc = 0x20C6E0u;
    SET_GPR_U32(ctx, 31, 0x20C6E8u);
    ctx->pc = 0x203260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203260u, 0x20C6E0u, 0x20C6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C6E8u;
label_20c6e8:
    // 0x20c6e8: 0xaf829338  sw          $v0, -0x6CC8($gp)
    ctx->pc = 0x20c6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939448), GPR_U32(ctx, 2));
    // 0x20c6ec: 0x240207d0  addiu       $v0, $zero, 0x7D0
    ctx->pc = 0x20c6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x20c6f0: 0xa7829334  sh          $v0, -0x6CCC($gp)
    ctx->pc = 0x20c6f0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939444), (uint16_t)GPR_U32(ctx, 2));
    // 0x20c6f4: 0xc085a14  jal         func_216850
    ctx->pc = 0x20C6F4u;
    SET_GPR_U32(ctx, 31, 0x20C6FCu);
    ctx->pc = 0x216850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216850u, 0x20C6F4u, 0x20C6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C6FCu;
label_20c6fc:
    // 0x20c6fc: 0xc0860dc  jal         func_218370
    ctx->pc = 0x20C6FCu;
    SET_GPR_U32(ctx, 31, 0x20C704u);
    ctx->pc = 0x218370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x218370u, 0x20C6FCu, 0x20C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C704u;
label_20c704:
    // 0x20c704: 0xc083b0c  jal         func_20EC30
    ctx->pc = 0x20C704u;
    SET_GPR_U32(ctx, 31, 0x20C70Cu);
    ctx->pc = 0x20EC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EC30u, 0x20C704u, 0x20C70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C70Cu;
label_20c70c:
    // 0x20c70c: 0xa78093bc  sh          $zero, -0x6C44($gp)
    ctx->pc = 0x20c70cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939580), (uint16_t)GPR_U32(ctx, 0));
    // 0x20c710: 0xa78093b8  sh          $zero, -0x6C48($gp)
    ctx->pc = 0x20c710u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939576), (uint16_t)GPR_U32(ctx, 0));
    // 0x20c714: 0xa78093b4  sh          $zero, -0x6C4C($gp)
    ctx->pc = 0x20c714u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939572), (uint16_t)GPR_U32(ctx, 0));
    // 0x20c718: 0xa78093b0  sh          $zero, -0x6C50($gp)
    ctx->pc = 0x20c718u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939568), (uint16_t)GPR_U32(ctx, 0));
    // 0x20c71c: 0xa78093ac  sh          $zero, -0x6C54($gp)
    ctx->pc = 0x20c71cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939564), (uint16_t)GPR_U32(ctx, 0));
    // 0x20c720: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x20c720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20c724: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x20c724u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20c728: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x20c728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x20c72c: 0x3e00008  jr          $ra
    ctx->pc = 0x20C72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C734u;
    // 0x20c734: 0x0  nop
    ctx->pc = 0x20c734u;
    // NOP
    // 0x20c738: 0x0  nop
    ctx->pc = 0x20c738u;
    // NOP
    // 0x20c73c: 0x0  nop
    ctx->pc = 0x20c73cu;
    // NOP
    ctx->pc = 0x20c740u;
}

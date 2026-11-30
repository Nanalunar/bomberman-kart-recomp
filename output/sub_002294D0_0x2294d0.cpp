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

// Function: sub_002294D0
// Address: 0x2294d0 - 0x229650
void sub_002294D0_0x2294d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002294D0_0x2294d0");
#endif

    switch (ctx->pc) {
        case 0x22953cu: goto label_22953c;
        case 0x229598u: goto label_229598;
        case 0x2295e8u: goto label_2295e8;
        default: break;
    }

    ctx->pc = 0x2294d0u;

    // 0x2294d0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2294d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2294d4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2294d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2294d8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2294d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2294dc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2294dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2294e0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2294e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2294e4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2294e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2294e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2294e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2294ec: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2294ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2294f0: 0xafa40080  sw          $a0, 0x80($sp)
    ctx->pc = 0x2294f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 4));
    // 0x2294f4: 0xffa50090  sd          $a1, 0x90($sp)
    ctx->pc = 0x2294f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 5));
    // 0x2294f8: 0xa7a600a0  sh          $a2, 0xA0($sp)
    ctx->pc = 0x2294f8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 160), (uint16_t)GPR_U32(ctx, 6));
    // 0x2294fc: 0xa7a700b0  sh          $a3, 0xB0($sp)
    ctx->pc = 0x2294fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 7));
    // 0x229500: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x229500u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229504: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x229504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229508: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x229508u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22950c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x22950cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x229510: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x229510u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x229514: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229518: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229518u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22951c: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22951Cu;
    {
        const bool branch_taken_0x22951c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x22951c) {
            ctx->pc = 0x22953Cu;
            goto label_22953c;
        }
    }
    ctx->pc = 0x229524u;
    // 0x229524: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x229524u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x229528: 0x2843c  dsll32      $s0, $v0, 16
    ctx->pc = 0x229528u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 16));
    // 0x22952c: 0x10843f  dsra32      $s0, $s0, 16
    ctx->pc = 0x22952cu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 16));
    // 0x229530: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x229530u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229534: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x229534u;
    {
        const bool branch_taken_0x229534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229534) {
            ctx->pc = 0x22956Cu;
            goto label_22956c;
        }
    }
    ctx->pc = 0x22953Cu;
label_22953c:
    // 0x22953c: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x22953cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x229540: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229540u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229544: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229544u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229548: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x229548u;
    {
        const bool branch_taken_0x229548 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x229548) {
            ctx->pc = 0x22956Cu;
            goto label_22956c;
        }
    }
    ctx->pc = 0x229550u;
    // 0x229550: 0x87a200a0  lh          $v0, 0xA0($sp)
    ctx->pc = 0x229550u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x229554: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229558: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229558u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x22955c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x22955cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x229560: 0x2803c  dsll32      $s0, $v0, 0
    ctx->pc = 0x229560u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) << (32 + 0));
    // 0x229564: 0x10803f  dsra32      $s0, $s0, 0
    ctx->pc = 0x229564u;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 0));
    // 0x229568: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x229568u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_22956c:
    // 0x22956c: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x22956cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x229570: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x229570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229574: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x229574u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x229578: 0x18400007  blez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x229578u;
    {
        const bool branch_taken_0x229578 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x229578) {
            ctx->pc = 0x229598u;
            goto label_229598;
        }
    }
    ctx->pc = 0x229580u;
    // 0x229580: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x229580u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x229584: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x229584u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x229588: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x229588u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x22958c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x22958cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x229590: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x229590u;
    {
        const bool branch_taken_0x229590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x229590) {
            ctx->pc = 0x2295C8u;
            goto label_2295c8;
        }
    }
    ctx->pc = 0x229598u;
label_229598:
    // 0x229598: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x229598u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x22959c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x22959cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2295a0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2295a0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2295a4: 0x4410008  bgez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2295A4u;
    {
        const bool branch_taken_0x2295a4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x2295a4) {
            ctx->pc = 0x2295C8u;
            goto label_2295c8;
        }
    }
    ctx->pc = 0x2295ACu;
    // 0x2295ac: 0x87a200b0  lh          $v0, 0xB0($sp)
    ctx->pc = 0x2295acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2295b0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2295b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2295b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2295b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2295b8: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2295b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2295bc: 0x2883c  dsll32      $s1, $v0, 0
    ctx->pc = 0x2295bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2295c0: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x2295c0u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
    // 0x2295c4: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x2295c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2295c8:
    // 0x2295c8: 0x211902d  daddu       $s2, $s0, $s1
    ctx->pc = 0x2295c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 17));
    // 0x2295cc: 0x16400002  bnez        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x2295CCu;
    {
        const bool branch_taken_0x2295cc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2295cc) {
            ctx->pc = 0x2295D8u;
            goto label_2295d8;
        }
    }
    ctx->pc = 0x2295D4u;
    // 0x2295d4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2295d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2295d8:
    // 0x2295d8: 0xdfa40090  ld          $a0, 0x90($sp)
    ctx->pc = 0x2295d8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2295dc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2295dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2295e0: 0xc043ae4  jal         func_10EB90
    ctx->pc = 0x2295E0u;
    SET_GPR_U32(ctx, 31, 0x2295E8u);
    ctx->pc = 0x10EB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x10EB90u, 0x2295E0u, 0x2295E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2295E8u;
label_2295e8:
    // 0x2295e8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2295e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2295ec: 0x2b01818  mult        $v1, $s5, $s0
    ctx->pc = 0x2295ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2295f0: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x2295f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2295f4: 0xafa30078  sw          $v1, 0x78($sp)
    ctx->pc = 0x2295f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 3));
    // 0x2295f8: 0x2b11818  mult        $v1, $s5, $s1
    ctx->pc = 0x2295f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2295fc: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x2295fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x229600: 0xafa3007c  sw          $v1, 0x7C($sp)
    ctx->pc = 0x229600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 3));
    // 0x229604: 0x27a40078  addiu       $a0, $sp, 0x78
    ctx->pc = 0x229604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x229608: 0x8fa30080  lw          $v1, 0x80($sp)
    ctx->pc = 0x229608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x22960c: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x22960cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x229610: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x229610u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x229614: 0xe4610000  swc1        $f1, 0x0($v1)
    ctx->pc = 0x229614u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x229618: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x229618u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x22961c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x22961cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x229620: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x229620u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x229624: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x229624u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x229628: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x229628u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22962c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x22962cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x229630: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x229630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x229634: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x229634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x229638: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x229638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x22963c: 0x3e00008  jr          $ra
    ctx->pc = 0x22963Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22963Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x229644u;
    // 0x229644: 0x0  nop
    ctx->pc = 0x229644u;
    // NOP
    // 0x229648: 0x0  nop
    ctx->pc = 0x229648u;
    // NOP
    // 0x22964c: 0x0  nop
    ctx->pc = 0x22964cu;
    // NOP
    ctx->pc = 0x229650u;
}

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

// Function: sub_00203580
// Address: 0x203580 - 0x203ec0
void sub_00203580_0x203580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203580_0x203580");
#endif

    switch (ctx->pc) {
        case 0x2036a4u: goto label_2036a4;
        case 0x2036d4u: goto label_2036d4;
        case 0x20371cu: goto label_20371c;
        case 0x20376cu: goto label_20376c;
        case 0x2037bcu: goto label_2037bc;
        case 0x203814u: goto label_203814;
        case 0x203828u: goto label_203828;
        case 0x20383cu: goto label_20383c;
        case 0x203850u: goto label_203850;
        case 0x203864u: goto label_203864;
        case 0x203878u: goto label_203878;
        case 0x20388cu: goto label_20388c;
        case 0x2038a0u: goto label_2038a0;
        case 0x2038b4u: goto label_2038b4;
        case 0x2038bcu: goto label_2038bc;
        case 0x20391cu: goto label_20391c;
        case 0x203984u: goto label_203984;
        case 0x2039ecu: goto label_2039ec;
        case 0x203a5cu: goto label_203a5c;
        case 0x203af4u: goto label_203af4;
        case 0x203c1cu: goto label_203c1c;
        case 0x203c70u: goto label_203c70;
        case 0x203cccu: goto label_203ccc;
        case 0x203d20u: goto label_203d20;
        case 0x203d7cu: goto label_203d7c;
        case 0x203dd0u: goto label_203dd0;
        case 0x203e2cu: goto label_203e2c;
        case 0x203e80u: goto label_203e80;
        default: break;
    }

    ctx->pc = 0x203580u;

    // 0x203580: 0x27bdfeb0  addiu       $sp, $sp, -0x150
    ctx->pc = 0x203580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966960));
    // 0x203584: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x203584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x203588: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x203588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x20358c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x20358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x203590: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x203590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x203594: 0xafa400d0  sw          $a0, 0xD0($sp)
    ctx->pc = 0x203594u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 4));
    // 0x203598: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x203598u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
    // 0x20359c: 0xa3a600f0  sb          $a2, 0xF0($sp)
    ctx->pc = 0x20359cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 240), (uint8_t)GPR_U32(ctx, 6));
    // 0x2035a0: 0xa3a70100  sb          $a3, 0x100($sp)
    ctx->pc = 0x2035a0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 256), (uint8_t)GPR_U32(ctx, 7));
    // 0x2035a4: 0xa3a80110  sb          $t0, 0x110($sp)
    ctx->pc = 0x2035a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 272), (uint8_t)GPR_U32(ctx, 8));
    // 0x2035a8: 0xa3a90120  sb          $t1, 0x120($sp)
    ctx->pc = 0x2035a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 288), (uint8_t)GPR_U32(ctx, 9));
    // 0x2035ac: 0xa7aa0130  sh          $t2, 0x130($sp)
    ctx->pc = 0x2035acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 304), (uint16_t)GPR_U32(ctx, 10));
    // 0x2035b0: 0xa7ab0140  sh          $t3, 0x140($sp)
    ctx->pc = 0x2035b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 11));
    // 0x2035b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2035b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2035b8: 0x87a20160  lh          $v0, 0x160($sp)
    ctx->pc = 0x2035b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2035bc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2035bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2035c0: 0xa7a20160  sh          $v0, 0x160($sp)
    ctx->pc = 0x2035c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 352), (uint16_t)GPR_U32(ctx, 2));
    // 0x2035c4: 0x87a30168  lh          $v1, 0x168($sp)
    ctx->pc = 0x2035c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x2035c8: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x2035c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x2035cc: 0xa7a20168  sh          $v0, 0x168($sp)
    ctx->pc = 0x2035ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 360), (uint16_t)GPR_U32(ctx, 2));
    // 0x2035d0: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x2035d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2035d4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2035d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2035d8: 0xafa20170  sw          $v0, 0x170($sp)
    ctx->pc = 0x2035d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 368), GPR_U32(ctx, 2));
    // 0x2035dc: 0x8fa20178  lw          $v0, 0x178($sp)
    ctx->pc = 0x2035dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x2035e0: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2035e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2035e4: 0xafa30178  sw          $v1, 0x178($sp)
    ctx->pc = 0x2035e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 3));
    // 0x2035e8: 0x97a20130  lhu         $v0, 0x130($sp)
    ctx->pc = 0x2035e8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x2035ec: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x2035ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2035f0: 0xa7a20130  sh          $v0, 0x130($sp)
    ctx->pc = 0x2035f0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 304), (uint16_t)GPR_U32(ctx, 2));
    // 0x2035f4: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x2035f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2035f8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x2035f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x2035fc: 0xa7a30140  sh          $v1, 0x140($sp)
    ctx->pc = 0x2035fcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 320), (uint16_t)GPR_U32(ctx, 3));
    // 0x203600: 0x97a20150  lhu         $v0, 0x150($sp)
    ctx->pc = 0x203600u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x203604: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x203604u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x203608: 0xa7a20150  sh          $v0, 0x150($sp)
    ctx->pc = 0x203608u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 336), (uint16_t)GPR_U32(ctx, 2));
    // 0x20360c: 0x97a20158  lhu         $v0, 0x158($sp)
    ctx->pc = 0x20360cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x203610: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x203610u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x203614: 0xa7a20158  sh          $v0, 0x158($sp)
    ctx->pc = 0x203614u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 344), (uint16_t)GPR_U32(ctx, 2));
    // 0x203618: 0x87a30190  lh          $v1, 0x190($sp)
    ctx->pc = 0x203618u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x20361c: 0x31100  sll         $v0, $v1, 4
    ctx->pc = 0x20361cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x203620: 0xa7a20190  sh          $v0, 0x190($sp)
    ctx->pc = 0x203620u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 400), (uint16_t)GPR_U32(ctx, 2));
    // 0x203624: 0x87a20198  lh          $v0, 0x198($sp)
    ctx->pc = 0x203624u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x203628: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x203628u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x20362c: 0xa7a20198  sh          $v0, 0x198($sp)
    ctx->pc = 0x20362cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 408), (uint16_t)GPR_U32(ctx, 2));
    // 0x203630: 0x8fa30188  lw          $v1, 0x188($sp)
    ctx->pc = 0x203630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x203634: 0x106000a1  beqz        $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x203634u;
    {
        const bool branch_taken_0x203634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x203634) {
            ctx->pc = 0x2038BCu;
            goto label_2038bc;
        }
    }
    ctx->pc = 0x20363Cu;
    // 0x20363c: 0x97a20150  lhu         $v0, 0x150($sp)
    ctx->pc = 0x20363cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x203640: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x203640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x203644: 0xa7a20150  sh          $v0, 0x150($sp)
    ctx->pc = 0x203644u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 336), (uint16_t)GPR_U32(ctx, 2));
    // 0x203648: 0x97a20158  lhu         $v0, 0x158($sp)
    ctx->pc = 0x203648u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x20364c: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x20364cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x203650: 0xa7a20158  sh          $v0, 0x158($sp)
    ctx->pc = 0x203650u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 344), (uint16_t)GPR_U32(ctx, 2));
    // 0x203654: 0x8fa30188  lw          $v1, 0x188($sp)
    ctx->pc = 0x203654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
    // 0x203658: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x203658u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20365c: 0x0  nop
    ctx->pc = 0x20365cu;
    // NOP
    // 0x203660: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x203660u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x203664: 0x3c0249b4  lui         $v0, 0x49B4
    ctx->pc = 0x203664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18868 << 16));
    // 0x203668: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203668u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20366c: 0x0  nop
    ctx->pc = 0x20366cu;
    // NOP
    // 0x203670: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x203670u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[0]); }
    // 0x203674: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x203674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x203678: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203678u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20367c: 0x0  nop
    ctx->pc = 0x20367cu;
    // NOP
    // 0x203680: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x203680u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x203684: 0x3c024049  lui         $v0, 0x4049
    ctx->pc = 0x203684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16457 << 16));
    // 0x203688: 0x34420fdb  ori         $v0, $v0, 0xFDB
    ctx->pc = 0x203688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4059);
    // 0x20368c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20368cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203690: 0x0  nop
    ctx->pc = 0x203690u;
    // NOP
    // 0x203694: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x203694u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x203698: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x203698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x20369c: 0xc045dd8  jal         func_117760
    ctx->pc = 0x20369Cu;
    SET_GPR_U32(ctx, 31, 0x2036A4u);
    ctx->pc = 0x117760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117760u, 0x20369Cu, 0x2036A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2036A4u;
label_2036a4:
    // 0x2036a4: 0x87a20160  lh          $v0, 0x160($sp)
    ctx->pc = 0x2036a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2036a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2036a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2036ac: 0x0  nop
    ctx->pc = 0x2036acu;
    // NOP
    // 0x2036b0: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x2036b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2036b4: 0x87a20168  lh          $v0, 0x168($sp)
    ctx->pc = 0x2036b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x2036b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2036b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2036bc: 0x0  nop
    ctx->pc = 0x2036bcu;
    // NOP
    // 0x2036c0: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x2036c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x2036c4: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2036c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2036c8: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x2036c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2036cc: 0xc046384  jal         func_118E10
    ctx->pc = 0x2036CCu;
    SET_GPR_U32(ctx, 31, 0x2036D4u);
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x2036CCu, 0x2036D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2036D4u;
label_2036d4:
    // 0x2036d4: 0x87a20190  lh          $v0, 0x190($sp)
    ctx->pc = 0x2036d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2036d8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2036d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2036dc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2036dcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2036e0: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2036e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2036e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2036e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2036e8: 0x0  nop
    ctx->pc = 0x2036e8u;
    // NOP
    // 0x2036ec: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x2036ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2036f0: 0x87a20198  lh          $v0, 0x198($sp)
    ctx->pc = 0x2036f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x2036f4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2036f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2036f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2036f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2036fc: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2036fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x203700: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203700u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203704: 0x0  nop
    ctx->pc = 0x203704u;
    // NOP
    // 0x203708: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x203708u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x20370c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x20370cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x203710: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x203710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x203714: 0xc046384  jal         func_118E10
    ctx->pc = 0x203714u;
    SET_GPR_U32(ctx, 31, 0x20371Cu);
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x203714u, 0x20371Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20371Cu;
label_20371c:
    // 0x20371c: 0x87a20190  lh          $v0, 0x190($sp)
    ctx->pc = 0x20371cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x203720: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x203720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203724: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203724u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x203728: 0x21823  negu        $v1, $v0
    ctx->pc = 0x203728u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20372c: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x20372cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x203730: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x203730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203734: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203738: 0x0  nop
    ctx->pc = 0x203738u;
    // NOP
    // 0x20373c: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x20373cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x203740: 0x87a20198  lh          $v0, 0x198($sp)
    ctx->pc = 0x203740u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x203744: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x203744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203748: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203748u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20374c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x20374cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x203750: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203754: 0x0  nop
    ctx->pc = 0x203754u;
    // NOP
    // 0x203758: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x203758u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x20375c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x20375cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x203760: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x203760u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x203764: 0xc046384  jal         func_118E10
    ctx->pc = 0x203764u;
    SET_GPR_U32(ctx, 31, 0x20376Cu);
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x203764u, 0x20376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20376Cu;
label_20376c:
    // 0x20376c: 0x87a20190  lh          $v0, 0x190($sp)
    ctx->pc = 0x20376cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x203770: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x203770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203774: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203774u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x203778: 0x21023  negu        $v0, $v0
    ctx->pc = 0x203778u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x20377c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x20377cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203780: 0x0  nop
    ctx->pc = 0x203780u;
    // NOP
    // 0x203784: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x203784u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x203788: 0x87a20198  lh          $v0, 0x198($sp)
    ctx->pc = 0x203788u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x20378c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20378cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203790: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203790u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x203794: 0x21823  negu        $v1, $v0
    ctx->pc = 0x203794u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x203798: 0x8fa20178  lw          $v0, 0x178($sp)
    ctx->pc = 0x203798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x20379c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x20379cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2037a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2037a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2037a4: 0x0  nop
    ctx->pc = 0x2037a4u;
    // NOP
    // 0x2037a8: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x2037a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x2037ac: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2037acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2037b0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2037b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2037b4: 0xc046384  jal         func_118E10
    ctx->pc = 0x2037B4u;
    SET_GPR_U32(ctx, 31, 0x2037BCu);
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x2037B4u, 0x2037BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2037BCu;
label_2037bc:
    // 0x2037bc: 0x87a20190  lh          $v0, 0x190($sp)
    ctx->pc = 0x2037bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2037c0: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2037c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2037c4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2037c4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2037c8: 0x21823  negu        $v1, $v0
    ctx->pc = 0x2037c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2037cc: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x2037ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2037d0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2037d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2037d4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2037d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2037d8: 0x0  nop
    ctx->pc = 0x2037d8u;
    // NOP
    // 0x2037dc: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x2037dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2037e0: 0x87a20198  lh          $v0, 0x198($sp)
    ctx->pc = 0x2037e0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x2037e4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2037e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2037e8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2037e8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2037ec: 0x21823  negu        $v1, $v0
    ctx->pc = 0x2037ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2037f0: 0x8fa20178  lw          $v0, 0x178($sp)
    ctx->pc = 0x2037f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x2037f4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x2037f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2037f8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2037f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2037fc: 0x0  nop
    ctx->pc = 0x2037fcu;
    // NOP
    // 0x203800: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x203800u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x203804: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x203804u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x203808: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x203808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x20380c: 0xc046384  jal         func_118E10
    ctx->pc = 0x20380Cu;
    SET_GPR_U32(ctx, 31, 0x203814u);
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x20380Cu, 0x203814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203814u;
label_203814:
    // 0x203814: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x203814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x203818: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x203818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x20381c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x20381cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x203820: 0xc0460c2  jal         func_118308
    ctx->pc = 0x203820u;
    SET_GPR_U32(ctx, 31, 0x203828u);
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x203820u, 0x203828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203828u;
label_203828:
    // 0x203828: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x203828u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x20382c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x20382cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x203830: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x203830u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x203834: 0xc0460c2  jal         func_118308
    ctx->pc = 0x203834u;
    SET_GPR_U32(ctx, 31, 0x20383Cu);
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x203834u, 0x20383Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20383Cu;
label_20383c:
    // 0x20383c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x20383cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x203840: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x203840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x203844: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x203844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x203848: 0xc0460c2  jal         func_118308
    ctx->pc = 0x203848u;
    SET_GPR_U32(ctx, 31, 0x203850u);
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x203848u, 0x203850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203850u;
label_203850:
    // 0x203850: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x203850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x203854: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x203854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x203858: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x203858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x20385c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x20385Cu;
    SET_GPR_U32(ctx, 31, 0x203864u);
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x20385Cu, 0x203864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203864u;
label_203864:
    // 0x203864: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x203864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x203868: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x203868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x20386c: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x20386cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x203870: 0xc04604a  jal         func_118128
    ctx->pc = 0x203870u;
    SET_GPR_U32(ctx, 31, 0x203878u);
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x203870u, 0x203878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203878u;
label_203878:
    // 0x203878: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x203878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x20387c: 0x27a50060  addiu       $a1, $sp, 0x60
    ctx->pc = 0x20387cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x203880: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x203880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x203884: 0xc04604a  jal         func_118128
    ctx->pc = 0x203884u;
    SET_GPR_U32(ctx, 31, 0x20388Cu);
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x203884u, 0x20388Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20388Cu;
label_20388c:
    // 0x20388c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x20388cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x203890: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x203890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x203894: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x203894u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x203898: 0xc04604a  jal         func_118128
    ctx->pc = 0x203898u;
    SET_GPR_U32(ctx, 31, 0x2038A0u);
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x203898u, 0x2038A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2038A0u;
label_2038a0:
    // 0x2038a0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x2038a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2038a4: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x2038a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2038a8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2038a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2038ac: 0xc04604a  jal         func_118128
    ctx->pc = 0x2038ACu;
    SET_GPR_U32(ctx, 31, 0x2038B4u);
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x2038ACu, 0x2038B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2038B4u;
label_2038b4:
    // 0x2038b4: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x2038B4u;
    {
        const bool branch_taken_0x2038b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2038b4) {
            ctx->pc = 0x203A5Cu;
            goto label_203a5c;
        }
    }
    ctx->pc = 0x2038BCu;
label_2038bc:
    // 0x2038bc: 0x87a20160  lh          $v0, 0x160($sp)
    ctx->pc = 0x2038bcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2038c0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2038c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2038c4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2038c4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2038c8: 0x87a20190  lh          $v0, 0x190($sp)
    ctx->pc = 0x2038c8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2038cc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2038ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2038d0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2038d0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2038d4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2038d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2038d8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2038d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2038dc: 0x0  nop
    ctx->pc = 0x2038dcu;
    // NOP
    // 0x2038e0: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x2038e0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2038e4: 0x87a20168  lh          $v0, 0x168($sp)
    ctx->pc = 0x2038e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x2038e8: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2038e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2038ec: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2038ecu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2038f0: 0x87a20198  lh          $v0, 0x198($sp)
    ctx->pc = 0x2038f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x2038f4: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2038f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2038f8: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2038f8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2038fc: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x2038fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203900: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203900u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203904: 0x0  nop
    ctx->pc = 0x203904u;
    // NOP
    // 0x203908: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x203908u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x20390c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x20390cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x203910: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x203910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x203914: 0xc046384  jal         func_118E10
    ctx->pc = 0x203914u;
    SET_GPR_U32(ctx, 31, 0x20391Cu);
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x203914u, 0x20391Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20391Cu;
label_20391c:
    // 0x20391c: 0x87a20160  lh          $v0, 0x160($sp)
    ctx->pc = 0x20391cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x203920: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x203920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203924: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x203924u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x203928: 0x87a20190  lh          $v0, 0x190($sp)
    ctx->pc = 0x203928u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x20392c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20392cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203930: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203930u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x203934: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x203934u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203938: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x203938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x20393c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x20393cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x203940: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203940u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203944: 0x0  nop
    ctx->pc = 0x203944u;
    // NOP
    // 0x203948: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x203948u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x20394c: 0x87a20168  lh          $v0, 0x168($sp)
    ctx->pc = 0x20394cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x203950: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x203950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203954: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x203954u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x203958: 0x87a20198  lh          $v0, 0x198($sp)
    ctx->pc = 0x203958u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x20395c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x20395cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203960: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203960u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x203964: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x203964u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203968: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203968u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20396c: 0x0  nop
    ctx->pc = 0x20396cu;
    // NOP
    // 0x203970: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x203970u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x203974: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x203974u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x203978: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x203978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x20397c: 0xc046384  jal         func_118E10
    ctx->pc = 0x20397Cu;
    SET_GPR_U32(ctx, 31, 0x203984u);
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x20397Cu, 0x203984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203984u;
label_203984:
    // 0x203984: 0x87a20160  lh          $v0, 0x160($sp)
    ctx->pc = 0x203984u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x203988: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x203988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x20398c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x20398cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x203990: 0x87a20190  lh          $v0, 0x190($sp)
    ctx->pc = 0x203990u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x203994: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x203994u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203998: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203998u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x20399c: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x20399cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2039a0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2039a0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2039a4: 0x0  nop
    ctx->pc = 0x2039a4u;
    // NOP
    // 0x2039a8: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x2039a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x2039ac: 0x87a20168  lh          $v0, 0x168($sp)
    ctx->pc = 0x2039acu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x2039b0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2039b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2039b4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2039b4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2039b8: 0x87a20198  lh          $v0, 0x198($sp)
    ctx->pc = 0x2039b8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x2039bc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2039bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2039c0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x2039c0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x2039c4: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x2039c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2039c8: 0x8fa20178  lw          $v0, 0x178($sp)
    ctx->pc = 0x2039c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x2039cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2039ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2039d0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2039d0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2039d4: 0x0  nop
    ctx->pc = 0x2039d4u;
    // NOP
    // 0x2039d8: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x2039d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x2039dc: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x2039dcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x2039e0: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x2039e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x2039e4: 0xc046384  jal         func_118E10
    ctx->pc = 0x2039E4u;
    SET_GPR_U32(ctx, 31, 0x2039ECu);
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x2039E4u, 0x2039ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2039ECu;
label_2039ec:
    // 0x2039ec: 0x87a20160  lh          $v0, 0x160($sp)
    ctx->pc = 0x2039ecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2039f0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x2039f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2039f4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x2039f4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x2039f8: 0x87a20190  lh          $v0, 0x190($sp)
    ctx->pc = 0x2039f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2039fc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x2039fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203a00: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203a00u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x203a04: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x203a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203a08: 0x8fa20170  lw          $v0, 0x170($sp)
    ctx->pc = 0x203a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x203a0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x203a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x203a10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203a10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203a14: 0x0  nop
    ctx->pc = 0x203a14u;
    // NOP
    // 0x203a18: 0x46800320  cvt.s.w     $f12, $f0
    ctx->pc = 0x203a18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x203a1c: 0x87a20168  lh          $v0, 0x168($sp)
    ctx->pc = 0x203a1cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 360)));
    // 0x203a20: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x203a20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203a24: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x203a24u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x203a28: 0x87a20198  lh          $v0, 0x198($sp)
    ctx->pc = 0x203a28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 408)));
    // 0x203a2c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x203a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203a30: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203a30u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x203a34: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x203a34u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203a38: 0x8fa20178  lw          $v0, 0x178($sp)
    ctx->pc = 0x203a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x203a3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x203a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x203a40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203a40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203a44: 0x0  nop
    ctx->pc = 0x203a44u;
    // NOP
    // 0x203a48: 0x46800360  cvt.s.w     $f13, $f0
    ctx->pc = 0x203a48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[13] = FPU_CVT_S_W(tmp); }
    // 0x203a4c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x203a4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x203a50: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x203a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x203a54: 0xc046384  jal         func_118E10
    ctx->pc = 0x203A54u;
    SET_GPR_U32(ctx, 31, 0x203A5Cu);
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x203A54u, 0x203A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203A5Cu;
label_203a5c:
    // 0x203a5c: 0x8fb100d0  lw          $s1, 0xD0($sp)
    ctx->pc = 0x203a5cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x203a60: 0x8fa600e0  lw          $a2, 0xE0($sp)
    ctx->pc = 0x203a60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x203a64: 0xdcc50000  ld          $a1, 0x0($a2)
    ctx->pc = 0x203a64u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x203a68: 0xdcc40008  ld          $a0, 0x8($a2)
    ctx->pc = 0x203a68u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x203a6c: 0xdcc30010  ld          $v1, 0x10($a2)
    ctx->pc = 0x203a6cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x203a70: 0xdcc20018  ld          $v0, 0x18($a2)
    ctx->pc = 0x203a70u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x203a74: 0xfe250000  sd          $a1, 0x0($s1)
    ctx->pc = 0x203a74u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 5));
    // 0x203a78: 0xfe240008  sd          $a0, 0x8($s1)
    ctx->pc = 0x203a78u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 4));
    // 0x203a7c: 0xfe230010  sd          $v1, 0x10($s1)
    ctx->pc = 0x203a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 16), GPR_U64(ctx, 3));
    // 0x203a80: 0xfe220018  sd          $v0, 0x18($s1)
    ctx->pc = 0x203a80u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 24), GPR_U64(ctx, 2));
    // 0x203a84: 0xdcc50020  ld          $a1, 0x20($a2)
    ctx->pc = 0x203a84u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x203a88: 0xdcc40028  ld          $a0, 0x28($a2)
    ctx->pc = 0x203a88u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x203a8c: 0xdcc30030  ld          $v1, 0x30($a2)
    ctx->pc = 0x203a8cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x203a90: 0xdcc20038  ld          $v0, 0x38($a2)
    ctx->pc = 0x203a90u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x203a94: 0xfe250020  sd          $a1, 0x20($s1)
    ctx->pc = 0x203a94u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 32), GPR_U64(ctx, 5));
    // 0x203a98: 0xfe240028  sd          $a0, 0x28($s1)
    ctx->pc = 0x203a98u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 40), GPR_U64(ctx, 4));
    // 0x203a9c: 0xfe230030  sd          $v1, 0x30($s1)
    ctx->pc = 0x203a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 48), GPR_U64(ctx, 3));
    // 0x203aa0: 0xfe220038  sd          $v0, 0x38($s1)
    ctx->pc = 0x203aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 56), GPR_U64(ctx, 2));
    // 0x203aa4: 0xdcc30040  ld          $v1, 0x40($a2)
    ctx->pc = 0x203aa4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 64)));
    // 0x203aa8: 0xdcc20048  ld          $v0, 0x48($a2)
    ctx->pc = 0x203aa8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 72)));
    // 0x203aac: 0xfe230040  sd          $v1, 0x40($s1)
    ctx->pc = 0x203aacu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 64), GPR_U64(ctx, 3));
    // 0x203ab0: 0xfe220048  sd          $v0, 0x48($s1)
    ctx->pc = 0x203ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 72), GPR_U64(ctx, 2));
    // 0x203ab4: 0x26220050  addiu       $v0, $s1, 0x50
    ctx->pc = 0x203ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x203ab8: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x203ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x203abc: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x203abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x203ac0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x203ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203ac4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x203ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203ac8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x203ac8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203acc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x203accu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203ad0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x203ad0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x203ad4: 0x240a000a  addiu       $t2, $zero, 0xA
    ctx->pc = 0x203ad4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x203ad8: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x203ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x203adc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x203adcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x203ae0: 0x3c0253d3  lui         $v0, 0x53D3
    ctx->pc = 0x203ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21459 << 16));
    // 0x203ae4: 0x3442d310  ori         $v0, $v0, 0xD310
    ctx->pc = 0x203ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54032);
    // 0x203ae8: 0x435825  or          $t3, $v0, $v1
    ctx->pc = 0x203ae8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x203aec: 0xc069660  jal         func_1A5980
    ctx->pc = 0x203AECu;
    SET_GPR_U32(ctx, 31, 0x203AF4u);
    ctx->pc = 0x1A5980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5980u, 0x203AECu, 0x203AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203AF4u;
label_203af4:
    // 0x203af4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x203af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203af8: 0x24020154  addiu       $v0, $zero, 0x154
    ctx->pc = 0x203af8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 340));
    // 0x203afc: 0xfe020000  sd          $v0, 0x0($s0)
    ctx->pc = 0x203afcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 2));
    // 0x203b00: 0x93a200f0  lbu         $v0, 0xF0($sp)
    ctx->pc = 0x203b00u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x203b04: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x203b04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x203b08: 0x93a20100  lbu         $v0, 0x100($sp)
    ctx->pc = 0x203b08u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x203b0c: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x203b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x203b10: 0x93a20110  lbu         $v0, 0x110($sp)
    ctx->pc = 0x203b10u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x203b14: 0xa202000a  sb          $v0, 0xA($s0)
    ctx->pc = 0x203b14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x203b18: 0x93a20120  lbu         $v0, 0x120($sp)
    ctx->pc = 0x203b18u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x203b1c: 0xa202000b  sb          $v0, 0xB($s0)
    ctx->pc = 0x203b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 2));
    // 0x203b20: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x203b20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x203b24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203b24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203b28: 0x0  nop
    ctx->pc = 0x203b28u;
    // NOP
    // 0x203b2c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x203b2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x203b30: 0x97a20130  lhu         $v0, 0x130($sp)
    ctx->pc = 0x203b30u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x203b34: 0xa6020010  sh          $v0, 0x10($s0)
    ctx->pc = 0x203b34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x203b38: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x203b38u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x203b3c: 0xa6020012  sh          $v0, 0x12($s0)
    ctx->pc = 0x203b3cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 18), (uint16_t)GPR_U32(ctx, 2));
    // 0x203b40: 0x97a20130  lhu         $v0, 0x130($sp)
    ctx->pc = 0x203b40u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x203b44: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x203b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203b48: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x203b48u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x203b4c: 0x97a20150  lhu         $v0, 0x150($sp)
    ctx->pc = 0x203b4cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x203b50: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x203b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203b54: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203b54u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x203b58: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x203b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203b5c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203b60: 0xa6020020  sh          $v0, 0x20($s0)
    ctx->pc = 0x203b60u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x203b64: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x203b64u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x203b68: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x203b68u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x203b6c: 0x97a20130  lhu         $v0, 0x130($sp)
    ctx->pc = 0x203b6cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x203b70: 0xa6020030  sh          $v0, 0x30($s0)
    ctx->pc = 0x203b70u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x203b74: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x203b74u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x203b78: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x203b78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203b7c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x203b7cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x203b80: 0x97a20158  lhu         $v0, 0x158($sp)
    ctx->pc = 0x203b80u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x203b84: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x203b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203b88: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203b88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x203b8c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x203b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203b90: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203b94: 0xa6020032  sh          $v0, 0x32($s0)
    ctx->pc = 0x203b94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 2));
    // 0x203b98: 0x97a20130  lhu         $v0, 0x130($sp)
    ctx->pc = 0x203b98u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x203b9c: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x203b9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203ba0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x203ba0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x203ba4: 0x97a20150  lhu         $v0, 0x150($sp)
    ctx->pc = 0x203ba4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x203ba8: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x203ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203bac: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203bacu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x203bb0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x203bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203bb4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203bb8: 0xa6020040  sh          $v0, 0x40($s0)
    ctx->pc = 0x203bb8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 2));
    // 0x203bbc: 0x97a20140  lhu         $v0, 0x140($sp)
    ctx->pc = 0x203bbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x203bc0: 0x21c3c  dsll32      $v1, $v0, 16
    ctx->pc = 0x203bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203bc4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x203bc4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x203bc8: 0x97a20158  lhu         $v0, 0x158($sp)
    ctx->pc = 0x203bc8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x203bcc: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x203bccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x203bd0: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x203bd0u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x203bd4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x203bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x203bd8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x203bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x203bdc: 0xa6020042  sh          $v0, 0x42($s0)
    ctx->pc = 0x203bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 66), (uint16_t)GPR_U32(ctx, 2));
    // 0x203be0: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x203be0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x203be4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x203be4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x203be8: 0xc7a00050  lwc1        $f0, 0x50($sp)
    ctx->pc = 0x203be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x203bec: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x203becu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x203bf0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x203bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x203bf4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203bf4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203bf8: 0x0  nop
    ctx->pc = 0x203bf8u;
    // NOP
    // 0x203bfc: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x203bfcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x203c00: 0x0  nop
    ctx->pc = 0x203c00u;
    // NOP
    // 0x203c04: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x203C04u;
    {
        const bool branch_taken_0x203c04 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x203c04) {
            ctx->pc = 0x203C1Cu;
            goto label_203c1c;
        }
    }
    ctx->pc = 0x203C0Cu;
    // 0x203c0c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203c0cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203c10: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203c10u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203c14: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x203C14u;
    {
        const bool branch_taken_0x203c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203c14) {
            ctx->pc = 0x203C30u;
            goto label_203c30;
        }
    }
    ctx->pc = 0x203C1Cu;
label_203c1c:
    // 0x203c1c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x203c1cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x203c20: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203c20u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203c24: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203c24u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203c28: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x203c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x203c2c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x203c2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_203c30:
    // 0x203c30: 0xa6030018  sh          $v1, 0x18($s0)
    ctx->pc = 0x203c30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 3));
    // 0x203c34: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x203c34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x203c38: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x203c38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x203c3c: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x203c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x203c40: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x203c40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x203c44: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x203c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x203c48: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203c48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203c4c: 0x0  nop
    ctx->pc = 0x203c4cu;
    // NOP
    // 0x203c50: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x203c50u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x203c54: 0x0  nop
    ctx->pc = 0x203c54u;
    // NOP
    // 0x203c58: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x203C58u;
    {
        const bool branch_taken_0x203c58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x203c58) {
            ctx->pc = 0x203C70u;
            goto label_203c70;
        }
    }
    ctx->pc = 0x203C60u;
    // 0x203c60: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203c60u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203c64: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203c64u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203c68: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x203C68u;
    {
        const bool branch_taken_0x203c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203c68) {
            ctx->pc = 0x203C84u;
            goto label_203c84;
        }
    }
    ctx->pc = 0x203C70u;
label_203c70:
    // 0x203c70: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x203c70u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x203c74: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203c74u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203c78: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203c78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203c7c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x203c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x203c80: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x203c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_203c84:
    // 0x203c84: 0xa603001a  sh          $v1, 0x1A($s0)
    ctx->pc = 0x203c84u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 3));
    // 0x203c88: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x203c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x203c8c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x203c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x203c90: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x203c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x203c94: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x203c94u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x203c98: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x203c98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x203c9c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x203c9cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x203ca0: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x203ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x203ca4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203ca4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203ca8: 0x0  nop
    ctx->pc = 0x203ca8u;
    // NOP
    // 0x203cac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x203cacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x203cb0: 0x0  nop
    ctx->pc = 0x203cb0u;
    // NOP
    // 0x203cb4: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x203CB4u;
    {
        const bool branch_taken_0x203cb4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x203cb4) {
            ctx->pc = 0x203CCCu;
            goto label_203ccc;
        }
    }
    ctx->pc = 0x203CBCu;
    // 0x203cbc: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203cbcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203cc0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203cc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203cc4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x203CC4u;
    {
        const bool branch_taken_0x203cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203cc4) {
            ctx->pc = 0x203CE0u;
            goto label_203ce0;
        }
    }
    ctx->pc = 0x203CCCu;
label_203ccc:
    // 0x203ccc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x203cccu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x203cd0: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203cd0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203cd4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203cd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203cd8: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x203cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x203cdc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x203cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_203ce0:
    // 0x203ce0: 0xa6030028  sh          $v1, 0x28($s0)
    ctx->pc = 0x203ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 3));
    // 0x203ce4: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x203ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x203ce8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x203ce8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x203cec: 0xc7a00064  lwc1        $f0, 0x64($sp)
    ctx->pc = 0x203cecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x203cf0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x203cf0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x203cf4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x203cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x203cf8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203cf8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203cfc: 0x0  nop
    ctx->pc = 0x203cfcu;
    // NOP
    // 0x203d00: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x203d00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x203d04: 0x0  nop
    ctx->pc = 0x203d04u;
    // NOP
    // 0x203d08: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x203D08u;
    {
        const bool branch_taken_0x203d08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x203d08) {
            ctx->pc = 0x203D20u;
            goto label_203d20;
        }
    }
    ctx->pc = 0x203D10u;
    // 0x203d10: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203d10u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203d14: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203d14u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203d18: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x203D18u;
    {
        const bool branch_taken_0x203d18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203d18) {
            ctx->pc = 0x203D34u;
            goto label_203d34;
        }
    }
    ctx->pc = 0x203D20u;
label_203d20:
    // 0x203d20: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x203d20u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x203d24: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203d24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203d28: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203d28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203d2c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x203d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x203d30: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x203d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_203d34:
    // 0x203d34: 0xa603002a  sh          $v1, 0x2A($s0)
    ctx->pc = 0x203d34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 3));
    // 0x203d38: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x203d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x203d3c: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x203d3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    // 0x203d40: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x203d40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x203d44: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x203d44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x203d48: 0xc7a00070  lwc1        $f0, 0x70($sp)
    ctx->pc = 0x203d48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x203d4c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x203d4cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x203d50: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x203d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x203d54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203d54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203d58: 0x0  nop
    ctx->pc = 0x203d58u;
    // NOP
    // 0x203d5c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x203d5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x203d60: 0x0  nop
    ctx->pc = 0x203d60u;
    // NOP
    // 0x203d64: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x203D64u;
    {
        const bool branch_taken_0x203d64 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x203d64) {
            ctx->pc = 0x203D7Cu;
            goto label_203d7c;
        }
    }
    ctx->pc = 0x203D6Cu;
    // 0x203d6c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203d6cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203d70: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203d70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203d74: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x203D74u;
    {
        const bool branch_taken_0x203d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203d74) {
            ctx->pc = 0x203D90u;
            goto label_203d90;
        }
    }
    ctx->pc = 0x203D7Cu;
label_203d7c:
    // 0x203d7c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x203d7cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x203d80: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203d80u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203d84: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203d84u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203d88: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x203d88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x203d8c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x203d8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_203d90:
    // 0x203d90: 0xa6030038  sh          $v1, 0x38($s0)
    ctx->pc = 0x203d90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 3));
    // 0x203d94: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x203d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x203d98: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x203d98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x203d9c: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x203d9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x203da0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x203da0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x203da4: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x203da4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x203da8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203da8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203dac: 0x0  nop
    ctx->pc = 0x203dacu;
    // NOP
    // 0x203db0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x203db0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x203db4: 0x0  nop
    ctx->pc = 0x203db4u;
    // NOP
    // 0x203db8: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x203DB8u;
    {
        const bool branch_taken_0x203db8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x203db8) {
            ctx->pc = 0x203DD0u;
            goto label_203dd0;
        }
    }
    ctx->pc = 0x203DC0u;
    // 0x203dc0: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203dc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203dc4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203dc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203dc8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x203DC8u;
    {
        const bool branch_taken_0x203dc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203dc8) {
            ctx->pc = 0x203DE4u;
            goto label_203de4;
        }
    }
    ctx->pc = 0x203DD0u;
label_203dd0:
    // 0x203dd0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x203dd0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x203dd4: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203dd4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203dd8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203dd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203ddc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x203ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x203de0: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x203de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_203de4:
    // 0x203de4: 0xa603003a  sh          $v1, 0x3A($s0)
    ctx->pc = 0x203de4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)GPR_U32(ctx, 3));
    // 0x203de8: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x203de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x203dec: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x203decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x203df0: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x203df0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x203df4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x203df4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x203df8: 0xc7a00080  lwc1        $f0, 0x80($sp)
    ctx->pc = 0x203df8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x203dfc: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x203dfcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x203e00: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x203e00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x203e04: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203e04u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203e08: 0x0  nop
    ctx->pc = 0x203e08u;
    // NOP
    // 0x203e0c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x203e0cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x203e10: 0x0  nop
    ctx->pc = 0x203e10u;
    // NOP
    // 0x203e14: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x203E14u;
    {
        const bool branch_taken_0x203e14 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x203e14) {
            ctx->pc = 0x203E2Cu;
            goto label_203e2c;
        }
    }
    ctx->pc = 0x203E1Cu;
    // 0x203e1c: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203e1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203e20: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203e20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203e24: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x203E24u;
    {
        const bool branch_taken_0x203e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203e24) {
            ctx->pc = 0x203E40u;
            goto label_203e40;
        }
    }
    ctx->pc = 0x203E2Cu;
label_203e2c:
    // 0x203e2c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x203e2cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x203e30: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203e30u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203e34: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x203e34u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x203e38: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x203e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x203e3c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x203e3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_203e40:
    // 0x203e40: 0xa6030048  sh          $v1, 0x48($s0)
    ctx->pc = 0x203e40u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 72), (uint16_t)GPR_U32(ctx, 3));
    // 0x203e44: 0x3c024700  lui         $v0, 0x4700
    ctx->pc = 0x203e44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18176 << 16));
    // 0x203e48: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x203e48u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x203e4c: 0xc7a00084  lwc1        $f0, 0x84($sp)
    ctx->pc = 0x203e4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x203e50: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x203e50u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x203e54: 0x3c024f00  lui         $v0, 0x4F00
    ctx->pc = 0x203e54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20224 << 16));
    // 0x203e58: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x203e58u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x203e5c: 0x0  nop
    ctx->pc = 0x203e5cu;
    // NOP
    // 0x203e60: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x203e60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x203e64: 0x0  nop
    ctx->pc = 0x203e64u;
    // NOP
    // 0x203e68: 0x45010005  bc1t        . + 4 + (0x5 << 2)
    ctx->pc = 0x203E68u;
    {
        const bool branch_taken_0x203e68 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x203e68) {
            ctx->pc = 0x203E80u;
            goto label_203e80;
        }
    }
    ctx->pc = 0x203E70u;
    // 0x203e70: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203e70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203e74: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x203e74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x203e78: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x203E78u;
    {
        const bool branch_taken_0x203e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x203e78) {
            ctx->pc = 0x203E94u;
            goto label_203e94;
        }
    }
    ctx->pc = 0x203E80u;
label_203e80:
    // 0x203e80: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x203e80u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x203e84: 0x46000864  .word       0x46000864                   # cvt.w.s     $f1, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x203e84u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x203e88: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x203e88u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x203e8c: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x203e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x203e90: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x203e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_203e94:
    // 0x203e94: 0xa602004a  sh          $v0, 0x4A($s0)
    ctx->pc = 0x203e94u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x203e98: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x203e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x203e9c: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x203e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    // 0x203ea0: 0x26020050  addiu       $v0, $s0, 0x50
    ctx->pc = 0x203ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x203ea4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x203ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x203ea8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x203ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x203eac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x203eacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x203eb0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x203eb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x203eb4: 0x27bd0150  addiu       $sp, $sp, 0x150
    ctx->pc = 0x203eb4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x203eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x203EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x203EC0u;
}

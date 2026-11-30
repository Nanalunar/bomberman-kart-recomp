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

// Function: sub_001831F0
// Address: 0x1831f0 - 0x183400
void sub_001831F0_0x1831f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001831F0_0x1831f0");
#endif

    switch (ctx->pc) {
        case 0x18320cu: goto label_18320c;
        case 0x18321cu: goto label_18321c;
        case 0x183224u: goto label_183224;
        case 0x18322cu: goto label_18322c;
        case 0x183240u: goto label_183240;
        case 0x18324cu: goto label_18324c;
        case 0x183254u: goto label_183254;
        case 0x18325cu: goto label_18325c;
        case 0x183264u: goto label_183264;
        case 0x183278u: goto label_183278;
        case 0x183280u: goto label_183280;
        case 0x183288u: goto label_183288;
        case 0x183290u: goto label_183290;
        case 0x1832ccu: goto label_1832cc;
        case 0x1832ecu: goto label_1832ec;
        case 0x1832fcu: goto label_1832fc;
        case 0x183324u: goto label_183324;
        case 0x1833acu: goto label_1833ac;
        case 0x1833c0u: goto label_1833c0;
        case 0x1833d0u: goto label_1833d0;
        case 0x1833e0u: goto label_1833e0;
        default: break;
    }

    ctx->pc = 0x1831f0u;

    // 0x1831f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1831f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1831f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1831f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1831f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1831f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1831fc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1831fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x183200: 0x8ca40324  lw          $a0, 0x324($a1)
    ctx->pc = 0x183200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 804)));
    // 0x183204: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x183204u;
    SET_GPR_U32(ctx, 31, 0x18320Cu);
    ctx->pc = 0x183208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183204u;
    // 0x183208: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x183204u, 0x18320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18320Cu;
label_18320c:
    // 0x18320c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x18320Cu;
    {
        const bool branch_taken_0x18320c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18320c) {
            ctx->pc = 0x18322Cu;
            goto label_18322c;
        }
    }
    ctx->pc = 0x183214u;
    // 0x183214: 0xc06467c  jal         func_1919F0
    ctx->pc = 0x183214u;
    SET_GPR_U32(ctx, 31, 0x18321Cu);
    ctx->pc = 0x183218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183214u;
    // 0x183218: 0x86040324  lh          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1919F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1919F0u, 0x183214u, 0x18321Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18321Cu;
label_18321c:
    // 0x18321c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18321Cu;
    SET_GPR_U32(ctx, 31, 0x183224u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18321Cu, 0x183224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183224u;
label_183224:
    // 0x183224: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x183224u;
    {
        const bool branch_taken_0x183224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x183228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183224u;
        // 0x183228: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183224) {
            ctx->pc = 0x1833E4u;
            goto label_1833e4;
        }
    }
    ctx->pc = 0x18322Cu;
label_18322c:
    // 0x18322c: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x18322cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x183230: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x183230u;
    {
        const bool branch_taken_0x183230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x183230) {
            ctx->pc = 0x18325Cu;
            goto label_18325c;
        }
    }
    ctx->pc = 0x183238u;
    // 0x183238: 0xc06467c  jal         func_1919F0
    ctx->pc = 0x183238u;
    SET_GPR_U32(ctx, 31, 0x183240u);
    ctx->pc = 0x18323Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183238u;
    // 0x18323c: 0x86040324  lh          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1919F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1919F0u, 0x183238u, 0x183240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183240u;
label_183240:
    // 0x183240: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x183240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x183244: 0xc04df70  jal         func_137DC0
    ctx->pc = 0x183244u;
    SET_GPR_U32(ctx, 31, 0x18324Cu);
    ctx->pc = 0x183248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183244u;
    // 0x183248: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137DC0u, 0x183244u, 0x18324Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18324Cu;
label_18324c:
    // 0x18324c: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18324Cu;
    SET_GPR_U32(ctx, 31, 0x183254u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18324Cu, 0x183254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183254u;
label_183254:
    // 0x183254: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x183254u;
    {
        const bool branch_taken_0x183254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183254) {
            ctx->pc = 0x1833E0u;
            goto label_1833e0;
        }
    }
    ctx->pc = 0x18325Cu;
label_18325c:
    // 0x18325c: 0xc04df28  jal         func_137CA0
    ctx->pc = 0x18325Cu;
    SET_GPR_U32(ctx, 31, 0x183264u);
    ctx->pc = 0x183260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18325Cu;
    // 0x183260: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137CA0u, 0x18325Cu, 0x183264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183264u;
label_183264:
    // 0x183264: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x183264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x183268: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x183268u;
    {
        const bool branch_taken_0x183268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x18326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183268u;
        // 0x18326c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183268) {
            ctx->pc = 0x183288u;
            goto label_183288;
        }
    }
    ctx->pc = 0x183270u;
    // 0x183270: 0xc06467c  jal         func_1919F0
    ctx->pc = 0x183270u;
    SET_GPR_U32(ctx, 31, 0x183278u);
    ctx->pc = 0x183274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x183270u;
    // 0x183274: 0x86040324  lh          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1919F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1919F0u, 0x183270u, 0x183278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183278u;
label_183278:
    // 0x183278: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x183278u;
    SET_GPR_U32(ctx, 31, 0x183280u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x183278u, 0x183280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183280u;
label_183280:
    // 0x183280: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x183280u;
    {
        const bool branch_taken_0x183280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x183280) {
            ctx->pc = 0x1833E0u;
            goto label_1833e0;
        }
    }
    ctx->pc = 0x183288u;
label_183288:
    // 0x183288: 0xc060c0c  jal         func_183030
    ctx->pc = 0x183288u;
    SET_GPR_U32(ctx, 31, 0x183290u);
    ctx->pc = 0x183030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183030u, 0x183288u, 0x183290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183290u;
label_183290:
    // 0x183290: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x183290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183294: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x183294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x183298: 0xa2020367  sb          $v0, 0x367($s0)
    ctx->pc = 0x183298u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 871), (uint8_t)GPR_U32(ctx, 2));
    // 0x18329c: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x18329cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x1832a0: 0xae030370  sw          $v1, 0x370($s0)
    ctx->pc = 0x1832a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 880), GPR_U32(ctx, 3));
    // 0x1832a4: 0xae02036c  sw          $v0, 0x36C($s0)
    ctx->pc = 0x1832a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 876), GPR_U32(ctx, 2));
    // 0x1832a8: 0xc6000368  lwc1        $f0, 0x368($s0)
    ctx->pc = 0x1832a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1832ac: 0xc601036c  lwc1        $f1, 0x36C($s0)
    ctx->pc = 0x1832acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 876)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1832b0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1832b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1832b4: 0x0  nop
    ctx->pc = 0x1832b4u;
    // NOP
    // 0x1832b8: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x1832B8u;
    {
        const bool branch_taken_0x1832b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1832b8) {
            ctx->pc = 0x1832CCu;
            goto label_1832cc;
        }
    }
    ctx->pc = 0x1832C0u;
    // 0x1832c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1832c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1832c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1832C4u;
    {
        const bool branch_taken_0x1832c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1832C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1832C4u;
        // 0x1832c8: 0xe6000368  swc1        $f0, 0x368($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 872), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1832c4) {
            ctx->pc = 0x1832D0u;
            goto label_1832d0;
        }
    }
    ctx->pc = 0x1832CCu;
label_1832cc:
    // 0x1832cc: 0xae000368  sw          $zero, 0x368($s0)
    ctx->pc = 0x1832ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 872), GPR_U32(ctx, 0));
label_1832d0:
    // 0x1832d0: 0xc6000368  lwc1        $f0, 0x368($s0)
    ctx->pc = 0x1832d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 872)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1832d4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1832d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1832d8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1832d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1832dc: 0x0  nop
    ctx->pc = 0x1832dcu;
    // NOP
    // 0x1832e0: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x1832e0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x1832e4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1832E4u;
    SET_GPR_U32(ctx, 31, 0x1832ECu);
    ctx->pc = 0x1832E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1832E4u;
    // 0x1832e8: 0x46000347  neg.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_NEG_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1832E4u, 0x1832ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1832ECu;
label_1832ec:
    // 0x1832ec: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1832ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1832f0: 0x26060200  addiu       $a2, $s0, 0x200
    ctx->pc = 0x1832f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 512));
    // 0x1832f4: 0xc0460c2  jal         func_118308
    ctx->pc = 0x1832F4u;
    SET_GPR_U32(ctx, 31, 0x1832FCu);
    ctx->pc = 0x1832F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1832F4u;
    // 0x1832f8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x1832F4u, 0x1832FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1832FCu;
label_1832fc:
    // 0x1832fc: 0x7a050200  lq          $a1, 0x200($s0)
    ctx->pc = 0x1832fcu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 512)));
    // 0x183300: 0x7a040210  lq          $a0, 0x210($s0)
    ctx->pc = 0x183300u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 528)));
    // 0x183304: 0x7a030220  lq          $v1, 0x220($s0)
    ctx->pc = 0x183304u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 544)));
    // 0x183308: 0x7a020230  lq          $v0, 0x230($s0)
    ctx->pc = 0x183308u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 560)));
    // 0x18330c: 0x7e050240  sq          $a1, 0x240($s0)
    ctx->pc = 0x18330cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 576), GPR_VEC(ctx, 5));
    // 0x183310: 0x7e040250  sq          $a0, 0x250($s0)
    ctx->pc = 0x183310u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 592), GPR_VEC(ctx, 4));
    // 0x183314: 0x7e030260  sq          $v1, 0x260($s0)
    ctx->pc = 0x183314u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 608), GPR_VEC(ctx, 3));
    // 0x183318: 0x7e020270  sq          $v0, 0x270($s0)
    ctx->pc = 0x183318u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 624), GPR_VEC(ctx, 2));
    // 0x18331c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18331Cu;
    SET_GPR_U32(ctx, 31, 0x183324u);
    ctx->pc = 0x183320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18331Cu;
    // 0x183320: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18331Cu, 0x183324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x183324u;
label_183324:
    // 0x183324: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x183324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183328: 0xe6000270  swc1        $f0, 0x270($s0)
    ctx->pc = 0x183328u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 624), bits); }
    // 0x18332c: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x18332cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183330: 0xe6000274  swc1        $f0, 0x274($s0)
    ctx->pc = 0x183330u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 628), bits); }
    // 0x183334: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x183334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183338: 0xe6000278  swc1        $f0, 0x278($s0)
    ctx->pc = 0x183338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 632), bits); }
    // 0x18333c: 0xc6010270  lwc1        $f1, 0x270($s0)
    ctx->pc = 0x18333cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 624)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183340: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x183340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183344: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x183344u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x183348: 0xe6000270  swc1        $f0, 0x270($s0)
    ctx->pc = 0x183348u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 624), bits); }
    // 0x18334c: 0xc6010274  lwc1        $f1, 0x274($s0)
    ctx->pc = 0x18334cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 628)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183350: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x183350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183354: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x183354u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x183358: 0xe6000274  swc1        $f0, 0x274($s0)
    ctx->pc = 0x183358u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 628), bits); }
    // 0x18335c: 0xc6010278  lwc1        $f1, 0x278($s0)
    ctx->pc = 0x18335cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 632)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x183360: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x183360u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x183364: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x183364u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x183368: 0xe6000278  swc1        $f0, 0x278($s0)
    ctx->pc = 0x183368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 632), bits); }
    // 0x18336c: 0x96020360  lhu         $v0, 0x360($s0)
    ctx->pc = 0x18336cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 864)));
    // 0x183370: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x183370u;
    {
        const bool branch_taken_0x183370 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x183370) {
            ctx->pc = 0x183380u;
            goto label_183380;
        }
    }
    ctx->pc = 0x183378u;
    // 0x183378: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x183378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x18337c: 0xa6020360  sh          $v0, 0x360($s0)
    ctx->pc = 0x18337cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 864), (uint16_t)GPR_U32(ctx, 2));
label_183380:
    // 0x183380: 0x96020360  lhu         $v0, 0x360($s0)
    ctx->pc = 0x183380u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 864)));
    // 0x183384: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x183384u;
    {
        const bool branch_taken_0x183384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x183384) {
            ctx->pc = 0x1833D0u;
            goto label_1833d0;
        }
    }
    ctx->pc = 0x18338Cu;
    // 0x18338c: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x18338cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x183390: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x183390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x183394: 0xae020328  sw          $v0, 0x328($s0)
    ctx->pc = 0x183394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 2));
    // 0x183398: 0x92020366  lbu         $v0, 0x366($s0)
    ctx->pc = 0x183398u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 870)));
    // 0x18339c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x18339Cu;
    {
        const bool branch_taken_0x18339c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18339c) {
            ctx->pc = 0x1833D0u;
            goto label_1833d0;
        }
    }
    ctx->pc = 0x1833A4u;
    // 0x1833a4: 0xc062a28  jal         func_18A8A0
    ctx->pc = 0x1833A4u;
    SET_GPR_U32(ctx, 31, 0x1833ACu);
    ctx->pc = 0x1833A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1833A4u;
    // 0x1833a8: 0x86040324  lh          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18A8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18A8A0u, 0x1833A4u, 0x1833ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1833ACu;
label_1833ac:
    // 0x1833ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1833acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1833b0: 0xa2020366  sb          $v0, 0x366($s0)
    ctx->pc = 0x1833b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 870), (uint8_t)GPR_U32(ctx, 2));
    // 0x1833b4: 0x8e110324  lw          $s1, 0x324($s0)
    ctx->pc = 0x1833b4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x1833b8: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1833B8u;
    SET_GPR_U32(ctx, 31, 0x1833C0u);
    ctx->pc = 0x1833BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1833B8u;
    // 0x1833bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1833B8u, 0x1833C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1833C0u;
label_1833c0:
    // 0x1833c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1833c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1833c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1833c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1833c8: 0xc04eae8  jal         func_13ABA0
    ctx->pc = 0x1833C8u;
    SET_GPR_U32(ctx, 31, 0x1833D0u);
    ctx->pc = 0x1833CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1833C8u;
    // 0x1833cc: 0x24040027  addiu       $a0, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13ABA0u, 0x1833C8u, 0x1833D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1833D0u;
label_1833d0:
    // 0x1833d0: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x1833d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x1833d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1833d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1833d8: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x1833D8u;
    SET_GPR_U32(ctx, 31, 0x1833E0u);
    ctx->pc = 0x1833DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1833D8u;
    // 0x1833dc: 0x24842ee0  addiu       $a0, $a0, 0x2EE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x1833D8u, 0x1833E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1833E0u;
label_1833e0:
    // 0x1833e0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1833e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1833e4:
    // 0x1833e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1833e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1833e8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1833e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1833ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1833ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1833F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1833ECu;
        // 0x1833f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1833ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1833F4u;
    // 0x1833f4: 0x0  nop
    ctx->pc = 0x1833f4u;
    // NOP
    // 0x1833f8: 0x0  nop
    ctx->pc = 0x1833f8u;
    // NOP
    // 0x1833fc: 0x0  nop
    ctx->pc = 0x1833fcu;
    // NOP
    ctx->pc = 0x183400u;
}

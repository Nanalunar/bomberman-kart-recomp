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

// Function: sub_001811C0
// Address: 0x1811c0 - 0x1813f0
void sub_001811C0_0x1811c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001811C0_0x1811c0");
#endif

    switch (ctx->pc) {
        case 0x1811e4u: goto label_1811e4;
        case 0x1811f4u: goto label_1811f4;
        case 0x1811fcu: goto label_1811fc;
        case 0x181204u: goto label_181204;
        case 0x18122cu: goto label_18122c;
        case 0x18124cu: goto label_18124c;
        case 0x181274u: goto label_181274;
        case 0x18127cu: goto label_18127c;
        case 0x181288u: goto label_181288;
        case 0x1812d8u: goto label_1812d8;
        case 0x1812e4u: goto label_1812e4;
        case 0x181304u: goto label_181304;
        case 0x1813a4u: goto label_1813a4;
        default: break;
    }

    ctx->pc = 0x1811c0u;

    // 0x1811c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1811c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1811c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1811c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1811c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1811c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1811cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1811ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1811d0: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1811d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1811d4: 0x8cb003fc  lw          $s0, 0x3FC($a1)
    ctx->pc = 0x1811d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1020)));
    // 0x1811d8: 0x8ca403e8  lw          $a0, 0x3E8($a1)
    ctx->pc = 0x1811d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1000)));
    // 0x1811dc: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x1811DCu;
    SET_GPR_U32(ctx, 31, 0x1811E4u);
    ctx->pc = 0x1811E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1811DCu;
    // 0x1811e0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x1811DCu, 0x1811E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1811E4u;
label_1811e4:
    // 0x1811e4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1811E4u;
    {
        const bool branch_taken_0x1811e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1811e4) {
            ctx->pc = 0x1811FCu;
            goto label_1811fc;
        }
    }
    ctx->pc = 0x1811ECu;
    // 0x1811ec: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x1811ECu;
    SET_GPR_U32(ctx, 31, 0x1811F4u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x1811ECu, 0x1811F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1811F4u;
label_1811f4:
    // 0x1811f4: 0x10000076  b           . + 4 + (0x76 << 2)
    ctx->pc = 0x1811F4u;
    {
        const bool branch_taken_0x1811f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1811F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1811F4u;
        // 0x1811f8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1811f4) {
            ctx->pc = 0x1813D0u;
            goto label_1813d0;
        }
    }
    ctx->pc = 0x1811FCu;
label_1811fc:
    // 0x1811fc: 0xc04deec  jal         func_137BB0
    ctx->pc = 0x1811FCu;
    SET_GPR_U32(ctx, 31, 0x181204u);
    ctx->pc = 0x181200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1811FCu;
    // 0x181200: 0x8e2403e8  lw          $a0, 0x3E8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137BB0u, 0x1811FCu, 0x181204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181204u;
label_181204:
    // 0x181204: 0x78450000  lq          $a1, 0x0($v0)
    ctx->pc = 0x181204u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x181208: 0x78440010  lq          $a0, 0x10($v0)
    ctx->pc = 0x181208u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x18120c: 0x78430020  lq          $v1, 0x20($v0)
    ctx->pc = 0x18120cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x181210: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x181210u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x181214: 0x7e250300  sq          $a1, 0x300($s1)
    ctx->pc = 0x181214u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 768), GPR_VEC(ctx, 5));
    // 0x181218: 0x7e240310  sq          $a0, 0x310($s1)
    ctx->pc = 0x181218u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 784), GPR_VEC(ctx, 4));
    // 0x18121c: 0x7e230320  sq          $v1, 0x320($s1)
    ctx->pc = 0x18121cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 800), GPR_VEC(ctx, 3));
    // 0x181220: 0x7e220330  sq          $v0, 0x330($s1)
    ctx->pc = 0x181220u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 816), GPR_VEC(ctx, 2));
    // 0x181224: 0xc04df88  jal         func_137E20
    ctx->pc = 0x181224u;
    SET_GPR_U32(ctx, 31, 0x18122Cu);
    ctx->pc = 0x181228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181224u;
    // 0x181228: 0x8e2403e8  lw          $a0, 0x3E8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137E20u, 0x181224u, 0x18122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18122Cu;
label_18122c:
    // 0x18122c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x18122cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x181230: 0xae2203ec  sw          $v0, 0x3EC($s1)
    ctx->pc = 0x181230u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1004), GPR_U32(ctx, 2));
    // 0x181234: 0x8e2203ec  lw          $v0, 0x3EC($s1)
    ctx->pc = 0x181234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1004)));
    // 0x181238: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x181238u;
    {
        const bool branch_taken_0x181238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181238u;
        // 0x18123c: 0x3c040018  lui         $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181238) {
            ctx->pc = 0x18124Cu;
            goto label_18124c;
        }
    }
    ctx->pc = 0x181240u;
    // 0x181240: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x181240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x181244: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x181244u;
    SET_GPR_U32(ctx, 31, 0x18124Cu);
    ctx->pc = 0x181248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181244u;
    // 0x181248: 0x24840e70  addiu       $a0, $a0, 0xE70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x181244u, 0x18124Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18124Cu;
label_18124c:
    // 0x18124c: 0x8e2303dc  lw          $v1, 0x3DC($s1)
    ctx->pc = 0x18124cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 988)));
    // 0x181250: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x181250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x181254: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x181254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x181258: 0xae2303dc  sw          $v1, 0x3DC($s1)
    ctx->pc = 0x181258u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 988), GPR_U32(ctx, 3));
    // 0x18125c: 0x922303f9  lbu         $v1, 0x3F9($s1)
    ctx->pc = 0x18125cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1017)));
    // 0x181260: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x181260u;
    {
        const bool branch_taken_0x181260 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x181260) {
            ctx->pc = 0x181274u;
            goto label_181274;
        }
    }
    ctx->pc = 0x181268u;
    // 0x181268: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x181268u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x18126c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x18126Cu;
    {
        const bool branch_taken_0x18126c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18126Cu;
        // 0x181270: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18126c) {
            ctx->pc = 0x1812FCu;
            goto label_1812fc;
        }
    }
    ctx->pc = 0x181274u;
label_181274:
    // 0x181274: 0xc04e264  jal         func_138990
    ctx->pc = 0x181274u;
    SET_GPR_U32(ctx, 31, 0x18127Cu);
    ctx->pc = 0x181278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181274u;
    // 0x181278: 0x8e2403e8  lw          $a0, 0x3E8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138990u, 0x181274u, 0x18127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18127Cu;
label_18127c:
    // 0x18127c: 0x8e2403e8  lw          $a0, 0x3E8($s1)
    ctx->pc = 0x18127cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1000)));
    // 0x181280: 0xc04e920  jal         func_13A480
    ctx->pc = 0x181280u;
    SET_GPR_U32(ctx, 31, 0x181288u);
    ctx->pc = 0x181284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x181280u;
    // 0x181284: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A480u, 0x181280u, 0x181288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181288u;
label_181288:
    // 0x181288: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x181288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18128c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x18128cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x181290: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x181290u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181294: 0x0  nop
    ctx->pc = 0x181294u;
    // NOP
    // 0x181298: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x181298u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18129c: 0x0  nop
    ctx->pc = 0x18129cu;
    // NOP
    // 0x1812a0: 0x45010010  bc1t        . + 4 + (0x10 << 2)
    ctx->pc = 0x1812A0u;
    {
        const bool branch_taken_0x1812a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1812a0) {
            ctx->pc = 0x1812E4u;
            goto label_1812e4;
        }
    }
    ctx->pc = 0x1812A8u;
    // 0x1812a8: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x1812a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x1812ac: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1812ACu;
    {
        const bool branch_taken_0x1812ac = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1812B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1812ACu;
        // 0x1812b0: 0x3c024120  lui         $v0, 0x4120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1812ac) {
            ctx->pc = 0x1812E8u;
            goto label_1812e8;
        }
    }
    ctx->pc = 0x1812B4u;
    // 0x1812b4: 0x92220468  lbu         $v0, 0x468($s1)
    ctx->pc = 0x1812b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1128)));
    // 0x1812b8: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1812b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1812bc: 0x4483a000  mtc1        $v1, $f20
    ctx->pc = 0x1812bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1812c0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1812C0u;
    {
        const bool branch_taken_0x1812c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1812c0) {
            ctx->pc = 0x1812F8u;
            goto label_1812f8;
        }
    }
    ctx->pc = 0x1812C8u;
    // 0x1812c8: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1812c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1812cc: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1812ccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1812d0: 0xc060448  jal         func_181120
    ctx->pc = 0x1812D0u;
    SET_GPR_U32(ctx, 31, 0x1812D8u);
    ctx->pc = 0x1812D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1812D0u;
    // 0x1812d4: 0x8e2403fc  lw          $a0, 0x3FC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1020)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x181120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x181120u, 0x1812D0u, 0x1812D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1812D8u;
label_1812d8:
    // 0x1812d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1812d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1812dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1812DCu;
    {
        const bool branch_taken_0x1812dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1812E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1812DCu;
        // 0x1812e0: 0xa2220468  sb          $v0, 0x468($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 1128), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1812dc) {
            ctx->pc = 0x1812F8u;
            goto label_1812f8;
        }
    }
    ctx->pc = 0x1812E4u;
label_1812e4:
    // 0x1812e4: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1812e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
label_1812e8:
    // 0x1812e8: 0xa2200468  sb          $zero, 0x468($s1)
    ctx->pc = 0x1812e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1128), (uint8_t)GPR_U32(ctx, 0));
    // 0x1812ec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1812ecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1812f0: 0x0  nop
    ctx->pc = 0x1812f0u;
    // NOP
    // 0x1812f4: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x1812f4u;
    { if (ctx->f[0] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = FPU_DIV_S(ctx->f[20], ctx->f[0]); }
label_1812f8:
    // 0x1812f8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1812f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1812fc:
    // 0x1812fc: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1812FCu;
    {
        const bool branch_taken_0x1812fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1812fc) {
            ctx->pc = 0x1813B8u;
            goto label_1813b8;
        }
    }
    ctx->pc = 0x181304u;
label_181304:
    // 0x181304: 0x9602002e  lhu         $v0, 0x2E($s0)
    ctx->pc = 0x181304u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 46)));
    // 0x181308: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x181308u;
    {
        const bool branch_taken_0x181308 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x181308) {
            ctx->pc = 0x18131Cu;
            goto label_18131c;
        }
    }
    ctx->pc = 0x181310u;
    // 0x181310: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x181310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x181314: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x181314u;
    {
        const bool branch_taken_0x181314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x181318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181314u;
        // 0x181318: 0xa602002e  sh          $v0, 0x2E($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 46), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181314) {
            ctx->pc = 0x1813A4u;
            goto label_1813a4;
        }
    }
    ctx->pc = 0x18131Cu;
label_18131c:
    // 0x18131c: 0x0  nop
    ctx->pc = 0x18131cu;
    // NOP
    // 0x181320: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x181320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x181324: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x181324u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x181328: 0x0  nop
    ctx->pc = 0x181328u;
    // NOP
    // 0x18132c: 0x45010014  bc1t        . + 4 + (0x14 << 2)
    ctx->pc = 0x18132Cu;
    {
        const bool branch_taken_0x18132c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x181330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18132Cu;
        // 0x181330: 0x3c033e4c  lui         $v1, 0x3E4C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15948 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18132c) {
            ctx->pc = 0x181380u;
            goto label_181380;
        }
    }
    ctx->pc = 0x181334u;
    // 0x181334: 0x3c023f19  lui         $v0, 0x3F19
    ctx->pc = 0x181334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16153 << 16));
    // 0x181338: 0x3464cccd  ori         $a0, $v1, 0xCCCD
    ctx->pc = 0x181338u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x18133c: 0x44841800  mtc1        $a0, $f3
    ctx->pc = 0x18133cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x181340: 0x3443999a  ori         $v1, $v0, 0x999A
    ctx->pc = 0x181340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39322);
    // 0x181344: 0x3c023e38  lui         $v0, 0x3E38
    ctx->pc = 0x181344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15928 << 16));
    // 0x181348: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x181348u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x18134c: 0x344251ec  ori         $v0, $v0, 0x51EC
    ctx->pc = 0x18134cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20972);
    // 0x181350: 0xe6000020  swc1        $f0, 0x20($s0)
    ctx->pc = 0x181350u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    // 0x181354: 0xc6020024  lwc1        $f2, 0x24($s0)
    ctx->pc = 0x181354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x181358: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x181358u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x18135c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18135cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x181360: 0x46031081  sub.s       $f2, $f2, $f3
    ctx->pc = 0x181360u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x181364: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x181364u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x181368: 0xc6020028  lwc1        $f2, 0x28($s0)
    ctx->pc = 0x181368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x18136c: 0x46011040  add.s       $f1, $f2, $f1
    ctx->pc = 0x18136cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x181370: 0xe6010028  swc1        $f1, 0x28($s0)
    ctx->pc = 0x181370u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x181374: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x181374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x181378: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x181378u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x18137c: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x18137cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_181380:
    // 0x181380: 0x8603002c  lh          $v1, 0x2C($s0)
    ctx->pc = 0x181380u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x181384: 0x3c023daa  lui         $v0, 0x3DAA
    ctx->pc = 0x181384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15786 << 16));
    // 0x181388: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x181388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x18138c: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x18138cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x181390: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x181390u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x181394: 0x24620f34  addiu       $v0, $v1, 0xF34
    ctx->pc = 0x181394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 3892));
    // 0x181398: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x181398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x18139c: 0xc05f1b4  jal         func_17C6D0
    ctx->pc = 0x18139Cu;
    SET_GPR_U32(ctx, 31, 0x1813A4u);
    ctx->pc = 0x1813A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18139Cu;
    // 0x1813a0: 0xa602002c  sh          $v0, 0x2C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17C6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17C6D0u, 0x18139Cu, 0x1813A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1813A4u;
label_1813a4:
    // 0x1813a4: 0x0  nop
    ctx->pc = 0x1813a4u;
    // NOP
    // 0x1813a8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1813a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1813ac: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x1813acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1813b0: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x1813b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x1813b4: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x1813b4u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_1813b8:
    // 0x1813b8: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x1813b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x1813bc: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1813bcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1813c0: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x1813c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1813c4: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1813C4u;
    {
        const bool branch_taken_0x1813c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1813C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1813C4u;
        // 0x1813c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1813c4) {
            ctx->pc = 0x181304u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181304;
        }
    }
    ctx->pc = 0x1813CCu;
    // 0x1813cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1813ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1813d0:
    // 0x1813d0: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1813d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1813d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1813d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1813d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1813d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1813dc: 0x3e00008  jr          $ra
    ctx->pc = 0x1813DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1813E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1813DCu;
        // 0x1813e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1813DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1813E4u;
    // 0x1813e4: 0x0  nop
    ctx->pc = 0x1813e4u;
    // NOP
    // 0x1813e8: 0x0  nop
    ctx->pc = 0x1813e8u;
    // NOP
    // 0x1813ec: 0x0  nop
    ctx->pc = 0x1813ecu;
    // NOP
    ctx->pc = 0x1813f0u;
}

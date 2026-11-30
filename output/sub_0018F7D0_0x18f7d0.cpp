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

// Function: sub_0018F7D0
// Address: 0x18f7d0 - 0x18f9f0
void sub_0018F7D0_0x18f7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018F7D0_0x18f7d0");
#endif

    switch (ctx->pc) {
        case 0x18f800u: goto label_18f800;
        case 0x18f808u: goto label_18f808;
        case 0x18f810u: goto label_18f810;
        case 0x18f878u: goto label_18f878;
        case 0x18f8a0u: goto label_18f8a0;
        case 0x18f8ccu: goto label_18f8cc;
        case 0x18f968u: goto label_18f968;
        case 0x18f9a4u: goto label_18f9a4;
        case 0x18f9b4u: goto label_18f9b4;
        case 0x18f9c8u: goto label_18f9c8;
        default: break;
    }

    ctx->pc = 0x18f7d0u;

    // 0x18f7d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18f7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x18f7d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x18f7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x18f7d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x18f7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x18f7dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x18f7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x18f7e0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x18f7e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f7e4: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x18f7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x18f7e8: 0x90a2034e  lbu         $v0, 0x34E($a1)
    ctx->pc = 0x18f7e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 846)));
    // 0x18f7ec: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18F7ECu;
    {
        const bool branch_taken_0x18f7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7ECu;
        // 0x18f7f0: 0x26500010  addiu       $s0, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f7ec) {
            ctx->pc = 0x18F810u;
            goto label_18f810;
        }
    }
    ctx->pc = 0x18F7F4u;
    // 0x18f7f4: 0x86440348  lh          $a0, 0x348($s2)
    ctx->pc = 0x18f7f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 840)));
    // 0x18f7f8: 0xc0639e0  jal         func_18E780
    ctx->pc = 0x18F7F8u;
    SET_GPR_U32(ctx, 31, 0x18F800u);
    ctx->pc = 0x18F7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F7F8u;
    // 0x18f7fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18E780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18E780u, 0x18F7F8u, 0x18F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F800u;
label_18f800:
    // 0x18f800: 0xc04fca8  jal         func_13F2A0
    ctx->pc = 0x18F800u;
    SET_GPR_U32(ctx, 31, 0x18F808u);
    ctx->pc = 0x13F2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F2A0u, 0x18F800u, 0x18F808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F808u;
label_18f808:
    // 0x18f808: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x18F808u;
    {
        const bool branch_taken_0x18f808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F808u;
        // 0x18f80c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f808) {
            ctx->pc = 0x18F9CCu;
            goto label_18f9cc;
        }
    }
    ctx->pc = 0x18F810u;
label_18f810:
    // 0x18f810: 0x86440348  lh          $a0, 0x348($s2)
    ctx->pc = 0x18f810u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 840)));
    // 0x18f814: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x18f814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x18f818: 0x24630e88  addiu       $v1, $v1, 0xE88
    ctx->pc = 0x18f818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3720));
    // 0x18f81c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x18f81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x18f820: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x18f820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x18f824: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x18f824u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18f828: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F828u;
    {
        const bool branch_taken_0x18f828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18f828) {
            ctx->pc = 0x18F83Cu;
            goto label_18f83c;
        }
    }
    ctx->pc = 0x18F830u;
    // 0x18f830: 0x8642034c  lh          $v0, 0x34C($s2)
    ctx->pc = 0x18f830u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 844)));
    // 0x18f834: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18f834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18f838: 0xa642034a  sh          $v0, 0x34A($s2)
    ctx->pc = 0x18f838u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 842), (uint16_t)GPR_U32(ctx, 2));
label_18f83c:
    // 0x18f83c: 0x9642034c  lhu         $v0, 0x34C($s2)
    ctx->pc = 0x18f83cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 844)));
    // 0x18f840: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F840u;
    {
        const bool branch_taken_0x18f840 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x18f840) {
            ctx->pc = 0x18F854u;
            goto label_18f854;
        }
    }
    ctx->pc = 0x18F848u;
    // 0x18f848: 0x9642034a  lhu         $v0, 0x34A($s2)
    ctx->pc = 0x18f848u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 842)));
    // 0x18f84c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x18f84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x18f850: 0xa642034a  sh          $v0, 0x34A($s2)
    ctx->pc = 0x18f850u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 842), (uint16_t)GPR_U32(ctx, 2));
label_18f854:
    // 0x18f854: 0x9643034a  lhu         $v1, 0x34A($s2)
    ctx->pc = 0x18f854u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 842)));
    // 0x18f858: 0x9642034c  lhu         $v0, 0x34C($s2)
    ctx->pc = 0x18f858u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 844)));
    // 0x18f85c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18f85cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18f860: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x18F860u;
    {
        const bool branch_taken_0x18f860 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F860u;
        // 0x18f864: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f860) {
            ctx->pc = 0x18F870u;
            goto label_18f870;
        }
    }
    ctx->pc = 0x18F868u;
    // 0x18f868: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18f868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18f86c: 0xa242034e  sb          $v0, 0x34E($s2)
    ctx->pc = 0x18f86cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 846), (uint8_t)GPR_U32(ctx, 2));
label_18f870:
    // 0x18f870: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x18F870u;
    {
        const bool branch_taken_0x18f870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f870) {
            ctx->pc = 0x18F988u;
            goto label_18f988;
        }
    }
    ctx->pc = 0x18F878u;
label_18f878:
    // 0x18f878: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x18f878u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x18f87c: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x18F87Cu;
    {
        const bool branch_taken_0x18f87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f87c) {
            ctx->pc = 0x18F8D0u;
            goto label_18f8d0;
        }
    }
    ctx->pc = 0x18F884u;
    // 0x18f884: 0x9643034a  lhu         $v1, 0x34A($s2)
    ctx->pc = 0x18f884u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 842)));
    // 0x18f888: 0x9642034c  lhu         $v0, 0x34C($s2)
    ctx->pc = 0x18f888u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 844)));
    // 0x18f88c: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18f88cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18f890: 0x14200039  bnez        $at, . + 4 + (0x39 << 2)
    ctx->pc = 0x18F890u;
    {
        const bool branch_taken_0x18f890 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f890) {
            ctx->pc = 0x18F978u;
            goto label_18f978;
        }
    }
    ctx->pc = 0x18F898u;
    // 0x18f898: 0xc048068  jal         func_1201A0
    ctx->pc = 0x18F898u;
    SET_GPR_U32(ctx, 31, 0x18F8A0u);
    ctx->pc = 0x1201A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1201A0u, 0x18F898u, 0x18F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F8A0u;
label_18f8a0:
    // 0x18f8a0: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x18f8a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x18f8a4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F8A4u;
    {
        const bool branch_taken_0x18f8a4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8A4u;
        // 0x18f8a8: 0x3062000f  andi        $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f8a4) {
            ctx->pc = 0x18F8B8u;
            goto label_18f8b8;
        }
    }
    ctx->pc = 0x18F8ACu;
    // 0x18f8ac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18F8ACu;
    {
        const bool branch_taken_0x18f8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f8ac) {
            ctx->pc = 0x18F8B8u;
            goto label_18f8b8;
        }
    }
    ctx->pc = 0x18F8B4u;
    // 0x18f8b4: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x18f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_18f8b8:
    // 0x18f8b8: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x18F8B8u;
    {
        const bool branch_taken_0x18f8b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f8b8) {
            ctx->pc = 0x18F978u;
            goto label_18f978;
        }
    }
    ctx->pc = 0x18F8C0u;
    // 0x18f8c0: 0xc64c0340  lwc1        $f12, 0x340($s2)
    ctx->pc = 0x18f8c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 832)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18f8c4: 0xc063e7c  jal         func_18F9F0
    ctx->pc = 0x18F8C4u;
    SET_GPR_U32(ctx, 31, 0x18F8CCu);
    ctx->pc = 0x18F8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F8C4u;
    // 0x18f8c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F9F0u, 0x18F8C4u, 0x18F8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F8CCu;
label_18f8cc:
    // 0x18f8cc: 0xa240034e  sb          $zero, 0x34E($s2)
    ctx->pc = 0x18f8ccu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 846), (uint8_t)GPR_U32(ctx, 0));
label_18f8d0:
    // 0x18f8d0: 0x96030092  lhu         $v1, 0x92($s0)
    ctx->pc = 0x18f8d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 146)));
    // 0x18f8d4: 0x3c022aaa  lui         $v0, 0x2AAA
    ctx->pc = 0x18f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)10922 << 16));
    // 0x18f8d8: 0x3442aaab  ori         $v0, $v0, 0xAAAB
    ctx->pc = 0x18f8d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43691);
    // 0x18f8dc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x18f8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x18f8e0: 0xa6030092  sh          $v1, 0x92($s0)
    ctx->pc = 0x18f8e0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 146), (uint16_t)GPR_U32(ctx, 3));
    // 0x18f8e4: 0x96030092  lhu         $v1, 0x92($s0)
    ctx->pc = 0x18f8e4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 146)));
    // 0x18f8e8: 0x430018  mult        $zero, $v0, $v1
    ctx->pc = 0x18f8e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x18f8ec: 0x0  nop
    ctx->pc = 0x18f8ecu;
    // NOP
    // 0x18f8f0: 0x0  nop
    ctx->pc = 0x18f8f0u;
    // NOP
    // 0x18f8f4: 0x1010  mfhi        $v0
    ctx->pc = 0x18f8f4u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x18f8f8: 0x31fc2  srl         $v1, $v1, 31
    ctx->pc = 0x18f8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x18f8fc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18f8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18f900: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18F900u;
    {
        const bool branch_taken_0x18f900 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x18F904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F900u;
        // 0x18f904: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f900) {
            ctx->pc = 0x18F914u;
            goto label_18f914;
        }
    }
    ctx->pc = 0x18F908u;
    // 0x18f908: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18F908u;
    {
        const bool branch_taken_0x18f908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f908) {
            ctx->pc = 0x18F914u;
            goto label_18f914;
        }
    }
    ctx->pc = 0x18F910u;
    // 0x18f910: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x18f910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_18f914:
    // 0x18f914: 0xa6020090  sh          $v0, 0x90($s0)
    ctx->pc = 0x18f914u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 144), (uint16_t)GPR_U32(ctx, 2));
    // 0x18f918: 0x96030092  lhu         $v1, 0x92($s0)
    ctx->pc = 0x18f918u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 146)));
    // 0x18f91c: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x18f91cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x18f920: 0x43082a  slt         $at, $v0, $v1
    ctx->pc = 0x18f920u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x18f924: 0x10200010  beqz        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x18F924u;
    {
        const bool branch_taken_0x18f924 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f924) {
            ctx->pc = 0x18F968u;
            goto label_18f968;
        }
    }
    ctx->pc = 0x18F92Cu;
    // 0x18f92c: 0xc60c004c  lwc1        $f12, 0x4C($s0)
    ctx->pc = 0x18f92cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18f930: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x18f930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x18f934: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x18f934u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x18f938: 0x0  nop
    ctx->pc = 0x18f938u;
    // NOP
    // 0x18f93c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x18f93cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x18f940: 0x0  nop
    ctx->pc = 0x18f940u;
    // NOP
    // 0x18f944: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x18F944u;
    {
        const bool branch_taken_0x18f944 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x18f944) {
            ctx->pc = 0x18F954u;
            goto label_18f954;
        }
    }
    ctx->pc = 0x18F94Cu;
    // 0x18f94c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x18F94Cu;
    {
        const bool branch_taken_0x18f94c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F94Cu;
        // 0x18f950: 0x46006301  sub.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f94c) {
            ctx->pc = 0x18F960u;
            goto label_18f960;
        }
    }
    ctx->pc = 0x18F954u;
label_18f954:
    // 0x18f954: 0x0  nop
    ctx->pc = 0x18f954u;
    // NOP
    // 0x18f958: 0xa6000094  sh          $zero, 0x94($s0)
    ctx->pc = 0x18f958u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x18f95c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18f95cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18f960:
    // 0x18f960: 0xc064328  jal         func_190CA0
    ctx->pc = 0x18F960u;
    SET_GPR_U32(ctx, 31, 0x18F968u);
    ctx->pc = 0x18F964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F960u;
    // 0x18f964: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x190CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x190CA0u, 0x18F960u, 0x18F968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F968u;
label_18f968:
    // 0x18f968: 0x96020094  lhu         $v0, 0x94($s0)
    ctx->pc = 0x18f968u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x18f96c: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18F96Cu;
    {
        const bool branch_taken_0x18f96c = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x18f96c) {
            ctx->pc = 0x18F978u;
            goto label_18f978;
        }
    }
    ctx->pc = 0x18F974u;
    // 0x18f974: 0xa240034e  sb          $zero, 0x34E($s2)
    ctx->pc = 0x18f974u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 846), (uint8_t)GPR_U32(ctx, 0));
label_18f978:
    // 0x18f978: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x18f978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x18f97c: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x18f97cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18f980: 0x261000a0  addiu       $s0, $s0, 0xA0
    ctx->pc = 0x18f980u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x18f984: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x18f984u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
label_18f988:
    // 0x18f988: 0x11143c  dsll32      $v0, $s1, 16
    ctx->pc = 0x18f988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) << (32 + 16));
    // 0x18f98c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18f98cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x18f990: 0x28420005  slti        $v0, $v0, 0x5
    ctx->pc = 0x18f990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x18f994: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
    ctx->pc = 0x18F994u;
    {
        const bool branch_taken_0x18f994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f994) {
            ctx->pc = 0x18F878u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_18f878;
        }
    }
    ctx->pc = 0x18F99Cu;
    // 0x18f99c: 0xc04df10  jal         func_137C40
    ctx->pc = 0x18F99Cu;
    SET_GPR_U32(ctx, 31, 0x18F9A4u);
    ctx->pc = 0x18F9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F99Cu;
    // 0x18f9a0: 0x86440348  lh          $a0, 0x348($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x18F99Cu, 0x18F9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F9A4u;
label_18f9a4:
    // 0x18f9a4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x18f9a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x18f9a8: 0x7e420330  sq          $v0, 0x330($s2)
    ctx->pc = 0x18f9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 816), GPR_VEC(ctx, 2));
    // 0x18f9ac: 0xc04e2ac  jal         func_138AB0
    ctx->pc = 0x18F9ACu;
    SET_GPR_U32(ctx, 31, 0x18F9B4u);
    ctx->pc = 0x18F9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F9ACu;
    // 0x18f9b0: 0x86440348  lh          $a0, 0x348($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 840)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138AB0u, 0x18F9ACu, 0x18F9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F9B4u;
label_18f9b4:
    // 0x18f9b4: 0x3c040019  lui         $a0, 0x19
    ctx->pc = 0x18f9b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25 << 16));
    // 0x18f9b8: 0xae420344  sw          $v0, 0x344($s2)
    ctx->pc = 0x18f9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 836), GPR_U32(ctx, 2));
    // 0x18f9bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x18f9bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18f9c0: 0xc046ce8  jal         func_11B3A0
    ctx->pc = 0x18F9C0u;
    SET_GPR_U32(ctx, 31, 0x18F9C8u);
    ctx->pc = 0x18F9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F9C0u;
    // 0x18f9c4: 0x2484fc30  addiu       $a0, $a0, -0x3D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B3A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B3A0u, 0x18F9C0u, 0x18F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F9C8u;
label_18f9c8:
    // 0x18f9c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18f9c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18f9cc:
    // 0x18f9cc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x18f9ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18f9d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x18f9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18f9d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x18f9d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18f9d8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x18f9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18f9dc: 0x3e00008  jr          $ra
    ctx->pc = 0x18F9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F9DCu;
        // 0x18f9e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F9DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18F9E4u;
    // 0x18f9e4: 0x0  nop
    ctx->pc = 0x18f9e4u;
    // NOP
    // 0x18f9e8: 0x0  nop
    ctx->pc = 0x18f9e8u;
    // NOP
    // 0x18f9ec: 0x0  nop
    ctx->pc = 0x18f9ecu;
    // NOP
    ctx->pc = 0x18f9f0u;
}

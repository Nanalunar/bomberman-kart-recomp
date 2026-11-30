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

// Function: sub_00180310
// Address: 0x180310 - 0x180720
void sub_00180310_0x180310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00180310_0x180310");
#endif

    switch (ctx->pc) {
        case 0x180358u: goto label_180358;
        case 0x180364u: goto label_180364;
        case 0x18036cu: goto label_18036c;
        case 0x180380u: goto label_180380;
        case 0x180394u: goto label_180394;
        case 0x1803c8u: goto label_1803c8;
        case 0x1803d4u: goto label_1803d4;
        case 0x180400u: goto label_180400;
        case 0x180408u: goto label_180408;
        case 0x180424u: goto label_180424;
        case 0x18043cu: goto label_18043c;
        case 0x180450u: goto label_180450;
        case 0x180460u: goto label_180460;
        case 0x1804b0u: goto label_1804b0;
        case 0x1804ccu: goto label_1804cc;
        case 0x1804e8u: goto label_1804e8;
        case 0x1804f8u: goto label_1804f8;
        case 0x180514u: goto label_180514;
        case 0x180530u: goto label_180530;
        case 0x1805a0u: goto label_1805a0;
        case 0x1805b0u: goto label_1805b0;
        case 0x1805c0u: goto label_1805c0;
        case 0x1805d0u: goto label_1805d0;
        case 0x180604u: goto label_180604;
        case 0x18061cu: goto label_18061c;
        case 0x180658u: goto label_180658;
        case 0x180688u: goto label_180688;
        case 0x18069cu: goto label_18069c;
        default: break;
    }

    ctx->pc = 0x180310u;

    // 0x180310: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x180310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
    // 0x180314: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x180314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x180318: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x180318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x18031c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x18031cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x180320: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x180320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x180324: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x180324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x180328: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x180328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x18032c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x18032cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180330: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x180330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x180334: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x180334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x180338: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x180338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x18033c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18033cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x180340: 0x8ca203ec  lw          $v0, 0x3EC($a1)
    ctx->pc = 0x180340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1004)));
    // 0x180344: 0x8cb003fc  lw          $s0, 0x3FC($a1)
    ctx->pc = 0x180344u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1020)));
    // 0x180348: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x180348u;
    {
        const bool branch_taken_0x180348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18034Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180348u;
        // 0x18034c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180348) {
            ctx->pc = 0x180364u;
            goto label_180364;
        }
    }
    ctx->pc = 0x180350u;
    // 0x180350: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x180350u;
    SET_GPR_U32(ctx, 31, 0x180358u);
    ctx->pc = 0x180354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180350u;
    // 0x180354: 0x8e8403e8  lw          $a0, 0x3E8($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1000)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x180350u, 0x180358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180358u;
label_180358:
    // 0x180358: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x180358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18035c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x18035Cu;
    {
        const bool branch_taken_0x18035c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18035Cu;
        // 0x180360: 0x431004  sllv        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18035c) {
            ctx->pc = 0x18036Cu;
            goto label_18036c;
        }
    }
    ctx->pc = 0x180364u;
label_180364:
    // 0x180364: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x180364u;
    SET_GPR_U32(ctx, 31, 0x18036Cu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x180364u, 0x18036Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18036Cu;
label_18036c:
    // 0x18036c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x18036cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180370: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x180370u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180374: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x180374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180378: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x180378u;
    {
        const bool branch_taken_0x180378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18037Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180378u;
        // 0x18037c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180378) {
            ctx->pc = 0x1803A8u;
            goto label_1803a8;
        }
    }
    ctx->pc = 0x180380u;
label_180380:
    // 0x180380: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x180380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x180384: 0x8c4503c4  lw          $a1, 0x3C4($v0)
    ctx->pc = 0x180384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 964)));
    // 0x180388: 0x246400f0  addiu       $a0, $v1, 0xF0
    ctx->pc = 0x180388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
    // 0x18038c: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x18038Cu;
    SET_GPR_U32(ctx, 31, 0x180394u);
    ctx->pc = 0x180390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18038Cu;
    // 0x180390: 0x26860300  addiu       $a2, $s4, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x18038Cu, 0x180394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180394u;
label_180394:
    // 0x180394: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x180394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x180398: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x180398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x18039c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x18039cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1803a0: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x1803a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x1803a4: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1803a4u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_1803a8:
    // 0x1803a8: 0x8e8203d8  lw          $v0, 0x3D8($s4)
    ctx->pc = 0x1803a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 984)));
    // 0x1803ac: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x1803acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1803b0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1803b0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1803b4: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1803b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1803b8: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1803B8u;
    {
        const bool branch_taken_0x1803b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1803BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1803B8u;
        // 0x1803bc: 0x2911021  addu        $v0, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1803b8) {
            ctx->pc = 0x180380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180380;
        }
    }
    ctx->pc = 0x1803C0u;
    // 0x1803c0: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1803C0u;
    {
        const bool branch_taken_0x1803c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1803C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1803C0u;
        // 0x1803c4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1803c0) {
            ctx->pc = 0x180574u;
            goto label_180574;
        }
    }
    ctx->pc = 0x1803C8u;
label_1803c8:
    // 0x1803c8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1803c8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1803cc: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x1803CCu;
    {
        const bool branch_taken_0x1803cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1803D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1803CCu;
        // 0x1803d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1803cc) {
            ctx->pc = 0x18054Cu;
            goto label_18054c;
        }
    }
    ctx->pc = 0x1803D4u;
label_1803d4:
    // 0x1803d4: 0x0  nop
    ctx->pc = 0x1803d4u;
    // NOP
    // 0x1803d8: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1803D8u;
    {
        const bool branch_taken_0x1803d8 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1803DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1803D8u;
        // 0x1803dc: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1803d8) {
            ctx->pc = 0x1803ECu;
            goto label_1803ec;
        }
    }
    ctx->pc = 0x1803E0u;
    // 0x1803e0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1803E0u;
    {
        const bool branch_taken_0x1803e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1803e0) {
            ctx->pc = 0x1803ECu;
            goto label_1803ec;
        }
    }
    ctx->pc = 0x1803E8u;
    // 0x1803e8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x1803e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_1803ec:
    // 0x1803ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1803ECu;
    {
        const bool branch_taken_0x1803ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1803ec) {
            ctx->pc = 0x180408u;
            goto label_180408;
        }
    }
    ctx->pc = 0x1803F4u;
    // 0x1803f4: 0x8605002c  lh          $a1, 0x2C($s0)
    ctx->pc = 0x1803f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1803f8: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x1803F8u;
    SET_GPR_U32(ctx, 31, 0x180400u);
    ctx->pc = 0x1803FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1803F8u;
    // 0x1803fc: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x1803F8u, 0x180400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180400u;
label_180400:
    // 0x180400: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x180400u;
    {
        const bool branch_taken_0x180400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180400u;
        // 0x180404: 0x280882d  daddu       $s1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180400) {
            ctx->pc = 0x180428u;
            goto label_180428;
        }
    }
    ctx->pc = 0x180408u;
label_180408:
    // 0x180408: 0x8603002c  lh          $v1, 0x2C($s0)
    ctx->pc = 0x180408u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x18040c: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x18040cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x180410: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x180410u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x180414: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x180414u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x180418: 0x22c3c  dsll32      $a1, $v0, 16
    ctx->pc = 0x180418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) << (32 + 16));
    // 0x18041c: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x18041Cu;
    SET_GPR_U32(ctx, 31, 0x180424u);
    ctx->pc = 0x180420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18041Cu;
    // 0x180420: 0x52c3f  dsra32      $a1, $a1, 16 (Delay Slot)
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x18041Cu, 0x180424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180424u;
label_180424:
    // 0x180424: 0x26910200  addiu       $s1, $s4, 0x200
    ctx->pc = 0x180424u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 512));
label_180428:
    // 0x180428: 0xc60c0020  lwc1        $f12, 0x20($s0)
    ctx->pc = 0x180428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x18042c: 0xc60d0024  lwc1        $f13, 0x24($s0)
    ctx->pc = 0x18042cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x180430: 0xc60e0028  lwc1        $f14, 0x28($s0)
    ctx->pc = 0x180430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x180434: 0xc0460e2  jal         func_118388
    ctx->pc = 0x180434u;
    SET_GPR_U32(ctx, 31, 0x18043Cu);
    ctx->pc = 0x180438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180434u;
    // 0x180438: 0x27a400b0  addiu       $a0, $sp, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x180434u, 0x18043Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18043Cu;
label_18043c:
    // 0x18043c: 0x8e8203c0  lw          $v0, 0x3C0($s4)
    ctx->pc = 0x18043cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 960)));
    // 0x180440: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x180440u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x180444: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x180444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180448: 0xc0460a6  jal         func_118298
    ctx->pc = 0x180448u;
    SET_GPR_U32(ctx, 31, 0x180450u);
    ctx->pc = 0x18044Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180448u;
    // 0x18044c: 0x563021  addu        $a2, $v0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x180448u, 0x180450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180450u;
label_180450:
    // 0x180450: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x180450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x180454: 0x26860300  addiu       $a2, $s4, 0x300
    ctx->pc = 0x180454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 768));
    // 0x180458: 0xc0460a6  jal         func_118298
    ctx->pc = 0x180458u;
    SET_GPR_U32(ctx, 31, 0x180460u);
    ctx->pc = 0x18045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180458u;
    // 0x18045c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x180458u, 0x180460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180460u;
label_180460:
    // 0x180460: 0x25d1821  addu        $v1, $s2, $sp
    ctx->pc = 0x180460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x180464: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x180464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x180468: 0x246300f0  addiu       $v1, $v1, 0xF0
    ctx->pc = 0x180468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 240));
    // 0x18046c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x18046cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180470: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x180470u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x180474: 0x0  nop
    ctx->pc = 0x180474u;
    // NOP
    // 0x180478: 0xe7a100e0  swc1        $f1, 0xE0($sp)
    ctx->pc = 0x180478u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x18047c: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x18047cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180480: 0xe7a100e4  swc1        $f1, 0xE4($sp)
    ctx->pc = 0x180480u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x180484: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x180484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180488: 0xe7a100e8  swc1        $f1, 0xE8($sp)
    ctx->pc = 0x180488u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x18048c: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x18048cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x180490: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x180490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180494: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x180494u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x180498: 0x0  nop
    ctx->pc = 0x180498u;
    // NOP
    // 0x18049c: 0x45010025  bc1t        . + 4 + (0x25 << 2)
    ctx->pc = 0x18049Cu;
    {
        const bool branch_taken_0x18049c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1804A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18049Cu;
        // 0x1804a0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18049c) {
            ctx->pc = 0x180534u;
            goto label_180534;
        }
    }
    ctx->pc = 0x1804A4u;
    // 0x1804a4: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1804a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1804a8: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1804A8u;
    SET_GPR_U32(ctx, 31, 0x1804B0u);
    ctx->pc = 0x1804ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1804A8u;
    // 0x1804ac: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1804A8u, 0x1804B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1804B0u;
label_1804b0:
    // 0x1804b0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1804b0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1804b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1804b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1804bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1804c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804c4: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x1804C4u;
    SET_GPR_U32(ctx, 31, 0x1804CCu);
    ctx->pc = 0x1804C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1804C4u;
    // 0x1804c8: 0x26080010  addiu       $t0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x1804C4u, 0x1804CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1804CCu;
label_1804cc:
    // 0x1804cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1804ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804d0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1804d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804d4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1804d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1804d8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1804d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1804dc: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x1804dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804e0: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x1804E0u;
    SET_GPR_U32(ctx, 31, 0x1804E8u);
    ctx->pc = 0x1804E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1804E0u;
    // 0x1804e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x1804E0u, 0x1804E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1804E8u;
label_1804e8:
    // 0x1804e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1804e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804ec: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1804ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1804f0: 0xc047c68  jal         func_11F1A0
    ctx->pc = 0x1804F0u;
    SET_GPR_U32(ctx, 31, 0x1804F8u);
    ctx->pc = 0x1804F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1804F0u;
    // 0x1804f4: 0x26860100  addiu       $a2, $s4, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F1A0u, 0x1804F0u, 0x1804F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1804F8u;
label_1804f8:
    // 0x1804f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1804f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1804fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1804fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180500: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x180500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180504: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x180504u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180508: 0x26070008  addiu       $a3, $s0, 0x8
    ctx->pc = 0x180508u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x18050c: 0xc0479c8  jal         func_11E720
    ctx->pc = 0x18050Cu;
    SET_GPR_U32(ctx, 31, 0x180514u);
    ctx->pc = 0x180510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18050Cu;
    // 0x180510: 0x26080010  addiu       $t0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E720u, 0x18050Cu, 0x180514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180514u;
label_180514:
    // 0x180514: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x180514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180518: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x180518u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x18051c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x18051cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x180520: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x180520u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180524: 0x26880100  addiu       $t0, $s4, 0x100
    ctx->pc = 0x180524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 256));
    // 0x180528: 0xc047b70  jal         func_11EDC0
    ctx->pc = 0x180528u;
    SET_GPR_U32(ctx, 31, 0x180530u);
    ctx->pc = 0x18052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180528u;
    // 0x18052c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EDC0u, 0x180528u, 0x180530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180530u;
label_180530:
    // 0x180530: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x180530u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_180534:
    // 0x180534: 0x0  nop
    ctx->pc = 0x180534u;
    // NOP
    // 0x180538: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x180538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x18053c: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x18053cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x180540: 0x26d60040  addiu       $s6, $s6, 0x40
    ctx->pc = 0x180540u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    // 0x180544: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x180544u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x180548: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x180548u;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_18054c:
    // 0x18054c: 0x0  nop
    ctx->pc = 0x18054cu;
    // NOP
    // 0x180550: 0x8e8203d8  lw          $v0, 0x3D8($s4)
    ctx->pc = 0x180550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 984)));
    // 0x180554: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x180554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x180558: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x180558u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x18055c: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x18055cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x180560: 0x1440ff9c  bnez        $v0, . + 4 + (-0x64 << 2)
    ctx->pc = 0x180560u;
    {
        const bool branch_taken_0x180560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x180564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180560u;
        // 0x180564: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180560) {
            ctx->pc = 0x1803D4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1803d4;
        }
    }
    ctx->pc = 0x180568u;
    // 0x180568: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x180568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x18056c: 0x2f43c  dsll32      $fp, $v0, 16
    ctx->pc = 0x18056cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) << (32 + 16));
    // 0x180570: 0x1ef43f  dsra32      $fp, $fp, 16
    ctx->pc = 0x180570u;
    SET_GPR_S64(ctx, 30, GPR_S64(ctx, 30) >> (32 + 16));
label_180574:
    // 0x180574: 0x0  nop
    ctx->pc = 0x180574u;
    // NOP
    // 0x180578: 0x1e143c  dsll32      $v0, $fp, 16
    ctx->pc = 0x180578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 30) << (32 + 16));
    // 0x18057c: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x18057cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x180580: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x180580u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x180584: 0x1440ff90  bnez        $v0, . + 4 + (-0x70 << 2)
    ctx->pc = 0x180584u;
    {
        const bool branch_taken_0x180584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x180588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180584u;
        // 0x180588: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x180584) {
            ctx->pc = 0x1803C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1803c8;
        }
    }
    ctx->pc = 0x18058Cu;
    // 0x18058c: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x18058cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x180590: 0x27a40130  addiu       $a0, $sp, 0x130
    ctx->pc = 0x180590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x180594: 0x24a5f430  addiu       $a1, $a1, -0xBD0
    ctx->pc = 0x180594u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964272));
    // 0x180598: 0xc0460c2  jal         func_118308
    ctx->pc = 0x180598u;
    SET_GPR_U32(ctx, 31, 0x1805A0u);
    ctx->pc = 0x18059Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180598u;
    // 0x18059c: 0x26860300  addiu       $a2, $s4, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x180598u, 0x1805A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1805A0u;
label_1805a0:
    // 0x1805a0: 0x26960330  addiu       $s6, $s4, 0x330
    ctx->pc = 0x1805a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 816));
    // 0x1805a4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1805a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1805a8: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1805A8u;
    {
        const bool branch_taken_0x1805a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1805ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1805A8u;
        // 0x1805ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1805a8) {
            ctx->pc = 0x1806D0u;
            goto label_1806d0;
        }
    }
    ctx->pc = 0x1805B0u;
label_1805b0:
    // 0x1805b0: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1805b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1805b4: 0x244500f0  addiu       $a1, $v0, 0xF0
    ctx->pc = 0x1805b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 240));
    // 0x1805b8: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1805B8u;
    SET_GPR_U32(ctx, 31, 0x1805C0u);
    ctx->pc = 0x1805BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1805B8u;
    // 0x1805bc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1805B8u, 0x1805C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1805C0u;
label_1805c0:
    // 0x1805c0: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1805c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1805c4: 0x27a60130  addiu       $a2, $sp, 0x130
    ctx->pc = 0x1805c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1805c8: 0xc04604a  jal         func_118128
    ctx->pc = 0x1805C8u;
    SET_GPR_U32(ctx, 31, 0x1805D0u);
    ctx->pc = 0x1805CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1805C8u;
    // 0x1805cc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1805C8u, 0x1805D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1805D0u;
label_1805d0:
    // 0x1805d0: 0x9282045c  lbu         $v0, 0x45C($s4)
    ctx->pc = 0x1805d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1116)));
    // 0x1805d4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1805D4u;
    {
        const bool branch_taken_0x1805d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1805d4) {
            ctx->pc = 0x1805F0u;
            goto label_1805f0;
        }
    }
    ctx->pc = 0x1805DCu;
    // 0x1805dc: 0xa280045c  sb          $zero, 0x45C($s4)
    ctx->pc = 0x1805dcu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 1116), (uint8_t)GPR_U32(ctx, 0));
    // 0x1805e0: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x1805e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1805e4: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1805e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1805e8: 0x2911821  addu        $v1, $s4, $s1
    ctx->pc = 0x1805e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1805ec: 0x7c620410  sq          $v0, 0x410($v1)
    ctx->pc = 0x1805ecu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 1040), GPR_VEC(ctx, 2));
label_1805f0:
    // 0x1805f0: 0x2918021  addu        $s0, $s4, $s1
    ctx->pc = 0x1805f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x1805f4: 0x27a40140  addiu       $a0, $sp, 0x140
    ctx->pc = 0x1805f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1805f8: 0x26050410  addiu       $a1, $s0, 0x410
    ctx->pc = 0x1805f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1040));
    // 0x1805fc: 0xc04603e  jal         func_1180F8
    ctx->pc = 0x1805FCu;
    SET_GPR_U32(ctx, 31, 0x180604u);
    ctx->pc = 0x180600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1805FCu;
    // 0x180600: 0x27a60150  addiu       $a2, $sp, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1180F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1180F8u, 0x1805FCu, 0x180604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180604u;
label_180604:
    // 0x180604: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x180604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x180608: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x180608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18060c: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x18060cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x180610: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x180610u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180614: 0xc04604a  jal         func_118128
    ctx->pc = 0x180614u;
    SET_GPR_U32(ctx, 31, 0x18061Cu);
    ctx->pc = 0x180618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180614u;
    // 0x180618: 0x7e020410  sq          $v0, 0x410($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 1040), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x180614u, 0x18061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18061Cu;
label_18061c:
    // 0x18061c: 0xc7a20140  lwc1        $f2, 0x140($sp)
    ctx->pc = 0x18061cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 320)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x180620: 0x3c024040  lui         $v0, 0x4040
    ctx->pc = 0x180620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16448 << 16));
    // 0x180624: 0xc7a10144  lwc1        $f1, 0x144($sp)
    ctx->pc = 0x180624u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 324)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x180628: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x180628u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18062c: 0xc7a00148  lwc1        $f0, 0x148($sp)
    ctx->pc = 0x18062cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 328)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x180630: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x180630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180634: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x180634u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x180638: 0x0  nop
    ctx->pc = 0x180638u;
    // NOP
    // 0x18063c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x18063cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x180640: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x180640u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x180644: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x180644u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x180648: 0xe7a20140  swc1        $f2, 0x140($sp)
    ctx->pc = 0x180648u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 320), bits); }
    // 0x18064c: 0xe7a10144  swc1        $f1, 0x144($sp)
    ctx->pc = 0x18064cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 324), bits); }
    // 0x180650: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x180650u;
    {
        const bool branch_taken_0x180650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x180654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180650u;
        // 0x180654: 0xe7a00148  swc1        $f0, 0x148($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 328), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x180650) {
            ctx->pc = 0x1806ACu;
            goto label_1806ac;
        }
    }
    ctx->pc = 0x180658u;
label_180658:
    // 0x180658: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x180658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x18065c: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x18065cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x180660: 0x2901021  addu        $v0, $s4, $s0
    ctx->pc = 0x180660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    // 0x180664: 0xffaa0008  sd          $t2, 0x8($sp)
    ctx->pc = 0x180664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 10));
    // 0x180668: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x180668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18066c: 0x8e860400  lw          $a2, 0x400($s4)
    ctx->pc = 0x18066cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1024)));
    // 0x180670: 0x24480450  addiu       $t0, $v0, 0x450
    ctx->pc = 0x180670u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 1104));
    // 0x180674: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x180674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180678: 0x27a70150  addiu       $a3, $sp, 0x150
    ctx->pc = 0x180678u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x18067c: 0x26890460  addiu       $t1, $s4, 0x460
    ctx->pc = 0x18067cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 1120));
    // 0x180680: 0xc056a24  jal         func_15A890
    ctx->pc = 0x180680u;
    SET_GPR_U32(ctx, 31, 0x180688u);
    ctx->pc = 0x180684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180680u;
    // 0x180684: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15A890u, 0x180680u, 0x180688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x180688u;
label_180688:
    // 0x180688: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x180688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x18068c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x18068cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180690: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x180690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x180694: 0xc04604a  jal         func_118128
    ctx->pc = 0x180694u;
    SET_GPR_U32(ctx, 31, 0x18069Cu);
    ctx->pc = 0x180698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x180694u;
    // 0x180698: 0x27a60140  addiu       $a2, $sp, 0x140 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x180694u, 0x18069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18069Cu;
label_18069c:
    // 0x18069c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x18069cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1806a0: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x1806a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x1806a4: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x1806a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1806a8: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x1806a8u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_1806ac:
    // 0x1806ac: 0x0  nop
    ctx->pc = 0x1806acu;
    // NOP
    // 0x1806b0: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x1806b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x1806b4: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x1806b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x1806b8: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x1806b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1806bc: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1806BCu;
    {
        const bool branch_taken_0x1806bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1806C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1806BCu;
        // 0x1806c0: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1806bc) {
            ctx->pc = 0x180658u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_180658;
        }
    }
    ctx->pc = 0x1806C4u;
    // 0x1806c4: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x1806c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1806c8: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x1806c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x1806cc: 0x139c3f  dsra32      $s3, $s3, 16
    ctx->pc = 0x1806ccu;
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
label_1806d0:
    // 0x1806d0: 0x8e8203d8  lw          $v0, 0x3D8($s4)
    ctx->pc = 0x1806d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 984)));
    // 0x1806d4: 0x131c3c  dsll32      $v1, $s3, 16
    ctx->pc = 0x1806d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) << (32 + 16));
    // 0x1806d8: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x1806d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x1806dc: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x1806dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1806e0: 0x1440ffb3  bnez        $v0, . + 4 + (-0x4D << 2)
    ctx->pc = 0x1806E0u;
    {
        const bool branch_taken_0x1806e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1806E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1806E0u;
        // 0x1806e4: 0x23d1021  addu        $v0, $s1, $sp (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1806e0) {
            ctx->pc = 0x1805B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1805b0;
        }
    }
    ctx->pc = 0x1806E8u;
    // 0x1806e8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1806e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1806ec: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1806ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1806f0: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1806f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1806f4: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1806f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1806f8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1806f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1806fc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1806fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x180700: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x180700u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x180704: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x180704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x180708: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x180708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18070c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18070cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x180710: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x180710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x180714: 0x3e00008  jr          $ra
    ctx->pc = 0x180714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x180718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x180714u;
        // 0x180718: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x180714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18071Cu;
    // 0x18071c: 0x0  nop
    ctx->pc = 0x18071cu;
    // NOP
    ctx->pc = 0x180720u;
}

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

// Function: sub_0013F970
// Address: 0x13f970 - 0x13fde0
void sub_0013F970_0x13f970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0013F970_0x13f970");
#endif

    switch (ctx->pc) {
        case 0x13f9e0u: goto label_13f9e0;
        case 0x13f9f4u: goto label_13f9f4;
        case 0x13fa00u: goto label_13fa00;
        case 0x13fa10u: goto label_13fa10;
        case 0x13fa24u: goto label_13fa24;
        case 0x13fa68u: goto label_13fa68;
        case 0x13fa7cu: goto label_13fa7c;
        case 0x13fa88u: goto label_13fa88;
        case 0x13fa94u: goto label_13fa94;
        case 0x13fab8u: goto label_13fab8;
        case 0x13faccu: goto label_13facc;
        case 0x13fae4u: goto label_13fae4;
        case 0x13faf8u: goto label_13faf8;
        case 0x13fb04u: goto label_13fb04;
        case 0x13fb18u: goto label_13fb18;
        case 0x13fb30u: goto label_13fb30;
        case 0x13fbb8u: goto label_13fbb8;
        case 0x13fc98u: goto label_13fc98;
        case 0x13fce4u: goto label_13fce4;
        case 0x13fd80u: goto label_13fd80;
        default: break;
    }

    ctx->pc = 0x13f970u;

    // 0x13f970: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x13f970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x13f974: 0x24e2003f  addiu       $v0, $a3, 0x3F
    ctx->pc = 0x13f974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 63));
    // 0x13f978: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x13f978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x13f97c: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x13f97cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x13f980: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x13f980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x13f984: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x13f984u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f988: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x13f988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x13f98c: 0x120b82d  daddu       $s7, $t1, $zero
    ctx->pc = 0x13f98cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f990: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x13f990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x13f994: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x13f994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x13f998: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x13f998u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f99c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x13f99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x13f9a0: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x13f9a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x13f9a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x13f9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x13f9ac: 0x2404ffc0  addiu       $a0, $zero, -0x40
    ctx->pc = 0x13f9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x13f9b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x13f9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x13f9b4: 0x441824  and         $v1, $v0, $a0
    ctx->pc = 0x13f9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x13f9b8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x13f9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13f9bc: 0x24670100  addiu       $a3, $v1, 0x100
    ctx->pc = 0x13f9bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 256));
    // 0x13f9c0: 0x2682003f  addiu       $v0, $s4, 0x3F
    ctx->pc = 0x13f9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 63));
    // 0x13f9c4: 0x44a024  and         $s4, $v0, $a0
    ctx->pc = 0x13f9c4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x13f9c8: 0x24f00080  addiu       $s0, $a3, 0x80
    ctx->pc = 0x13f9c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 7), 128));
    // 0x13f9cc: 0xa7a500ae  sh          $a1, 0xAE($sp)
    ctx->pc = 0x13f9ccu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 174), (uint16_t)GPR_U32(ctx, 5));
    // 0x13f9d0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x13f9d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9d4: 0xafab00a8  sw          $t3, 0xA8($sp)
    ctx->pc = 0x13f9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 11));
    // 0x13f9d8: 0xc048030  jal         func_1200C0
    ctx->pc = 0x13F9D8u;
    SET_GPR_U32(ctx, 31, 0x13F9E0u);
    ctx->pc = 0x13F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F9D8u;
    // 0x13f9dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x13F9D8u, 0x13F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F9E0u;
label_13f9e0:
    // 0x13f9e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x13f9e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x13f9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x13f9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9ec: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x13F9ECu;
    SET_GPR_U32(ctx, 31, 0x13F9F4u);
    ctx->pc = 0x13F9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F9ECu;
    // 0x13f9f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x13F9ECu, 0x13F9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13F9F4u;
label_13f9f4:
    // 0x13f9f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x13f9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13f9f8: 0xc04472a  jal         func_111CA8
    ctx->pc = 0x13F9F8u;
    SET_GPR_U32(ctx, 31, 0x13FA00u);
    ctx->pc = 0x13F9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13F9F8u;
    // 0x13f9fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111CA8u, 0x13F9F8u, 0x13FA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA00u;
label_13fa00:
    // 0x13fa00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x13fa00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa04: 0x240500d4  addiu       $a1, $zero, 0xD4
    ctx->pc = 0x13fa04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x13fa08: 0xc04474a  jal         func_111D28
    ctx->pc = 0x13FA08u;
    SET_GPR_U32(ctx, 31, 0x13FA10u);
    ctx->pc = 0x13FA0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA08u;
    // 0x13fa0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111D28u, 0x13FA08u, 0x13FA10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA10u;
label_13fa10:
    // 0x13fa10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x13fa10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa14: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x13fa14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x13fa18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa1c: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x13FA1Cu;
    SET_GPR_U32(ctx, 31, 0x13FA24u);
    ctx->pc = 0x13FA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA1Cu;
    // 0x13fa20: 0x240600d4  addiu       $a2, $zero, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x13FA1Cu, 0x13FA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA24u;
label_13fa24:
    // 0x13fa24: 0xae110024  sw          $s1, 0x24($s0)
    ctx->pc = 0x13fa24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 17));
    // 0x13fa28: 0x3c01002a  lui         $at, 0x2A
    ctx->pc = 0x13fa28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)42 << 16));
    // 0x13fa2c: 0x8c235a90  lw          $v1, 0x5A90($at)
    ctx->pc = 0x13fa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2A5A90u));
    // 0x13fa30: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x13fa30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x13fa34: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x13fa34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x13fa38: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x13fa38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x13fa3c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x13fa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x13fa40: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x13fa40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x13fa44: 0xac700004  sw          $s0, 0x4($v1)
    ctx->pc = 0x13fa44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 16));
    // 0x13fa48: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x13fa48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
    // 0x13fa4c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x13fa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x13fa50: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x13fa50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x13fa54: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x13FA54u;
    {
        const bool branch_taken_0x13fa54 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FA54u;
        // 0x13fa58: 0xa200003a  sb          $zero, 0x3A($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 58), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fa54) {
            ctx->pc = 0x13FA94u;
            goto label_13fa94;
        }
    }
    ctx->pc = 0x13FA5Cu;
    // 0x13fa5c: 0x26960080  addiu       $s6, $s4, 0x80
    ctx->pc = 0x13fa5cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
    // 0x13fa60: 0xc048030  jal         func_1200C0
    ctx->pc = 0x13FA60u;
    SET_GPR_U32(ctx, 31, 0x13FA68u);
    ctx->pc = 0x13FA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA60u;
    // 0x13fa64: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x13FA60u, 0x13FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA68u;
label_13fa68:
    // 0x13fa68: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x13fa68u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa6c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x13fa6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x13fa70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa74: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x13FA74u;
    SET_GPR_U32(ctx, 31, 0x13FA7Cu);
    ctx->pc = 0x13FA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA74u;
    // 0x13fa78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x13FA74u, 0x13FA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA7Cu;
label_13fa7c:
    // 0x13fa7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x13fa7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fa80: 0xc04472a  jal         func_111CA8
    ctx->pc = 0x13FA80u;
    SET_GPR_U32(ctx, 31, 0x13FA88u);
    ctx->pc = 0x13FA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FA80u;
    // 0x13fa84: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111CA8u, 0x13FA80u, 0x13FA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FA88u;
label_13fa88:
    // 0x13fa88: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x13fa88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x13fa8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x13FA8Cu;
    {
        const bool branch_taken_0x13fa8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FA8Cu;
        // 0x13fa90: 0xae130030  sw          $s3, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fa8c) {
            ctx->pc = 0x13FA9Cu;
            goto label_13fa9c;
        }
    }
    ctx->pc = 0x13FA94u;
label_13fa94:
    // 0x13fa94: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x13fa94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x13fa98: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x13fa98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_13fa9c:
    // 0x13fa9c: 0x32f3ffff  andi        $s3, $s7, 0xFFFF
    ctx->pc = 0x13fa9cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
    // 0x13faa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13faa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13faa4: 0x1310c0  sll         $v0, $s3, 3
    ctx->pc = 0x13faa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x13faa8: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13faa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x13faac: 0x2a080  sll         $s4, $v0, 2
    ctx->pc = 0x13faacu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x13fab0: 0xc04474a  jal         func_111D28
    ctx->pc = 0x13FAB0u;
    SET_GPR_U32(ctx, 31, 0x13FAB8u);
    ctx->pc = 0x13FAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FAB0u;
    // 0x13fab4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111D28u, 0x13FAB0u, 0x13FAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FAB8u;
label_13fab8:
    // 0x13fab8: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x13fab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x13fabc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x13fabcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fac0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x13fac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fac4: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x13FAC4u;
    SET_GPR_U32(ctx, 31, 0x13FACCu);
    ctx->pc = 0x13FAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FAC4u;
    // 0x13fac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x13FAC4u, 0x13FACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FACCu;
label_13facc:
    // 0x13facc: 0x97a200ae  lhu         $v0, 0xAE($sp)
    ctx->pc = 0x13faccu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 174)));
    // 0x13fad0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13fad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fad4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x13fad4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fad8: 0x14b040  sll         $s6, $s4, 1
    ctx->pc = 0x13fad8u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x13fadc: 0xc04474a  jal         func_111D28
    ctx->pc = 0x13FADCu;
    SET_GPR_U32(ctx, 31, 0x13FAE4u);
    ctx->pc = 0x13FAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FADCu;
    // 0x13fae0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111D28u, 0x13FADCu, 0x13FAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FAE4u;
label_13fae4:
    // 0x13fae4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x13fae4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x13fae8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x13fae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13faec: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x13faecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13faf0: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x13FAF0u;
    SET_GPR_U32(ctx, 31, 0x13FAF8u);
    ctx->pc = 0x13FAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FAF0u;
    // 0x13faf4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x13FAF0u, 0x13FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FAF8u;
label_13faf8:
    // 0x13faf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x13faf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fafc: 0xc04474a  jal         func_111D28
    ctx->pc = 0x13FAFCu;
    SET_GPR_U32(ctx, 31, 0x13FB04u);
    ctx->pc = 0x13FB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FAFCu;
    // 0x13fb00: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x111D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x111D28u, 0x13FAFCu, 0x13FB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FB04u;
label_13fb04:
    // 0x13fb04: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x13fb04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x13fb08: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x13fb08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fb0c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x13fb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x13fb10: 0xc07f162  jal         func_1FC588
    ctx->pc = 0x13FB10u;
    SET_GPR_U32(ctx, 31, 0x13FB18u);
    ctx->pc = 0x13FB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13FB10u;
    // 0x13fb14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC588u, 0x13FB10u, 0x13FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13FB18u;
label_13fb18:
    // 0x13fb18: 0xae12002c  sw          $s2, 0x2C($s0)
    ctx->pc = 0x13fb18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 18));
    // 0x13fb1c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x13fb1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fb20: 0xa6170038  sh          $s7, 0x38($s0)
    ctx->pc = 0x13fb20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)GPR_U32(ctx, 23));
    // 0x13fb24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13fb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fb28: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x13fb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x13fb2c: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x13fb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_13fb30:
    // 0x13fb30: 0x2042821  addu        $a1, $s0, $a0
    ctx->pc = 0x13fb30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x13fb34: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x13fb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x13fb38: 0xaca00044  sw          $zero, 0x44($a1)
    ctx->pc = 0x13fb38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 68), GPR_U32(ctx, 0));
    // 0x13fb3c: 0x28620010  slti        $v0, $v1, 0x10
    ctx->pc = 0x13fb3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x13fb40: 0xaca00084  sw          $zero, 0x84($a1)
    ctx->pc = 0x13fb40u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 0));
    // 0x13fb44: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x13fb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x13fb48: 0xaca00048  sw          $zero, 0x48($a1)
    ctx->pc = 0x13fb48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 72), GPR_U32(ctx, 0));
    // 0x13fb4c: 0xaca00088  sw          $zero, 0x88($a1)
    ctx->pc = 0x13fb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 136), GPR_U32(ctx, 0));
    // 0x13fb50: 0xaca0004c  sw          $zero, 0x4C($a1)
    ctx->pc = 0x13fb50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 76), GPR_U32(ctx, 0));
    // 0x13fb54: 0xaca0008c  sw          $zero, 0x8C($a1)
    ctx->pc = 0x13fb54u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 140), GPR_U32(ctx, 0));
    // 0x13fb58: 0xaca00050  sw          $zero, 0x50($a1)
    ctx->pc = 0x13fb58u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 80), GPR_U32(ctx, 0));
    // 0x13fb5c: 0xaca00090  sw          $zero, 0x90($a1)
    ctx->pc = 0x13fb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 144), GPR_U32(ctx, 0));
    // 0x13fb60: 0xaca00054  sw          $zero, 0x54($a1)
    ctx->pc = 0x13fb60u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 84), GPR_U32(ctx, 0));
    // 0x13fb64: 0xaca00094  sw          $zero, 0x94($a1)
    ctx->pc = 0x13fb64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 148), GPR_U32(ctx, 0));
    // 0x13fb68: 0xaca00058  sw          $zero, 0x58($a1)
    ctx->pc = 0x13fb68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 88), GPR_U32(ctx, 0));
    // 0x13fb6c: 0xaca00098  sw          $zero, 0x98($a1)
    ctx->pc = 0x13fb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 152), GPR_U32(ctx, 0));
    // 0x13fb70: 0xaca0005c  sw          $zero, 0x5C($a1)
    ctx->pc = 0x13fb70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 92), GPR_U32(ctx, 0));
    // 0x13fb74: 0xaca0009c  sw          $zero, 0x9C($a1)
    ctx->pc = 0x13fb74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 156), GPR_U32(ctx, 0));
    // 0x13fb78: 0xaca00060  sw          $zero, 0x60($a1)
    ctx->pc = 0x13fb78u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 96), GPR_U32(ctx, 0));
    // 0x13fb7c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x13FB7Cu;
    {
        const bool branch_taken_0x13fb7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FB7Cu;
        // 0x13fb80: 0xaca000a0  sw          $zero, 0xA0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 160), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fb7c) {
            ctx->pc = 0x13FB30u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fb30;
        }
    }
    ctx->pc = 0x13FB84u;
    // 0x13fb84: 0xae0000c4  sw          $zero, 0xC4($s0)
    ctx->pc = 0x13fb84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 0));
    // 0x13fb88: 0x13082a  slt         $at, $zero, $s3
    ctx->pc = 0x13fb88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x13fb8c: 0xae0000c8  sw          $zero, 0xC8($s0)
    ctx->pc = 0x13fb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 0));
    // 0x13fb90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x13fb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13fb94: 0xae0000cc  sw          $zero, 0xCC($s0)
    ctx->pc = 0x13fb94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 0));
    // 0x13fb98: 0xa200003c  sb          $zero, 0x3C($s0)
    ctx->pc = 0x13fb98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 60), (uint8_t)GPR_U32(ctx, 0));
    // 0x13fb9c: 0xa200003d  sb          $zero, 0x3D($s0)
    ctx->pc = 0x13fb9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 0));
    // 0x13fba0: 0x10200048  beqz        $at, . + 4 + (0x48 << 2)
    ctx->pc = 0x13FBA0u;
    {
        const bool branch_taken_0x13fba0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FBA0u;
        // 0x13fba4: 0xae0000d0  sw          $zero, 0xD0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fba0) {
            ctx->pc = 0x13FCC4u;
            goto label_13fcc4;
        }
    }
    ctx->pc = 0x13FBA8u;
    // 0x13fba8: 0x2a610009  slti        $at, $s3, 0x9
    ctx->pc = 0x13fba8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x13fbac: 0x14200036  bnez        $at, . + 4 + (0x36 << 2)
    ctx->pc = 0x13FBACu;
    {
        const bool branch_taken_0x13fbac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FBACu;
        // 0x13fbb0: 0x2662fff8  addiu       $v0, $s3, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fbac) {
            ctx->pc = 0x13FC88u;
            goto label_13fc88;
        }
    }
    ctx->pc = 0x13FBB4u;
    // 0x13fbb4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x13fbb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13fbb8:
    // 0x13fbb8: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fbb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fbbc: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x13fbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x13fbc0: 0x82282a  slt         $a1, $a0, $v0
    ctx->pc = 0x13fbc0u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13fbc4: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fbc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fbc8: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x13fbc8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x13fbcc: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fbccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fbd0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fbd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fbd4: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x13fbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x13fbd8: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fbd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fbdc: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fbdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fbe0: 0xacc00024  sw          $zero, 0x24($a2)
    ctx->pc = 0x13fbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 36), GPR_U32(ctx, 0));
    // 0x13fbe4: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fbe8: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fbe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fbec: 0xacc00028  sw          $zero, 0x28($a2)
    ctx->pc = 0x13fbecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 40), GPR_U32(ctx, 0));
    // 0x13fbf0: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fbf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fbf4: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fbf8: 0xacc00048  sw          $zero, 0x48($a2)
    ctx->pc = 0x13fbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 72), GPR_U32(ctx, 0));
    // 0x13fbfc: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc00: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fc00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fc04: 0xacc0004c  sw          $zero, 0x4C($a2)
    ctx->pc = 0x13fc04u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 76), GPR_U32(ctx, 0));
    // 0x13fc08: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fc08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc0c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fc10: 0xacc0006c  sw          $zero, 0x6C($a2)
    ctx->pc = 0x13fc10u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 108), GPR_U32(ctx, 0));
    // 0x13fc14: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fc14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc18: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fc18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fc1c: 0xacc00070  sw          $zero, 0x70($a2)
    ctx->pc = 0x13fc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 112), GPR_U32(ctx, 0));
    // 0x13fc20: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fc20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc24: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fc24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fc28: 0xacc00090  sw          $zero, 0x90($a2)
    ctx->pc = 0x13fc28u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 144), GPR_U32(ctx, 0));
    // 0x13fc2c: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc30: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fc30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fc34: 0xacc00094  sw          $zero, 0x94($a2)
    ctx->pc = 0x13fc34u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 148), GPR_U32(ctx, 0));
    // 0x13fc38: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fc38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc3c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fc40: 0xacc000b4  sw          $zero, 0xB4($a2)
    ctx->pc = 0x13fc40u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 180), GPR_U32(ctx, 0));
    // 0x13fc44: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fc44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc48: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fc48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fc4c: 0xacc000b8  sw          $zero, 0xB8($a2)
    ctx->pc = 0x13fc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 184), GPR_U32(ctx, 0));
    // 0x13fc50: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fc50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc54: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fc54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fc58: 0xacc000d8  sw          $zero, 0xD8($a2)
    ctx->pc = 0x13fc58u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 216), GPR_U32(ctx, 0));
    // 0x13fc5c: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc60: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fc60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fc64: 0xacc000dc  sw          $zero, 0xDC($a2)
    ctx->pc = 0x13fc64u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 220), GPR_U32(ctx, 0));
    // 0x13fc68: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fc68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc6c: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fc70: 0xacc000fc  sw          $zero, 0xFC($a2)
    ctx->pc = 0x13fc70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 252), GPR_U32(ctx, 0));
    // 0x13fc74: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x13fc74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc78: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x13fc78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x13fc7c: 0xacc00100  sw          $zero, 0x100($a2)
    ctx->pc = 0x13fc7cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 256), GPR_U32(ctx, 0));
    // 0x13fc80: 0x14a0ffcd  bnez        $a1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x13FC80u;
    {
        const bool branch_taken_0x13fc80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FC80u;
        // 0x13fc84: 0x24630120  addiu       $v1, $v1, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fc80) {
            ctx->pc = 0x13FBB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fbb8;
        }
    }
    ctx->pc = 0x13FC88u;
label_13fc88:
    // 0x13fc88: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x13fc88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x13fc8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13fc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13fc90: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x13FC90u;
    {
        const bool branch_taken_0x13fc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FC90u;
        // 0x13fc94: 0x21880  sll         $v1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fc90) {
            ctx->pc = 0x13FCB8u;
            goto label_13fcb8;
        }
    }
    ctx->pc = 0x13FC98u;
label_13fc98:
    // 0x13fc98: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x13fc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fc9c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13fc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x13fca0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13fca4: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x13fca4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x13fca8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x13fca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x13fcac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x13fcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x13fcb0: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x13fcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x13fcb4: 0x24630024  addiu       $v1, $v1, 0x24
    ctx->pc = 0x13fcb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
label_13fcb8:
    // 0x13fcb8: 0x93102a  slt         $v0, $a0, $s3
    ctx->pc = 0x13fcb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x13fcbc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x13FCBCu;
    {
        const bool branch_taken_0x13fcbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13fcbc) {
            ctx->pc = 0x13FC98u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fc98;
        }
    }
    ctx->pc = 0x13FCC4u;
label_13fcc4:
    // 0x13fcc4: 0x0  nop
    ctx->pc = 0x13fcc4u;
    // NOP
    // 0x13fcc8: 0x14082a  slt         $at, $zero, $s4
    ctx->pc = 0x13fcc8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x13fccc: 0x10200035  beqz        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x13FCCCu;
    {
        const bool branch_taken_0x13fccc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FCCCu;
        // 0x13fcd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fccc) {
            ctx->pc = 0x13FDA4u;
            goto label_13fda4;
        }
    }
    ctx->pc = 0x13FCD4u;
    // 0x13fcd4: 0x2a810009  slti        $at, $s4, 0x9
    ctx->pc = 0x13fcd4u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x13fcd8: 0x14200027  bnez        $at, . + 4 + (0x27 << 2)
    ctx->pc = 0x13FCD8u;
    {
        const bool branch_taken_0x13fcd8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FCD8u;
        // 0x13fcdc: 0x2682fff8  addiu       $v0, $s4, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fcd8) {
            ctx->pc = 0x13FD78u;
            goto label_13fd78;
        }
    }
    ctx->pc = 0x13FCE0u;
    // 0x13fce0: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x13fce0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13fce4:
    // 0x13fce4: 0x2a32021  addu        $a0, $s5, $v1
    ctx->pc = 0x13fce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x13fce8: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x13fce8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13fcec: 0x94880000  lhu         $t0, 0x0($a0)
    ctx->pc = 0x13fcecu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x13fcf0: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x13fcf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    // 0x13fcf4: 0xa2302a  slt         $a2, $a1, $v0
    ctx->pc = 0x13fcf4u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x13fcf8: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x13fcf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x13fcfc: 0xa4e80000  sh          $t0, 0x0($a3)
    ctx->pc = 0x13fcfcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x13fd00: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x13fd00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13fd04: 0x94880002  lhu         $t0, 0x2($a0)
    ctx->pc = 0x13fd04u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x13fd08: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x13fd08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x13fd0c: 0xa4e80002  sh          $t0, 0x2($a3)
    ctx->pc = 0x13fd0cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x13fd10: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x13fd10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13fd14: 0x94880004  lhu         $t0, 0x4($a0)
    ctx->pc = 0x13fd14u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x13fd18: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x13fd18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x13fd1c: 0xa4e80004  sh          $t0, 0x4($a3)
    ctx->pc = 0x13fd1cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 8));
    // 0x13fd20: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x13fd20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13fd24: 0x94880006  lhu         $t0, 0x6($a0)
    ctx->pc = 0x13fd24u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x13fd28: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x13fd28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x13fd2c: 0xa4e80006  sh          $t0, 0x6($a3)
    ctx->pc = 0x13fd2cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 6), (uint16_t)GPR_U32(ctx, 8));
    // 0x13fd30: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x13fd30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13fd34: 0x94880008  lhu         $t0, 0x8($a0)
    ctx->pc = 0x13fd34u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x13fd38: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x13fd38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x13fd3c: 0xa4e80008  sh          $t0, 0x8($a3)
    ctx->pc = 0x13fd3cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 8), (uint16_t)GPR_U32(ctx, 8));
    // 0x13fd40: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x13fd40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13fd44: 0x9488000a  lhu         $t0, 0xA($a0)
    ctx->pc = 0x13fd44u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x13fd48: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x13fd48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x13fd4c: 0xa4e8000a  sh          $t0, 0xA($a3)
    ctx->pc = 0x13fd4cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 10), (uint16_t)GPR_U32(ctx, 8));
    // 0x13fd50: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x13fd50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13fd54: 0x9488000c  lhu         $t0, 0xC($a0)
    ctx->pc = 0x13fd54u;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x13fd58: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x13fd58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x13fd5c: 0xa4e8000c  sh          $t0, 0xC($a3)
    ctx->pc = 0x13fd5cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 12), (uint16_t)GPR_U32(ctx, 8));
    // 0x13fd60: 0x9487000e  lhu         $a3, 0xE($a0)
    ctx->pc = 0x13fd60u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x13fd64: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x13fd64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13fd68: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x13fd68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x13fd6c: 0xa487000e  sh          $a3, 0xE($a0)
    ctx->pc = 0x13fd6cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 7));
    // 0x13fd70: 0x14c0ffdc  bnez        $a2, . + 4 + (-0x24 << 2)
    ctx->pc = 0x13FD70u;
    {
        const bool branch_taken_0x13fd70 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FD70u;
        // 0x13fd74: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fd70) {
            ctx->pc = 0x13FCE4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fce4;
        }
    }
    ctx->pc = 0x13FD78u;
label_13fd78:
    // 0x13fd78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x13FD78u;
    {
        const bool branch_taken_0x13fd78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13FD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FD78u;
        // 0x13fd7c: 0x52040  sll         $a0, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fd78) {
            ctx->pc = 0x13FD98u;
            goto label_13fd98;
        }
    }
    ctx->pc = 0x13FD80u;
label_13fd80:
    // 0x13fd80: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x13fd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x13fd84: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x13fd84u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x13fd88: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x13fd88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x13fd8c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x13fd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x13fd90: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x13fd90u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x13fd94: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x13fd94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
label_13fd98:
    // 0x13fd98: 0xb4102a  slt         $v0, $a1, $s4
    ctx->pc = 0x13fd98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x13fd9c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x13FD9Cu;
    {
        const bool branch_taken_0x13fd9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13FDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FD9Cu;
        // 0x13fda0: 0x2a41821  addu        $v1, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13fd9c) {
            ctx->pc = 0x13FD80u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_13fd80;
        }
    }
    ctx->pc = 0x13FDA4u;
label_13fda4:
    // 0x13fda4: 0x0  nop
    ctx->pc = 0x13fda4u;
    // NOP
    // 0x13fda8: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x13fda8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x13fdac: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x13fdacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x13fdb0: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x13fdb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x13fdb4: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x13fdb4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x13fdb8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x13fdb8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x13fdbc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x13fdbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x13fdc0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x13fdc0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x13fdc4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x13fdc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x13fdc8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x13fdc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13fdcc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x13fdccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x13fdd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x13fdd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13fdd4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13fdd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x13fdd8: 0x3e00008  jr          $ra
    ctx->pc = 0x13FDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13FDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13FDD8u;
        // 0x13fddc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13FDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13FDE0u;
}

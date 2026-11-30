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

// Function: sub_001B9670
// Address: 0x1b9670 - 0x1b9850
void sub_001B9670_0x1b9670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B9670_0x1b9670");
#endif

    switch (ctx->pc) {
        case 0x1b96bcu: goto label_1b96bc;
        case 0x1b96c0u: goto label_1b96c0;
        case 0x1b9704u: goto label_1b9704;
        case 0x1b9724u: goto label_1b9724;
        case 0x1b9734u: goto label_1b9734;
        case 0x1b975cu: goto label_1b975c;
        case 0x1b9780u: goto label_1b9780;
        case 0x1b978cu: goto label_1b978c;
        case 0x1b9798u: goto label_1b9798;
        case 0x1b97c0u: goto label_1b97c0;
        case 0x1b97d4u: goto label_1b97d4;
        default: break;
    }

    ctx->pc = 0x1b9670u;

    // 0x1b9670: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1b9670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1b9674: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1b9674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1b9678: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1b9678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1b967c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1b967cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1b9680: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b9680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b9684: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1b9684u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9688: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b9688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b968c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b968cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b9690: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1b9690u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9694: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b9694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b9698: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1b9698u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b969c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b969cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b96a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b96a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b96a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b96a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b96a8: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x1b96a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x1b96ac: 0xafa500cc  sw          $a1, 0xCC($sp)
    ctx->pc = 0x1b96acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 204), GPR_U32(ctx, 5));
    // 0x1b96b0: 0xafa700c8  sw          $a3, 0xC8($sp)
    ctx->pc = 0x1b96b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 7));
    // 0x1b96b4: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1B96B4u;
    {
        const bool branch_taken_0x1b96b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B96B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B96B4u;
        // 0x1b96b8: 0xafa000b0  sw          $zero, 0xB0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b96b4) {
            ctx->pc = 0x1B97F8u;
            goto label_1b97f8;
        }
    }
    ctx->pc = 0x1B96BCu;
label_1b96bc:
    // 0x1b96bc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b96bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b96c0:
    // 0x1b96c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b96c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b96c4: 0x2221804  sllv        $v1, $v0, $s1
    ctx->pc = 0x1b96c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 17) & 0x1F));
    // 0x1b96c8: 0x8fa200cc  lw          $v0, 0xCC($sp)
    ctx->pc = 0x1b96c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1b96cc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1b96ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x1b96d0: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x1B96D0u;
    {
        const bool branch_taken_0x1b96d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b96d0) {
            ctx->pc = 0x1B97D4u;
            goto label_1b97d4;
        }
    }
    ctx->pc = 0x1B96D8u;
    // 0x1b96d8: 0x8e830100  lw          $v1, 0x100($s4)
    ctx->pc = 0x1b96d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 256)));
    // 0x1b96dc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1b96dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b96e0: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1b96e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b96e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b96e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b96e8: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x1b96e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x1b96ec: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b96ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b96f0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1b96f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b96f4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b96f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b96f8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x1b96f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b96fc: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B96FCu;
    SET_GPR_U32(ctx, 31, 0x1B9704u);
    ctx->pc = 0x1B9700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B96FCu;
    // 0x1b9700: 0x2a0b02d  daddu       $s6, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B96FCu, 0x1B9704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9704u;
label_1b9704:
    // 0x1b9704: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b9704u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9708: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b9708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b970c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b970cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9710: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x1b9710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b9714: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1b9714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9718: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1b9718u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b971c: 0xc069874  jal         func_1A61D0
    ctx->pc = 0x1B971Cu;
    SET_GPR_U32(ctx, 31, 0x1B9724u);
    ctx->pc = 0x1B9720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B971Cu;
    // 0x1b9720: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A61D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A61D0u, 0x1B971Cu, 0x1B9724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9724u;
label_1b9724:
    // 0x1b9724: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1b9724u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9728: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b9728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b972c: 0xc0450a4  jal         func_114290
    ctx->pc = 0x1B972Cu;
    SET_GPR_U32(ctx, 31, 0x1B9734u);
    ctx->pc = 0x1B9730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B972Cu;
    // 0x1b9730: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x114290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114290u, 0x1B972Cu, 0x1B9734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9734u;
label_1b9734:
    // 0x1b9734: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B9734u;
    {
        const bool branch_taken_0x1b9734 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9734) {
            ctx->pc = 0x1B9764u;
            goto label_1b9764;
        }
    }
    ctx->pc = 0x1B973Cu;
    // 0x1b973c: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1b973cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1b9740: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b9740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9744: 0x24429220  addiu       $v0, $v0, -0x6DE0
    ctx->pc = 0x1b9744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939168));
    // 0x1b9748: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b9748u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b974c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b974cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b9750: 0x94440000  lhu         $a0, 0x0($v0)
    ctx->pc = 0x1b9750u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b9754: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B9754u;
    SET_GPR_U32(ctx, 31, 0x1B975Cu);
    ctx->pc = 0x1B9758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9754u;
    // 0x1b9758: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B9754u, 0x1B975Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B975Cu;
label_1b975c:
    // 0x1b975c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1B975Cu;
    {
        const bool branch_taken_0x1b975c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b975c) {
            ctx->pc = 0x1B97D4u;
            goto label_1b97d4;
        }
    }
    ctx->pc = 0x1B9764u;
label_1b9764:
    // 0x1b9764: 0x0  nop
    ctx->pc = 0x1b9764u;
    // NOP
    // 0x1b9768: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1b9768u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1b976c: 0x24429220  addiu       $v0, $v0, -0x6DE0
    ctx->pc = 0x1b976cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939168));
    // 0x1b9770: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1b9770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1b9774: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x1b9774u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1b9778: 0xc046704  jal         func_119C10
    ctx->pc = 0x1B9778u;
    SET_GPR_U32(ctx, 31, 0x1B9780u);
    ctx->pc = 0x1B977Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9778u;
    // 0x1b977c: 0x24530002  addiu       $s3, $v0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119C10u, 0x1B9778u, 0x1B9780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9780u;
label_1b9780:
    // 0x1b9780: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x1b9780u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b9784: 0xc0466c8  jal         func_119B20
    ctx->pc = 0x1B9784u;
    SET_GPR_U32(ctx, 31, 0x1B978Cu);
    ctx->pc = 0x1B9788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9784u;
    // 0x1b9788: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B20u, 0x1B9784u, 0x1B978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B978Cu;
label_1b978c:
    // 0x1b978c: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x1b978cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b9790: 0xc0466e0  jal         func_119B80
    ctx->pc = 0x1B9790u;
    SET_GPR_U32(ctx, 31, 0x1B9798u);
    ctx->pc = 0x1B9794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9790u;
    // 0x1b9794: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x119B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x119B80u, 0x1B9790u, 0x1B9798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9798u;
label_1b9798:
    // 0x1b9798: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x1b9798u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1b979c: 0x3c02447f  lui         $v0, 0x447F
    ctx->pc = 0x1b979cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17535 << 16));
    // 0x1b97a0: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x1b97a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x1b97a4: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1b97a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97a8: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x1b97a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b97ac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1b97acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97b0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1b97b0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1b97b4: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1b97b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97b8: 0xc045040  jal         func_114100
    ctx->pc = 0x1B97B8u;
    SET_GPR_U32(ctx, 31, 0x1B97C0u);
    ctx->pc = 0x1B97BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B97B8u;
    // 0x1b97bc: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x114100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x114100u, 0x1B97B8u, 0x1B97C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B97C0u;
label_1b97c0:
    // 0x1b97c0: 0x96640000  lhu         $a0, 0x0($s3)
    ctx->pc = 0x1b97c0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1b97c4: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x1b97c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b97c8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1b97c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b97cc: 0xc046d30  jal         func_11B4C0
    ctx->pc = 0x1B97CCu;
    SET_GPR_U32(ctx, 31, 0x1B97D4u);
    ctx->pc = 0x1B97D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B97CCu;
    // 0x1b97d0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B4C0u, 0x1B97CCu, 0x1B97D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B97D4u;
label_1b97d4:
    // 0x1b97d4: 0x0  nop
    ctx->pc = 0x1b97d4u;
    // NOP
    // 0x1b97d8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b97d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b97dc: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x1b97dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b97e0: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x1B97E0u;
    {
        const bool branch_taken_0x1b97e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B97E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B97E0u;
        // 0x1b97e4: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b97e0) {
            ctx->pc = 0x1B96C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b96c0;
        }
    }
    ctx->pc = 0x1B97E8u;
    // 0x1b97e8: 0x8fa200b0  lw          $v0, 0xB0($sp)
    ctx->pc = 0x1b97e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1b97ec: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x1b97ecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x1b97f0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x1b97f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x1b97f4: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x1b97f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
label_1b97f8:
    // 0x1b97f8: 0x8fa200c8  lw          $v0, 0xC8($sp)
    ctx->pc = 0x1b97f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
    // 0x1b97fc: 0x8c420028  lw          $v0, 0x28($v0)
    ctx->pc = 0x1b97fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1b9800: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x1b9800u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b9804: 0x1440ffad  bnez        $v0, . + 4 + (-0x53 << 2)
    ctx->pc = 0x1B9804u;
    {
        const bool branch_taken_0x1b9804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B9808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9804u;
        // 0x1b9808: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9804) {
            ctx->pc = 0x1B96BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b96bc;
        }
    }
    ctx->pc = 0x1B980Cu;
    // 0x1b980c: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x1b980cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9810: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1b9810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b9814: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1b9814u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b9818: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b9818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b981c: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1b981cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b9820: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b9820u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b9824: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b9824u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b9828: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b9828u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b982c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b982cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b9830: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b9830u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9834: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b9834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9838: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b9838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b983c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B983Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B983Cu;
        // 0x1b9840: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B983Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9844u;
    // 0x1b9844: 0x0  nop
    ctx->pc = 0x1b9844u;
    // NOP
    // 0x1b9848: 0x0  nop
    ctx->pc = 0x1b9848u;
    // NOP
    // 0x1b984c: 0x0  nop
    ctx->pc = 0x1b984cu;
    // NOP
    ctx->pc = 0x1b9850u;
}

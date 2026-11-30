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

// Function: sub_0017B7E0
// Address: 0x17b7e0 - 0x17b930
void sub_0017B7E0_0x17b7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017B7E0_0x17b7e0");
#endif

    switch (ctx->pc) {
        case 0x17b81cu: goto label_17b81c;
        case 0x17b840u: goto label_17b840;
        case 0x17b850u: goto label_17b850;
        case 0x17b85cu: goto label_17b85c;
        case 0x17b86cu: goto label_17b86c;
        case 0x17b878u: goto label_17b878;
        case 0x17b884u: goto label_17b884;
        case 0x17b88cu: goto label_17b88c;
        case 0x17b898u: goto label_17b898;
        case 0x17b8a8u: goto label_17b8a8;
        case 0x17b8c4u: goto label_17b8c4;
        case 0x17b8e0u: goto label_17b8e0;
        case 0x17b8e8u: goto label_17b8e8;
        case 0x17b910u: goto label_17b910;
        default: break;
    }

    ctx->pc = 0x17b7e0u;

    // 0x17b7e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x17b7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x17b7e4: 0x24060f70  addiu       $a2, $zero, 0xF70
    ctx->pc = 0x17b7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3952));
    // 0x17b7e8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x17b7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x17b7ec: 0x24070011  addiu       $a3, $zero, 0x11
    ctx->pc = 0x17b7ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x17b7f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x17b7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x17b7f4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x17b7f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17b7f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17b7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17b7fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x17b7fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b800: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17b800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17b804: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x17b804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b808: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x17b808u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b80c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x17b80cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b810: 0x3c040018  lui         $a0, 0x18
    ctx->pc = 0x17b810u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24 << 16));
    // 0x17b814: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x17B814u;
    SET_GPR_U32(ctx, 31, 0x17B81Cu);
    ctx->pc = 0x17B818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B814u;
    // 0x17b818: 0x2484b6e0  addiu       $a0, $a0, -0x4920 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x17B814u, 0x17B81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B81Cu;
label_17b81c:
    // 0x17b81c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17b81cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b820: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x17B820u;
    {
        const bool branch_taken_0x17b820 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x17b820) {
            ctx->pc = 0x17B910u;
            goto label_17b910;
        }
    }
    ctx->pc = 0x17B828u;
    // 0x17b828: 0xae3003d8  sw          $s0, 0x3D8($s1)
    ctx->pc = 0x17b828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 984), GPR_U32(ctx, 16));
    // 0x17b82c: 0x3c024080  lui         $v0, 0x4080
    ctx->pc = 0x17b82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16512 << 16));
    // 0x17b830: 0xae2003e4  sw          $zero, 0x3E4($s1)
    ctx->pc = 0x17b830u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 996), GPR_U32(ctx, 0));
    // 0x17b834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17b834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b838: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x17B838u;
    SET_GPR_U32(ctx, 31, 0x17B840u);
    ctx->pc = 0x17B83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B838u;
    // 0x17b83c: 0xae2203b0  sw          $v0, 0x3B0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 944), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x17B838u, 0x17B840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B840u;
label_17b840:
    // 0x17b840: 0xae2203e8  sw          $v0, 0x3E8($s1)
    ctx->pc = 0x17b840u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1000), GPR_U32(ctx, 2));
    // 0x17b844: 0xae2003ec  sw          $zero, 0x3EC($s1)
    ctx->pc = 0x17b844u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1004), GPR_U32(ctx, 0));
    // 0x17b848: 0xc04df04  jal         func_137C10
    ctx->pc = 0x17B848u;
    SET_GPR_U32(ctx, 31, 0x17B850u);
    ctx->pc = 0x17B84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B848u;
    // 0x17b84c: 0x8e2403d8  lw          $a0, 0x3D8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 984)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C10u, 0x17B848u, 0x17B850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B850u;
label_17b850:
    // 0x17b850: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x17b850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b854: 0xc04e038  jal         func_1380E0
    ctx->pc = 0x17B854u;
    SET_GPR_U32(ctx, 31, 0x17B85Cu);
    ctx->pc = 0x17B858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B854u;
    // 0x17b858: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1380E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1380E0u, 0x17B854u, 0x17B85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B85Cu;
label_17b85c:
    // 0x17b85c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17b85cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b860: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x17b860u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b864: 0xc04611a  jal         func_118468
    ctx->pc = 0x17B864u;
    SET_GPR_U32(ctx, 31, 0x17B86Cu);
    ctx->pc = 0x17B868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B864u;
    // 0x17b868: 0x26240380  addiu       $a0, $s1, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x17B864u, 0x17B86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B86Cu;
label_17b86c:
    // 0x17b86c: 0x26240380  addiu       $a0, $s1, 0x380
    ctx->pc = 0x17b86cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 896));
    // 0x17b870: 0xc046144  jal         func_118510
    ctx->pc = 0x17B870u;
    SET_GPR_U32(ctx, 31, 0x17B878u);
    ctx->pc = 0x17B874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B870u;
    // 0x17b874: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118510u, 0x17B870u, 0x17B878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B878u;
label_17b878:
    // 0x17b878: 0x26240300  addiu       $a0, $s1, 0x300
    ctx->pc = 0x17b878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 768));
    // 0x17b87c: 0xc0461e0  jal         func_118780
    ctx->pc = 0x17B87Cu;
    SET_GPR_U32(ctx, 31, 0x17B884u);
    ctx->pc = 0x17B880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B87Cu;
    // 0x17b880: 0x26250380  addiu       $a1, $s1, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x17B87Cu, 0x17B884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B884u;
label_17b884:
    // 0x17b884: 0xc04df10  jal         func_137C40
    ctx->pc = 0x17B884u;
    SET_GPR_U32(ctx, 31, 0x17B88Cu);
    ctx->pc = 0x17B888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B884u;
    // 0x17b888: 0x8e2403d8  lw          $a0, 0x3D8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 984)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x17B884u, 0x17B88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B88Cu;
label_17b88c:
    // 0x17b88c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x17b88cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b890: 0xc046380  jal         func_118E00
    ctx->pc = 0x17B890u;
    SET_GPR_U32(ctx, 31, 0x17B898u);
    ctx->pc = 0x17B894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B890u;
    // 0x17b894: 0x26240300  addiu       $a0, $s1, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17B890u, 0x17B898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B898u;
label_17b898:
    // 0x17b898: 0x262403a0  addiu       $a0, $s1, 0x3A0
    ctx->pc = 0x17b898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 928));
    // 0x17b89c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x17b89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17b8a0: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x17B8A0u;
    SET_GPR_U32(ctx, 31, 0x17B8A8u);
    ctx->pc = 0x17B8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B8A0u;
    // 0x17b8a4: 0x26260300  addiu       $a2, $s1, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x17B8A0u, 0x17B8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B8A8u;
label_17b8a8:
    // 0x17b8a8: 0x7a2203a0  lq          $v0, 0x3A0($s1)
    ctx->pc = 0x17b8a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 928)));
    // 0x17b8ac: 0x262503a0  addiu       $a1, $s1, 0x3A0
    ctx->pc = 0x17b8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 928));
    // 0x17b8b0: 0x26240300  addiu       $a0, $s1, 0x300
    ctx->pc = 0x17b8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 768));
    // 0x17b8b4: 0x7e2203c0  sq          $v0, 0x3C0($s1)
    ctx->pc = 0x17b8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 960), GPR_VEC(ctx, 2));
    // 0x17b8b8: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x17b8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17b8bc: 0xc046380  jal         func_118E00
    ctx->pc = 0x17B8BCu;
    SET_GPR_U32(ctx, 31, 0x17B8C4u);
    ctx->pc = 0x17B8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B8BCu;
    // 0x17b8c0: 0xe62003d4  swc1        $f0, 0x3D4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 980), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x17B8BCu, 0x17B8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B8C4u;
label_17b8c4:
    // 0x17b8c4: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x17b8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x17b8c8: 0x2442e850  addiu       $v0, $v0, -0x17B0
    ctx->pc = 0x17b8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961232));
    // 0x17b8cc: 0xae2203fc  sw          $v0, 0x3FC($s1)
    ctx->pc = 0x17b8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1020), GPR_U32(ctx, 2));
    // 0x17b8d0: 0x8e2203fc  lw          $v0, 0x3FC($s1)
    ctx->pc = 0x17b8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1020)));
    // 0x17b8d4: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x17b8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x17b8d8: 0xc051a90  jal         func_146A40
    ctx->pc = 0x17B8D8u;
    SET_GPR_U32(ctx, 31, 0x17B8E0u);
    ctx->pc = 0x17B8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B8D8u;
    // 0x17b8dc: 0xe62003f4  swc1        $f0, 0x3F4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 1012), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A40u, 0x17B8D8u, 0x17B8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B8E0u;
label_17b8e0:
    // 0x17b8e0: 0xc051a98  jal         func_146A60
    ctx->pc = 0x17B8E0u;
    SET_GPR_U32(ctx, 31, 0x17B8E8u);
    ctx->pc = 0x17B8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B8E0u;
    // 0x17b8e4: 0xae220400  sw          $v0, 0x400($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 1024), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x17B8E0u, 0x17B8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B8E8u;
label_17b8e8:
    // 0x17b8e8: 0xae220404  sw          $v0, 0x404($s1)
    ctx->pc = 0x17b8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1028), GPR_U32(ctx, 2));
    // 0x17b8ec: 0x26240410  addiu       $a0, $s1, 0x410
    ctx->pc = 0x17b8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1040));
    // 0x17b8f0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x17b8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x17b8f4: 0xa2200408  sb          $zero, 0x408($s1)
    ctx->pc = 0x17b8f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1032), (uint8_t)GPR_U32(ctx, 0));
    // 0x17b8f8: 0xae22040c  sw          $v0, 0x40C($s1)
    ctx->pc = 0x17b8f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1036), GPR_U32(ctx, 2));
    // 0x17b8fc: 0x26250430  addiu       $a1, $s1, 0x430
    ctx->pc = 0x17b8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1072));
    // 0x17b900: 0x8e270400  lw          $a3, 0x400($s1)
    ctx->pc = 0x17b900u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x17b904: 0x8e280404  lw          $t0, 0x404($s1)
    ctx->pc = 0x17b904u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1028)));
    // 0x17b908: 0xc06205c  jal         func_188170
    ctx->pc = 0x17B908u;
    SET_GPR_U32(ctx, 31, 0x17B910u);
    ctx->pc = 0x17B90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17B908u;
    // 0x17b90c: 0x2406003c  addiu       $a2, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x188170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188170u, 0x17B908u, 0x17B910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17B910u;
label_17b910:
    // 0x17b910: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x17b910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x17b914: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x17b914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17b918: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17b918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17b91c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17b91cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17b920: 0x3e00008  jr          $ra
    ctx->pc = 0x17B920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17B920u;
        // 0x17b924: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17B920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17B928u;
    // 0x17b928: 0x0  nop
    ctx->pc = 0x17b928u;
    // NOP
    // 0x17b92c: 0x0  nop
    ctx->pc = 0x17b92cu;
    // NOP
    ctx->pc = 0x17b930u;
}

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

// Function: sub_0015F900
// Address: 0x15f900 - 0x15fff0
void sub_0015F900_0x15f900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F900_0x15f900");
#endif

    switch (ctx->pc) {
        case 0x15f964u: goto label_15f964;
        case 0x15f974u: goto label_15f974;
        case 0x15f97cu: goto label_15f97c;
        case 0x15f98cu: goto label_15f98c;
        case 0x15f994u: goto label_15f994;
        case 0x15f9a8u: goto label_15f9a8;
        case 0x15f9b0u: goto label_15f9b0;
        case 0x15f9bcu: goto label_15f9bc;
        case 0x15f9c8u: goto label_15f9c8;
        case 0x15f9f0u: goto label_15f9f0;
        case 0x15fa04u: goto label_15fa04;
        case 0x15fa1cu: goto label_15fa1c;
        case 0x15fa34u: goto label_15fa34;
        case 0x15fa68u: goto label_15fa68;
        case 0x15fae0u: goto label_15fae0;
        case 0x15faf4u: goto label_15faf4;
        case 0x15fb1cu: goto label_15fb1c;
        case 0x15fb54u: goto label_15fb54;
        case 0x15fb70u: goto label_15fb70;
        case 0x15fb78u: goto label_15fb78;
        case 0x15fb98u: goto label_15fb98;
        case 0x15fba8u: goto label_15fba8;
        case 0x15fc24u: goto label_15fc24;
        case 0x15fc34u: goto label_15fc34;
        case 0x15fcacu: goto label_15fcac;
        case 0x15fcbcu: goto label_15fcbc;
        case 0x15fd04u: goto label_15fd04;
        case 0x15fd18u: goto label_15fd18;
        case 0x15fd50u: goto label_15fd50;
        case 0x15fd60u: goto label_15fd60;
        case 0x15fda8u: goto label_15fda8;
        case 0x15fdbcu: goto label_15fdbc;
        case 0x15fe00u: goto label_15fe00;
        case 0x15fe0cu: goto label_15fe0c;
        case 0x15fe20u: goto label_15fe20;
        case 0x15fe2cu: goto label_15fe2c;
        case 0x15fe40u: goto label_15fe40;
        case 0x15fe54u: goto label_15fe54;
        case 0x15fe84u: goto label_15fe84;
        case 0x15fe94u: goto label_15fe94;
        case 0x15feb4u: goto label_15feb4;
        case 0x15fec0u: goto label_15fec0;
        case 0x15fec8u: goto label_15fec8;
        case 0x15fedcu: goto label_15fedc;
        case 0x15fee8u: goto label_15fee8;
        case 0x15fefcu: goto label_15fefc;
        case 0x15ff08u: goto label_15ff08;
        case 0x15ff1cu: goto label_15ff1c;
        case 0x15ff4cu: goto label_15ff4c;
        case 0x15ff64u: goto label_15ff64;
        case 0x15ff88u: goto label_15ff88;
        case 0x15ffa0u: goto label_15ffa0;
        case 0x15ffc4u: goto label_15ffc4;
        default: break;
    }

    ctx->pc = 0x15f900u;

    // 0x15f900: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x15f900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x15f904: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x15f904u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x15f908: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x15f908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x15f90c: 0x3c033e12  lui         $v1, 0x3E12
    ctx->pc = 0x15f90cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15890 << 16));
    // 0x15f910: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x15f910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x15f914: 0x34634925  ori         $v1, $v1, 0x4925
    ctx->pc = 0x15f914u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18725);
    // 0x15f918: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x15f918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x15f91c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x15f91cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f920: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x15f920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x15f924: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x15f924u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x15f928: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x15f928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x15f92c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x15f92cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15f930: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x15f930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x15f934: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x15f934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x15f938: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x15f938u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x15f93c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f93cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f940: 0x8ca50b14  lw          $a1, 0xB14($a1)
    ctx->pc = 0x15f940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 2836)));
    // 0x15f944: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x15f944u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15f948: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x15f948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x15f94c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x15f94cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15f950: 0x0  nop
    ctx->pc = 0x15f950u;
    // NOP
    // 0x15f954: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x15f954u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x15f958: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x15f958u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x15f95c: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x15F95Cu;
    SET_GPR_U32(ctx, 31, 0x15F964u);
    ctx->pc = 0x15F960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F95Cu;
    // 0x15f960: 0x46001501  sub.s       $f20, $f2, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x15F95Cu, 0x15F964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F964u;
label_15f964:
    // 0x15f964: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15f964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f968: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15f968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f96c: 0xc040454  jal         func_101150
    ctx->pc = 0x15F96Cu;
    SET_GPR_U32(ctx, 31, 0x15F974u);
    ctx->pc = 0x15F970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F96Cu;
    // 0x15f970: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x15F96Cu, 0x15F974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F974u;
label_15f974:
    // 0x15f974: 0xc0402e0  jal         func_100B80
    ctx->pc = 0x15F974u;
    SET_GPR_U32(ctx, 31, 0x15F97Cu);
    ctx->pc = 0x15F978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F974u;
    // 0x15f978: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100B80u, 0x15F974u, 0x15F97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F97Cu;
label_15f97c:
    // 0x15f97c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x15f97cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f980: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x15f980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f984: 0xc040454  jal         func_101150
    ctx->pc = 0x15F984u;
    SET_GPR_U32(ctx, 31, 0x15F98Cu);
    ctx->pc = 0x15F988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F984u;
    // 0x15f988: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101150u, 0x15F984u, 0x15F98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F98Cu;
label_15f98c:
    // 0x15f98c: 0xc049944  jal         func_126510
    ctx->pc = 0x15F98Cu;
    SET_GPR_U32(ctx, 31, 0x15F994u);
    ctx->pc = 0x15F990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F98Cu;
    // 0x15f990: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126510u, 0x15F98Cu, 0x15F994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F994u;
label_15f994:
    // 0x15f994: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15f994u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f998: 0x3c024100  lui         $v0, 0x4100
    ctx->pc = 0x15f998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16640 << 16));
    // 0x15f99c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x15f99cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15f9a0: 0xc057d0c  jal         func_15F430
    ctx->pc = 0x15F9A0u;
    SET_GPR_U32(ctx, 31, 0x15F9A8u);
    ctx->pc = 0x15F9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F9A0u;
    // 0x15f9a4: 0x3c047000  lui         $a0, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F430u, 0x15F9A0u, 0x15F9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F9A8u;
label_15f9a8:
    // 0x15f9a8: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x15F9A8u;
    SET_GPR_U32(ctx, 31, 0x15F9B0u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x15F9A8u, 0x15F9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F9B0u;
label_15f9b0:
    // 0x15f9b0: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x15f9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x15f9b4: 0xc047f68  jal         func_11FDA0
    ctx->pc = 0x15F9B4u;
    SET_GPR_U32(ctx, 31, 0x15F9BCu);
    ctx->pc = 0x15F9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F9B4u;
    // 0x15f9b8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FDA0u, 0x15F9B4u, 0x15F9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F9BCu;
label_15f9bc:
    // 0x15f9bc: 0xaea20b18  sw          $v0, 0xB18($s5)
    ctx->pc = 0x15f9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2840), GPR_U32(ctx, 2));
    // 0x15f9c0: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x15F9C0u;
    SET_GPR_U32(ctx, 31, 0x15F9C8u);
    ctx->pc = 0x15F9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F9C0u;
    // 0x15f9c4: 0x8ea40a6c  lw          $a0, 0xA6C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x15F9C0u, 0x15F9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F9C8u;
label_15f9c8:
    // 0x15f9c8: 0x8ea30b18  lw          $v1, 0xB18($s5)
    ctx->pc = 0x15f9c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
    // 0x15f9cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15f9ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15f9d0: 0x441004  sllv        $v0, $a0, $v0
    ctx->pc = 0x15f9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x15f9d4: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x15f9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x15f9d8: 0xaea20b18  sw          $v0, 0xB18($s5)
    ctx->pc = 0x15f9d8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2840), GPR_U32(ctx, 2));
    // 0x15f9dc: 0x92a20b53  lbu         $v0, 0xB53($s5)
    ctx->pc = 0x15f9dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2899)));
    // 0x15f9e0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x15F9E0u;
    {
        const bool branch_taken_0x15f9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f9e0) {
            ctx->pc = 0x15FA20u;
            goto label_15fa20;
        }
    }
    ctx->pc = 0x15F9E8u;
    // 0x15f9e8: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x15F9E8u;
    SET_GPR_U32(ctx, 31, 0x15F9F0u);
    ctx->pc = 0x15F9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F9E8u;
    // 0x15f9ec: 0x8ea40a6c  lw          $a0, 0xA6C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x15F9E8u, 0x15F9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F9F0u;
label_15f9f0:
    // 0x15f9f0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x15f9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x15f9f4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x15F9F4u;
    {
        const bool branch_taken_0x15f9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x15f9f4) {
            ctx->pc = 0x15FA1Cu;
            goto label_15fa1c;
        }
    }
    ctx->pc = 0x15F9FCu;
    // 0x15f9fc: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x15F9FCu;
    SET_GPR_U32(ctx, 31, 0x15FA04u);
    ctx->pc = 0x15FA00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F9FCu;
    // 0x15fa00: 0x8ea40a6c  lw          $a0, 0xA6C($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2668)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x15F9FCu, 0x15FA04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA04u;
label_15fa04:
    // 0x15fa04: 0x8ea30b18  lw          $v1, 0xB18($s5)
    ctx->pc = 0x15fa04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
    // 0x15fa08: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15fa08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15fa0c: 0x441004  sllv        $v0, $a0, $v0
    ctx->pc = 0x15fa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x15fa10: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x15fa10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x15fa14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x15FA14u;
    {
        const bool branch_taken_0x15fa14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FA14u;
        // 0x15fa18: 0xaea20b18  sw          $v0, 0xB18($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 2840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fa14) {
            ctx->pc = 0x15FA20u;
            goto label_15fa20;
        }
    }
    ctx->pc = 0x15FA1Cu;
label_15fa1c:
    // 0x15fa1c: 0xaea00b18  sw          $zero, 0xB18($s5)
    ctx->pc = 0x15fa1cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2840), GPR_U32(ctx, 0));
label_15fa20:
    // 0x15fa20: 0x8ea20b18  lw          $v0, 0xB18($s5)
    ctx->pc = 0x15fa20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
    // 0x15fa24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FA24u;
    {
        const bool branch_taken_0x15fa24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15FA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FA24u;
        // 0x15fa28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fa24) {
            ctx->pc = 0x15FA34u;
            goto label_15fa34;
        }
    }
    ctx->pc = 0x15FA2Cu;
    // 0x15fa2c: 0x10000166  b           . + 4 + (0x166 << 2)
    ctx->pc = 0x15FA2Cu;
    {
        const bool branch_taken_0x15fa2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FA2Cu;
        // 0x15fa30: 0xdfbf0070  ld          $ra, 0x70($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fa2c) {
            ctx->pc = 0x15FFC8u;
            goto label_15ffc8;
        }
    }
    ctx->pc = 0x15FA34u;
label_15fa34:
    // 0x15fa34: 0x8eb10b98  lw          $s1, 0xB98($s5)
    ctx->pc = 0x15fa34u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2968)));
    // 0x15fa38: 0x8eb20ba0  lw          $s2, 0xBA0($s5)
    ctx->pc = 0x15fa38u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2976)));
    // 0x15fa3c: 0xaeb00b68  sw          $s0, 0xB68($s5)
    ctx->pc = 0x15fa3cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 2920), GPR_U32(ctx, 16));
    // 0x15fa40: 0xaeb00c68  sw          $s0, 0xC68($s5)
    ctx->pc = 0x15fa40u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3176), GPR_U32(ctx, 16));
    // 0x15fa44: 0xaeb00d68  sw          $s0, 0xD68($s5)
    ctx->pc = 0x15fa44u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3432), GPR_U32(ctx, 16));
    // 0x15fa48: 0xaeb00e68  sw          $s0, 0xE68($s5)
    ctx->pc = 0x15fa48u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3688), GPR_U32(ctx, 16));
    // 0x15fa4c: 0xaeb01168  sw          $s0, 0x1168($s5)
    ctx->pc = 0x15fa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4456), GPR_U32(ctx, 16));
    // 0x15fa50: 0xaeb00f68  sw          $s0, 0xF68($s5)
    ctx->pc = 0x15fa50u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3944), GPR_U32(ctx, 16));
    // 0x15fa54: 0xaeb01268  sw          $s0, 0x1268($s5)
    ctx->pc = 0x15fa54u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4712), GPR_U32(ctx, 16));
    // 0x15fa58: 0x8ea40b68  lw          $a0, 0xB68($s5)
    ctx->pc = 0x15fa58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15fa5c: 0x8ea50b9c  lw          $a1, 0xB9C($s5)
    ctx->pc = 0x15fa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2972)));
    // 0x15fa60: 0xc045ce6  jal         func_117398
    ctx->pc = 0x15FA60u;
    SET_GPR_U32(ctx, 31, 0x15FA68u);
    ctx->pc = 0x15FA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FA60u;
    // 0x15fa64: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x15FA60u, 0x15FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FA68u;
label_15fa68:
    // 0x15fa68: 0x8ea70b68  lw          $a3, 0xB68($s5)
    ctx->pc = 0x15fa68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15fa6c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15fa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15fa70: 0x7aa60000  lq          $a2, 0x0($s5)
    ctx->pc = 0x15fa70u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x15fa74: 0x7aa50010  lq          $a1, 0x10($s5)
    ctx->pc = 0x15fa74u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x15fa78: 0x7aa40020  lq          $a0, 0x20($s5)
    ctx->pc = 0x15fa78u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 21), 32)));
    // 0x15fa7c: 0x7aa30030  lq          $v1, 0x30($s5)
    ctx->pc = 0x15fa7cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x15fa80: 0x7ce60000  sq          $a2, 0x0($a3)
    ctx->pc = 0x15fa80u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 6));
    // 0x15fa84: 0x7ce50010  sq          $a1, 0x10($a3)
    ctx->pc = 0x15fa84u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 5));
    // 0x15fa88: 0x7ce40020  sq          $a0, 0x20($a3)
    ctx->pc = 0x15fa88u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 4));
    // 0x15fa8c: 0x7ce30030  sq          $v1, 0x30($a3)
    ctx->pc = 0x15fa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 3));
    // 0x15fa90: 0x8ea30ac0  lw          $v1, 0xAC0($s5)
    ctx->pc = 0x15fa90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2752)));
    // 0x15fa94: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x15FA94u;
    {
        const bool branch_taken_0x15fa94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x15fa94) {
            ctx->pc = 0x15FAD0u;
            goto label_15fad0;
        }
    }
    ctx->pc = 0x15FA9Cu;
    // 0x15fa9c: 0x86a504ec  lh          $a1, 0x4EC($s5)
    ctx->pc = 0x15fa9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1260)));
    // 0x15faa0: 0x3c033980  lui         $v1, 0x3980
    ctx->pc = 0x15faa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14720 << 16));
    // 0x15faa4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x15faa4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15faa8: 0x8ea20b68  lw          $v0, 0xB68($s5)
    ctx->pc = 0x15faa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15faac: 0x24040800  addiu       $a0, $zero, 0x800
    ctx->pc = 0x15faacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x15fab0: 0x30a30fff  andi        $v1, $a1, 0xFFF
    ctx->pc = 0x15fab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4095);
    // 0x15fab4: 0x831823  subu        $v1, $a0, $v1
    ctx->pc = 0x15fab4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x15fab8: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x15fab8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x15fabc: 0xc4400034  lwc1        $f0, 0x34($v0)
    ctx->pc = 0x15fabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15fac0: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x15fac0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x15fac4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x15fac4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x15fac8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x15fac8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x15facc: 0xe4400034  swc1        $f0, 0x34($v0)
    ctx->pc = 0x15faccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 52), bits); }
label_15fad0:
    // 0x15fad0: 0x8ea60b68  lw          $a2, 0xB68($s5)
    ctx->pc = 0x15fad0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15fad4: 0x26a50760  addiu       $a1, $s5, 0x760
    ctx->pc = 0x15fad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 1888));
    // 0x15fad8: 0xc046094  jal         func_118250
    ctx->pc = 0x15FAD8u;
    SET_GPR_U32(ctx, 31, 0x15FAE0u);
    ctx->pc = 0x15FADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FAD8u;
    // 0x15fadc: 0x24c40040  addiu       $a0, $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x15FAD8u, 0x15FAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FAE0u;
label_15fae0:
    // 0x15fae0: 0x2a210003  slti        $at, $s1, 0x3
    ctx->pc = 0x15fae0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x15fae4: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x15FAE4u;
    {
        const bool branch_taken_0x15fae4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x15FAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FAE4u;
        // 0x15fae8: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fae4) {
            ctx->pc = 0x15FB34u;
            goto label_15fb34;
        }
    }
    ctx->pc = 0x15FAECu;
    // 0x15faec: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x15faecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x15faf0: 0x24140080  addiu       $s4, $zero, 0x80
    ctx->pc = 0x15faf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_15faf4:
    // 0x15faf4: 0x2531821  addu        $v1, $s2, $s3
    ctx->pc = 0x15faf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x15faf8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x15faf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x15fafc: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x15fafcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x15fb00: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x15FB00u;
    {
        const bool branch_taken_0x15fb00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x15FB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FB00u;
        // 0x15fb04: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fb00) {
            ctx->pc = 0x15FB1Cu;
            goto label_15fb1c;
        }
    }
    ctx->pc = 0x15FB08u;
    // 0x15fb08: 0x8ea30b68  lw          $v1, 0xB68($s5)
    ctx->pc = 0x15fb08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15fb0c: 0x742021  addu        $a0, $v1, $s4
    ctx->pc = 0x15fb0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x15fb10: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x15fb10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x15fb14: 0xc046094  jal         func_118250
    ctx->pc = 0x15FB14u;
    SET_GPR_U32(ctx, 31, 0x15FB1Cu);
    ctx->pc = 0x15FB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FB14u;
    // 0x15fb18: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x15FB14u, 0x15FB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB1Cu;
label_15fb1c:
    // 0x15fb1c: 0x0  nop
    ctx->pc = 0x15fb1cu;
    // NOP
    // 0x15fb20: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x15fb20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x15fb24: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x15fb24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x15fb28: 0x26730002  addiu       $s3, $s3, 0x2
    ctx->pc = 0x15fb28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 2));
    // 0x15fb2c: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x15FB2Cu;
    {
        const bool branch_taken_0x15fb2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x15FB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FB2Cu;
        // 0x15fb30: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fb2c) {
            ctx->pc = 0x15FAF4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15faf4;
        }
    }
    ctx->pc = 0x15FB34u;
label_15fb34:
    // 0x15fb34: 0x0  nop
    ctx->pc = 0x15fb34u;
    // NOP
    // 0x15fb38: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x15fb38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x15fb3c: 0xc6a00248  lwc1        $f0, 0x248($s5)
    ctx->pc = 0x15fb3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15fb40: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x15fb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x15fb44: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x15fb44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15fb48: 0x26a40180  addiu       $a0, $s5, 0x180
    ctx->pc = 0x15fb48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 384));
    // 0x15fb4c: 0xc045d8e  jal         func_117638
    ctx->pc = 0x15FB4Cu;
    SET_GPR_U32(ctx, 31, 0x15FB54u);
    ctx->pc = 0x15FB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FB4Cu;
    // 0x15fb50: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117638u, 0x15FB4Cu, 0x15FB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB54u;
label_15fb54:
    // 0x15fb54: 0xc6a00388  lwc1        $f0, 0x388($s5)
    ctx->pc = 0x15fb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 904)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x15fb58: 0x3c023f4c  lui         $v0, 0x3F4C
    ctx->pc = 0x15fb58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16204 << 16));
    // 0x15fb5c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x15fb5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x15fb60: 0x26a402c0  addiu       $a0, $s5, 0x2C0
    ctx->pc = 0x15fb60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 704));
    // 0x15fb64: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x15fb64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x15fb68: 0xc045d8e  jal         func_117638
    ctx->pc = 0x15FB68u;
    SET_GPR_U32(ctx, 31, 0x15FB70u);
    ctx->pc = 0x15FB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FB68u;
    // 0x15fb6c: 0x46000b02  mul.s       $f12, $f1, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x117638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117638u, 0x15FB68u, 0x15FB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB70u;
label_15fb70:
    // 0x15fb70: 0xc050098  jal         func_140260
    ctx->pc = 0x15FB70u;
    SET_GPR_U32(ctx, 31, 0x15FB78u);
    ctx->pc = 0x140260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140260u, 0x15FB70u, 0x15FB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB78u;
label_15fb78:
    // 0x15fb78: 0x1440009c  bnez        $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x15FB78u;
    {
        const bool branch_taken_0x15fb78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fb78) {
            ctx->pc = 0x15FDECu;
            goto label_15fdec;
        }
    }
    ctx->pc = 0x15FB80u;
    // 0x15fb80: 0x92a30b63  lbu         $v1, 0xB63($s5)
    ctx->pc = 0x15fb80u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 2915)));
    // 0x15fb84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15fb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15fb88: 0x14620098  bne         $v1, $v0, . + 4 + (0x98 << 2)
    ctx->pc = 0x15FB88u;
    {
        const bool branch_taken_0x15fb88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x15FB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FB88u;
        // 0x15fb8c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fb88) {
            ctx->pc = 0x15FDECu;
            goto label_15fdec;
        }
    }
    ctx->pc = 0x15FB90u;
    // 0x15fb90: 0xc049948  jal         func_126520
    ctx->pc = 0x15FB90u;
    SET_GPR_U32(ctx, 31, 0x15FB98u);
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x15FB90u, 0x15FB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FB98u;
label_15fb98:
    // 0x15fb98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15fb98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fb9c: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x15fb9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x15fba0: 0xc04611a  jal         func_118468
    ctx->pc = 0x15FBA0u;
    SET_GPR_U32(ctx, 31, 0x15FBA8u);
    ctx->pc = 0x15FBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FBA0u;
    // 0x15fba4: 0x26a60340  addiu       $a2, $s5, 0x340 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x15FBA0u, 0x15FBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FBA8u;
label_15fba8:
    // 0x15fba8: 0xc6a1038c  lwc1        $f1, 0x38C($s5)
    ctx->pc = 0x15fba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 908)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x15fbac: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x15fbacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x15fbb0: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x15fbb0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x15fbb4: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x15fbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x15fbb8: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x15fbb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x15fbbc: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x15fbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x15fbc0: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x15fbc0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x15fbc4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x15fbc4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x15fbc8: 0x46011042  mul.s       $f1, $f2, $f1
    ctx->pc = 0x15fbc8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x15fbcc: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x15fbccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x15fbd0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x15fbd0u;
    { if (ctx->f[1] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = FPU_DIV_S(ctx->f[0], ctx->f[1]); }
    // 0x15fbd4: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x15fbd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x15fbd8: 0x0  nop
    ctx->pc = 0x15fbd8u;
    // NOP
    // 0x15fbdc: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x15fbdcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x15fbe0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x15fbe0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x15fbe4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x15fbe4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x15fbe8: 0x0  nop
    ctx->pc = 0x15fbe8u;
    // NOP
    // 0x15fbec: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x15fbecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x15fbf0: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x15fbf0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x15fbf4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FBF4u;
    {
        const bool branch_taken_0x15fbf4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FBF4u;
        // 0x15fbf8: 0x28610fe1  slti        $at, $v1, 0xFE1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4065) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fbf4) {
            ctx->pc = 0x15FC04u;
            goto label_15fc04;
        }
    }
    ctx->pc = 0x15FBFCu;
    // 0x15fbfc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x15fbfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc00: 0x28610fe1  slti        $at, $v1, 0xFE1
    ctx->pc = 0x15fc00u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4065) ? 1 : 0);
label_15fc04:
    // 0x15fc04: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x15FC04u;
    {
        const bool branch_taken_0x15fc04 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fc04) {
            ctx->pc = 0x15FC10u;
            goto label_15fc10;
        }
    }
    ctx->pc = 0x15FC0Cu;
    // 0x15fc0c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x15fc0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15fc10:
    // 0x15fc10: 0x86a203ac  lh          $v0, 0x3AC($s5)
    ctx->pc = 0x15fc10u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 940)));
    // 0x15fc14: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15fc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc18: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15fc18u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fc1c: 0xc049948  jal         func_126520
    ctx->pc = 0x15FC1Cu;
    SET_GPR_U32(ctx, 31, 0x15FC24u);
    ctx->pc = 0x15FC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FC1Cu;
    // 0x15fc20: 0xa6a203ac  sh          $v0, 0x3AC($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 940), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x15FC1Cu, 0x15FC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC24u;
label_15fc24:
    // 0x15fc24: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15fc24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc28: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x15fc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x15fc2c: 0xc04611a  jal         func_118468
    ctx->pc = 0x15FC2Cu;
    SET_GPR_U32(ctx, 31, 0x15FC34u);
    ctx->pc = 0x15FC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FC2Cu;
    // 0x15fc30: 0x26a60200  addiu       $a2, $s5, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x15FC2Cu, 0x15FC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FC34u;
label_15fc34:
    // 0x15fc34: 0xc6a3024c  lwc1        $f3, 0x24C($s5)
    ctx->pc = 0x15fc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 588)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x15fc38: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x15fc38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x15fc3c: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x15fc3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x15fc40: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x15fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x15fc44: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x15fc44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x15fc48: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x15fc48u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x15fc4c: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x15fc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x15fc50: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x15fc50u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x15fc54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15fc54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15fc58: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x15fc58u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x15fc5c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x15fc5cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x15fc60: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x15fc60u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x15fc64: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x15fc64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x15fc68: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x15fc68u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x15fc6c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x15fc6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x15fc70: 0x0  nop
    ctx->pc = 0x15fc70u;
    // NOP
    // 0x15fc74: 0x30430fff  andi        $v1, $v0, 0xFFF
    ctx->pc = 0x15fc74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x15fc78: 0x28610010  slti        $at, $v1, 0x10
    ctx->pc = 0x15fc78u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x15fc7c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FC7Cu;
    {
        const bool branch_taken_0x15fc7c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FC7Cu;
        // 0x15fc80: 0x28610fe1  slti        $at, $v1, 0xFE1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4065) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fc7c) {
            ctx->pc = 0x15FC8Cu;
            goto label_15fc8c;
        }
    }
    ctx->pc = 0x15FC84u;
    // 0x15fc84: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x15fc84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fc88: 0x28610fe1  slti        $at, $v1, 0xFE1
    ctx->pc = 0x15fc88u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4065) ? 1 : 0);
label_15fc8c:
    // 0x15fc8c: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x15FC8Cu;
    {
        const bool branch_taken_0x15fc8c = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fc8c) {
            ctx->pc = 0x15FC98u;
            goto label_15fc98;
        }
    }
    ctx->pc = 0x15FC94u;
    // 0x15fc94: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x15fc94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15fc98:
    // 0x15fc98: 0x86a2026c  lh          $v0, 0x26C($s5)
    ctx->pc = 0x15fc98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 620)));
    // 0x15fc9c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15fc9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fca0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x15fca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15fca4: 0xc049948  jal         func_126520
    ctx->pc = 0x15FCA4u;
    SET_GPR_U32(ctx, 31, 0x15FCACu);
    ctx->pc = 0x15FCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FCA4u;
    // 0x15fca8: 0xa6a2026c  sh          $v0, 0x26C($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 620), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x15FCA4u, 0x15FCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FCACu;
label_15fcac:
    // 0x15fcac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15fcacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fcb0: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x15fcb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x15fcb4: 0xc04611a  jal         func_118468
    ctx->pc = 0x15FCB4u;
    SET_GPR_U32(ctx, 31, 0x15FCBCu);
    ctx->pc = 0x15FCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FCB4u;
    // 0x15fcb8: 0x26a605c0  addiu       $a2, $s5, 0x5C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 1472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x15FCB4u, 0x15FCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FCBCu;
label_15fcbc:
    // 0x15fcbc: 0xc6a3060c  lwc1        $f3, 0x60C($s5)
    ctx->pc = 0x15fcbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1548)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x15fcc0: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x15fcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x15fcc4: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x15fcc4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x15fcc8: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x15fcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x15fccc: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x15fcccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x15fcd0: 0x26a40720  addiu       $a0, $s5, 0x720
    ctx->pc = 0x15fcd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1824));
    // 0x15fcd4: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x15fcd4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x15fcd8: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x15fcd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x15fcdc: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x15fcdcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x15fce0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15fce0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15fce4: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x15fce4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x15fce8: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x15fce8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x15fcec: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x15fcecu;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x15fcf0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x15fcf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x15fcf4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x15fcf4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x15fcf8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x15fcf8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x15fcfc: 0xc049840  jal         func_126100
    ctx->pc = 0x15FCFCu;
    SET_GPR_U32(ctx, 31, 0x15FD04u);
    ctx->pc = 0x15FD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FCFCu;
    // 0x15fd00: 0x30500fff  andi        $s0, $v0, 0xFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    ctx->in_delay_slot = false;
    ctx->pc = 0x126100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126100u, 0x15FCFCu, 0x15FD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FD04u;
label_15fd04:
    // 0x15fd04: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x15fd04u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15fd08: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x15FD08u;
    {
        const bool branch_taken_0x15fd08 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FD08u;
        // 0x15fd0c: 0x2a010010  slti        $at, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fd08) {
            ctx->pc = 0x15FD20u;
            goto label_15fd20;
        }
    }
    ctx->pc = 0x15FD10u;
    // 0x15fd10: 0xc049840  jal         func_126100
    ctx->pc = 0x15FD10u;
    SET_GPR_U32(ctx, 31, 0x15FD18u);
    ctx->pc = 0x15FD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FD10u;
    // 0x15fd14: 0x26a40720  addiu       $a0, $s5, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126100u, 0x15FD10u, 0x15FD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FD18u;
label_15fd18:
    // 0x15fd18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15fd18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fd1c: 0x2a010010  slti        $at, $s0, 0x10
    ctx->pc = 0x15fd1cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
label_15fd20:
    // 0x15fd20: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FD20u;
    {
        const bool branch_taken_0x15fd20 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FD20u;
        // 0x15fd24: 0x2a010fe1  slti        $at, $s0, 0xFE1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4065) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fd20) {
            ctx->pc = 0x15FD30u;
            goto label_15fd30;
        }
    }
    ctx->pc = 0x15FD28u;
    // 0x15fd28: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15fd28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fd2c: 0x2a010fe1  slti        $at, $s0, 0xFE1
    ctx->pc = 0x15fd2cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4065) ? 1 : 0);
label_15fd30:
    // 0x15fd30: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x15FD30u;
    {
        const bool branch_taken_0x15fd30 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fd30) {
            ctx->pc = 0x15FD3Cu;
            goto label_15fd3c;
        }
    }
    ctx->pc = 0x15FD38u;
    // 0x15fd38: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15fd38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15fd3c:
    // 0x15fd3c: 0x86a2062c  lh          $v0, 0x62C($s5)
    ctx->pc = 0x15fd3cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1580)));
    // 0x15fd40: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15fd40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fd44: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15fd44u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15fd48: 0xc049948  jal         func_126520
    ctx->pc = 0x15FD48u;
    SET_GPR_U32(ctx, 31, 0x15FD50u);
    ctx->pc = 0x15FD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FD48u;
    // 0x15fd4c: 0xa6a2062c  sh          $v0, 0x62C($s5) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 21), 1580), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126520u, 0x15FD48u, 0x15FD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FD50u;
label_15fd50:
    // 0x15fd50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x15fd50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fd54: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x15fd54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x15fd58: 0xc04611a  jal         func_118468
    ctx->pc = 0x15FD58u;
    SET_GPR_U32(ctx, 31, 0x15FD60u);
    ctx->pc = 0x15FD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FD58u;
    // 0x15fd5c: 0x26a60480  addiu       $a2, $s5, 0x480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 1152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118468u, 0x15FD58u, 0x15FD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FD60u;
label_15fd60:
    // 0x15fd60: 0xc6a304cc  lwc1        $f3, 0x4CC($s5)
    ctx->pc = 0x15fd60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 1228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x15fd64: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x15fd64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x15fd68: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x15fd68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x15fd6c: 0x3c034049  lui         $v1, 0x4049
    ctx->pc = 0x15fd6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16457 << 16));
    // 0x15fd70: 0x34630fdb  ori         $v1, $v1, 0xFDB
    ctx->pc = 0x15fd70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4059);
    // 0x15fd74: 0x26a40720  addiu       $a0, $s5, 0x720
    ctx->pc = 0x15fd74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1824));
    // 0x15fd78: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x15fd78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x15fd7c: 0x3c024580  lui         $v0, 0x4580
    ctx->pc = 0x15fd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17792 << 16));
    // 0x15fd80: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x15fd80u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
    // 0x15fd84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x15fd84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x15fd88: 0x460320c2  mul.s       $f3, $f4, $f3
    ctx->pc = 0x15fd88u;
    ctx->f[3] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x15fd8c: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x15fd8cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x15fd90: 0x46020843  div.s       $f1, $f1, $f2
    ctx->pc = 0x15fd90u;
    { if (ctx->f[2] == 0.0f) ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = FPU_DIV_S(ctx->f[1], ctx->f[2]); }
    // 0x15fd94: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x15fd94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x15fd98: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x15fd98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x15fd9c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x15fd9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x15fda0: 0xc049840  jal         func_126100
    ctx->pc = 0x15FDA0u;
    SET_GPR_U32(ctx, 31, 0x15FDA8u);
    ctx->pc = 0x15FDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FDA0u;
    // 0x15fda4: 0x30500fff  andi        $s0, $v0, 0xFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    ctx->in_delay_slot = false;
    ctx->pc = 0x126100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126100u, 0x15FDA0u, 0x15FDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FDA8u;
label_15fda8:
    // 0x15fda8: 0x202082a  slt         $at, $s0, $v0
    ctx->pc = 0x15fda8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x15fdac: 0x10200005  beqz        $at, . + 4 + (0x5 << 2)
    ctx->pc = 0x15FDACu;
    {
        const bool branch_taken_0x15fdac = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FDACu;
        // 0x15fdb0: 0x2a010010  slti        $at, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fdac) {
            ctx->pc = 0x15FDC4u;
            goto label_15fdc4;
        }
    }
    ctx->pc = 0x15FDB4u;
    // 0x15fdb4: 0xc049840  jal         func_126100
    ctx->pc = 0x15FDB4u;
    SET_GPR_U32(ctx, 31, 0x15FDBCu);
    ctx->pc = 0x15FDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FDB4u;
    // 0x15fdb8: 0x26a40720  addiu       $a0, $s5, 0x720 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x126100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x126100u, 0x15FDB4u, 0x15FDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FDBCu;
label_15fdbc:
    // 0x15fdbc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x15fdbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fdc0: 0x2a010010  slti        $at, $s0, 0x10
    ctx->pc = 0x15fdc0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)16) ? 1 : 0);
label_15fdc4:
    // 0x15fdc4: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x15FDC4u;
    {
        const bool branch_taken_0x15fdc4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FDC4u;
        // 0x15fdc8: 0x2a010fe1  slti        $at, $s0, 0xFE1 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4065) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fdc4) {
            ctx->pc = 0x15FDD4u;
            goto label_15fdd4;
        }
    }
    ctx->pc = 0x15FDCCu;
    // 0x15fdcc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15fdccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15fdd0: 0x2a010fe1  slti        $at, $s0, 0xFE1
    ctx->pc = 0x15fdd0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4065) ? 1 : 0);
label_15fdd4:
    // 0x15fdd4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
    ctx->pc = 0x15FDD4u;
    {
        const bool branch_taken_0x15fdd4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x15fdd4) {
            ctx->pc = 0x15FDE0u;
            goto label_15fde0;
        }
    }
    ctx->pc = 0x15FDDCu;
    // 0x15fddc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x15fddcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_15fde0:
    // 0x15fde0: 0x86a204ec  lh          $v0, 0x4EC($s5)
    ctx->pc = 0x15fde0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1260)));
    // 0x15fde4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x15fde4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x15fde8: 0xa6a204ec  sh          $v0, 0x4EC($s5)
    ctx->pc = 0x15fde8u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 1260), (uint16_t)GPR_U32(ctx, 2));
label_15fdec:
    // 0x15fdec: 0x8ea20b68  lw          $v0, 0xB68($s5)
    ctx->pc = 0x15fdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15fdf0: 0x26a50180  addiu       $a1, $s5, 0x180
    ctx->pc = 0x15fdf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 384));
    // 0x15fdf4: 0x24440080  addiu       $a0, $v0, 0x80
    ctx->pc = 0x15fdf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x15fdf8: 0xc0460a6  jal         func_118298
    ctx->pc = 0x15FDF8u;
    SET_GPR_U32(ctx, 31, 0x15FE00u);
    ctx->pc = 0x15FDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FDF8u;
    // 0x15fdfc: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x15FDF8u, 0x15FE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE00u;
label_15fe00:
    // 0x15fe00: 0x86a5026c  lh          $a1, 0x26C($s5)
    ctx->pc = 0x15fe00u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 620)));
    // 0x15fe04: 0xc045d1a  jal         func_117468
    ctx->pc = 0x15FE04u;
    SET_GPR_U32(ctx, 31, 0x15FE0Cu);
    ctx->pc = 0x15FE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE04u;
    // 0x15fe08: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117468u, 0x15FE04u, 0x15FE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE0Cu;
label_15fe0c:
    // 0x15fe0c: 0x8ea20b68  lw          $v0, 0xB68($s5)
    ctx->pc = 0x15fe0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15fe10: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x15fe10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x15fe14: 0x24440080  addiu       $a0, $v0, 0x80
    ctx->pc = 0x15fe14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x15fe18: 0xc0460a6  jal         func_118298
    ctx->pc = 0x15FE18u;
    SET_GPR_U32(ctx, 31, 0x15FE20u);
    ctx->pc = 0x15FE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE18u;
    // 0x15fe1c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x15FE18u, 0x15FE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE20u;
label_15fe20:
    // 0x15fe20: 0x86a503ac  lh          $a1, 0x3AC($s5)
    ctx->pc = 0x15fe20u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 940)));
    // 0x15fe24: 0xc045d1a  jal         func_117468
    ctx->pc = 0x15FE24u;
    SET_GPR_U32(ctx, 31, 0x15FE2Cu);
    ctx->pc = 0x15FE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE24u;
    // 0x15fe28: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117468u, 0x15FE24u, 0x15FE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE2Cu;
label_15fe2c:
    // 0x15fe2c: 0x8ea20b68  lw          $v0, 0xB68($s5)
    ctx->pc = 0x15fe2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15fe30: 0x26a502c0  addiu       $a1, $s5, 0x2C0
    ctx->pc = 0x15fe30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 704));
    // 0x15fe34: 0x244400c0  addiu       $a0, $v0, 0xC0
    ctx->pc = 0x15fe34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x15fe38: 0xc0460a6  jal         func_118298
    ctx->pc = 0x15FE38u;
    SET_GPR_U32(ctx, 31, 0x15FE40u);
    ctx->pc = 0x15FE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE38u;
    // 0x15fe3c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x15FE38u, 0x15FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE40u;
label_15fe40:
    // 0x15fe40: 0x8ea20b68  lw          $v0, 0xB68($s5)
    ctx->pc = 0x15fe40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15fe44: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x15fe44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x15fe48: 0x244400c0  addiu       $a0, $v0, 0xC0
    ctx->pc = 0x15fe48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    // 0x15fe4c: 0xc0460a6  jal         func_118298
    ctx->pc = 0x15FE4Cu;
    SET_GPR_U32(ctx, 31, 0x15FE54u);
    ctx->pc = 0x15FE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE4Cu;
    // 0x15fe50: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x15FE4Cu, 0x15FE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE54u;
label_15fe54:
    // 0x15fe54: 0x8ea30ac0  lw          $v1, 0xAC0($s5)
    ctx->pc = 0x15fe54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2752)));
    // 0x15fe58: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x15fe58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x15fe5c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x15FE5Cu;
    {
        const bool branch_taken_0x15fe5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x15FE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FE5Cu;
        // 0x15fe60: 0x3c02becc  lui         $v0, 0xBECC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48844 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fe5c) {
            ctx->pc = 0x15FEC8u;
            goto label_15fec8;
        }
    }
    ctx->pc = 0x15FE64u;
    // 0x15fe64: 0x3443cccd  ori         $v1, $v0, 0xCCCD
    ctx->pc = 0x15fe64u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x15fe68: 0x3c023e4c  lui         $v0, 0x3E4C
    ctx->pc = 0x15fe68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15948 << 16));
    // 0x15fe6c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x15fe6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x15fe70: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x15fe70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15fe74: 0x44836800  mtc1        $v1, $f13
    ctx->pc = 0x15fe74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15fe78: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x15fe78u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x15fe7c: 0xc046384  jal         func_118E10
    ctx->pc = 0x15FE7Cu;
    SET_GPR_U32(ctx, 31, 0x15FE84u);
    ctx->pc = 0x15FE80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE7Cu;
    // 0x15fe80: 0x27a400c0  addiu       $a0, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x15FE7Cu, 0x15FE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE84u;
label_15fe84:
    // 0x15fe84: 0x27a400c0  addiu       $a0, $sp, 0xC0
    ctx->pc = 0x15fe84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x15fe88: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x15fe88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x15fe8c: 0xc0460c2  jal         func_118308
    ctx->pc = 0x15FE8Cu;
    SET_GPR_U32(ctx, 31, 0x15FE94u);
    ctx->pc = 0x15FE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FE8Cu;
    // 0x15fe90: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118308u, 0x15FE8Cu, 0x15FE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FE94u;
label_15fe94:
    // 0x15fe94: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x15fe94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x15fe98: 0x3c023f33  lui         $v0, 0x3F33
    ctx->pc = 0x15fe98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16179 << 16));
    // 0x15fe9c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x15fe9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15fea0: 0x34423333  ori         $v0, $v0, 0x3333
    ctx->pc = 0x15fea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13107);
    // 0x15fea4: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x15fea4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x15fea8: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x15fea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x15feac: 0xc0460e2  jal         func_118388
    ctx->pc = 0x15FEACu;
    SET_GPR_U32(ctx, 31, 0x15FEB4u);
    ctx->pc = 0x15FEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FEACu;
    // 0x15feb0: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x15FEACu, 0x15FEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FEB4u;
label_15feb4:
    // 0x15feb4: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x15feb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x15feb8: 0xc046380  jal         func_118E00
    ctx->pc = 0x15FEB8u;
    SET_GPR_U32(ctx, 31, 0x15FEC0u);
    ctx->pc = 0x15FEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FEB8u;
    // 0x15febc: 0x27a500c0  addiu       $a1, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x15FEB8u, 0x15FEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FEC0u;
label_15fec0:
    // 0x15fec0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x15FEC0u;
    {
        const bool branch_taken_0x15fec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15FEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FEC0u;
        // 0x15fec4: 0x86a504ec  lh          $a1, 0x4EC($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15fec0) {
            ctx->pc = 0x15FEE0u;
            goto label_15fee0;
        }
    }
    ctx->pc = 0x15FEC8u;
label_15fec8:
    // 0x15fec8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x15fec8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x15fecc: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x15feccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x15fed0: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x15fed0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x15fed4: 0xc046384  jal         func_118E10
    ctx->pc = 0x15FED4u;
    SET_GPR_U32(ctx, 31, 0x15FEDCu);
    ctx->pc = 0x15FED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FED4u;
    // 0x15fed8: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x15FED4u, 0x15FEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FEDCu;
label_15fedc:
    // 0x15fedc: 0x86a504ec  lh          $a1, 0x4EC($s5)
    ctx->pc = 0x15fedcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1260)));
label_15fee0:
    // 0x15fee0: 0xc045d1a  jal         func_117468
    ctx->pc = 0x15FEE0u;
    SET_GPR_U32(ctx, 31, 0x15FEE8u);
    ctx->pc = 0x15FEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FEE0u;
    // 0x15fee4: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117468u, 0x15FEE0u, 0x15FEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FEE8u;
label_15fee8:
    // 0x15fee8: 0x8ea20b68  lw          $v0, 0xB68($s5)
    ctx->pc = 0x15fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15feec: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x15feecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x15fef0: 0x24440100  addiu       $a0, $v0, 0x100
    ctx->pc = 0x15fef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 256));
    // 0x15fef4: 0xc046094  jal         func_118250
    ctx->pc = 0x15FEF4u;
    SET_GPR_U32(ctx, 31, 0x15FEFCu);
    ctx->pc = 0x15FEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FEF4u;
    // 0x15fef8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x15FEF4u, 0x15FEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FEFCu;
label_15fefc:
    // 0x15fefc: 0x86a5062c  lh          $a1, 0x62C($s5)
    ctx->pc = 0x15fefcu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 1580)));
    // 0x15ff00: 0xc045d1a  jal         func_117468
    ctx->pc = 0x15FF00u;
    SET_GPR_U32(ctx, 31, 0x15FF08u);
    ctx->pc = 0x15FF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF00u;
    // 0x15ff04: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117468u, 0x15FF00u, 0x15FF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF08u;
label_15ff08:
    // 0x15ff08: 0x8ea20b68  lw          $v0, 0xB68($s5)
    ctx->pc = 0x15ff08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15ff0c: 0x27a50080  addiu       $a1, $sp, 0x80
    ctx->pc = 0x15ff0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x15ff10: 0x24440140  addiu       $a0, $v0, 0x140
    ctx->pc = 0x15ff10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 320));
    // 0x15ff14: 0xc046094  jal         func_118250
    ctx->pc = 0x15FF14u;
    SET_GPR_U32(ctx, 31, 0x15FF1Cu);
    ctx->pc = 0x15FF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF14u;
    // 0x15ff18: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x15FF14u, 0x15FF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF1Cu;
label_15ff1c:
    // 0x15ff1c: 0x8ea20b68  lw          $v0, 0xB68($s5)
    ctx->pc = 0x15ff1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2920)));
    // 0x15ff20: 0x111980  sll         $v1, $s1, 6
    ctx->pc = 0x15ff20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 6));
    // 0x15ff24: 0x8ea60b18  lw          $a2, 0xB18($s5)
    ctx->pc = 0x15ff24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
    // 0x15ff28: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15ff28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff2c: 0x8ea90b28  lw          $t1, 0xB28($s5)
    ctx->pc = 0x15ff2cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2856)));
    // 0x15ff30: 0x26a70030  addiu       $a3, $s5, 0x30
    ctx->pc = 0x15ff30u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
    // 0x15ff34: 0x26a80b68  addiu       $t0, $s5, 0xB68
    ctx->pc = 0x15ff34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 2920));
    // 0x15ff38: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x15ff38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15ff3c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x15ff3cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x15ff40: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x15ff40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15ff44: 0xc057db0  jal         func_15F6C0
    ctx->pc = 0x15FF44u;
    SET_GPR_U32(ctx, 31, 0x15FF4Cu);
    ctx->pc = 0x15FF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF44u;
    // 0x15ff48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F6C0u, 0x15FF44u, 0x15FF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF4Cu;
label_15ff4c:
    // 0x15ff4c: 0xaea20e68  sw          $v0, 0xE68($s5)
    ctx->pc = 0x15ff4cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 3688), GPR_U32(ctx, 2));
    // 0x15ff50: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x15ff50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff54: 0x8ea40e68  lw          $a0, 0xE68($s5)
    ctx->pc = 0x15ff54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 3688)));
    // 0x15ff58: 0x8ea517cc  lw          $a1, 0x17CC($s5)
    ctx->pc = 0x15ff58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6092)));
    // 0x15ff5c: 0xc046094  jal         func_118250
    ctx->pc = 0x15FF5Cu;
    SET_GPR_U32(ctx, 31, 0x15FF64u);
    ctx->pc = 0x15FF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF5Cu;
    // 0x15ff60: 0x24900040  addiu       $s0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x15FF5Cu, 0x15FF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF64u;
label_15ff64:
    // 0x15ff64: 0x8ea60b18  lw          $a2, 0xB18($s5)
    ctx->pc = 0x15ff64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
    // 0x15ff68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15ff68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff6c: 0x8ea90b28  lw          $t1, 0xB28($s5)
    ctx->pc = 0x15ff6cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2856)));
    // 0x15ff70: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15ff70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff74: 0x26a70030  addiu       $a3, $s5, 0x30
    ctx->pc = 0x15ff74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
    // 0x15ff78: 0x26a80e68  addiu       $t0, $s5, 0xE68
    ctx->pc = 0x15ff78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 3688));
    // 0x15ff7c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x15ff7cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff80: 0xc057db0  jal         func_15F6C0
    ctx->pc = 0x15FF80u;
    SET_GPR_U32(ctx, 31, 0x15FF88u);
    ctx->pc = 0x15FF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF80u;
    // 0x15ff84: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F6C0u, 0x15FF80u, 0x15FF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FF88u;
label_15ff88:
    // 0x15ff88: 0xaea21168  sw          $v0, 0x1168($s5)
    ctx->pc = 0x15ff88u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4456), GPR_U32(ctx, 2));
    // 0x15ff8c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x15ff8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ff90: 0x8ea41168  lw          $a0, 0x1168($s5)
    ctx->pc = 0x15ff90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4456)));
    // 0x15ff94: 0x8ea517d0  lw          $a1, 0x17D0($s5)
    ctx->pc = 0x15ff94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 6096)));
    // 0x15ff98: 0xc046094  jal         func_118250
    ctx->pc = 0x15FF98u;
    SET_GPR_U32(ctx, 31, 0x15FFA0u);
    ctx->pc = 0x15FF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FF98u;
    // 0x15ff9c: 0x24900040  addiu       $s0, $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x15FF98u, 0x15FFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FFA0u;
label_15ffa0:
    // 0x15ffa0: 0x8ea60b18  lw          $a2, 0xB18($s5)
    ctx->pc = 0x15ffa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2840)));
    // 0x15ffa4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x15ffa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ffa8: 0x8ea90b28  lw          $t1, 0xB28($s5)
    ctx->pc = 0x15ffa8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 2856)));
    // 0x15ffac: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x15ffacu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x15ffb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x15ffb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15ffb4: 0x26a70030  addiu       $a3, $s5, 0x30
    ctx->pc = 0x15ffb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 21), 48));
    // 0x15ffb8: 0x26a81168  addiu       $t0, $s5, 0x1168
    ctx->pc = 0x15ffb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 4456));
    // 0x15ffbc: 0xc057db0  jal         func_15F6C0
    ctx->pc = 0x15FFBCu;
    SET_GPR_U32(ctx, 31, 0x15FFC4u);
    ctx->pc = 0x15FFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15FFBCu;
    // 0x15ffc0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F6C0u, 0x15FFBCu, 0x15FFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15FFC4u;
label_15ffc4:
    // 0x15ffc4: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x15ffc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_15ffc8:
    // 0x15ffc8: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x15ffc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x15ffcc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x15ffccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x15ffd0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x15ffd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x15ffd4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x15ffd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15ffd8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x15ffd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15ffdc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x15ffdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15ffe0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x15ffe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15ffe4: 0x3e00008  jr          $ra
    ctx->pc = 0x15FFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15FFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15FFE4u;
        // 0x15ffe8: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15FFECu;
    // 0x15ffec: 0x0  nop
    ctx->pc = 0x15ffecu;
    // NOP
    ctx->pc = 0x15fff0u;
}

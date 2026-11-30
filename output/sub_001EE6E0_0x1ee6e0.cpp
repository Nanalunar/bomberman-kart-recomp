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

// Function: sub_001EE6E0
// Address: 0x1ee6e0 - 0x1ee950
void sub_001EE6E0_0x1ee6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EE6E0_0x1ee6e0");
#endif

    switch (ctx->pc) {
        case 0x1ee728u: goto label_1ee728;
        case 0x1ee750u: goto label_1ee750;
        case 0x1ee764u: goto label_1ee764;
        case 0x1ee77cu: goto label_1ee77c;
        case 0x1ee788u: goto label_1ee788;
        case 0x1ee790u: goto label_1ee790;
        case 0x1ee7a4u: goto label_1ee7a4;
        case 0x1ee7c4u: goto label_1ee7c4;
        case 0x1ee814u: goto label_1ee814;
        case 0x1ee82cu: goto label_1ee82c;
        case 0x1ee86cu: goto label_1ee86c;
        case 0x1ee884u: goto label_1ee884;
        case 0x1ee8a4u: goto label_1ee8a4;
        case 0x1ee8bcu: goto label_1ee8bc;
        case 0x1ee8dcu: goto label_1ee8dc;
        case 0x1ee91cu: goto label_1ee91c;
        default: break;
    }

    ctx->pc = 0x1ee6e0u;

    // 0x1ee6e0: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1ee6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1ee6e4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1ee6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1ee6e8: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x1ee6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x1ee6ec: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x1ee6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x1ee6f0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1ee6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1ee6f4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1ee6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1ee6f8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1ee6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1ee6fc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1ee6fcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee700: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ee700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ee704: 0x26a60190  addiu       $a2, $s5, 0x190
    ctx->pc = 0x1ee704u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 400));
    // 0x1ee708: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1ee708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1ee70c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1ee70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1ee710: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1ee710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1ee714: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ee714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee718: 0x8cb702ec  lw          $s7, 0x2EC($a1)
    ctx->pc = 0x1ee718u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 748)));
    // 0x1ee71c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1ee71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1ee720: 0x8cb002f4  lw          $s0, 0x2F4($a1)
    ctx->pc = 0x1ee720u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 756)));
    // 0x1ee724: 0x27a50130  addiu       $a1, $sp, 0x130
    ctx->pc = 0x1ee724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
label_1ee728:
    // 0x1ee728: 0x78c30000  lq          $v1, 0x0($a2)
    ctx->pc = 0x1ee728u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1ee72c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1ee72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1ee730: 0x78c20010  lq          $v0, 0x10($a2)
    ctx->pc = 0x1ee730u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x1ee734: 0x7ca30000  sq          $v1, 0x0($a1)
    ctx->pc = 0x1ee734u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), GPR_VEC(ctx, 3));
    // 0x1ee738: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x1ee738u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x1ee73c: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x1ee73cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x1ee740: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1EE740u;
    {
        const bool branch_taken_0x1ee740 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1EE744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE740u;
        // 0x1ee744: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee740) {
            ctx->pc = 0x1EE728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee728;
        }
    }
    ctx->pc = 0x1EE748u;
    // 0x1ee748: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ee748u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee74c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1ee74cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee750:
    // 0x1ee750: 0x27d1021  addu        $v0, $s3, $sp
    ctx->pc = 0x1ee750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 29)));
    // 0x1ee754: 0x26a60290  addiu       $a2, $s5, 0x290
    ctx->pc = 0x1ee754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1ee758: 0x24440130  addiu       $a0, $v0, 0x130
    ctx->pc = 0x1ee758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 304));
    // 0x1ee75c: 0xc04604a  jal         func_118128
    ctx->pc = 0x1EE75Cu;
    SET_GPR_U32(ctx, 31, 0x1EE764u);
    ctx->pc = 0x1EE760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE75Cu;
    // 0x1ee760: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1EE75Cu, 0x1EE764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE764u;
label_1ee764:
    // 0x1ee764: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1ee764u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1ee768: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1ee768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1ee76c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1EE76Cu;
    {
        const bool branch_taken_0x1ee76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE76Cu;
        // 0x1ee770: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee76c) {
            ctx->pc = 0x1EE750u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee750;
        }
    }
    ctx->pc = 0x1EE774u;
    // 0x1ee774: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EE774u;
    SET_GPR_U32(ctx, 31, 0x1EE77Cu);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EE774u, 0x1EE77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE77Cu;
label_1ee77c:
    // 0x1ee77c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ee77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee780: 0xc047f44  jal         func_11FD10
    ctx->pc = 0x1EE780u;
    SET_GPR_U32(ctx, 31, 0x1EE788u);
    ctx->pc = 0x1EE784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE780u;
    // 0x1ee784: 0x27a40130  addiu       $a0, $sp, 0x130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11FD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11FD10u, 0x1EE780u, 0x1EE788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE788u;
label_1ee788:
    // 0x1ee788: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1EE788u;
    SET_GPR_U32(ctx, 31, 0x1EE790u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1EE788u, 0x1EE790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE790u;
label_1ee790:
    // 0x1ee790: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1ee790u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee794: 0x17c00003  bnez        $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EE794u;
    {
        const bool branch_taken_0x1ee794 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ee794) {
            ctx->pc = 0x1EE7A4u;
            goto label_1ee7a4;
        }
    }
    ctx->pc = 0x1EE79Cu;
    // 0x1ee79c: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x1EE79Cu;
    {
        const bool branch_taken_0x1ee79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE79Cu;
        // 0x1ee7a0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee79c) {
            ctx->pc = 0x1EE91Cu;
            goto label_1ee91c;
        }
    }
    ctx->pc = 0x1EE7A4u;
label_1ee7a4:
    // 0x1ee7a4: 0x8eb60030  lw          $s6, 0x30($s5)
    ctx->pc = 0x1ee7a4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1ee7a8: 0x8ea20038  lw          $v0, 0x38($s5)
    ctx->pc = 0x1ee7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 56)));
    // 0x1ee7ac: 0xafa200a0  sw          $v0, 0xA0($sp)
    ctx->pc = 0x1ee7acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 2));
    // 0x1ee7b0: 0xaeb10000  sw          $s1, 0x0($s5)
    ctx->pc = 0x1ee7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 17));
    // 0x1ee7b4: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1ee7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ee7b8: 0x8ea50034  lw          $a1, 0x34($s5)
    ctx->pc = 0x1ee7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1ee7bc: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1EE7BCu;
    SET_GPR_U32(ctx, 31, 0x1EE7C4u);
    ctx->pc = 0x1EE7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE7BCu;
    // 0x1ee7c0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1EE7BCu, 0x1EE7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE7C4u;
label_1ee7c4:
    // 0x1ee7c4: 0x7a070000  lq          $a3, 0x0($s0)
    ctx->pc = 0x1ee7c4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1ee7c8: 0x27a600b0  addiu       $a2, $sp, 0xB0
    ctx->pc = 0x1ee7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1ee7cc: 0x7a050010  lq          $a1, 0x10($s0)
    ctx->pc = 0x1ee7ccu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1ee7d0: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1ee7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1ee7d4: 0x7a040020  lq          $a0, 0x20($s0)
    ctx->pc = 0x1ee7d4u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1ee7d8: 0x7a030030  lq          $v1, 0x30($s0)
    ctx->pc = 0x1ee7d8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1ee7dc: 0x7cc70000  sq          $a3, 0x0($a2)
    ctx->pc = 0x1ee7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 7));
    // 0x1ee7e0: 0x7cc50010  sq          $a1, 0x10($a2)
    ctx->pc = 0x1ee7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 5));
    // 0x1ee7e4: 0x7cc40020  sq          $a0, 0x20($a2)
    ctx->pc = 0x1ee7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 32), GPR_VEC(ctx, 4));
    // 0x1ee7e8: 0x7cc30030  sq          $v1, 0x30($a2)
    ctx->pc = 0x1ee7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 48), GPR_VEC(ctx, 3));
    // 0x1ee7ec: 0xc6a00290  lwc1        $f0, 0x290($s5)
    ctx->pc = 0x1ee7ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee7f0: 0xe7a000e0  swc1        $f0, 0xE0($sp)
    ctx->pc = 0x1ee7f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x1ee7f4: 0xc6a00294  lwc1        $f0, 0x294($s5)
    ctx->pc = 0x1ee7f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee7f8: 0xe7a000e4  swc1        $f0, 0xE4($sp)
    ctx->pc = 0x1ee7f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 228), bits); }
    // 0x1ee7fc: 0xc6a00298  lwc1        $f0, 0x298($s5)
    ctx->pc = 0x1ee7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1ee800: 0xe7a000e8  swc1        $f0, 0xE8($sp)
    ctx->pc = 0x1ee800u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x1ee804: 0xafa200ec  sw          $v0, 0xEC($sp)
    ctx->pc = 0x1ee804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 2));
    // 0x1ee808: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1ee808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ee80c: 0xc046094  jal         func_118250
    ctx->pc = 0x1EE80Cu;
    SET_GPR_U32(ctx, 31, 0x1EE814u);
    ctx->pc = 0x1EE810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE80Cu;
    // 0x1ee810: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EE80Cu, 0x1EE814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE814u;
label_1ee814:
    // 0x1ee814: 0x16082a  slt         $at, $zero, $s6
    ctx->pc = 0x1ee814u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1ee818: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ee818u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee81c: 0x10200035  beqz        $at, . + 4 + (0x35 << 2)
    ctx->pc = 0x1EE81Cu;
    {
        const bool branch_taken_0x1ee81c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE81Cu;
        // 0x1ee820: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee81c) {
            ctx->pc = 0x1EE8F4u;
            goto label_1ee8f4;
        }
    }
    ctx->pc = 0x1EE824u;
    // 0x1ee824: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ee824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee828: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ee828u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ee82c:
    // 0x1ee82c: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x1ee82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1ee830: 0x519821  addu        $s3, $v0, $s1
    ctx->pc = 0x1ee830u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1ee834: 0x86630000  lh          $v1, 0x0($s3)
    ctx->pc = 0x1ee834u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ee838: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ee838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1ee83c: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1EE83Cu;
    {
        const bool branch_taken_0x1ee83c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EE840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE83Cu;
        // 0x1ee840: 0x2a810008  slti        $at, $s4, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee83c) {
            ctx->pc = 0x1EE8DCu;
            goto label_1ee8dc;
        }
    }
    ctx->pc = 0x1EE844u;
    // 0x1ee844: 0x1420000f  bnez        $at, . + 4 + (0xF << 2)
    ctx->pc = 0x1EE844u;
    {
        const bool branch_taken_0x1ee844 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE844u;
        // 0x1ee848: 0x32820001  andi        $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee844) {
            ctx->pc = 0x1EE884u;
            goto label_1ee884;
        }
    }
    ctx->pc = 0x1EE84Cu;
    // 0x1ee84c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EE84Cu;
    {
        const bool branch_taken_0x1ee84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE84Cu;
        // 0x1ee850: 0x2a81000d  slti        $at, $s4, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee84c) {
            ctx->pc = 0x1EE884u;
            goto label_1ee884;
        }
    }
    ctx->pc = 0x1EE854u;
    // 0x1ee854: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1EE854u;
    {
        const bool branch_taken_0x1ee854 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EE858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE854u;
        // 0x1ee858: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee854) {
            ctx->pc = 0x1EE884u;
            goto label_1ee884;
        }
    }
    ctx->pc = 0x1EE85Cu;
    // 0x1ee85c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x1ee85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x1ee860: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x1ee860u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ee864: 0xc045d64  jal         func_117590
    ctx->pc = 0x1EE864u;
    SET_GPR_U32(ctx, 31, 0x1EE86Cu);
    ctx->pc = 0x1EE868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE864u;
    // 0x1ee868: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117590u, 0x1EE864u, 0x1EE86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE86Cu;
label_1ee86c:
    // 0x1ee86c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ee86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ee870: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1ee870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ee874: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ee874u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ee878: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1ee878u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ee87c: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1EE87Cu;
    SET_GPR_U32(ctx, 31, 0x1EE884u);
    ctx->pc = 0x1EE880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE87Cu;
    // 0x1ee880: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1EE87Cu, 0x1EE884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE884u;
label_1ee884:
    // 0x1ee884: 0x0  nop
    ctx->pc = 0x1ee884u;
    // NOP
    // 0x1ee888: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x1ee888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1ee88c: 0x1682000b  bne         $s4, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1EE88Cu;
    {
        const bool branch_taken_0x1ee88c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EE890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE88Cu;
        // 0x1ee890: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee88c) {
            ctx->pc = 0x1EE8BCu;
            goto label_1ee8bc;
        }
    }
    ctx->pc = 0x1EE894u;
    // 0x1ee894: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x1ee894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x1ee898: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x1ee898u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1ee89c: 0xc045dae  jal         func_1176B8
    ctx->pc = 0x1EE89Cu;
    SET_GPR_U32(ctx, 31, 0x1EE8A4u);
    ctx->pc = 0x1EE8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE89Cu;
    // 0x1ee8a0: 0x27a400f0  addiu       $a0, $sp, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1176B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1176B8u, 0x1EE89Cu, 0x1EE8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE8A4u;
label_1ee8a4:
    // 0x1ee8a4: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ee8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ee8a8: 0x27a500f0  addiu       $a1, $sp, 0xF0
    ctx->pc = 0x1ee8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1ee8ac: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1ee8acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1ee8b0: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x1ee8b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x1ee8b4: 0xc0460a6  jal         func_118298
    ctx->pc = 0x1EE8B4u;
    SET_GPR_U32(ctx, 31, 0x1EE8BCu);
    ctx->pc = 0x1EE8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE8B4u;
    // 0x1ee8b8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118298u, 0x1EE8B4u, 0x1EE8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE8BCu;
label_1ee8bc:
    // 0x1ee8bc: 0x0  nop
    ctx->pc = 0x1ee8bcu;
    // NOP
    // 0x1ee8c0: 0x86620000  lh          $v0, 0x0($s3)
    ctx->pc = 0x1ee8c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ee8c4: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1ee8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ee8c8: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1ee8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1ee8cc: 0x722021  addu        $a0, $v1, $s2
    ctx->pc = 0x1ee8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1ee8d0: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1ee8d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ee8d4: 0xc046094  jal         func_118250
    ctx->pc = 0x1EE8D4u;
    SET_GPR_U32(ctx, 31, 0x1EE8DCu);
    ctx->pc = 0x1EE8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE8D4u;
    // 0x1ee8d8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1EE8D4u, 0x1EE8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE8DCu;
label_1ee8dc:
    // 0x1ee8dc: 0x0  nop
    ctx->pc = 0x1ee8dcu;
    // NOP
    // 0x1ee8e0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1ee8e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1ee8e4: 0x296102a  slt         $v0, $s4, $s6
    ctx->pc = 0x1ee8e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1ee8e8: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x1ee8e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1ee8ec: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
    ctx->pc = 0x1EE8ECu;
    {
        const bool branch_taken_0x1ee8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EE8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE8ECu;
        // 0x1ee8f0: 0x26520040  addiu       $s2, $s2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ee8ec) {
            ctx->pc = 0x1EE82Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1ee82c;
        }
    }
    ctx->pc = 0x1EE8F4u;
label_1ee8f4:
    // 0x1ee8f4: 0x0  nop
    ctx->pc = 0x1ee8f4u;
    // NOP
    // 0x1ee8f8: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1ee8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ee8fc: 0x161980  sll         $v1, $s6, 6
    ctx->pc = 0x1ee8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 22), 6));
    // 0x1ee900: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1ee900u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee904: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x1ee904u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ee908: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1ee908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1ee90c: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1ee90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1ee910: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x1ee910u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ee914: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1EE914u;
    SET_GPR_U32(ctx, 31, 0x1EE91Cu);
    ctx->pc = 0x1EE918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EE914u;
    // 0x1ee918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1EE914u, 0x1EE91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EE91Cu;
label_1ee91c:
    // 0x1ee91c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1ee91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ee920: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x1ee920u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ee924: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x1ee924u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ee928: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1ee928u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ee92c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1ee92cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ee930: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1ee930u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ee934: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ee934u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ee938: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1ee938u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ee93c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1ee93cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ee940: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1ee940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ee944: 0x3e00008  jr          $ra
    ctx->pc = 0x1EE944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EE944u;
        // 0x1ee948: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EE944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EE94Cu;
    // 0x1ee94c: 0x0  nop
    ctx->pc = 0x1ee94cu;
    // NOP
    ctx->pc = 0x1ee950u;
}

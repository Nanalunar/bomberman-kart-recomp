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

// Function: sub_0015C740
// Address: 0x15c740 - 0x15c8f0
void sub_0015C740_0x15c740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015C740_0x15c740");
#endif

    switch (ctx->pc) {
        case 0x15c764u: goto label_15c764;
        case 0x15c77cu: goto label_15c77c;
        case 0x15c798u: goto label_15c798;
        case 0x15c7c0u: goto label_15c7c0;
        case 0x15c7c8u: goto label_15c7c8;
        case 0x15c7f4u: goto label_15c7f4;
        case 0x15c810u: goto label_15c810;
        case 0x15c850u: goto label_15c850;
        case 0x15c8d0u: goto label_15c8d0;
        default: break;
    }

    ctx->pc = 0x15c740u;

    // 0x15c740: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x15c740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x15c744: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x15c744u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x15c748: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x15c748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x15c74c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x15c74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x15c750: 0x8f83912c  lw          $v1, -0x6ED4($gp)
    ctx->pc = 0x15c750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938924)));
    // 0x15c754: 0x14600060  bnez        $v1, . + 4 + (0x60 << 2)
    ctx->pc = 0x15C754u;
    {
        const bool branch_taken_0x15c754 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x15C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C754u;
        // 0x15c758: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c754) {
            ctx->pc = 0x15C8D8u;
            goto label_15c8d8;
        }
    }
    ctx->pc = 0x15C75Cu;
    // 0x15c75c: 0xc048030  jal         func_1200C0
    ctx->pc = 0x15C75Cu;
    SET_GPR_U32(ctx, 31, 0x15C764u);
    ctx->pc = 0x15C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C75Cu;
    // 0x15c760: 0x3c040004  lui         $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1200C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1200C0u, 0x15C75Cu, 0x15C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C764u;
label_15c764:
    // 0x15c764: 0xaf829130  sw          $v0, -0x6ED0($gp)
    ctx->pc = 0x15c764u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938928), GPR_U32(ctx, 2));
    // 0x15c768: 0x8f849130  lw          $a0, -0x6ED0($gp)
    ctx->pc = 0x15c768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938928)));
    // 0x15c76c: 0x3c020003  lui         $v0, 0x3
    ctx->pc = 0x15c76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
    // 0x15c770: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x15c770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x15c774: 0xc040966  jal         func_102598
    ctx->pc = 0x15C774u;
    SET_GPR_U32(ctx, 31, 0x15C77Cu);
    ctx->pc = 0x15C778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C774u;
    // 0x15c778: 0x822821  addu        $a1, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x102598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x102598u, 0x15C774u, 0x15C77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C77Cu;
label_15c77c:
    // 0x15c77c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x15c77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x15c780: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x15C780u;
    {
        const bool branch_taken_0x15c780 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x15C784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C780u;
        // 0x15c784: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c780) {
            ctx->pc = 0x15C7C8u;
            goto label_15c7c8;
        }
    }
    ctx->pc = 0x15C788u;
    // 0x15c788: 0x12070003  beq         $s0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x15C788u;
    {
        const bool branch_taken_0x15c788 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 7));
        if (branch_taken_0x15c788) {
            ctx->pc = 0x15C798u;
            goto label_15c798;
        }
    }
    ctx->pc = 0x15C790u;
    // 0x15c790: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x15C790u;
    {
        const bool branch_taken_0x15c790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x15C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C790u;
        // 0x15c794: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15c790) {
            ctx->pc = 0x15C7F8u;
            goto label_15c7f8;
        }
    }
    ctx->pc = 0x15C798u;
label_15c798:
    // 0x15c798: 0x8f859130  lw          $a1, -0x6ED0($gp)
    ctx->pc = 0x15c798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938928)));
    // 0x15c79c: 0x3c020041  lui         $v0, 0x41
    ctx->pc = 0x15c79cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65 << 16));
    // 0x15c7a0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x15c7a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x15c7a4: 0x34426800  ori         $v0, $v0, 0x6800
    ctx->pc = 0x15c7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26624);
    // 0x15c7a8: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x15c7a8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
    // 0x15c7ac: 0x24843a70  addiu       $a0, $a0, 0x3A70
    ctx->pc = 0x15c7acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14960));
    // 0x15c7b0: 0xaf829134  sw          $v0, -0x6ECC($gp)
    ctx->pc = 0x15c7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938932), GPR_U32(ctx, 2));
    // 0x15c7b4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x15c7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15c7b8: 0xc057794  jal         func_15DE50
    ctx->pc = 0x15C7B8u;
    SET_GPR_U32(ctx, 31, 0x15C7C0u);
    ctx->pc = 0x15C7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C7B8u;
    // 0x15c7bc: 0x25088680  addiu       $t0, $t0, -0x7980 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294936192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE50u, 0x15C7B8u, 0x15C7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C7C0u;
label_15c7c0:
    // 0x15c7c0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x15C7C0u;
    {
        const bool branch_taken_0x15c7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x15c7c0) {
            ctx->pc = 0x15C7F4u;
            goto label_15c7f4;
        }
    }
    ctx->pc = 0x15C7C8u;
label_15c7c8:
    // 0x15c7c8: 0x8f859130  lw          $a1, -0x6ED0($gp)
    ctx->pc = 0x15c7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938928)));
    // 0x15c7cc: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x15c7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x15c7d0: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x15c7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x15c7d4: 0x34423000  ori         $v0, $v0, 0x3000
    ctx->pc = 0x15c7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)12288);
    // 0x15c7d8: 0x3c08002c  lui         $t0, 0x2C
    ctx->pc = 0x15c7d8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)44 << 16));
    // 0x15c7dc: 0x24843a90  addiu       $a0, $a0, 0x3A90
    ctx->pc = 0x15c7dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14992));
    // 0x15c7e0: 0xaf829134  sw          $v0, -0x6ECC($gp)
    ctx->pc = 0x15c7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938932), GPR_U32(ctx, 2));
    // 0x15c7e4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x15c7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x15c7e8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x15c7e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x15c7ec: 0xc057794  jal         func_15DE50
    ctx->pc = 0x15C7ECu;
    SET_GPR_U32(ctx, 31, 0x15C7F4u);
    ctx->pc = 0x15C7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C7ECu;
    // 0x15c7f0: 0x25088680  addiu       $t0, $t0, -0x7980 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294936192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DE50u, 0x15C7ECu, 0x15C7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C7F4u;
label_15c7f4:
    // 0x15c7f4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x15c7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_15c7f8:
    // 0x15c7f8: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x15c7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x15c7fc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x15c7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x15c800: 0x2442be60  addiu       $v0, $v0, -0x41A0
    ctx->pc = 0x15c800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950496));
    // 0x15c804: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x15c804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x15c808: 0xc051fd0  jal         func_147F40
    ctx->pc = 0x15C808u;
    SET_GPR_U32(ctx, 31, 0x15C810u);
    ctx->pc = 0x15C80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C808u;
    // 0x15c80c: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F40u, 0x15C808u, 0x15C810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C810u;
label_15c810:
    // 0x15c810: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x15c810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15c814: 0x3c038206  lui         $v1, 0x8206
    ctx->pc = 0x15c814u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33286 << 16));
    // 0x15c818: 0x34631029  ori         $v1, $v1, 0x1029
    ctx->pc = 0x15c818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4137);
    // 0x15c81c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x15c81cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x15c820: 0x41380  sll         $v0, $a0, 14
    ctx->pc = 0x15c820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 14));
    // 0x15c824: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x15c824u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c828: 0x640018  mult        $zero, $v1, $a0
    ctx->pc = 0x15c828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x15c82c: 0x0  nop
    ctx->pc = 0x15c82cu;
    // NOP
    // 0x15c830: 0x0  nop
    ctx->pc = 0x15c830u;
    // NOP
    // 0x15c834: 0x1010  mfhi        $v0
    ctx->pc = 0x15c834u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x15c838: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x15c838u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x15c83c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x15c83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x15c840: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x15c840u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
    // 0x15c844: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15c844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15c848: 0xc051fd0  jal         func_147F40
    ctx->pc = 0x15C848u;
    SET_GPR_U32(ctx, 31, 0x15C850u);
    ctx->pc = 0x15C84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C848u;
    // 0x15c84c: 0x3051ffff  andi        $s1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x147F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F40u, 0x15C848u, 0x15C850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C850u;
label_15c850:
    // 0x15c850: 0x8e0b0000  lw          $t3, 0x0($s0)
    ctx->pc = 0x15c850u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x15c854: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x15c854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c858: 0x3c038206  lui         $v1, 0x8206
    ctx->pc = 0x15c858u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)33286 << 16));
    // 0x15c85c: 0x3c0c0016  lui         $t4, 0x16
    ctx->pc = 0x15c85cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)22 << 16));
    // 0x15c860: 0x346d1029  ori         $t5, $v1, 0x1029
    ctx->pc = 0x15c860u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4137);
    // 0x15c864: 0x258cc6a0  addiu       $t4, $t4, -0x3960
    ctx->pc = 0x15c864u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294952608));
    // 0x15c868: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x15c868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x15c86c: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x15c86cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c870: 0x2463c710  addiu       $v1, $v1, -0x38F0
    ctx->pc = 0x15c870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294952720));
    // 0x15c874: 0x24065100  addiu       $a2, $zero, 0x5100
    ctx->pc = 0x15c874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20736));
    // 0x15c878: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x15c878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c87c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x15c87cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c880: 0x1627018  mult        $t6, $t3, $v0
    ctx->pc = 0x15c880u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 14, (int32_t)result); }
    // 0x15c884: 0xffa00000  sd          $zero, 0x0($sp)
    ctx->pc = 0x15c884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 0));
    // 0x15c888: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x15c888u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c88c: 0x24090eb3  addiu       $t1, $zero, 0xEB3
    ctx->pc = 0x15c88cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3763));
    // 0x15c890: 0xe1380  sll         $v0, $t6, 14
    ctx->pc = 0x15c890u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 14), 14));
    // 0x15c894: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x15c894u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15c898: 0x4e7023  subu        $t6, $v0, $t6
    ctx->pc = 0x15c898u;
    SET_GPR_S32(ctx, 14, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x15c89c: 0x1ae0018  mult        $zero, $t5, $t6
    ctx->pc = 0x15c89cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 13) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x15c8a0: 0x0  nop
    ctx->pc = 0x15c8a0u;
    // NOP
    // 0x15c8a4: 0x0  nop
    ctx->pc = 0x15c8a4u;
    // NOP
    // 0x15c8a8: 0x1010  mfhi        $v0
    ctx->pc = 0x15c8a8u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x15c8ac: 0xe6fc2  srl         $t5, $t6, 31
    ctx->pc = 0x15c8acu;
    SET_GPR_S32(ctx, 13, (int32_t)SRL32(GPR_U32(ctx, 14), 31));
    // 0x15c8b0: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x15c8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x15c8b4: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x15c8b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
    // 0x15c8b8: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x15c8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x15c8bc: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x15c8bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x15c8c0: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x15c8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x15c8c4: 0xffac0010  sd          $t4, 0x10($sp)
    ctx->pc = 0x15c8c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 12));
    // 0x15c8c8: 0xc050734  jal         func_141CD0
    ctx->pc = 0x15C8C8u;
    SET_GPR_U32(ctx, 31, 0x15C8D0u);
    ctx->pc = 0x15C8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15C8C8u;
    // 0x15c8cc: 0xffa30018  sd          $v1, 0x18($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x141CD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x141CD0u, 0x15C8C8u, 0x15C8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15C8D0u;
label_15c8d0:
    // 0x15c8d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15c8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15c8d4: 0xaf83912c  sw          $v1, -0x6ED4($gp)
    ctx->pc = 0x15c8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938924), GPR_U32(ctx, 3));
label_15c8d8:
    // 0x15c8d8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x15c8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x15c8dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x15c8dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15c8e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x15c8e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15c8e4: 0x3e00008  jr          $ra
    ctx->pc = 0x15C8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15C8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15C8E4u;
        // 0x15c8e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15C8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15C8ECu;
    // 0x15c8ec: 0x0  nop
    ctx->pc = 0x15c8ecu;
    // NOP
    ctx->pc = 0x15c8f0u;
}

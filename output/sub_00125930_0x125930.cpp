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

// Function: sub_00125930
// Address: 0x125930 - 0x125af0
void sub_00125930_0x125930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00125930_0x125930");
#endif

    switch (ctx->pc) {
        case 0x12594cu: goto label_12594c;
        case 0x12597cu: goto label_12597c;
        case 0x12598cu: goto label_12598c;
        case 0x1259a8u: goto label_1259a8;
        case 0x1259b0u: goto label_1259b0;
        case 0x1259b8u: goto label_1259b8;
        case 0x1259ccu: goto label_1259cc;
        case 0x1259d4u: goto label_1259d4;
        case 0x1259e0u: goto label_1259e0;
        case 0x1259f0u: goto label_1259f0;
        case 0x1259fcu: goto label_1259fc;
        case 0x125a20u: goto label_125a20;
        case 0x125a34u: goto label_125a34;
        case 0x125a3cu: goto label_125a3c;
        case 0x125a58u: goto label_125a58;
        case 0x125a6cu: goto label_125a6c;
        case 0x125a8cu: goto label_125a8c;
        case 0x125a9cu: goto label_125a9c;
        case 0x125ad0u: goto label_125ad0;
        case 0x125adcu: goto label_125adc;
        default: break;
    }

    ctx->pc = 0x125930u;

    // 0x125930: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x125930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x125934: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x125934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x125938: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x125938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x12593c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x12593cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125940: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x125940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x125944: 0xc051b68  jal         func_146DA0
    ctx->pc = 0x125944u;
    SET_GPR_U32(ctx, 31, 0x12594Cu);
    ctx->pc = 0x125948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125944u;
    // 0x125948: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146DA0u, 0x125944u, 0x12594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12594Cu;
label_12594c:
    // 0x12594c: 0x30430020  andi        $v1, $v0, 0x20
    ctx->pc = 0x12594cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x125950: 0x14600062  bnez        $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x125950u;
    {
        const bool branch_taken_0x125950 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x125950) {
            ctx->pc = 0x125ADCu;
            goto label_125adc;
        }
    }
    ctx->pc = 0x125958u;
    // 0x125958: 0x26220009  addiu       $v0, $s1, 0x9
    ctx->pc = 0x125958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 9));
    // 0x12595c: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x12595cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x125960: 0x24845210  addiu       $a0, $a0, 0x5210
    ctx->pc = 0x125960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21008));
    // 0x125964: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x125964u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x125968: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x125968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12596c: 0x24060110  addiu       $a2, $zero, 0x110
    ctx->pc = 0x12596cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x125970: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x125970u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x125974: 0xc04fb70  jal         func_13EDC0
    ctx->pc = 0x125974u;
    SET_GPR_U32(ctx, 31, 0x12597Cu);
    ctx->pc = 0x125978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125974u;
    // 0x125978: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13EDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13EDC0u, 0x125974u, 0x12597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12597Cu;
label_12597c:
    // 0x12597c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x12597cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125980: 0xac510108  sw          $s1, 0x108($v0)
    ctx->pc = 0x125980u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 264), GPR_U32(ctx, 17));
    // 0x125984: 0xc046118  jal         func_118460
    ctx->pc = 0x125984u;
    SET_GPR_U32(ctx, 31, 0x12598Cu);
    ctx->pc = 0x125988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125984u;
    // 0x125988: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x125984u, 0x12598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12598Cu;
label_12598c:
    // 0x12598c: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x12598cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x125990: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x125990u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x125994: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x125994u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x125998: 0x3c02c1a0  lui         $v0, 0xC1A0
    ctx->pc = 0x125998u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49568 << 16));
    // 0x12599c: 0x44827000  mtc1        $v0, $f14
    ctx->pc = 0x12599cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1259a0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1259A0u;
    SET_GPR_U32(ctx, 31, 0x1259A8u);
    ctx->pc = 0x1259A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1259A0u;
    // 0x1259a4: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1259A0u, 0x1259A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1259A8u;
label_1259a8:
    // 0x1259a8: 0xc046118  jal         func_118460
    ctx->pc = 0x1259A8u;
    SET_GPR_U32(ctx, 31, 0x1259B0u);
    ctx->pc = 0x1259ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1259A8u;
    // 0x1259ac: 0x260400c0  addiu       $a0, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118460u, 0x1259A8u, 0x1259B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1259B0u;
label_1259b0:
    // 0x1259b0: 0xc04df04  jal         func_137C10
    ctx->pc = 0x1259B0u;
    SET_GPR_U32(ctx, 31, 0x1259B8u);
    ctx->pc = 0x1259B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1259B0u;
    // 0x1259b4: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C10u, 0x1259B0u, 0x1259B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1259B8u;
label_1259b8:
    // 0x1259b8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1259b8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1259bc: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1259bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1259c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1259c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1259c4: 0xc0461e0  jal         func_118780
    ctx->pc = 0x1259C4u;
    SET_GPR_U32(ctx, 31, 0x1259CCu);
    ctx->pc = 0x1259C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1259C4u;
    // 0x1259c8: 0x7e020000  sq          $v0, 0x0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118780u, 0x1259C4u, 0x1259CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1259CCu;
label_1259cc:
    // 0x1259cc: 0xc04df10  jal         func_137C40
    ctx->pc = 0x1259CCu;
    SET_GPR_U32(ctx, 31, 0x1259D4u);
    ctx->pc = 0x1259D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1259CCu;
    // 0x1259d0: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137C40u, 0x1259CCu, 0x1259D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1259D4u;
label_1259d4:
    // 0x1259d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1259d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1259d8: 0xc046380  jal         func_118E00
    ctx->pc = 0x1259D8u;
    SET_GPR_U32(ctx, 31, 0x1259E0u);
    ctx->pc = 0x1259DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1259D8u;
    // 0x1259dc: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x1259D8u, 0x1259E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1259E0u;
label_1259e0:
    // 0x1259e0: 0x260400c0  addiu       $a0, $s0, 0xC0
    ctx->pc = 0x1259e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x1259e4: 0x26050070  addiu       $a1, $s0, 0x70
    ctx->pc = 0x1259e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x1259e8: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1259E8u;
    SET_GPR_U32(ctx, 31, 0x1259F0u);
    ctx->pc = 0x1259ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1259E8u;
    // 0x1259ec: 0x26060020  addiu       $a2, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1259E8u, 0x1259F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1259F0u;
label_1259f0:
    // 0x1259f0: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x1259f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x1259f4: 0xc046380  jal         func_118E00
    ctx->pc = 0x1259F4u;
    SET_GPR_U32(ctx, 31, 0x1259FCu);
    ctx->pc = 0x1259F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1259F4u;
    // 0x1259f8: 0x260500c0  addiu       $a1, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E00u, 0x1259F4u, 0x1259FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1259FCu;
label_1259fc:
    // 0x1259fc: 0x7a0300c0  lq          $v1, 0xC0($s0)
    ctx->pc = 0x1259fcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x125a00: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x125a00u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x125a04: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x125a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x125a08: 0x260400a0  addiu       $a0, $s0, 0xA0
    ctx->pc = 0x125a08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 160));
    // 0x125a0c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x125a0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x125a10: 0x0  nop
    ctx->pc = 0x125a10u;
    // NOP
    // 0x125a14: 0x46006386  mov.s       $f14, $f12
    ctx->pc = 0x125a14u;
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    // 0x125a18: 0xc046384  jal         func_118E10
    ctx->pc = 0x125A18u;
    SET_GPR_U32(ctx, 31, 0x125A20u);
    ctx->pc = 0x125A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125A18u;
    // 0x125a1c: 0x7e0300b0  sq          $v1, 0xB0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 176), GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x125A18u, 0x125A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125A20u;
label_125a20:
    // 0x125a20: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x125a20u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x125a24: 0x260400e0  addiu       $a0, $s0, 0xE0
    ctx->pc = 0x125a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 224));
    // 0x125a28: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x125a28u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x125a2c: 0xc046384  jal         func_118E10
    ctx->pc = 0x125A2Cu;
    SET_GPR_U32(ctx, 31, 0x125A34u);
    ctx->pc = 0x125A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125A2Cu;
    // 0x125a30: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x125A2Cu, 0x125A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125A34u;
label_125a34:
    // 0x125a34: 0xc04dee4  jal         func_137B90
    ctx->pc = 0x125A34u;
    SET_GPR_U32(ctx, 31, 0x125A3Cu);
    ctx->pc = 0x125A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125A34u;
    // 0x125a38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x137B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x137B90u, 0x125A34u, 0x125A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125A3Cu;
label_125a3c:
    // 0x125a3c: 0xae020100  sw          $v0, 0x100($s0)
    ctx->pc = 0x125a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 256), GPR_U32(ctx, 2));
    // 0x125a40: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x125a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x125a44: 0xae0200fc  sw          $v0, 0xFC($s0)
    ctx->pc = 0x125a44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 252), GPR_U32(ctx, 2));
    // 0x125a48: 0x3c023d4c  lui         $v0, 0x3D4C
    ctx->pc = 0x125a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15692 << 16));
    // 0x125a4c: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x125a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
    // 0x125a50: 0xc0473a4  jal         func_11CE90
    ctx->pc = 0x125A50u;
    SET_GPR_U32(ctx, 31, 0x125A58u);
    ctx->pc = 0x125A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125A50u;
    // 0x125a54: 0xae0200f4  sw          $v0, 0xF4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11CE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE90u, 0x125A50u, 0x125A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125A58u;
label_125a58:
    // 0x125a58: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x125a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x125a5c: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x125A5Cu;
    {
        const bool branch_taken_0x125a5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x125a5c) {
            ctx->pc = 0x125A8Cu;
            goto label_125a8c;
        }
    }
    ctx->pc = 0x125A64u;
    // 0x125a64: 0xc051fc8  jal         func_147F20
    ctx->pc = 0x125A64u;
    SET_GPR_U32(ctx, 31, 0x125A6Cu);
    ctx->pc = 0x147F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x147F20u, 0x125A64u, 0x125A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125A6Cu;
label_125a6c:
    // 0x125a6c: 0x3c010001  lui         $at, 0x1
    ctx->pc = 0x125a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)1 << 16));
    // 0x125a70: 0x410821  addu        $at, $v0, $at
    ctx->pc = 0x125a70u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    // 0x125a74: 0x9022f1b5  lbu         $v0, -0xE4B($at)
    ctx->pc = 0x125a74u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 1), 4294963637)));
    // 0x125a78: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x125A78u;
    {
        const bool branch_taken_0x125a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x125a78) {
            ctx->pc = 0x125A8Cu;
            goto label_125a8c;
        }
    }
    ctx->pc = 0x125A80u;
    // 0x125a80: 0x3c024260  lui         $v0, 0x4260
    ctx->pc = 0x125a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16992 << 16));
    // 0x125a84: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x125A84u;
    {
        const bool branch_taken_0x125a84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125A84u;
        // 0x125a88: 0xae0200f0  sw          $v0, 0xF0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125a84) {
            ctx->pc = 0x125A94u;
            goto label_125a94;
        }
    }
    ctx->pc = 0x125A8Cu;
label_125a8c:
    // 0x125a8c: 0x3c0241e0  lui         $v0, 0x41E0
    ctx->pc = 0x125a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16864 << 16));
    // 0x125a90: 0xae0200f0  sw          $v0, 0xF0($s0)
    ctx->pc = 0x125a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 240), GPR_U32(ctx, 2));
label_125a94:
    // 0x125a94: 0xc04e9ac  jal         func_13A6B0
    ctx->pc = 0x125A94u;
    SET_GPR_U32(ctx, 31, 0x125A9Cu);
    ctx->pc = 0x125A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125A94u;
    // 0x125a98: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A6B0u, 0x125A94u, 0x125A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125A9Cu;
label_125a9c:
    // 0x125a9c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x125a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x125aa0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x125aa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x125aa4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x125AA4u;
    {
        const bool branch_taken_0x125aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125aa4) {
            ctx->pc = 0x125AC8u;
            goto label_125ac8;
        }
    }
    ctx->pc = 0x125AACu;
    // 0x125aac: 0xc60000f0  lwc1        $f0, 0xF0($s0)
    ctx->pc = 0x125aacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x125ab0: 0x3c023fa6  lui         $v0, 0x3FA6
    ctx->pc = 0x125ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16294 << 16));
    // 0x125ab4: 0x34426666  ori         $v0, $v0, 0x6666
    ctx->pc = 0x125ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26214);
    // 0x125ab8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x125ab8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x125abc: 0x0  nop
    ctx->pc = 0x125abcu;
    // NOP
    // 0x125ac0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x125ac0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x125ac4: 0xe60000f0  swc1        $f0, 0xF0($s0)
    ctx->pc = 0x125ac4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 240), bits); }
label_125ac8:
    // 0x125ac8: 0xc051b30  jal         func_146CC0
    ctx->pc = 0x125AC8u;
    SET_GPR_U32(ctx, 31, 0x125AD0u);
    ctx->pc = 0x125ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125AC8u;
    // 0x125acc: 0x8e040108  lw          $a0, 0x108($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146CC0u, 0x125AC8u, 0x125AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125AD0u;
label_125ad0:
    // 0x125ad0: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x125ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x125ad4: 0xc046950  jal         func_11A540
    ctx->pc = 0x125AD4u;
    SET_GPR_U32(ctx, 31, 0x125ADCu);
    ctx->pc = 0x125AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125AD4u;
    // 0x125ad8: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11A540u, 0x125AD4u, 0x125ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125ADCu;
label_125adc:
    // 0x125adc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x125adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125ae0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x125ae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125ae4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x125ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x125AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125AE8u;
        // 0x125aec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125AF0u;
}

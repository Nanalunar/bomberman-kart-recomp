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

// Function: sub_00193250
// Address: 0x193250 - 0x193380
void sub_00193250_0x193250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00193250_0x193250");
#endif

    switch (ctx->pc) {
        case 0x193284u: goto label_193284;
        case 0x19329cu: goto label_19329c;
        case 0x1932a8u: goto label_1932a8;
        case 0x1932b4u: goto label_1932b4;
        case 0x1932c4u: goto label_1932c4;
        case 0x193320u: goto label_193320;
        case 0x193330u: goto label_193330;
        case 0x193338u: goto label_193338;
        case 0x193344u: goto label_193344;
        default: break;
    }

    ctx->pc = 0x193250u;

    // 0x193250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193254: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x193254u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193258: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x193258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19325c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x193260: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x193260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x193264: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x193264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x193268: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x193268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19326c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x19326cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193270: 0x84a41448  lh          $a0, 0x1448($a1)
    ctx->pc = 0x193270u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 5192)));
    // 0x193274: 0x8607144c  lh          $a3, 0x144C($s0)
    ctx->pc = 0x193274u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 5196)));
    // 0x193278: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x193278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x19327c: 0xc064f30  jal         func_193CC0
    ctx->pc = 0x19327Cu;
    SET_GPR_U32(ctx, 31, 0x193284u);
    ctx->pc = 0x193280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19327Cu;
    // 0x193280: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193CC0u, 0x19327Cu, 0x193284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193284u;
label_193284:
    // 0x193284: 0xa600002c  sh          $zero, 0x2C($s0)
    ctx->pc = 0x193284u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 44), (uint16_t)GPR_U32(ctx, 0));
    // 0x193288: 0x260400a8  addiu       $a0, $s0, 0xA8
    ctx->pc = 0x193288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
    // 0x19328c: 0xa600002e  sh          $zero, 0x2E($s0)
    ctx->pc = 0x19328cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x193290: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x193290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x193294: 0xc0650a8  jal         func_1942A0
    ctx->pc = 0x193294u;
    SET_GPR_U32(ctx, 31, 0x19329Cu);
    ctx->pc = 0x193298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193294u;
    // 0x193298: 0xa2001455  sb          $zero, 0x1455($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 5205), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1942A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1942A0u, 0x193294u, 0x19329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19329Cu;
label_19329c:
    // 0x19329c: 0x26040134  addiu       $a0, $s0, 0x134
    ctx->pc = 0x19329cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 308));
    // 0x1932a0: 0xc0653bc  jal         func_194EF0
    ctx->pc = 0x1932A0u;
    SET_GPR_U32(ctx, 31, 0x1932A8u);
    ctx->pc = 0x1932A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932A0u;
    // 0x1932a4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x194EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x194EF0u, 0x1932A0u, 0x1932A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1932A8u;
label_1932a8:
    // 0x1932a8: 0x2604017c  addiu       $a0, $s0, 0x17C
    ctx->pc = 0x1932a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 380));
    // 0x1932ac: 0xc064fac  jal         func_193EB0
    ctx->pc = 0x1932ACu;
    SET_GPR_U32(ctx, 31, 0x1932B4u);
    ctx->pc = 0x1932B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932ACu;
    // 0x1932b0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193EB0u, 0x1932ACu, 0x1932B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1932B4u;
label_1932b4:
    // 0x1932b4: 0xa600020c  sh          $zero, 0x20C($s0)
    ctx->pc = 0x1932b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 524), (uint16_t)GPR_U32(ctx, 0));
    // 0x1932b8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1932b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1932bc: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1932BCu;
    SET_GPR_U32(ctx, 31, 0x1932C4u);
    ctx->pc = 0x1932C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1932BCu;
    // 0x1932c0: 0xa602020e  sh          $v0, 0x20E($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 526), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1932BCu, 0x1932C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1932C4u;
label_1932c4:
    // 0x1932c4: 0x22040  sll         $a0, $v0, 1
    ctx->pc = 0x1932c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1932c8: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x1932c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x1932cc: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x1932ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x1932d0: 0x440019  multu       $v0, $a0
    ctx->pc = 0x1932d0u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 2) * (uint64_t)GPR_U32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1932d4: 0x0  nop
    ctx->pc = 0x1932d4u;
    // NOP
    // 0x1932d8: 0x0  nop
    ctx->pc = 0x1932d8u;
    // NOP
    // 0x1932dc: 0x1810  mfhi        $v1
    ctx->pc = 0x1932dcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x1932e0: 0x831023  subu        $v0, $a0, $v1
    ctx->pc = 0x1932e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1932e4: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1932e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1932e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1932e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1932ec: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x1932ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
    // 0x1932f0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x1932f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1932f4: 0x4610004  bgez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1932F4u;
    {
        const bool branch_taken_0x1932f4 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x1932F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1932F4u;
        // 0x1932f8: 0x30620001  andi        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1932f4) {
            ctx->pc = 0x193308u;
            goto label_193308;
        }
    }
    ctx->pc = 0x1932FCu;
    // 0x1932fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1932FCu;
    {
        const bool branch_taken_0x1932fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1932fc) {
            ctx->pc = 0x193308u;
            goto label_193308;
        }
    }
    ctx->pc = 0x193304u;
    // 0x193304: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x193304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_193308:
    // 0x193308: 0xa6020210  sh          $v0, 0x210($s0)
    ctx->pc = 0x193308u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 528), (uint16_t)GPR_U32(ctx, 2));
    // 0x19330c: 0x26040216  addiu       $a0, $s0, 0x216
    ctx->pc = 0x19330cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 534));
    // 0x193310: 0xa6000212  sh          $zero, 0x212($s0)
    ctx->pc = 0x193310u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 530), (uint16_t)GPR_U32(ctx, 0));
    // 0x193314: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x193314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x193318: 0xc0651fc  jal         func_1947F0
    ctx->pc = 0x193318u;
    SET_GPR_U32(ctx, 31, 0x193320u);
    ctx->pc = 0x19331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193318u;
    // 0x19331c: 0xa6000214  sh          $zero, 0x214($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 532), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1947F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1947F0u, 0x193318u, 0x193320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193320u;
label_193320:
    // 0x193320: 0x8e0603cc  lw          $a2, 0x3CC($s0)
    ctx->pc = 0x193320u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 972)));
    // 0x193324: 0x2604026a  addiu       $a0, $s0, 0x26A
    ctx->pc = 0x193324u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 618));
    // 0x193328: 0xc067510  jal         func_19D440
    ctx->pc = 0x193328u;
    SET_GPR_U32(ctx, 31, 0x193330u);
    ctx->pc = 0x19332Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193328u;
    // 0x19332c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19D440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19D440u, 0x193328u, 0x193330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193330u;
label_193330:
    // 0x193330: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x193330u;
    {
        const bool branch_taken_0x193330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x193334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193330u;
        // 0x193334: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193330) {
            ctx->pc = 0x193350u;
            goto label_193350;
        }
    }
    ctx->pc = 0x193338u;
label_193338:
    // 0x193338: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x193338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19333c: 0xc064ce0  jal         func_193380
    ctx->pc = 0x19333Cu;
    SET_GPR_U32(ctx, 31, 0x193344u);
    ctx->pc = 0x193340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19333Cu;
    // 0x193340: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x193380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x193380u, 0x19333Cu, 0x193344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193344u;
label_193344:
    // 0x193344: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x193344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x193348: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x193348u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x19334c: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x19334cu;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
label_193350:
    // 0x193350: 0x12143c  dsll32      $v0, $s2, 16
    ctx->pc = 0x193350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 16));
    // 0x193354: 0x2143f  dsra32      $v0, $v0, 16
    ctx->pc = 0x193354u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 16));
    // 0x193358: 0x284200f0  slti        $v0, $v0, 0xF0
    ctx->pc = 0x193358u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)240) ? 1 : 0);
    // 0x19335c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x19335Cu;
    {
        const bool branch_taken_0x19335c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19335Cu;
        // 0x193360: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19335c) {
            ctx->pc = 0x193338u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_193338;
        }
    }
    ctx->pc = 0x193364u;
    // 0x193364: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x193364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193368: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x193368u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19336c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19336cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193370: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x193370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193374: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x193374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193378: 0x3e00008  jr          $ra
    ctx->pc = 0x193378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193378u;
        // 0x19337c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193380u;
}

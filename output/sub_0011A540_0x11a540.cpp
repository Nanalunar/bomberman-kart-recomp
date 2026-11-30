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

// Function: sub_0011A540
// Address: 0x11a540 - 0x11a630
void sub_0011A540_0x11a540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0011A540_0x11a540");
#endif

    switch (ctx->pc) {
        case 0x11a5ccu: goto label_11a5cc;
        case 0x11a5e0u: goto label_11a5e0;
        case 0x11a5f0u: goto label_11a5f0;
        case 0x11a600u: goto label_11a600;
        case 0x11a610u: goto label_11a610;
        default: break;
    }

    ctx->pc = 0x11a540u;

    // 0x11a540: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11a540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x11a544: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x11a544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11a548: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x11a548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x11a54c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x11a54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x11a550: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x11a550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x11a554: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x11a554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a558: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x11a558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x11a55c: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x11a55cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x11a560: 0x24a5a580  addiu       $a1, $a1, -0x5A80
    ctx->pc = 0x11a560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944128));
    // 0x11a564: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x11a564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x11a568: 0x80850000  lb          $a1, 0x0($a0)
    ctx->pc = 0x11a568u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x11a56c: 0x10a30028  beq         $a1, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x11A56Cu;
    {
        const bool branch_taken_0x11a56c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x11A570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A56Cu;
        // 0x11a570: 0x51900  sll         $v1, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11a56c) {
            ctx->pc = 0x11A610u;
            goto label_11a610;
        }
    }
    ctx->pc = 0x11A574u;
    // 0x11a574: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a578: 0x652023  subu        $a0, $v1, $a1
    ctx->pc = 0x11a578u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x11a57c: 0x2442ecb0  addiu       $v0, $v0, -0x1350
    ctx->pc = 0x11a57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962352));
    // 0x11a580: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x11a580u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x11a584: 0x51940  sll         $v1, $a1, 5
    ctx->pc = 0x11a584u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 5));
    // 0x11a588: 0x448021  addu        $s0, $v0, $a0
    ctx->pc = 0x11a588u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x11a58c: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x11a58cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x11a590: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11a590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x11a594: 0x7a290000  lq          $t1, 0x0($s1)
    ctx->pc = 0x11a594u;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11a598: 0x2442ec30  addiu       $v0, $v0, -0x13D0
    ctx->pc = 0x11a598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962224));
    // 0x11a59c: 0x7a280010  lq          $t0, 0x10($s1)
    ctx->pc = 0x11a59cu;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x11a5a0: 0x439021  addu        $s2, $v0, $v1
    ctx->pc = 0x11a5a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x11a5a4: 0x7a270020  lq          $a3, 0x20($s1)
    ctx->pc = 0x11a5a4u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x11a5a8: 0x7a220030  lq          $v0, 0x30($s1)
    ctx->pc = 0x11a5a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x11a5ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x11a5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a5b0: 0x24a5a5a0  addiu       $a1, $a1, -0x5A60
    ctx->pc = 0x11a5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944160));
    // 0x11a5b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x11a5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a5b8: 0x7e090000  sq          $t1, 0x0($s0)
    ctx->pc = 0x11a5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 9));
    // 0x11a5bc: 0x7e080010  sq          $t0, 0x10($s0)
    ctx->pc = 0x11a5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 8));
    // 0x11a5c0: 0x7e070020  sq          $a3, 0x20($s0)
    ctx->pc = 0x11a5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 7));
    // 0x11a5c4: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x11A5C4u;
    SET_GPR_U32(ctx, 31, 0x11A5CCu);
    ctx->pc = 0x11A5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A5C4u;
    // 0x11a5c8: 0x7e020030  sq          $v0, 0x30($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x11A5C4u, 0x11A5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A5CCu;
label_11a5cc:
    // 0x11a5cc: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x11a5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x11a5d0: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x11a5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x11a5d4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x11a5d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a5d8: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x11A5D8u;
    SET_GPR_U32(ctx, 31, 0x11A5E0u);
    ctx->pc = 0x11A5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A5D8u;
    // 0x11a5dc: 0x24a5a5b0  addiu       $a1, $a1, -0x5A50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x11A5D8u, 0x11A5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A5E0u;
label_11a5e0:
    // 0x11a5e0: 0x26110040  addiu       $s1, $s0, 0x40
    ctx->pc = 0x11a5e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x11a5e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11a5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a5e8: 0xc045fea  jal         func_117FA8
    ctx->pc = 0x11A5E8u;
    SET_GPR_U32(ctx, 31, 0x11A5F0u);
    ctx->pc = 0x11A5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A5E8u;
    // 0x11a5ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117FA8u, 0x11A5E8u, 0x11A5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A5F0u;
label_11a5f0:
    // 0x11a5f0: 0x26040080  addiu       $a0, $s0, 0x80
    ctx->pc = 0x11a5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
    // 0x11a5f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11a5f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a5f8: 0xc046094  jal         func_118250
    ctx->pc = 0x11A5F8u;
    SET_GPR_U32(ctx, 31, 0x11A600u);
    ctx->pc = 0x11A5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A5F8u;
    // 0x11a5fc: 0x260600c0  addiu       $a2, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x11A5F8u, 0x11A600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A600u;
label_11a600:
    // 0x11a600: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11a600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11a604: 0x26040140  addiu       $a0, $s0, 0x140
    ctx->pc = 0x11a604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 320));
    // 0x11a608: 0xc046094  jal         func_118250
    ctx->pc = 0x11A608u;
    SET_GPR_U32(ctx, 31, 0x11A610u);
    ctx->pc = 0x11A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11A608u;
    // 0x11a60c: 0x26060100  addiu       $a2, $s0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x11A608u, 0x11A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11A610u;
label_11a610:
    // 0x11a610: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x11a610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11a614: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x11a614u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11a618: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x11a618u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11a61c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x11a61cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11a620: 0x3e00008  jr          $ra
    ctx->pc = 0x11A620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11A620u;
        // 0x11a624: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11A620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11A628u;
    // 0x11a628: 0x0  nop
    ctx->pc = 0x11a628u;
    // NOP
    // 0x11a62c: 0x0  nop
    ctx->pc = 0x11a62cu;
    // NOP
    ctx->pc = 0x11a630u;
}

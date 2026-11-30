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

// Function: sub_001BF950
// Address: 0x1bf950 - 0x1bfa60
void sub_001BF950_0x1bf950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BF950_0x1bf950");
#endif

    switch (ctx->pc) {
        case 0x1bf978u: goto label_1bf978;
        case 0x1bf98cu: goto label_1bf98c;
        case 0x1bf9a0u: goto label_1bf9a0;
        case 0x1bf9d0u: goto label_1bf9d0;
        case 0x1bf9d8u: goto label_1bf9d8;
        case 0x1bf9fcu: goto label_1bf9fc;
        case 0x1bfa34u: goto label_1bfa34;
        default: break;
    }

    ctx->pc = 0x1bf950u;

    // 0x1bf950: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1bf950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1bf954: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1bf954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1bf958: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1bf958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1bf95c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bf95cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bf960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bf960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bf964: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1bf964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1bf968: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1bf968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf96c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1bf96cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf970: 0xc0460f4  jal         func_1183D0
    ctx->pc = 0x1BF970u;
    SET_GPR_U32(ctx, 31, 0x1BF978u);
    ctx->pc = 0x1BF974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF970u;
    // 0x1bf974: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1183D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1183D0u, 0x1BF970u, 0x1BF978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF978u;
label_1bf978:
    // 0x1bf978: 0xc60c02d0  lwc1        $f12, 0x2D0($s0)
    ctx->pc = 0x1bf978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1bf97c: 0xc60d02d4  lwc1        $f13, 0x2D4($s0)
    ctx->pc = 0x1bf97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1bf980: 0xc60e02d8  lwc1        $f14, 0x2D8($s0)
    ctx->pc = 0x1bf980u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 728)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1bf984: 0xc0460e2  jal         func_118388
    ctx->pc = 0x1BF984u;
    SET_GPR_U32(ctx, 31, 0x1BF98Cu);
    ctx->pc = 0x1BF988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF984u;
    // 0x1bf988: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118388u, 0x1BF984u, 0x1BF98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF98Cu;
label_1bf98c:
    // 0x1bf98c: 0x8605027c  lh          $a1, 0x27C($s0)
    ctx->pc = 0x1bf98cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 636)));
    // 0x1bf990: 0x86060280  lh          $a2, 0x280($s0)
    ctx->pc = 0x1bf990u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 640)));
    // 0x1bf994: 0x86070284  lh          $a3, 0x284($s0)
    ctx->pc = 0x1bf994u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 644)));
    // 0x1bf998: 0xc045e42  jal         func_117908
    ctx->pc = 0x1BF998u;
    SET_GPR_U32(ctx, 31, 0x1BF9A0u);
    ctx->pc = 0x1BF99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF998u;
    // 0x1bf99c: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117908u, 0x1BF998u, 0x1BF9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF9A0u;
label_1bf9a0:
    // 0x1bf9a0: 0xc6000290  lwc1        $f0, 0x290($s0)
    ctx->pc = 0x1bf9a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bf9a4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1bf9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1bf9a8: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1bf9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1bf9ac: 0x27a50090  addiu       $a1, $sp, 0x90
    ctx->pc = 0x1bf9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1bf9b0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1bf9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf9b4: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x1bf9b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x1bf9b8: 0xc6000294  lwc1        $f0, 0x294($s0)
    ctx->pc = 0x1bf9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 660)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bf9bc: 0xe7a00084  swc1        $f0, 0x84($sp)
    ctx->pc = 0x1bf9bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
    // 0x1bf9c0: 0xc6000298  lwc1        $f0, 0x298($s0)
    ctx->pc = 0x1bf9c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bf9c4: 0xe7a00088  swc1        $f0, 0x88($sp)
    ctx->pc = 0x1bf9c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 136), bits); }
    // 0x1bf9c8: 0xc046094  jal         func_118250
    ctx->pc = 0x1BF9C8u;
    SET_GPR_U32(ctx, 31, 0x1BF9D0u);
    ctx->pc = 0x1BF9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF9C8u;
    // 0x1bf9cc: 0xafa2008c  sw          $v0, 0x8C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1BF9C8u, 0x1BF9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF9D0u;
label_1bf9d0:
    // 0x1bf9d0: 0xc04739c  jal         func_11CE70
    ctx->pc = 0x1BF9D0u;
    SET_GPR_U32(ctx, 31, 0x1BF9D8u);
    ctx->pc = 0x11CE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11CE70u, 0x1BF9D0u, 0x1BF9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF9D8u;
label_1bf9d8:
    // 0x1bf9d8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1bf9d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bf9dc: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x1BF9DCu;
    {
        const bool branch_taken_0x1bf9dc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf9dc) {
            ctx->pc = 0x1BFA38u;
            goto label_1bfa38;
        }
    }
    ctx->pc = 0x1BF9E4u;
    // 0x1bf9e4: 0x8e120030  lw          $s2, 0x30($s0)
    ctx->pc = 0x1bf9e4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1bf9e8: 0x26040124  addiu       $a0, $s0, 0x124
    ctx->pc = 0x1bf9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x1bf9ec: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1bf9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x1bf9f0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1bf9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bf9f4: 0xc051a20  jal         func_146880
    ctx->pc = 0x1BF9F4u;
    SET_GPR_U32(ctx, 31, 0x1BF9FCu);
    ctx->pc = 0x1BF9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BF9F4u;
    // 0x1bf9f8: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146880u, 0x1BF9F4u, 0x1BF9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BF9FCu;
label_1bf9fc:
    // 0x1bf9fc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x1bf9fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1bfa00: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1bfa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1bfa04: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x1bfa04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1bfa08: 0x121980  sll         $v1, $s2, 6
    ctx->pc = 0x1bfa08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 6));
    // 0x1bfa0c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1bfa0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa10: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1bfa10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bfa14: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x1bfa14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1bfa18: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x1bfa18u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa1c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1bfa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1bfa20: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x1bfa20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1bfa24: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1bfa24u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1bfa28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1bfa28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa2c: 0xc047c28  jal         func_11F0A0
    ctx->pc = 0x1BFA2Cu;
    SET_GPR_U32(ctx, 31, 0x1BFA34u);
    ctx->pc = 0x1BFA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFA2Cu;
    // 0x1bfa30: 0x7e0202a0  sq          $v0, 0x2A0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 672), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F0A0u, 0x1BFA2Cu, 0x1BFA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFA34u;
label_1bfa34:
    // 0x1bfa34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1bfa34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bfa38:
    // 0x1bfa38: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1bfa38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bfa3c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1bfa3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bfa40: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1bfa40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bfa44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bfa44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bfa48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bfa48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bfa4c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1bfa4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bfa50: 0x3e00008  jr          $ra
    ctx->pc = 0x1BFA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFA50u;
        // 0x1bfa54: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BFA58u;
    // 0x1bfa58: 0x0  nop
    ctx->pc = 0x1bfa58u;
    // NOP
    // 0x1bfa5c: 0x0  nop
    ctx->pc = 0x1bfa5cu;
    // NOP
    ctx->pc = 0x1bfa60u;
}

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

// Function: sub_001C8920
// Address: 0x1c8920 - 0x1c8b50
void sub_001C8920_0x1c8920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C8920_0x1c8920");
#endif

    switch (ctx->pc) {
        case 0x1c8940u: goto label_1c8940;
        case 0x1c896cu: goto label_1c896c;
        case 0x1c8a44u: goto label_1c8a44;
        case 0x1c8aa0u: goto label_1c8aa0;
        case 0x1c8aacu: goto label_1c8aac;
        case 0x1c8ab8u: goto label_1c8ab8;
        case 0x1c8ac4u: goto label_1c8ac4;
        case 0x1c8ad4u: goto label_1c8ad4;
        case 0x1c8b14u: goto label_1c8b14;
        case 0x1c8b3cu: goto label_1c8b3c;
        default: break;
    }

    ctx->pc = 0x1c8920u;

    // 0x1c8920: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x1c8920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x1c8924: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c8924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1c8928: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c8928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c892c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x1c892cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c8930: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1c8930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1c8934: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c8934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8938: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1c8938u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1c893c: 0x24a596c0  addiu       $a1, $a1, -0x6940
    ctx->pc = 0x1c893cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940352));
label_1c8940:
    // 0x1c8940: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x1c8940u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c8944: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1c8944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1c8948: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1c8948u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1c894c: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1c894cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1c8950: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1c8950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1c8954: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C8954u;
    {
        const bool branch_taken_0x1c8954 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1c8954) {
            ctx->pc = 0x1C8940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8940;
        }
    }
    ctx->pc = 0x1C895Cu;
    // 0x1c895c: 0x3c050027  lui         $a1, 0x27
    ctx->pc = 0x1c895cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)39 << 16));
    // 0x1c8960: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x1c8960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c8964: 0x24a59750  addiu       $a1, $a1, -0x68B0
    ctx->pc = 0x1c8964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940496));
    // 0x1c8968: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x1c8968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_1c896c:
    // 0x1c896c: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x1c896cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c8970: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1c8970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1c8974: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1c8974u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1c8978: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1c8978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1c897c: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x1c897cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x1c8980: 0x1c60fffa  bgtz        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C8980u;
    {
        const bool branch_taken_0x1c8980 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x1c8980) {
            ctx->pc = 0x1C896Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c896c;
        }
    }
    ctx->pc = 0x1C8988u;
    // 0x1c8988: 0x3c020027  lui         $v0, 0x27
    ctx->pc = 0x1c8988u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)39 << 16));
    // 0x1c898c: 0x3c090027  lui         $t1, 0x27
    ctx->pc = 0x1c898cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)39 << 16));
    // 0x1c8990: 0x244297e0  addiu       $v0, $v0, -0x6820
    ctx->pc = 0x1c8990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940640));
    // 0x1c8994: 0x3c070027  lui         $a3, 0x27
    ctx->pc = 0x1c8994u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)39 << 16));
    // 0x1c8998: 0x784a0000  lq          $t2, 0x0($v0)
    ctx->pc = 0x1c8998u;
    SET_GPR_VEC(ctx, 10, FAST_READ128(0x2697E0u));
    // 0x1c899c: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x1c899cu;
    { uint32_t bits = FAST_READ32(0x269800u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c89a0: 0x78430010  lq          $v1, 0x10($v0)
    ctx->pc = 0x1c89a0u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x2697F0u));
    // 0x1c89a4: 0x27ab0140  addiu       $t3, $sp, 0x140
    ctx->pc = 0x1c89a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x1c89a8: 0x25299810  addiu       $t1, $t1, -0x67F0
    ctx->pc = 0x1c89a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294940688));
    // 0x1c89ac: 0x27a80170  addiu       $t0, $sp, 0x170
    ctx->pc = 0x1c89acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1c89b0: 0x24e79840  addiu       $a3, $a3, -0x67C0
    ctx->pc = 0x1c89b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294940736));
    // 0x1c89b4: 0x27a601a0  addiu       $a2, $sp, 0x1A0
    ctx->pc = 0x1c89b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1c89b8: 0x260502b0  addiu       $a1, $s0, 0x2B0
    ctx->pc = 0x1c89b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 688));
    // 0x1c89bc: 0x260402c0  addiu       $a0, $s0, 0x2C0
    ctx->pc = 0x1c89bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 704));
    // 0x1c89c0: 0x3c02bba3  lui         $v0, 0xBBA3
    ctx->pc = 0x1c89c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48035 << 16));
    // 0x1c89c4: 0x7d6a0000  sq          $t2, 0x0($t3)
    ctx->pc = 0x1c89c4u;
    WRITE128(ADD32(GPR_U32(ctx, 11), 0), GPR_VEC(ctx, 10));
    // 0x1c89c8: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c89c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c89cc: 0x7d630010  sq          $v1, 0x10($t3)
    ctx->pc = 0x1c89ccu;
    WRITE128(ADD32(GPR_U32(ctx, 11), 16), GPR_VEC(ctx, 3));
    // 0x1c89d0: 0xe5600020  swc1        $f0, 0x20($t3)
    ctx->pc = 0x1c89d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 32), bits); }
    // 0x1c89d4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1c89d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1c89d8: 0x79230000  lq          $v1, 0x0($t1)
    ctx->pc = 0x1c89d8u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x269810u));
    // 0x1c89dc: 0xc5200020  lwc1        $f0, 0x20($t1)
    ctx->pc = 0x1c89dcu;
    { uint32_t bits = FAST_READ32(0x269830u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c89e0: 0x79220010  lq          $v0, 0x10($t1)
    ctx->pc = 0x1c89e0u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x269820u));
    // 0x1c89e4: 0x7d030000  sq          $v1, 0x0($t0)
    ctx->pc = 0x1c89e4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), GPR_VEC(ctx, 3));
    // 0x1c89e8: 0x7d020010  sq          $v0, 0x10($t0)
    ctx->pc = 0x1c89e8u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 16), GPR_VEC(ctx, 2));
    // 0x1c89ec: 0xe5000020  swc1        $f0, 0x20($t0)
    ctx->pc = 0x1c89ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 32), bits); }
    // 0x1c89f0: 0x78e30000  lq          $v1, 0x0($a3)
    ctx->pc = 0x1c89f0u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x269840u));
    // 0x1c89f4: 0xc4e00020  lwc1        $f0, 0x20($a3)
    ctx->pc = 0x1c89f4u;
    { uint32_t bits = FAST_READ32(0x269860u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c89f8: 0x78e20010  lq          $v0, 0x10($a3)
    ctx->pc = 0x1c89f8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x269850u));
    // 0x1c89fc: 0x7cc30000  sq          $v1, 0x0($a2)
    ctx->pc = 0x1c89fcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    // 0x1c8a00: 0x7cc20010  sq          $v0, 0x10($a2)
    ctx->pc = 0x1c8a00u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 2));
    // 0x1c8a04: 0xe4c00020  swc1        $f0, 0x20($a2)
    ctx->pc = 0x1c8a04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 32), bits); }
    // 0x1c8a08: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c8a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c8a0c: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8a0cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8a10: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c8a10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c8a14: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c8a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c8a18: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1c8a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1c8a1c: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c8a1cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c8a20: 0x7e020290  sq          $v0, 0x290($s0)
    ctx->pc = 0x1c8a20u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 656), GPR_VEC(ctx, 2));
    // 0x1c8a24: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c8a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c8a28: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8a28u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8a2c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1c8a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1c8a30: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c8a30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c8a34: 0x244200b0  addiu       $v0, $v0, 0xB0
    ctx->pc = 0x1c8a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    // 0x1c8a38: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1c8a38u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c8a3c: 0xc04607e  jal         func_1181F8
    ctx->pc = 0x1C8A3Cu;
    SET_GPR_U32(ctx, 31, 0x1C8A44u);
    ctx->pc = 0x1C8A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8A3Cu;
    // 0x1c8a40: 0x7e0202b0  sq          $v0, 0x2B0($s0) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 16), 688), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1181F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1181F8u, 0x1C8A3Cu, 0x1C8A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8A44u;
label_1c8a44:
    // 0x1c8a44: 0x3c02bc23  lui         $v0, 0xBC23
    ctx->pc = 0x1c8a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48163 << 16));
    // 0x1c8a48: 0x24040210  addiu       $a0, $zero, 0x210
    ctx->pc = 0x1c8a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 528));
    // 0x1c8a4c: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x1c8a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x1c8a50: 0xae0202c4  sw          $v0, 0x2C4($s0)
    ctx->pc = 0x1c8a50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 708), GPR_U32(ctx, 2));
    // 0x1c8a54: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c8a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c8a58: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8a58u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8a5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c8a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c8a60: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c8a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c8a64: 0x8c420140  lw          $v0, 0x140($v0)
    ctx->pc = 0x1c8a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 320)));
    // 0x1c8a68: 0xae020284  sw          $v0, 0x284($s0)
    ctx->pc = 0x1c8a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 644), GPR_U32(ctx, 2));
    // 0x1c8a6c: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c8a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c8a70: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8a70u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8a74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c8a74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c8a78: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c8a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c8a7c: 0x8c420170  lw          $v0, 0x170($v0)
    ctx->pc = 0x1c8a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 368)));
    // 0x1c8a80: 0xae020280  sw          $v0, 0x280($s0)
    ctx->pc = 0x1c8a80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 640), GPR_U32(ctx, 2));
    // 0x1c8a84: 0x8e02011c  lw          $v0, 0x11C($s0)
    ctx->pc = 0x1c8a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x1c8a88: 0x94420018  lhu         $v0, 0x18($v0)
    ctx->pc = 0x1c8a88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1c8a8c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1c8a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1c8a90: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1c8a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1c8a94: 0x8c4201a0  lw          $v0, 0x1A0($v0)
    ctx->pc = 0x1c8a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 416)));
    // 0x1c8a98: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C8A98u;
    SET_GPR_U32(ctx, 31, 0x1C8AA0u);
    ctx->pc = 0x1C8A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8A98u;
    // 0x1c8a9c: 0xae02027c  sw          $v0, 0x27C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 636), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C8A98u, 0x1C8AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8AA0u;
label_1c8aa0:
    // 0x1c8aa0: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x1c8aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x1c8aa4: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C8AA4u;
    SET_GPR_U32(ctx, 31, 0x1C8AACu);
    ctx->pc = 0x1C8AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8AA4u;
    // 0x1c8aa8: 0x24040210  addiu       $a0, $zero, 0x210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C8AA4u, 0x1C8AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8AACu;
label_1c8aac:
    // 0x1c8aac: 0xae0202f0  sw          $v0, 0x2F0($s0)
    ctx->pc = 0x1c8aacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 752), GPR_U32(ctx, 2));
    // 0x1c8ab0: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C8AB0u;
    SET_GPR_U32(ctx, 31, 0x1C8AB8u);
    ctx->pc = 0x1C8AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8AB0u;
    // 0x1c8ab4: 0x24040084  addiu       $a0, $zero, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C8AB0u, 0x1C8AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8AB8u;
label_1c8ab8:
    // 0x1c8ab8: 0xae0202f4  sw          $v0, 0x2F4($s0)
    ctx->pc = 0x1c8ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 2));
    // 0x1c8abc: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1C8ABCu;
    SET_GPR_U32(ctx, 31, 0x1C8AC4u);
    ctx->pc = 0x1C8AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8ABCu;
    // 0x1c8ac0: 0x24040210  addiu       $a0, $zero, 0x210 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1C8ABCu, 0x1C8AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8AC4u;
label_1c8ac4:
    // 0x1c8ac4: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x1c8ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x1c8ac8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c8ac8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8acc: 0x8e0402f4  lw          $a0, 0x2F4($s0)
    ctx->pc = 0x1c8accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 756)));
    // 0x1c8ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c8ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c8ad4:
    // 0x1c8ad4: 0x853021  addu        $a2, $a0, $a1
    ctx->pc = 0x1c8ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1c8ad8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1c8ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1c8adc: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x1c8adcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x1c8ae0: 0x28620019  slti        $v0, $v1, 0x19
    ctx->pc = 0x1c8ae0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)25) ? 1 : 0);
    // 0x1c8ae4: 0xacc00004  sw          $zero, 0x4($a2)
    ctx->pc = 0x1c8ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 0));
    // 0x1c8ae8: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1c8ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1c8aec: 0xacc00008  sw          $zero, 0x8($a2)
    ctx->pc = 0x1c8aecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
    // 0x1c8af0: 0xacc0000c  sw          $zero, 0xC($a2)
    ctx->pc = 0x1c8af0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 0));
    // 0x1c8af4: 0xacc00010  sw          $zero, 0x10($a2)
    ctx->pc = 0x1c8af4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 0));
    // 0x1c8af8: 0xacc00014  sw          $zero, 0x14($a2)
    ctx->pc = 0x1c8af8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 0));
    // 0x1c8afc: 0xacc00018  sw          $zero, 0x18($a2)
    ctx->pc = 0x1c8afcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 0));
    // 0x1c8b00: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1C8B00u;
    {
        const bool branch_taken_0x1c8b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C8B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B00u;
        // 0x1c8b04: 0xacc0001c  sw          $zero, 0x1C($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8b00) {
            ctx->pc = 0x1C8AD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8ad4;
        }
    }
    ctx->pc = 0x1C8B08u;
    // 0x1c8b08: 0x28610021  slti        $at, $v1, 0x21
    ctx->pc = 0x1c8b08u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1c8b0c: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C8B0Cu;
    {
        const bool branch_taken_0x1c8b0c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B0Cu;
        // 0x1c8b10: 0x32880  sll         $a1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8b0c) {
            ctx->pc = 0x1C8B30u;
            goto label_1c8b30;
        }
    }
    ctx->pc = 0x1C8B14u;
label_1c8b14:
    // 0x1c8b14: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x1c8b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x1c8b18: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1c8b18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1c8b1c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1c8b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1c8b20: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1c8b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1c8b24: 0x28620021  slti        $v0, $v1, 0x21
    ctx->pc = 0x1c8b24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x1c8b28: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1C8B28u;
    {
        const bool branch_taken_0x1c8b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c8b28) {
            ctx->pc = 0x1C8B14u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1c8b14;
        }
    }
    ctx->pc = 0x1C8B30u;
label_1c8b30:
    // 0x1c8b30: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1c8b30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1c8b34: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1C8B34u;
    SET_GPR_U32(ctx, 31, 0x1C8B3Cu);
    ctx->pc = 0x1C8B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C8B34u;
    // 0x1c8b38: 0x24848b50  addiu       $a0, $a0, -0x74B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937424));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1C8B34u, 0x1C8B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C8B3Cu;
label_1c8b3c:
    // 0x1c8b3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c8b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c8b40: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1c8b40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c8b44: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1c8b44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c8b48: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8B48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8B48u;
        // 0x1c8b4c: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8B48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8B50u;
}

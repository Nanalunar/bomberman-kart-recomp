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

// Function: sub_001B80B0
// Address: 0x1b80b0 - 0x1b9440
void sub_001B80B0_0x1b80b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B80B0_0x1b80b0");
#endif

    switch (ctx->pc) {
        case 0x1b80f0u: goto label_1b80f0;
        case 0x1b8128u: goto label_1b8128;
        case 0x1b8130u: goto label_1b8130;
        case 0x1b8138u: goto label_1b8138;
        case 0x1b8154u: goto label_1b8154;
        case 0x1b815cu: goto label_1b815c;
        case 0x1b8168u: goto label_1b8168;
        case 0x1b8170u: goto label_1b8170;
        case 0x1b81a8u: goto label_1b81a8;
        case 0x1b81b4u: goto label_1b81b4;
        case 0x1b81c0u: goto label_1b81c0;
        case 0x1b81d8u: goto label_1b81d8;
        case 0x1b81e0u: goto label_1b81e0;
        case 0x1b8214u: goto label_1b8214;
        case 0x1b8230u: goto label_1b8230;
        case 0x1b824cu: goto label_1b824c;
        case 0x1b8264u: goto label_1b8264;
        case 0x1b8294u: goto label_1b8294;
        case 0x1b82a8u: goto label_1b82a8;
        case 0x1b82bcu: goto label_1b82bc;
        case 0x1b82e4u: goto label_1b82e4;
        case 0x1b832cu: goto label_1b832c;
        case 0x1b8334u: goto label_1b8334;
        case 0x1b833cu: goto label_1b833c;
        case 0x1b8348u: goto label_1b8348;
        case 0x1b837cu: goto label_1b837c;
        case 0x1b8380u: goto label_1b8380;
        case 0x1b83b4u: goto label_1b83b4;
        case 0x1b84acu: goto label_1b84ac;
        case 0x1b84c4u: goto label_1b84c4;
        case 0x1b84d8u: goto label_1b84d8;
        case 0x1b84ecu: goto label_1b84ec;
        case 0x1b8504u: goto label_1b8504;
        case 0x1b8518u: goto label_1b8518;
        case 0x1b852cu: goto label_1b852c;
        case 0x1b8540u: goto label_1b8540;
        case 0x1b8548u: goto label_1b8548;
        case 0x1b857cu: goto label_1b857c;
        case 0x1b85a0u: goto label_1b85a0;
        case 0x1b85b8u: goto label_1b85b8;
        case 0x1b85ccu: goto label_1b85cc;
        case 0x1b85e0u: goto label_1b85e0;
        case 0x1b85f4u: goto label_1b85f4;
        case 0x1b8608u: goto label_1b8608;
        case 0x1b861cu: goto label_1b861c;
        case 0x1b8630u: goto label_1b8630;
        case 0x1b8644u: goto label_1b8644;
        case 0x1b864cu: goto label_1b864c;
        case 0x1b8660u: goto label_1b8660;
        case 0x1b8690u: goto label_1b8690;
        case 0x1b86a4u: goto label_1b86a4;
        case 0x1b86b8u: goto label_1b86b8;
        case 0x1b86c8u: goto label_1b86c8;
        case 0x1b86f0u: goto label_1b86f0;
        case 0x1b8708u: goto label_1b8708;
        case 0x1b8738u: goto label_1b8738;
        case 0x1b874cu: goto label_1b874c;
        case 0x1b8754u: goto label_1b8754;
        case 0x1b8764u: goto label_1b8764;
        case 0x1b8770u: goto label_1b8770;
        case 0x1b8998u: goto label_1b8998;
        case 0x1b89a4u: goto label_1b89a4;
        case 0x1b89acu: goto label_1b89ac;
        case 0x1b89b8u: goto label_1b89b8;
        case 0x1b89c0u: goto label_1b89c0;
        case 0x1b89ccu: goto label_1b89cc;
        case 0x1b89d4u: goto label_1b89d4;
        case 0x1b89e0u: goto label_1b89e0;
        case 0x1b89e8u: goto label_1b89e8;
        case 0x1b89f4u: goto label_1b89f4;
        case 0x1b89fcu: goto label_1b89fc;
        case 0x1b8a08u: goto label_1b8a08;
        case 0x1b8a10u: goto label_1b8a10;
        case 0x1b8a1cu: goto label_1b8a1c;
        case 0x1b8a24u: goto label_1b8a24;
        case 0x1b8a30u: goto label_1b8a30;
        case 0x1b8a38u: goto label_1b8a38;
        case 0x1b8a44u: goto label_1b8a44;
        case 0x1b8a4cu: goto label_1b8a4c;
        case 0x1b8a58u: goto label_1b8a58;
        case 0x1b8a60u: goto label_1b8a60;
        case 0x1b8a68u: goto label_1b8a68;
        case 0x1b8a70u: goto label_1b8a70;
        case 0x1b8a78u: goto label_1b8a78;
        case 0x1b8a80u: goto label_1b8a80;
        case 0x1b8a88u: goto label_1b8a88;
        case 0x1b8a90u: goto label_1b8a90;
        case 0x1b8a98u: goto label_1b8a98;
        case 0x1b8aa0u: goto label_1b8aa0;
        case 0x1b8aa8u: goto label_1b8aa8;
        case 0x1b8ab0u: goto label_1b8ab0;
        case 0x1b8ab8u: goto label_1b8ab8;
        case 0x1b8ac0u: goto label_1b8ac0;
        case 0x1b8ac8u: goto label_1b8ac8;
        case 0x1b8ad0u: goto label_1b8ad0;
        case 0x1b8ad8u: goto label_1b8ad8;
        case 0x1b8ae0u: goto label_1b8ae0;
        case 0x1b8ae8u: goto label_1b8ae8;
        case 0x1b8af4u: goto label_1b8af4;
        case 0x1b8afcu: goto label_1b8afc;
        case 0x1b8ec0u: goto label_1b8ec0;
        case 0x1b8eccu: goto label_1b8ecc;
        case 0x1b8ed4u: goto label_1b8ed4;
        case 0x1b8ee0u: goto label_1b8ee0;
        case 0x1b8ee8u: goto label_1b8ee8;
        case 0x1b8ef4u: goto label_1b8ef4;
        case 0x1b8efcu: goto label_1b8efc;
        case 0x1b8f08u: goto label_1b8f08;
        case 0x1b8f10u: goto label_1b8f10;
        case 0x1b8f1cu: goto label_1b8f1c;
        case 0x1b8f24u: goto label_1b8f24;
        case 0x1b8f30u: goto label_1b8f30;
        case 0x1b8f38u: goto label_1b8f38;
        case 0x1b8f44u: goto label_1b8f44;
        case 0x1b8f4cu: goto label_1b8f4c;
        case 0x1b8f58u: goto label_1b8f58;
        case 0x1b8f60u: goto label_1b8f60;
        case 0x1b8f68u: goto label_1b8f68;
        case 0x1b8f70u: goto label_1b8f70;
        case 0x1b8f78u: goto label_1b8f78;
        case 0x1b8f80u: goto label_1b8f80;
        case 0x1b8f88u: goto label_1b8f88;
        case 0x1b8f90u: goto label_1b8f90;
        case 0x1b8f98u: goto label_1b8f98;
        case 0x1b8fa0u: goto label_1b8fa0;
        case 0x1b8fa8u: goto label_1b8fa8;
        case 0x1b8fb0u: goto label_1b8fb0;
        case 0x1b8fb8u: goto label_1b8fb8;
        case 0x1b8fc0u: goto label_1b8fc0;
        case 0x1b8fc8u: goto label_1b8fc8;
        case 0x1b8fd0u: goto label_1b8fd0;
        case 0x1b8fdcu: goto label_1b8fdc;
        case 0x1b8fe4u: goto label_1b8fe4;
        case 0x1b8ff0u: goto label_1b8ff0;
        case 0x1b8ff8u: goto label_1b8ff8;
        case 0x1b9004u: goto label_1b9004;
        case 0x1b900cu: goto label_1b900c;
        case 0x1b9014u: goto label_1b9014;
        case 0x1b9024u: goto label_1b9024;
        case 0x1b903cu: goto label_1b903c;
        case 0x1b9044u: goto label_1b9044;
        case 0x1b9050u: goto label_1b9050;
        case 0x1b9058u: goto label_1b9058;
        case 0x1b9064u: goto label_1b9064;
        case 0x1b906cu: goto label_1b906c;
        case 0x1b9078u: goto label_1b9078;
        case 0x1b9080u: goto label_1b9080;
        case 0x1b908cu: goto label_1b908c;
        case 0x1b9094u: goto label_1b9094;
        case 0x1b90a0u: goto label_1b90a0;
        case 0x1b90a8u: goto label_1b90a8;
        case 0x1b90b4u: goto label_1b90b4;
        case 0x1b90bcu: goto label_1b90bc;
        case 0x1b90c8u: goto label_1b90c8;
        case 0x1b90d0u: goto label_1b90d0;
        case 0x1b9260u: goto label_1b9260;
        case 0x1b926cu: goto label_1b926c;
        case 0x1b9274u: goto label_1b9274;
        case 0x1b9280u: goto label_1b9280;
        case 0x1b9288u: goto label_1b9288;
        case 0x1b9294u: goto label_1b9294;
        case 0x1b929cu: goto label_1b929c;
        case 0x1b92a8u: goto label_1b92a8;
        case 0x1b92b0u: goto label_1b92b0;
        case 0x1b92bcu: goto label_1b92bc;
        case 0x1b92c4u: goto label_1b92c4;
        case 0x1b92d0u: goto label_1b92d0;
        case 0x1b92d8u: goto label_1b92d8;
        case 0x1b92e4u: goto label_1b92e4;
        case 0x1b92ecu: goto label_1b92ec;
        case 0x1b92f4u: goto label_1b92f4;
        case 0x1b92fcu: goto label_1b92fc;
        case 0x1b9304u: goto label_1b9304;
        case 0x1b930cu: goto label_1b930c;
        case 0x1b9314u: goto label_1b9314;
        case 0x1b931cu: goto label_1b931c;
        case 0x1b9324u: goto label_1b9324;
        case 0x1b932cu: goto label_1b932c;
        case 0x1b9334u: goto label_1b9334;
        case 0x1b933cu: goto label_1b933c;
        case 0x1b9344u: goto label_1b9344;
        case 0x1b934cu: goto label_1b934c;
        case 0x1b9354u: goto label_1b9354;
        case 0x1b935cu: goto label_1b935c;
        case 0x1b9378u: goto label_1b9378;
        case 0x1b9380u: goto label_1b9380;
        case 0x1b9388u: goto label_1b9388;
        case 0x1b9390u: goto label_1b9390;
        case 0x1b9398u: goto label_1b9398;
        case 0x1b93a0u: goto label_1b93a0;
        case 0x1b93a8u: goto label_1b93a8;
        case 0x1b93c4u: goto label_1b93c4;
        case 0x1b93ccu: goto label_1b93cc;
        case 0x1b93e0u: goto label_1b93e0;
        case 0x1b93e8u: goto label_1b93e8;
        case 0x1b93f0u: goto label_1b93f0;
        case 0x1b9404u: goto label_1b9404;
        default: break;
    }

    ctx->pc = 0x1b80b0u;

    // 0x1b80b0: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x1b80b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x1b80b4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1b80b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1b80b8: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x1b80b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x1b80bc: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x1b80bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x1b80c0: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x1b80c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x1b80c4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1b80c4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b80c8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1b80c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x1b80cc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1b80ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1b80d0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1b80d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b80d4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b80d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b80d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b80d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b80dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b80dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b80e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b80e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b80e4: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x1b80e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x1b80e8: 0xc049240  jal         func_124900
    ctx->pc = 0x1B80E8u;
    SET_GPR_U32(ctx, 31, 0x1B80F0u);
    ctx->pc = 0x1B80ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B80E8u;
    // 0x1b80ec: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x124900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x124900u, 0x1B80E8u, 0x1B80F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B80F0u;
label_1b80f0:
    // 0x1b80f0: 0xaea202e0  sw          $v0, 0x2E0($s5)
    ctx->pc = 0x1b80f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 736), GPR_U32(ctx, 2));
    // 0x1b80f4: 0x26a40290  addiu       $a0, $s5, 0x290
    ctx->pc = 0x1b80f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 656));
    // 0x1b80f8: 0xaea0027c  sw          $zero, 0x27C($s5)
    ctx->pc = 0x1b80f8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 636), GPR_U32(ctx, 0));
    // 0x1b80fc: 0xaea00280  sw          $zero, 0x280($s5)
    ctx->pc = 0x1b80fcu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 640), GPR_U32(ctx, 0));
    // 0x1b8100: 0xaea00284  sw          $zero, 0x284($s5)
    ctx->pc = 0x1b8100u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 644), GPR_U32(ctx, 0));
    // 0x1b8104: 0xaea002e8  sw          $zero, 0x2E8($s5)
    ctx->pc = 0x1b8104u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 744), GPR_U32(ctx, 0));
    // 0x1b8108: 0xa6a002e6  sh          $zero, 0x2E6($s5)
    ctx->pc = 0x1b8108u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 742), (uint16_t)GPR_U32(ctx, 0));
    // 0x1b810c: 0xaea002ec  sw          $zero, 0x2EC($s5)
    ctx->pc = 0x1b810cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 748), GPR_U32(ctx, 0));
    // 0x1b8110: 0xaea002f0  sw          $zero, 0x2F0($s5)
    ctx->pc = 0x1b8110u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 752), GPR_U32(ctx, 0));
    // 0x1b8114: 0xaea002f4  sw          $zero, 0x2F4($s5)
    ctx->pc = 0x1b8114u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 756), GPR_U32(ctx, 0));
    // 0x1b8118: 0xaea002f8  sw          $zero, 0x2F8($s5)
    ctx->pc = 0x1b8118u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 760), GPR_U32(ctx, 0));
    // 0x1b811c: 0xaea002fc  sw          $zero, 0x2FC($s5)
    ctx->pc = 0x1b811cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 764), GPR_U32(ctx, 0));
    // 0x1b8120: 0xc046112  jal         func_118448
    ctx->pc = 0x1B8120u;
    SET_GPR_U32(ctx, 31, 0x1B8128u);
    ctx->pc = 0x1B8124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8120u;
    // 0x1b8124: 0xaea00300  sw          $zero, 0x300($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 768), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1B8120u, 0x1B8128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8128u;
label_1b8128:
    // 0x1b8128: 0xc046112  jal         func_118448
    ctx->pc = 0x1B8128u;
    SET_GPR_U32(ctx, 31, 0x1B8130u);
    ctx->pc = 0x1B812Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8128u;
    // 0x1b812c: 0x26a402b0  addiu       $a0, $s5, 0x2B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1B8128u, 0x1B8130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8130u;
label_1b8130:
    // 0x1b8130: 0xc046112  jal         func_118448
    ctx->pc = 0x1B8130u;
    SET_GPR_U32(ctx, 31, 0x1B8138u);
    ctx->pc = 0x1B8134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8130u;
    // 0x1b8134: 0x26a402c0  addiu       $a0, $s5, 0x2C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1B8130u, 0x1B8138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8138u;
label_1b8138:
    // 0x1b8138: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x1b8138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x1b813c: 0x26a402d0  addiu       $a0, $s5, 0x2D0
    ctx->pc = 0x1b813cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 720));
    // 0x1b8140: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b8140u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b8144: 0x0  nop
    ctx->pc = 0x1b8144u;
    // NOP
    // 0x1b8148: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1b8148u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1b814c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B814Cu;
    SET_GPR_U32(ctx, 31, 0x1B8154u);
    ctx->pc = 0x1B8150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B814Cu;
    // 0x1b8150: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B814Cu, 0x1B8154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8154u;
label_1b8154:
    // 0x1b8154: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B8154u;
    SET_GPR_U32(ctx, 31, 0x1B815Cu);
    ctx->pc = 0x1B8158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8154u;
    // 0x1b8158: 0x8ea40108  lw          $a0, 0x108($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B8154u, 0x1B815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B815Cu;
label_1b815c:
    // 0x1b815c: 0xafa200bc  sw          $v0, 0xBC($sp)
    ctx->pc = 0x1b815cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 2));
    // 0x1b8160: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b8160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8164: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b8164u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b8168:
    // 0x1b8168: 0xc07f606  jal         func_1FD818
    ctx->pc = 0x1B8168u;
    SET_GPR_U32(ctx, 31, 0x1B8170u);
    ctx->pc = 0x1FD818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FD818u, 0x1B8168u, 0x1B8170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8170u;
label_1b8170:
    // 0x1b8170: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1b8170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1b8174: 0x2b11821  addu        $v1, $s5, $s1
    ctx->pc = 0x1b8174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x1b8178: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x1b8178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x1b817c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b817cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b8180: 0xac620324  sw          $v0, 0x324($v1)
    ctx->pc = 0x1b8180u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 804), GPR_U32(ctx, 2));
    // 0x1b8184: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b8184u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b8188: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1b8188u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b818c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1B818Cu;
    {
        const bool branch_taken_0x1b818c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B818Cu;
        // 0x1b8190: 0xac600304  sw          $zero, 0x304($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 772), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b818c) {
            ctx->pc = 0x1B8168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8168;
        }
    }
    ctx->pc = 0x1B8194u;
    // 0x1b8194: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1b8194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1b8198: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B8198u;
    {
        const bool branch_taken_0x1b8198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8198) {
            ctx->pc = 0x1B81D8u;
            goto label_1b81d8;
        }
    }
    ctx->pc = 0x1B81A0u;
    // 0x1b81a0: 0xc046cc8  jal         func_11B320
    ctx->pc = 0x1B81A0u;
    SET_GPR_U32(ctx, 31, 0x1B81A8u);
    ctx->pc = 0x11B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11B320u, 0x1B81A0u, 0x1B81A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B81A8u;
label_1b81a8:
    // 0x1b81a8: 0x8ea4010c  lw          $a0, 0x10C($s5)
    ctx->pc = 0x1b81a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 268)));
    // 0x1b81ac: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B81ACu;
    SET_GPR_U32(ctx, 31, 0x1B81B4u);
    ctx->pc = 0x1B81B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B81ACu;
    // 0x1b81b0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B81ACu, 0x1B81B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B81B4u;
label_1b81b4:
    // 0x1b81b4: 0x8ea40110  lw          $a0, 0x110($s5)
    ctx->pc = 0x1b81b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
    // 0x1b81b8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B81B8u;
    SET_GPR_U32(ctx, 31, 0x1B81C0u);
    ctx->pc = 0x1B81BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B81B8u;
    // 0x1b81bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B81B8u, 0x1B81C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B81C0u;
label_1b81c0:
    // 0x1b81c0: 0x8fa500bc  lw          $a1, 0xBC($sp)
    ctx->pc = 0x1b81c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1b81c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1b81c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b81c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1b81c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b81cc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x1b81ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b81d0: 0xc0451be  jal         func_1146F8
    ctx->pc = 0x1B81D0u;
    SET_GPR_U32(ctx, 31, 0x1B81D8u);
    ctx->pc = 0x1B81D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B81D0u;
    // 0x1b81d4: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1146F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1146F8u, 0x1B81D0u, 0x1B81D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B81D8u;
label_1b81d8:
    // 0x1b81d8: 0xc0599dc  jal         func_166770
    ctx->pc = 0x1B81D8u;
    SET_GPR_U32(ctx, 31, 0x1B81E0u);
    ctx->pc = 0x1B81DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B81D8u;
    // 0x1b81dc: 0x8ea40110  lw          $a0, 0x110($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x166770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x166770u, 0x1B81D8u, 0x1B81E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B81E0u;
label_1b81e0:
    // 0x1b81e0: 0xaea20214  sw          $v0, 0x214($s5)
    ctx->pc = 0x1b81e0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 532), GPR_U32(ctx, 2));
    // 0x1b81e4: 0x3c04437f  lui         $a0, 0x437F
    ctx->pc = 0x1b81e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17279 << 16));
    // 0x1b81e8: 0xaea40220  sw          $a0, 0x220($s5)
    ctx->pc = 0x1b81e8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 544), GPR_U32(ctx, 4));
    // 0x1b81ec: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1b81ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1b81f0: 0xaea40224  sw          $a0, 0x224($s5)
    ctx->pc = 0x1b81f0u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 548), GPR_U32(ctx, 4));
    // 0x1b81f4: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b81f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b81f8: 0xaea40228  sw          $a0, 0x228($s5)
    ctx->pc = 0x1b81f8u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 552), GPR_U32(ctx, 4));
    // 0x1b81fc: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x1b81fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
    // 0x1b8200: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b8200u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b8204: 0xaea3022c  sw          $v1, 0x22C($s5)
    ctx->pc = 0x1b8204u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 556), GPR_U32(ctx, 3));
    // 0x1b8208: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x1b8208u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x1b820c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B820Cu;
    SET_GPR_U32(ctx, 31, 0x1B8214u);
    ctx->pc = 0x1B8210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B820Cu;
    // 0x1b8210: 0x26a40230  addiu       $a0, $s5, 0x230 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B820Cu, 0x1B8214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8214u;
label_1b8214:
    // 0x1b8214: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1b8214u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1b8218: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b8218u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b821c: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b821cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b8220: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1b8220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1b8224: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b8224u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b8228: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B8228u;
    SET_GPR_U32(ctx, 31, 0x1B8230u);
    ctx->pc = 0x1B822Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8228u;
    // 0x1b822c: 0x26a40240  addiu       $a0, $s5, 0x240 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B8228u, 0x1B8230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8230u;
label_1b8230:
    // 0x1b8230: 0x3c02c120  lui         $v0, 0xC120
    ctx->pc = 0x1b8230u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49440 << 16));
    // 0x1b8234: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b8234u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b8238: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b8238u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b823c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1b823cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1b8240: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b8240u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1b8244: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B8244u;
    SET_GPR_U32(ctx, 31, 0x1B824Cu);
    ctx->pc = 0x1B8248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8244u;
    // 0x1b8248: 0x26a40250  addiu       $a0, $s5, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B8244u, 0x1B824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B824Cu;
label_1b824c:
    // 0x1b824c: 0x3c024120  lui         $v0, 0x4120
    ctx->pc = 0x1b824cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16672 << 16));
    // 0x1b8250: 0x26a40260  addiu       $a0, $s5, 0x260
    ctx->pc = 0x1b8250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 608));
    // 0x1b8254: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x1b8254u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1b8258: 0x44807000  mtc1        $zero, $f14
    ctx->pc = 0x1b8258u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x1b825c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B825Cu;
    SET_GPR_U32(ctx, 31, 0x1B8264u);
    ctx->pc = 0x1B8260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B825Cu;
    // 0x1b8260: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B825Cu, 0x1B8264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8264u;
label_1b8264:
    // 0x1b8264: 0xaea00270  sw          $zero, 0x270($s5)
    ctx->pc = 0x1b8264u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 624), GPR_U32(ctx, 0));
    // 0x1b8268: 0xaea00274  sw          $zero, 0x274($s5)
    ctx->pc = 0x1b8268u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 628), GPR_U32(ctx, 0));
    // 0x1b826c: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1b826cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1b8270: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B8270u;
    {
        const bool branch_taken_0x1b8270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8270) {
            ctx->pc = 0x1B8318u;
            goto label_1b8318;
        }
    }
    ctx->pc = 0x1B8278u;
    // 0x1b8278: 0x8eb70030  lw          $s7, 0x30($s5)
    ctx->pc = 0x1b8278u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x1b827c: 0x8ea20034  lw          $v0, 0x34($s5)
    ctx->pc = 0x1b827cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1b8280: 0x172180  sll         $a0, $s7, 6
    ctx->pc = 0x1b8280u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
    // 0x1b8284: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x1b8284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x1b8288: 0x8fa200c0  lw          $v0, 0xC0($sp)
    ctx->pc = 0x1b8288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1b828c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B828Cu;
    SET_GPR_U32(ctx, 31, 0x1B8294u);
    ctx->pc = 0x1B8290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B828Cu;
    // 0x1b8290: 0x44f021  addu        $fp, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B828Cu, 0x1B8294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8294u;
label_1b8294:
    // 0x1b8294: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x1b8294u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x1b8298: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1b8298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b829c: 0x8ea50034  lw          $a1, 0x34($s5)
    ctx->pc = 0x1b829cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x1b82a0: 0xc045ce6  jal         func_117398
    ctx->pc = 0x1B82A0u;
    SET_GPR_U32(ctx, 31, 0x1B82A8u);
    ctx->pc = 0x1B82A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B82A0u;
    // 0x1b82a4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117398u, 0x1B82A0u, 0x1B82A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B82A8u;
label_1b82a8:
    // 0x1b82a8: 0x2ae10002  slti        $at, $s7, 0x2
    ctx->pc = 0x1b82a8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b82ac: 0x14200013  bnez        $at, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B82ACu;
    {
        const bool branch_taken_0x1b82ac = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B82B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B82ACu;
        // 0x1b82b0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b82ac) {
            ctx->pc = 0x1B82FCu;
            goto label_1b82fc;
        }
    }
    ctx->pc = 0x1B82B4u;
    // 0x1b82b4: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x1b82b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b82b8: 0x24110040  addiu       $s1, $zero, 0x40
    ctx->pc = 0x1b82b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1b82bc:
    // 0x1b82bc: 0x3d01821  addu        $v1, $fp, $s0
    ctx->pc = 0x1b82bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x1b82c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1b82c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b82c4: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x1b82c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b82c8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B82C8u;
    {
        const bool branch_taken_0x1b82c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B82CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B82C8u;
        // 0x1b82cc: 0x31180  sll         $v0, $v1, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b82c8) {
            ctx->pc = 0x1B82E4u;
            goto label_1b82e4;
        }
    }
    ctx->pc = 0x1B82D0u;
    // 0x1b82d0: 0x8ea30000  lw          $v1, 0x0($s5)
    ctx->pc = 0x1b82d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b82d4: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x1b82d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1b82d8: 0x623021  addu        $a2, $v1, $v0
    ctx->pc = 0x1b82d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b82dc: 0xc046094  jal         func_118250
    ctx->pc = 0x1B82DCu;
    SET_GPR_U32(ctx, 31, 0x1B82E4u);
    ctx->pc = 0x1B82E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B82DCu;
    // 0x1b82e0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118250u, 0x1B82DCu, 0x1B82E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B82E4u;
label_1b82e4:
    // 0x1b82e4: 0x0  nop
    ctx->pc = 0x1b82e4u;
    // NOP
    // 0x1b82e8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b82e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b82ec: 0x257102a  slt         $v0, $s2, $s7
    ctx->pc = 0x1b82ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1b82f0: 0x26100002  addiu       $s0, $s0, 0x2
    ctx->pc = 0x1b82f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x1b82f4: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x1B82F4u;
    {
        const bool branch_taken_0x1b82f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B82F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B82F4u;
        // 0x1b82f8: 0x26310040  addiu       $s1, $s1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b82f4) {
            ctx->pc = 0x1B82BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b82bc;
        }
    }
    ctx->pc = 0x1B82FCu;
label_1b82fc:
    // 0x1b82fc: 0x0  nop
    ctx->pc = 0x1b82fcu;
    // NOP
    // 0x1b8300: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x1b8300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1b8304: 0x21980  sll         $v1, $v0, 6
    ctx->pc = 0x1b8304u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x1b8308: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1b8308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b830c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1b830cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1b8310: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1b8310u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1b8314: 0x7ea202a0  sq          $v0, 0x2A0($s5)
    ctx->pc = 0x1b8314u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 672), GPR_VEC(ctx, 2));
label_1b8318:
    // 0x1b8318: 0x8eb60184  lw          $s6, 0x184($s5)
    ctx->pc = 0x1b8318u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 388)));
    // 0x1b831c: 0x12c0008a  beqz        $s6, . + 4 + (0x8A << 2)
    ctx->pc = 0x1B831Cu;
    {
        const bool branch_taken_0x1b831c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B831Cu;
        // 0x1b8320: 0x27a40150  addiu       $a0, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b831c) {
            ctx->pc = 0x1B8548u;
            goto label_1b8548;
        }
    }
    ctx->pc = 0x1B8324u;
    // 0x1b8324: 0xc046112  jal         func_118448
    ctx->pc = 0x1B8324u;
    SET_GPR_U32(ctx, 31, 0x1B832Cu);
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1B8324u, 0x1B832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B832Cu;
label_1b832c:
    // 0x1b832c: 0xc046112  jal         func_118448
    ctx->pc = 0x1B832Cu;
    SET_GPR_U32(ctx, 31, 0x1B8334u);
    ctx->pc = 0x1B8330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B832Cu;
    // 0x1b8330: 0x27a40160  addiu       $a0, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1B832Cu, 0x1B8334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8334u;
label_1b8334:
    // 0x1b8334: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b8334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8338: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b8338u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b833c:
    // 0x1b833c: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1b833cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1b8340: 0xc046112  jal         func_118448
    ctx->pc = 0x1B8340u;
    SET_GPR_U32(ctx, 31, 0x1B8348u);
    ctx->pc = 0x1B8344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8340u;
    // 0x1b8344: 0x244400d0  addiu       $a0, $v0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1B8340u, 0x1B8348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8348u;
label_1b8348:
    // 0x1b8348: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b8348u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b834c: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x1b834cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b8350: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B8350u;
    {
        const bool branch_taken_0x1b8350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8350u;
        // 0x1b8354: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8350) {
            ctx->pc = 0x1B833Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b833c;
        }
    }
    ctx->pc = 0x1B8358u;
    // 0x1b8358: 0x7ac20010  lq          $v0, 0x10($s6)
    ctx->pc = 0x1b8358u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x1b835c: 0x27a40150  addiu       $a0, $sp, 0x150
    ctx->pc = 0x1b835cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x1b8360: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x1b8360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1b8364: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b8364u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8368: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b8368u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b836c: 0x7c820000  sq          $v0, 0x0($a0)
    ctx->pc = 0x1b836cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), GPR_VEC(ctx, 2));
    // 0x1b8370: 0x7ac20010  lq          $v0, 0x10($s6)
    ctx->pc = 0x1b8370u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 22), 16)));
    // 0x1b8374: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1B8374u;
    {
        const bool branch_taken_0x1b8374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8374u;
        // 0x1b8378: 0x7c620000  sq          $v0, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8374) {
            ctx->pc = 0x1B8480u;
            goto label_1b8480;
        }
    }
    ctx->pc = 0x1B837Cu;
label_1b837c:
    // 0x1b837c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b837cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b8380:
    // 0x1b8380: 0x2d23021  addu        $a2, $s6, $s2
    ctx->pc = 0x1b8380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
    // 0x1b8384: 0x23d1021  addu        $v0, $s1, $sp
    ctx->pc = 0x1b8384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 29)));
    // 0x1b8388: 0xd11821  addu        $v1, $a2, $s1
    ctx->pc = 0x1b8388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x1b838c: 0x245300d0  addiu       $s3, $v0, 0xD0
    ctx->pc = 0x1b838cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 208));
    // 0x1b8390: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x1b8390u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x1b8394: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b8394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8398: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b8398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b839c: 0x7e620000  sq          $v0, 0x0($s3)
    ctx->pc = 0x1b839cu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), GPR_VEC(ctx, 2));
    // 0x1b83a0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x1b83a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1b83a4: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1b83a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b83a8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x1b83a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x1b83ac: 0xc0460b6  jal         func_1182D8
    ctx->pc = 0x1B83ACu;
    SET_GPR_U32(ctx, 31, 0x1B83B4u);
    ctx->pc = 0x1B83B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B83ACu;
    // 0x1b83b0: 0x433021  addu        $a2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1182D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1182D8u, 0x1B83ACu, 0x1B83B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B83B4u;
label_1b83b4:
    // 0x1b83b4: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x1b83b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1b83b8: 0xc7a00150  lwc1        $f0, 0x150($sp)
    ctx->pc = 0x1b83b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b83bc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x1b83bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b83c0: 0x0  nop
    ctx->pc = 0x1b83c0u;
    // NOP
    // 0x1b83c4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B83C4u;
    {
        const bool branch_taken_0x1b83c4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b83c4) {
            ctx->pc = 0x1B83D0u;
            goto label_1b83d0;
        }
    }
    ctx->pc = 0x1B83CCu;
    // 0x1b83cc: 0xe7a10150  swc1        $f1, 0x150($sp)
    ctx->pc = 0x1b83ccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
label_1b83d0:
    // 0x1b83d0: 0x27a20154  addiu       $v0, $sp, 0x154
    ctx->pc = 0x1b83d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x1b83d4: 0xc6620004  lwc1        $f2, 0x4($s3)
    ctx->pc = 0x1b83d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1b83d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1b83d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b83dc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x1b83dcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b83e0: 0x0  nop
    ctx->pc = 0x1b83e0u;
    // NOP
    // 0x1b83e4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B83E4u;
    {
        const bool branch_taken_0x1b83e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b83e4) {
            ctx->pc = 0x1B83F0u;
            goto label_1b83f0;
        }
    }
    ctx->pc = 0x1B83ECu;
    // 0x1b83ec: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x1b83ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1b83f0:
    // 0x1b83f0: 0x27a20158  addiu       $v0, $sp, 0x158
    ctx->pc = 0x1b83f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1b83f4: 0xc6630008  lwc1        $f3, 0x8($s3)
    ctx->pc = 0x1b83f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1b83f8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1b83f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b83fc: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x1b83fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b8400: 0x0  nop
    ctx->pc = 0x1b8400u;
    // NOP
    // 0x1b8404: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B8404u;
    {
        const bool branch_taken_0x1b8404 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b8404) {
            ctx->pc = 0x1B8410u;
            goto label_1b8410;
        }
    }
    ctx->pc = 0x1B840Cu;
    // 0x1b840c: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1b840cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1b8410:
    // 0x1b8410: 0xc7a00160  lwc1        $f0, 0x160($sp)
    ctx->pc = 0x1b8410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8414: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b8414u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b8418: 0x0  nop
    ctx->pc = 0x1b8418u;
    // NOP
    // 0x1b841c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B841Cu;
    {
        const bool branch_taken_0x1b841c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b841c) {
            ctx->pc = 0x1B8428u;
            goto label_1b8428;
        }
    }
    ctx->pc = 0x1B8424u;
    // 0x1b8424: 0xe7a10160  swc1        $f1, 0x160($sp)
    ctx->pc = 0x1b8424u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
label_1b8428:
    // 0x1b8428: 0x27a20164  addiu       $v0, $sp, 0x164
    ctx->pc = 0x1b8428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x1b842c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1b842cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8430: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x1b8430u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b8434: 0x0  nop
    ctx->pc = 0x1b8434u;
    // NOP
    // 0x1b8438: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B8438u;
    {
        const bool branch_taken_0x1b8438 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b8438) {
            ctx->pc = 0x1B8444u;
            goto label_1b8444;
        }
    }
    ctx->pc = 0x1B8440u;
    // 0x1b8440: 0xe4420000  swc1        $f2, 0x0($v0)
    ctx->pc = 0x1b8440u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1b8444:
    // 0x1b8444: 0x0  nop
    ctx->pc = 0x1b8444u;
    // NOP
    // 0x1b8448: 0x27a20168  addiu       $v0, $sp, 0x168
    ctx->pc = 0x1b8448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x1b844c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1b844cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1b8450: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x1b8450u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1b8454: 0x0  nop
    ctx->pc = 0x1b8454u;
    // NOP
    // 0x1b8458: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x1B8458u;
    {
        const bool branch_taken_0x1b8458 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b8458) {
            ctx->pc = 0x1B8464u;
            goto label_1b8464;
        }
    }
    ctx->pc = 0x1B8460u;
    // 0x1b8460: 0xe4430000  swc1        $f3, 0x0($v0)
    ctx->pc = 0x1b8460u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_1b8464:
    // 0x1b8464: 0x0  nop
    ctx->pc = 0x1b8464u;
    // NOP
    // 0x1b8468: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x1b8468u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x1b846c: 0x2a820008  slti        $v0, $s4, 0x8
    ctx->pc = 0x1b846cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b8470: 0x1440ffc3  bnez        $v0, . + 4 + (-0x3D << 2)
    ctx->pc = 0x1B8470u;
    {
        const bool branch_taken_0x1b8470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8470u;
        // 0x1b8474: 0x26310010  addiu       $s1, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8470) {
            ctx->pc = 0x1B8380u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b8380;
        }
    }
    ctx->pc = 0x1B8478u;
    // 0x1b8478: 0x26520090  addiu       $s2, $s2, 0x90
    ctx->pc = 0x1b8478u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    // 0x1b847c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1b847cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1b8480:
    // 0x1b8480: 0x8ea20028  lw          $v0, 0x28($s5)
    ctx->pc = 0x1b8480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 40)));
    // 0x1b8484: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x1b8484u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1b8488: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x1B8488u;
    {
        const bool branch_taken_0x1b8488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B848Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8488u;
        // 0x1b848c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8488) {
            ctx->pc = 0x1B837Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b837c;
        }
    }
    ctx->pc = 0x1B8490u;
    // 0x1b8490: 0x27b00154  addiu       $s0, $sp, 0x154
    ctx->pc = 0x1b8490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x1b8494: 0x27b10158  addiu       $s1, $sp, 0x158
    ctx->pc = 0x1b8494u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 344));
    // 0x1b8498: 0xc7ac0150  lwc1        $f12, 0x150($sp)
    ctx->pc = 0x1b8498u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b849c: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1b849cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b84a0: 0xc62e0000  lwc1        $f14, 0x0($s1)
    ctx->pc = 0x1b84a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b84a4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B84A4u;
    SET_GPR_U32(ctx, 31, 0x1B84ACu);
    ctx->pc = 0x1B84A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B84A4u;
    // 0x1b84a8: 0x26a40190  addiu       $a0, $s5, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B84A4u, 0x1B84ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B84ACu;
label_1b84ac:
    // 0x1b84ac: 0x27b20168  addiu       $s2, $sp, 0x168
    ctx->pc = 0x1b84acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x1b84b0: 0xc7ac0150  lwc1        $f12, 0x150($sp)
    ctx->pc = 0x1b84b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b84b4: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1b84b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b84b8: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x1b84b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b84bc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B84BCu;
    SET_GPR_U32(ctx, 31, 0x1B84C4u);
    ctx->pc = 0x1B84C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B84BCu;
    // 0x1b84c0: 0x26a401a0  addiu       $a0, $s5, 0x1A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B84BCu, 0x1B84C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B84C4u;
label_1b84c4:
    // 0x1b84c4: 0xc7ac0160  lwc1        $f12, 0x160($sp)
    ctx->pc = 0x1b84c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b84c8: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1b84c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b84cc: 0xc62e0000  lwc1        $f14, 0x0($s1)
    ctx->pc = 0x1b84ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b84d0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B84D0u;
    SET_GPR_U32(ctx, 31, 0x1B84D8u);
    ctx->pc = 0x1B84D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B84D0u;
    // 0x1b84d4: 0x26a401b0  addiu       $a0, $s5, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B84D0u, 0x1B84D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B84D8u;
label_1b84d8:
    // 0x1b84d8: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1b84d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b84dc: 0xc7ac0160  lwc1        $f12, 0x160($sp)
    ctx->pc = 0x1b84dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b84e0: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x1b84e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b84e4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B84E4u;
    SET_GPR_U32(ctx, 31, 0x1B84ECu);
    ctx->pc = 0x1B84E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B84E4u;
    // 0x1b84e8: 0x26a401c0  addiu       $a0, $s5, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B84E4u, 0x1B84ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B84ECu;
label_1b84ec:
    // 0x1b84ec: 0x27b00164  addiu       $s0, $sp, 0x164
    ctx->pc = 0x1b84ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x1b84f0: 0xc7ac0150  lwc1        $f12, 0x150($sp)
    ctx->pc = 0x1b84f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b84f4: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1b84f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b84f8: 0xc62e0000  lwc1        $f14, 0x0($s1)
    ctx->pc = 0x1b84f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b84fc: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B84FCu;
    SET_GPR_U32(ctx, 31, 0x1B8504u);
    ctx->pc = 0x1B8500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B84FCu;
    // 0x1b8500: 0x26a401d0  addiu       $a0, $s5, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B84FCu, 0x1B8504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8504u;
label_1b8504:
    // 0x1b8504: 0xc7ac0150  lwc1        $f12, 0x150($sp)
    ctx->pc = 0x1b8504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b8508: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1b8508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b850c: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x1b850cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b8510: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B8510u;
    SET_GPR_U32(ctx, 31, 0x1B8518u);
    ctx->pc = 0x1B8514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8510u;
    // 0x1b8514: 0x26a401e0  addiu       $a0, $s5, 0x1E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B8510u, 0x1B8518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8518u;
label_1b8518:
    // 0x1b8518: 0xc62e0000  lwc1        $f14, 0x0($s1)
    ctx->pc = 0x1b8518u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b851c: 0xc7ac0160  lwc1        $f12, 0x160($sp)
    ctx->pc = 0x1b851cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b8520: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1b8520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b8524: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B8524u;
    SET_GPR_U32(ctx, 31, 0x1B852Cu);
    ctx->pc = 0x1B8528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8524u;
    // 0x1b8528: 0x26a401f0  addiu       $a0, $s5, 0x1F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B8524u, 0x1B852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B852Cu;
label_1b852c:
    // 0x1b852c: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x1b852cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b8530: 0xc64e0000  lwc1        $f14, 0x0($s2)
    ctx->pc = 0x1b8530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b8534: 0xc7ac0160  lwc1        $f12, 0x160($sp)
    ctx->pc = 0x1b8534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b8538: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B8538u;
    SET_GPR_U32(ctx, 31, 0x1B8540u);
    ctx->pc = 0x1B853Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8538u;
    // 0x1b853c: 0x26a40200  addiu       $a0, $s5, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B8538u, 0x1B8540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8540u;
label_1b8540:
    // 0x1b8540: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1B8540u;
    {
        const bool branch_taken_0x1b8540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8540) {
            ctx->pc = 0x1B8670u;
            goto label_1b8670;
        }
    }
    ctx->pc = 0x1B8548u;
label_1b8548:
    // 0x1b8548: 0x8ea3011c  lw          $v1, 0x11C($s5)
    ctx->pc = 0x1b8548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
    // 0x1b854c: 0x3c024348  lui         $v0, 0x4348
    ctx->pc = 0x1b854cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17224 << 16));
    // 0x1b8550: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x1b8550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x1b8554: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x1b8554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x1b8558: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x1b8558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x1b855c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B855Cu;
    {
        const bool branch_taken_0x1b855c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B855Cu;
        // 0x1b8560: 0x27a40170  addiu       $a0, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b855c) {
            ctx->pc = 0x1B8574u;
            goto label_1b8574;
        }
    }
    ctx->pc = 0x1B8564u;
    // 0x1b8564: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x1b8564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x1b8568: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1b8568u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1b856c: 0x0  nop
    ctx->pc = 0x1b856cu;
    // NOP
    // 0x1b8570: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1b8570u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_1b8574:
    // 0x1b8574: 0xc046112  jal         func_118448
    ctx->pc = 0x1B8574u;
    SET_GPR_U32(ctx, 31, 0x1B857Cu);
    ctx->pc = 0x118448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118448u, 0x1B8574u, 0x1B857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B857Cu;
label_1b857c:
    // 0x1b857c: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1b857cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1b8580: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B8580u;
    {
        const bool branch_taken_0x1b8580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8580u;
        // 0x1b8584: 0x4600a547  neg.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_NEG_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8580) {
            ctx->pc = 0x1B85A4u;
            goto label_1b85a4;
        }
    }
    ctx->pc = 0x1B8588u;
    // 0x1b8588: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x1b8588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1b858c: 0xc44c0030  lwc1        $f12, 0x30($v0)
    ctx->pc = 0x1b858cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b8590: 0xc44d0034  lwc1        $f13, 0x34($v0)
    ctx->pc = 0x1b8590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b8594: 0xc44e0038  lwc1        $f14, 0x38($v0)
    ctx->pc = 0x1b8594u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b8598: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B8598u;
    SET_GPR_U32(ctx, 31, 0x1B85A0u);
    ctx->pc = 0x1B859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8598u;
    // 0x1b859c: 0x27a40170  addiu       $a0, $sp, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B8598u, 0x1B85A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B85A0u;
label_1b85a0:
    // 0x1b85a0: 0x4600a547  neg.s       $f21, $f20
    ctx->pc = 0x1b85a0u;
    ctx->f[21] = FPU_NEG_S(ctx->f[20]);
label_1b85a4:
    // 0x1b85a4: 0x26a40190  addiu       $a0, $s5, 0x190
    ctx->pc = 0x1b85a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 400));
    // 0x1b85a8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1b85a8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1b85ac: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1b85acu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1b85b0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B85B0u;
    SET_GPR_U32(ctx, 31, 0x1B85B8u);
    ctx->pc = 0x1B85B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B85B0u;
    // 0x1b85b4: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B85B0u, 0x1B85B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B85B8u;
label_1b85b8:
    // 0x1b85b8: 0x26a401a0  addiu       $a0, $s5, 0x1A0
    ctx->pc = 0x1b85b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 416));
    // 0x1b85bc: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1b85bcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1b85c0: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1b85c0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1b85c4: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B85C4u;
    SET_GPR_U32(ctx, 31, 0x1B85CCu);
    ctx->pc = 0x1B85C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B85C4u;
    // 0x1b85c8: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B85C4u, 0x1B85CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B85CCu;
label_1b85cc:
    // 0x1b85cc: 0x26a401b0  addiu       $a0, $s5, 0x1B0
    ctx->pc = 0x1b85ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x1b85d0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1b85d0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1b85d4: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1b85d4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1b85d8: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B85D8u;
    SET_GPR_U32(ctx, 31, 0x1B85E0u);
    ctx->pc = 0x1B85DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B85D8u;
    // 0x1b85dc: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B85D8u, 0x1B85E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B85E0u;
label_1b85e0:
    // 0x1b85e0: 0x26a401c0  addiu       $a0, $s5, 0x1C0
    ctx->pc = 0x1b85e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 448));
    // 0x1b85e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1b85e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1b85e8: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x1b85e8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x1b85ec: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B85ECu;
    SET_GPR_U32(ctx, 31, 0x1B85F4u);
    ctx->pc = 0x1B85F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B85ECu;
    // 0x1b85f0: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B85ECu, 0x1B85F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B85F4u;
label_1b85f4:
    // 0x1b85f4: 0x26a401d0  addiu       $a0, $s5, 0x1D0
    ctx->pc = 0x1b85f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 464));
    // 0x1b85f8: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1b85f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1b85fc: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1b85fcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1b8600: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B8600u;
    SET_GPR_U32(ctx, 31, 0x1B8608u);
    ctx->pc = 0x1B8604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8600u;
    // 0x1b8604: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B8600u, 0x1B8608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8608u;
label_1b8608:
    // 0x1b8608: 0x26a401e0  addiu       $a0, $s5, 0x1E0
    ctx->pc = 0x1b8608u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 480));
    // 0x1b860c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1b860cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1b8610: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1b8610u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1b8614: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B8614u;
    SET_GPR_U32(ctx, 31, 0x1B861Cu);
    ctx->pc = 0x1B8618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8614u;
    // 0x1b8618: 0x4600ab86  mov.s       $f14, $f21 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B8614u, 0x1B861Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B861Cu;
label_1b861c:
    // 0x1b861c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x1b861cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x1b8620: 0x26a401f0  addiu       $a0, $s5, 0x1F0
    ctx->pc = 0x1b8620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 496));
    // 0x1b8624: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1b8624u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1b8628: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B8628u;
    SET_GPR_U32(ctx, 31, 0x1B8630u);
    ctx->pc = 0x1B862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8628u;
    // 0x1b862c: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B8628u, 0x1B8630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8630u;
label_1b8630:
    // 0x1b8630: 0x26a40200  addiu       $a0, $s5, 0x200
    ctx->pc = 0x1b8630u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 512));
    // 0x1b8634: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x1b8634u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x1b8638: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x1b8638u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x1b863c: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B863Cu;
    SET_GPR_U32(ctx, 31, 0x1B8644u);
    ctx->pc = 0x1B8640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B863Cu;
    // 0x1b8640: 0x4600a386  mov.s       $f14, $f20 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B863Cu, 0x1B8644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8644u;
label_1b8644:
    // 0x1b8644: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1b8644u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8648: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b8648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b864c:
    // 0x1b864c: 0x2b01021  addu        $v0, $s5, $s0
    ctx->pc = 0x1b864cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    // 0x1b8650: 0x27a60170  addiu       $a2, $sp, 0x170
    ctx->pc = 0x1b8650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1b8654: 0x24440190  addiu       $a0, $v0, 0x190
    ctx->pc = 0x1b8654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 400));
    // 0x1b8658: 0xc04604a  jal         func_118128
    ctx->pc = 0x1B8658u;
    SET_GPR_U32(ctx, 31, 0x1B8660u);
    ctx->pc = 0x1B865Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8658u;
    // 0x1b865c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1B8658u, 0x1B8660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8660u;
label_1b8660:
    // 0x1b8660: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b8660u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b8664: 0x2a220008  slti        $v0, $s1, 0x8
    ctx->pc = 0x1b8664u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b8668: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1B8668u;
    {
        const bool branch_taken_0x1b8668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8668u;
        // 0x1b866c: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8668) {
            ctx->pc = 0x1B864Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b864c;
        }
    }
    ctx->pc = 0x1B8670u;
label_1b8670:
    // 0x1b8670: 0xaea00210  sw          $zero, 0x210($s5)
    ctx->pc = 0x1b8670u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 528), GPR_U32(ctx, 0));
    // 0x1b8674: 0x8ea20278  lw          $v0, 0x278($s5)
    ctx->pc = 0x1b8674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 632)));
    // 0x1b8678: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1B8678u;
    {
        const bool branch_taken_0x1b8678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8678) {
            ctx->pc = 0x1B872Cu;
            goto label_1b872c;
        }
    }
    ctx->pc = 0x1B8680u;
    // 0x1b8680: 0x8c560000  lw          $s6, 0x0($v0)
    ctx->pc = 0x1b8680u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b8684: 0x24500010  addiu       $s0, $v0, 0x10
    ctx->pc = 0x1b8684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x1b8688: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B8688u;
    SET_GPR_U32(ctx, 31, 0x1B8690u);
    ctx->pc = 0x1B868Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8688u;
    // 0x1b868c: 0x1621c0  sll         $a0, $s6, 7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B8688u, 0x1B8690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8690u;
label_1b8690:
    // 0x1b8690: 0x16082a  slt         $at, $zero, $s6
    ctx->pc = 0x1b8690u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1b8694: 0xaea20210  sw          $v0, 0x210($s5)
    ctx->pc = 0x1b8694u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 528), GPR_U32(ctx, 2));
    // 0x1b8698: 0x10200024  beqz        $at, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B8698u;
    {
        const bool branch_taken_0x1b8698 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B869Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8698u;
        // 0x1b869c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8698) {
            ctx->pc = 0x1B872Cu;
            goto label_1b872c;
        }
    }
    ctx->pc = 0x1B86A0u;
    // 0x1b86a0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1b86a0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b86a4:
    // 0x1b86a4: 0xc60c0030  lwc1        $f12, 0x30($s0)
    ctx->pc = 0x1b86a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1b86a8: 0xc60d0034  lwc1        $f13, 0x34($s0)
    ctx->pc = 0x1b86a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1b86ac: 0xc60e0038  lwc1        $f14, 0x38($s0)
    ctx->pc = 0x1b86acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1b86b0: 0xc046384  jal         func_118E10
    ctx->pc = 0x1B86B0u;
    SET_GPR_U32(ctx, 31, 0x1B86B8u);
    ctx->pc = 0x1B86B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B86B0u;
    // 0x1b86b4: 0x27a40180  addiu       $a0, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118E10u, 0x1B86B0u, 0x1B86B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B86B8u;
label_1b86b8:
    // 0x1b86b8: 0x8ea20210  lw          $v0, 0x210($s5)
    ctx->pc = 0x1b86b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 528)));
    // 0x1b86bc: 0x26a50190  addiu       $a1, $s5, 0x190
    ctx->pc = 0x1b86bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 400));
    // 0x1b86c0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x1b86c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1b86c4: 0x543021  addu        $a2, $v0, $s4
    ctx->pc = 0x1b86c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
label_1b86c8:
    // 0x1b86c8: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x1b86c8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1b86cc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x1b86ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x1b86d0: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x1b86d0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x1b86d4: 0x7cc30000  sq          $v1, 0x0($a2)
    ctx->pc = 0x1b86d4u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 3));
    // 0x1b86d8: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x1b86d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x1b86dc: 0x7cc20010  sq          $v0, 0x10($a2)
    ctx->pc = 0x1b86dcu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 16), GPR_VEC(ctx, 2));
    // 0x1b86e0: 0x1c80fff9  bgtz        $a0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B86E0u;
    {
        const bool branch_taken_0x1b86e0 = (GPR_S64(ctx, 4) > 0);
        ctx->pc = 0x1B86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B86E0u;
        // 0x1b86e4: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b86e0) {
            ctx->pc = 0x1B86C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b86c8;
        }
    }
    ctx->pc = 0x1B86E8u;
    // 0x1b86e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b86e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b86ec: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1b86ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b86f0:
    // 0x1b86f0: 0x8ea20210  lw          $v0, 0x210($s5)
    ctx->pc = 0x1b86f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 528)));
    // 0x1b86f4: 0x27a60180  addiu       $a2, $sp, 0x180
    ctx->pc = 0x1b86f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x1b86f8: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x1b86f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1b86fc: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x1b86fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b8700: 0xc04604a  jal         func_118128
    ctx->pc = 0x1B8700u;
    SET_GPR_U32(ctx, 31, 0x1B8708u);
    ctx->pc = 0x1B8704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8700u;
    // 0x1b8704: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118128u, 0x1B8700u, 0x1B8708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8708u;
label_1b8708:
    // 0x1b8708: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b8708u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b870c: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1b870cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x1b8710: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1B8710u;
    {
        const bool branch_taken_0x1b8710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8710u;
        // 0x1b8714: 0x26730010  addiu       $s3, $s3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8710) {
            ctx->pc = 0x1B86F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b86f0;
        }
    }
    ctx->pc = 0x1B8718u;
    // 0x1b8718: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1b8718u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b871c: 0x26100040  addiu       $s0, $s0, 0x40
    ctx->pc = 0x1b871cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x1b8720: 0x236102a  slt         $v0, $s1, $s6
    ctx->pc = 0x1b8720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x1b8724: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x1B8724u;
    {
        const bool branch_taken_0x1b8724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8724u;
        // 0x1b8728: 0x26940080  addiu       $s4, $s4, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8724) {
            ctx->pc = 0x1B86A4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b86a4;
        }
    }
    ctx->pc = 0x1B872Cu;
label_1b872c:
    // 0x1b872c: 0x0  nop
    ctx->pc = 0x1b872cu;
    // NOP
    // 0x1b8730: 0xc04edec  jal         func_13B7B0
    ctx->pc = 0x1B8730u;
    SET_GPR_U32(ctx, 31, 0x1B8738u);
    ctx->pc = 0x1B8734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8730u;
    // 0x1b8734: 0x8ea40118  lw          $a0, 0x118($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13B7B0u, 0x1B8730u, 0x1B8738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8738u;
label_1b8738:
    // 0x1b8738: 0x104000f0  beqz        $v0, . + 4 + (0xF0 << 2)
    ctx->pc = 0x1B8738u;
    {
        const bool branch_taken_0x1b8738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B873Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8738u;
        // 0x1b873c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8738) {
            ctx->pc = 0x1B8AFCu;
            goto label_1b8afc;
        }
    }
    ctx->pc = 0x1B8740u;
    // 0x1b8740: 0x26a50124  addiu       $a1, $s5, 0x124
    ctx->pc = 0x1b8740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
    // 0x1b8744: 0xc051870  jal         func_1461C0
    ctx->pc = 0x1B8744u;
    SET_GPR_U32(ctx, 31, 0x1B874Cu);
    ctx->pc = 0x1B8748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8744u;
    // 0x1b8748: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461C0u, 0x1B8744u, 0x1B874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B874Cu;
label_1b874c:
    // 0x1b874c: 0xc0500c4  jal         func_140310
    ctx->pc = 0x1B874Cu;
    SET_GPR_U32(ctx, 31, 0x1B8754u);
    ctx->pc = 0x1B8750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B874Cu;
    // 0x1b8750: 0x172180  sll         $a0, $s7, 6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 23), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140310u, 0x1B874Cu, 0x1B8754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8754u;
label_1b8754:
    // 0x1b8754: 0xaea20180  sw          $v0, 0x180($s5)
    ctx->pc = 0x1b8754u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 384), GPR_U32(ctx, 2));
    // 0x1b8758: 0x8fa500c0  lw          $a1, 0xC0($sp)
    ctx->pc = 0x1b8758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1b875c: 0xc0518a0  jal         func_146280
    ctx->pc = 0x1B875Cu;
    SET_GPR_U32(ctx, 31, 0x1B8764u);
    ctx->pc = 0x1B8760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B875Cu;
    // 0x1b8760: 0x26a40124  addiu       $a0, $s5, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146280u, 0x1B875Cu, 0x1B8764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8764u;
label_1b8764:
    // 0x1b8764: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x1b8764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8768: 0xc0518a4  jal         func_146290
    ctx->pc = 0x1B8768u;
    SET_GPR_U32(ctx, 31, 0x1B8770u);
    ctx->pc = 0x1B876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8768u;
    // 0x1b876c: 0x26a40124  addiu       $a0, $s5, 0x124 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x146290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146290u, 0x1B8768u, 0x1B8770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8770u;
label_1b8770:
    // 0x1b8770: 0x8ead0108  lw          $t5, 0x108($s5)
    ctx->pc = 0x1b8770u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 264)));
    // 0x1b8774: 0x3c0c0011  lui         $t4, 0x11
    ctx->pc = 0x1b8774u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)17 << 16));
    // 0x1b8778: 0x3582001d  ori         $v0, $t4, 0x1D
    ctx->pc = 0x1b8778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)29);
    // 0x1b877c: 0x11a200d4  beq         $t5, $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x1B877Cu;
    {
        const bool branch_taken_0x1b877c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B877Cu;
        // 0x1b8780: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b877c) {
            ctx->pc = 0x1B8AD0u;
            goto label_1b8ad0;
        }
    }
    ctx->pc = 0x1B8784u;
    // 0x1b8784: 0x3c0b0014  lui         $t3, 0x14
    ctx->pc = 0x1b8784u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)20 << 16));
    // 0x1b8788: 0x35620014  ori         $v0, $t3, 0x14
    ctx->pc = 0x1b8788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)20);
    // 0x1b878c: 0x11a200cc  beq         $t5, $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x1B878Cu;
    {
        const bool branch_taken_0x1b878c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B878Cu;
        // 0x1b8790: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b878c) {
            ctx->pc = 0x1B8AC0u;
            goto label_1b8ac0;
        }
    }
    ctx->pc = 0x1B8794u;
    // 0x1b8794: 0x3c0a0010  lui         $t2, 0x10
    ctx->pc = 0x1b8794u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)16 << 16));
    // 0x1b8798: 0x3542002d  ori         $v0, $t2, 0x2D
    ctx->pc = 0x1b8798u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)45);
    // 0x1b879c: 0x11a200c8  beq         $t5, $v0, . + 4 + (0xC8 << 2)
    ctx->pc = 0x1B879Cu;
    {
        const bool branch_taken_0x1b879c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B87A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B879Cu;
        // 0x1b87a0: 0x3c09001d  lui         $t1, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b879c) {
            ctx->pc = 0x1B8AC0u;
            goto label_1b8ac0;
        }
    }
    ctx->pc = 0x1B87A4u;
    // 0x1b87a4: 0x35220077  ori         $v0, $t1, 0x77
    ctx->pc = 0x1b87a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)119);
    // 0x1b87a8: 0x11a200c1  beq         $t5, $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x1B87A8u;
    {
        const bool branch_taken_0x1b87a8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B87ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87A8u;
        // 0x1b87ac: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b87a8) {
            ctx->pc = 0x1B8AB0u;
            goto label_1b8ab0;
        }
    }
    ctx->pc = 0x1B87B0u;
    // 0x1b87b0: 0x35220079  ori         $v0, $t1, 0x79
    ctx->pc = 0x1b87b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)121);
    // 0x1b87b4: 0x11a200ba  beq         $t5, $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x1B87B4u;
    {
        const bool branch_taken_0x1b87b4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B87B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87B4u;
        // 0x1b87b8: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b87b4) {
            ctx->pc = 0x1B8AA0u;
            goto label_1b8aa0;
        }
    }
    ctx->pc = 0x1B87BCu;
    // 0x1b87bc: 0x3c08001b  lui         $t0, 0x1B
    ctx->pc = 0x1b87bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27 << 16));
    // 0x1b87c0: 0x35020011  ori         $v0, $t0, 0x11
    ctx->pc = 0x1b87c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)17);
    // 0x1b87c4: 0x11a200b2  beq         $t5, $v0, . + 4 + (0xB2 << 2)
    ctx->pc = 0x1B87C4u;
    {
        const bool branch_taken_0x1b87c4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B87C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87C4u;
        // 0x1b87c8: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b87c4) {
            ctx->pc = 0x1B8A90u;
            goto label_1b8a90;
        }
    }
    ctx->pc = 0x1B87CCu;
    // 0x1b87cc: 0x3c07000f  lui         $a3, 0xF
    ctx->pc = 0x1b87ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)15 << 16));
    // 0x1b87d0: 0x34e20031  ori         $v0, $a3, 0x31
    ctx->pc = 0x1b87d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)49);
    // 0x1b87d4: 0x11a200aa  beq         $t5, $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x1B87D4u;
    {
        const bool branch_taken_0x1b87d4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B87D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87D4u;
        // 0x1b87d8: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b87d4) {
            ctx->pc = 0x1B8A80u;
            goto label_1b8a80;
        }
    }
    ctx->pc = 0x1B87DCu;
    // 0x1b87dc: 0x3c06001a  lui         $a2, 0x1A
    ctx->pc = 0x1b87dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)26 << 16));
    // 0x1b87e0: 0x34c20012  ori         $v0, $a2, 0x12
    ctx->pc = 0x1b87e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18);
    // 0x1b87e4: 0x11a200a2  beq         $t5, $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x1B87E4u;
    {
        const bool branch_taken_0x1b87e4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B87E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87E4u;
        // 0x1b87e8: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b87e4) {
            ctx->pc = 0x1B8A70u;
            goto label_1b8a70;
        }
    }
    ctx->pc = 0x1B87ECu;
    // 0x1b87ec: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x1b87ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x1b87f0: 0x34a20014  ori         $v0, $a1, 0x14
    ctx->pc = 0x1b87f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20);
    // 0x1b87f4: 0x11a2009a  beq         $t5, $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x1B87F4u;
    {
        const bool branch_taken_0x1b87f4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B87F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B87F4u;
        // 0x1b87f8: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b87f4) {
            ctx->pc = 0x1B8A60u;
            goto label_1b8a60;
        }
    }
    ctx->pc = 0x1B87FCu;
    // 0x1b87fc: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x1b87fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x1b8800: 0x3482001a  ori         $v0, $a0, 0x1A
    ctx->pc = 0x1b8800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26);
    // 0x1b8804: 0x11a20091  beq         $t5, $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x1B8804u;
    {
        const bool branch_taken_0x1b8804 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8804u;
        // 0x1b8808: 0x34820018  ori         $v0, $a0, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)24);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8804) {
            ctx->pc = 0x1B8A4Cu;
            goto label_1b8a4c;
        }
    }
    ctx->pc = 0x1B880Cu;
    // 0x1b880c: 0x11a2008f  beq         $t5, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x1B880Cu;
    {
        const bool branch_taken_0x1b880c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B880Cu;
        // 0x1b8810: 0x3c0e001c  lui         $t6, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b880c) {
            ctx->pc = 0x1B8A4Cu;
            goto label_1b8a4c;
        }
    }
    ctx->pc = 0x1B8814u;
    // 0x1b8814: 0x35c2001a  ori         $v0, $t6, 0x1A
    ctx->pc = 0x1b8814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)26);
    // 0x1b8818: 0x11a20087  beq         $t5, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x1B8818u;
    {
        const bool branch_taken_0x1b8818 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8818u;
        // 0x1b881c: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8818) {
            ctx->pc = 0x1B8A38u;
            goto label_1b8a38;
        }
    }
    ctx->pc = 0x1B8820u;
    // 0x1b8820: 0x34420013  ori         $v0, $v0, 0x13
    ctx->pc = 0x1b8820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x1b8824: 0x11a2007f  beq         $t5, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x1B8824u;
    {
        const bool branch_taken_0x1b8824 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8824u;
        // 0x1b8828: 0x3c030019  lui         $v1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8824) {
            ctx->pc = 0x1B8A24u;
            goto label_1b8a24;
        }
    }
    ctx->pc = 0x1B882Cu;
    // 0x1b882c: 0x3462001c  ori         $v0, $v1, 0x1C
    ctx->pc = 0x1b882cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28);
    // 0x1b8830: 0x11a20077  beq         $t5, $v0, . + 4 + (0x77 << 2)
    ctx->pc = 0x1B8830u;
    {
        const bool branch_taken_0x1b8830 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8830u;
        // 0x1b8834: 0x3462001a  ori         $v0, $v1, 0x1A (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8830) {
            ctx->pc = 0x1B8A10u;
            goto label_1b8a10;
        }
    }
    ctx->pc = 0x1B8838u;
    // 0x1b8838: 0x11a20075  beq         $t5, $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x1B8838u;
    {
        const bool branch_taken_0x1b8838 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8838) {
            ctx->pc = 0x1B8A10u;
            goto label_1b8a10;
        }
    }
    ctx->pc = 0x1B8840u;
    // 0x1b8840: 0x3482001e  ori         $v0, $a0, 0x1E
    ctx->pc = 0x1b8840u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)30);
    // 0x1b8844: 0x11a20072  beq         $t5, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x1B8844u;
    {
        const bool branch_taken_0x1b8844 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8844u;
        // 0x1b8848: 0x3482001c  ori         $v0, $a0, 0x1C (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8844) {
            ctx->pc = 0x1B8A10u;
            goto label_1b8a10;
        }
    }
    ctx->pc = 0x1B884Cu;
    // 0x1b884c: 0x11a20070  beq         $t5, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x1B884Cu;
    {
        const bool branch_taken_0x1b884c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b884c) {
            ctx->pc = 0x1B8A10u;
            goto label_1b8a10;
        }
    }
    ctx->pc = 0x1B8854u;
    // 0x1b8854: 0x34c20020  ori         $v0, $a2, 0x20
    ctx->pc = 0x1b8854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32);
    // 0x1b8858: 0x11a20068  beq         $t5, $v0, . + 4 + (0x68 << 2)
    ctx->pc = 0x1B8858u;
    {
        const bool branch_taken_0x1b8858 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8858u;
        // 0x1b885c: 0x3462000e  ori         $v0, $v1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8858) {
            ctx->pc = 0x1B89FCu;
            goto label_1b89fc;
        }
    }
    ctx->pc = 0x1B8860u;
    // 0x1b8860: 0x11a20066  beq         $t5, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1B8860u;
    {
        const bool branch_taken_0x1b8860 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8860) {
            ctx->pc = 0x1B89FCu;
            goto label_1b89fc;
        }
    }
    ctx->pc = 0x1B8868u;
    // 0x1b8868: 0x34a20010  ori         $v0, $a1, 0x10
    ctx->pc = 0x1b8868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
    // 0x1b886c: 0x11a20063  beq         $t5, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1B886Cu;
    {
        const bool branch_taken_0x1b886c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B886Cu;
        // 0x1b8870: 0x35c20017  ori         $v0, $t6, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b886c) {
            ctx->pc = 0x1B89FCu;
            goto label_1b89fc;
        }
    }
    ctx->pc = 0x1B8874u;
    // 0x1b8874: 0x11a2005c  beq         $t5, $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x1B8874u;
    {
        const bool branch_taken_0x1b8874 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8874) {
            ctx->pc = 0x1B89E8u;
            goto label_1b89e8;
        }
    }
    ctx->pc = 0x1B887Cu;
    // 0x1b887c: 0x34e2002e  ori         $v0, $a3, 0x2E
    ctx->pc = 0x1b887cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)46);
    // 0x1b8880: 0x11a20054  beq         $t5, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x1B8880u;
    {
        const bool branch_taken_0x1b8880 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8880u;
        // 0x1b8884: 0x3c030012  lui         $v1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8880) {
            ctx->pc = 0x1B89D4u;
            goto label_1b89d4;
        }
    }
    ctx->pc = 0x1B8888u;
    // 0x1b8888: 0x34620012  ori         $v0, $v1, 0x12
    ctx->pc = 0x1b8888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18);
    // 0x1b888c: 0x11a2004c  beq         $t5, $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1B888Cu;
    {
        const bool branch_taken_0x1b888c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B888Cu;
        // 0x1b8890: 0x3c02000e  lui         $v0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b888c) {
            ctx->pc = 0x1B89C0u;
            goto label_1b89c0;
        }
    }
    ctx->pc = 0x1B8894u;
    // 0x1b8894: 0x344e0013  ori         $t6, $v0, 0x13
    ctx->pc = 0x1b8894u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19);
    // 0x1b8898: 0x11ae0049  beq         $t5, $t6, . + 4 + (0x49 << 2)
    ctx->pc = 0x1B8898u;
    {
        const bool branch_taken_0x1b8898 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8898u;
        // 0x1b889c: 0x34ee001e  ori         $t6, $a3, 0x1E (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)30);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8898) {
            ctx->pc = 0x1B89C0u;
            goto label_1b89c0;
        }
    }
    ctx->pc = 0x1B88A0u;
    // 0x1b88a0: 0x11ae0042  beq         $t5, $t6, . + 4 + (0x42 << 2)
    ctx->pc = 0x1B88A0u;
    {
        const bool branch_taken_0x1b88a0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x1b88a0) {
            ctx->pc = 0x1B89ACu;
            goto label_1b89ac;
        }
    }
    ctx->pc = 0x1B88A8u;
    // 0x1b88a8: 0x3c0e0013  lui         $t6, 0x13
    ctx->pc = 0x1b88a8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)19 << 16));
    // 0x1b88ac: 0x35ce001b  ori         $t6, $t6, 0x1B
    ctx->pc = 0x1b88acu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)27);
    // 0x1b88b0: 0x11ae0039  beq         $t5, $t6, . + 4 + (0x39 << 2)
    ctx->pc = 0x1B88B0u;
    {
        const bool branch_taken_0x1b88b0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B88B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88B0u;
        // 0x1b88b4: 0x3c0f0061  lui         $t7, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)97 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88b0) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B88B8u;
    // 0x1b88b8: 0x35ee007d  ori         $t6, $t7, 0x7D
    ctx->pc = 0x1b88b8u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)125);
    // 0x1b88bc: 0x11ae0036  beq         $t5, $t6, . + 4 + (0x36 << 2)
    ctx->pc = 0x1B88BCu;
    {
        const bool branch_taken_0x1b88bc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B88C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88BCu;
        // 0x1b88c0: 0x35ee007a  ori         $t6, $t7, 0x7A (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)122);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88bc) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B88C4u;
    // 0x1b88c4: 0x11ae0034  beq         $t5, $t6, . + 4 + (0x34 << 2)
    ctx->pc = 0x1B88C4u;
    {
        const bool branch_taken_0x1b88c4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x1b88c4) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B88CCu;
    // 0x1b88cc: 0x35ee0077  ori         $t6, $t7, 0x77
    ctx->pc = 0x1b88ccu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)119);
    // 0x1b88d0: 0x11ae0031  beq         $t5, $t6, . + 4 + (0x31 << 2)
    ctx->pc = 0x1B88D0u;
    {
        const bool branch_taken_0x1b88d0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        ctx->pc = 0x1B88D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88D0u;
        // 0x1b88d4: 0x35ee0074  ori         $t6, $t7, 0x74 (Delay Slot)
        SET_GPR_U64(ctx, 14, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)116);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88d0) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B88D8u;
    // 0x1b88d8: 0x11ae002f  beq         $t5, $t6, . + 4 + (0x2F << 2)
    ctx->pc = 0x1B88D8u;
    {
        const bool branch_taken_0x1b88d8 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x1b88d8) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B88E0u;
    // 0x1b88e0: 0x34c60026  ori         $a2, $a2, 0x26
    ctx->pc = 0x1b88e0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)38);
    // 0x1b88e4: 0x11a6002c  beq         $t5, $a2, . + 4 + (0x2C << 2)
    ctx->pc = 0x1B88E4u;
    {
        const bool branch_taken_0x1b88e4 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 6));
        if (branch_taken_0x1b88e4) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B88ECu;
    // 0x1b88ec: 0x34a5000b  ori         $a1, $a1, 0xB
    ctx->pc = 0x1b88ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)11);
    // 0x1b88f0: 0x11a50029  beq         $t5, $a1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1B88F0u;
    {
        const bool branch_taken_0x1b88f0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b88f0) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B88F8u;
    // 0x1b88f8: 0x35850014  ori         $a1, $t4, 0x14
    ctx->pc = 0x1b88f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)20);
    // 0x1b88fc: 0x11a50026  beq         $t5, $a1, . + 4 + (0x26 << 2)
    ctx->pc = 0x1B88FCu;
    {
        const bool branch_taken_0x1b88fc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 5));
        ctx->pc = 0x1B8900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B88FCu;
        // 0x1b8900: 0x3c05000d  lui         $a1, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)13 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b88fc) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B8904u;
    // 0x1b8904: 0x34a50022  ori         $a1, $a1, 0x22
    ctx->pc = 0x1b8904u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)34);
    // 0x1b8908: 0x11a50023  beq         $t5, $a1, . + 4 + (0x23 << 2)
    ctx->pc = 0x1B8908u;
    {
        const bool branch_taken_0x1b8908 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b8908) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B8910u;
    // 0x1b8910: 0x3565001f  ori         $a1, $t3, 0x1F
    ctx->pc = 0x1b8910u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)31);
    // 0x1b8914: 0x11a50020  beq         $t5, $a1, . + 4 + (0x20 << 2)
    ctx->pc = 0x1B8914u;
    {
        const bool branch_taken_0x1b8914 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b8914) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B891Cu;
    // 0x1b891c: 0x34840022  ori         $a0, $a0, 0x22
    ctx->pc = 0x1b891cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)34);
    // 0x1b8920: 0x11a4001d  beq         $t5, $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B8920u;
    {
        const bool branch_taken_0x1b8920 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b8920) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B8928u;
    // 0x1b8928: 0x3463001a  ori         $v1, $v1, 0x1A
    ctx->pc = 0x1b8928u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26);
    // 0x1b892c: 0x11a3001a  beq         $t5, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B892Cu;
    {
        const bool branch_taken_0x1b892c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b892c) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B8934u;
    // 0x1b8934: 0x34420018  ori         $v0, $v0, 0x18
    ctx->pc = 0x1b8934u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
    // 0x1b8938: 0x11a20017  beq         $t5, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B8938u;
    {
        const bool branch_taken_0x1b8938 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8938) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B8940u;
    // 0x1b8940: 0x3c02001e  lui         $v0, 0x1E
    ctx->pc = 0x1b8940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30 << 16));
    // 0x1b8944: 0x34420058  ori         $v0, $v0, 0x58
    ctx->pc = 0x1b8944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)88);
    // 0x1b8948: 0x11a20013  beq         $t5, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1B8948u;
    {
        const bool branch_taken_0x1b8948 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8948) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B8950u;
    // 0x1b8950: 0x35220080  ori         $v0, $t1, 0x80
    ctx->pc = 0x1b8950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)128);
    // 0x1b8954: 0x11a20010  beq         $t5, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B8954u;
    {
        const bool branch_taken_0x1b8954 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8954) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B895Cu;
    // 0x1b895c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x1b895cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x1b8960: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x1b8960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x1b8964: 0x11a2000c  beq         $t5, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B8964u;
    {
        const bool branch_taken_0x1b8964 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8964) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B896Cu;
    // 0x1b896c: 0x35020012  ori         $v0, $t0, 0x12
    ctx->pc = 0x1b896cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)18);
    // 0x1b8970: 0x11a20009  beq         $t5, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8970u;
    {
        const bool branch_taken_0x1b8970 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8970) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B8978u;
    // 0x1b8978: 0x3542001f  ori         $v0, $t2, 0x1F
    ctx->pc = 0x1b8978u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)31);
    // 0x1b897c: 0x11a20006  beq         $t5, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B897Cu;
    {
        const bool branch_taken_0x1b897c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b897c) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B8984u;
    // 0x1b8984: 0x34e20028  ori         $v0, $a3, 0x28
    ctx->pc = 0x1b8984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)40);
    // 0x1b8988: 0x11a20003  beq         $t5, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8988u;
    {
        const bool branch_taken_0x1b8988 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8988) {
            ctx->pc = 0x1B8998u;
            goto label_1b8998;
        }
    }
    ctx->pc = 0x1B8990u;
    // 0x1b8990: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1B8990u;
    {
        const bool branch_taken_0x1b8990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8990u;
        // 0x1b8994: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8990) {
            ctx->pc = 0x1B8AE0u;
            goto label_1b8ae0;
        }
    }
    ctx->pc = 0x1B8998u;
label_1b8998:
    // 0x1b8998: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1b8998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1b899c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B899Cu;
    SET_GPR_U32(ctx, 31, 0x1B89A4u);
    ctx->pc = 0x1B89A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B899Cu;
    // 0x1b89a0: 0x2484ed30  addiu       $a0, $a0, -0x12D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B899Cu, 0x1B89A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B89A4u;
label_1b89a4:
    // 0x1b89a4: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1B89A4u;
    {
        const bool branch_taken_0x1b89a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B89A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B89A4u;
        // 0x1b89a8: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b89a4) {
            ctx->pc = 0x1B8AECu;
            goto label_1b8aec;
        }
    }
    ctx->pc = 0x1B89ACu;
label_1b89ac:
    // 0x1b89ac: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b89acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b89b0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B89B0u;
    SET_GPR_U32(ctx, 31, 0x1B89B8u);
    ctx->pc = 0x1B89B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B89B0u;
    // 0x1b89b4: 0x24844a70  addiu       $a0, $a0, 0x4A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B89B0u, 0x1B89B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B89B8u;
label_1b89b8:
    // 0x1b89b8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1B89B8u;
    {
        const bool branch_taken_0x1b89b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b89b8) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B89C0u;
label_1b89c0:
    // 0x1b89c0: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1b89c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1b89c4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B89C4u;
    SET_GPR_U32(ctx, 31, 0x1B89CCu);
    ctx->pc = 0x1B89C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B89C4u;
    // 0x1b89c8: 0x24848da0  addiu       $a0, $a0, -0x7260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B89C4u, 0x1B89CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B89CCu;
label_1b89cc:
    // 0x1b89cc: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x1B89CCu;
    {
        const bool branch_taken_0x1b89cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b89cc) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B89D4u;
label_1b89d4:
    // 0x1b89d4: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b89d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b89d8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B89D8u;
    SET_GPR_U32(ctx, 31, 0x1B89E0u);
    ctx->pc = 0x1B89DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B89D8u;
    // 0x1b89dc: 0x24844ce0  addiu       $a0, $a0, 0x4CE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B89D8u, 0x1B89E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B89E0u;
label_1b89e0:
    // 0x1b89e0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1B89E0u;
    {
        const bool branch_taken_0x1b89e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b89e0) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B89E8u;
label_1b89e8:
    // 0x1b89e8: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1b89e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1b89ec: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B89ECu;
    SET_GPR_U32(ctx, 31, 0x1B89F4u);
    ctx->pc = 0x1B89F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B89ECu;
    // 0x1b89f0: 0x2484c5d0  addiu       $a0, $a0, -0x3A30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B89ECu, 0x1B89F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B89F4u;
label_1b89f4:
    // 0x1b89f4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1B89F4u;
    {
        const bool branch_taken_0x1b89f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b89f4) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B89FCu;
label_1b89fc:
    // 0x1b89fc: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b89fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b8a00: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8A00u;
    SET_GPR_U32(ctx, 31, 0x1B8A08u);
    ctx->pc = 0x1B8A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A00u;
    // 0x1b8a04: 0x24842cb0  addiu       $a0, $a0, 0x2CB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8A00u, 0x1B8A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A08u;
label_1b8a08:
    // 0x1b8a08: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1B8A08u;
    {
        const bool branch_taken_0x1b8a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a08) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8A10u;
label_1b8a10:
    // 0x1b8a10: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b8a10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b8a14: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8A14u;
    SET_GPR_U32(ctx, 31, 0x1B8A1Cu);
    ctx->pc = 0x1B8A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A14u;
    // 0x1b8a18: 0x24840a40  addiu       $a0, $a0, 0xA40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8A14u, 0x1B8A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A1Cu;
label_1b8a1c:
    // 0x1b8a1c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1B8A1Cu;
    {
        const bool branch_taken_0x1b8a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a1c) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8A24u;
label_1b8a24:
    // 0x1b8a24: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1b8a24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1b8a28: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8A28u;
    SET_GPR_U32(ctx, 31, 0x1B8A30u);
    ctx->pc = 0x1B8A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A28u;
    // 0x1b8a2c: 0x248403a0  addiu       $a0, $a0, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8A28u, 0x1B8A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A30u;
label_1b8a30:
    // 0x1b8a30: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1B8A30u;
    {
        const bool branch_taken_0x1b8a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a30) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8A38u;
label_1b8a38:
    // 0x1b8a38: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1b8a38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1b8a3c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8A3Cu;
    SET_GPR_U32(ctx, 31, 0x1B8A44u);
    ctx->pc = 0x1B8A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A3Cu;
    // 0x1b8a40: 0x2484c230  addiu       $a0, $a0, -0x3DD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8A3Cu, 0x1B8A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A44u;
label_1b8a44:
    // 0x1b8a44: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x1B8A44u;
    {
        const bool branch_taken_0x1b8a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a44) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8A4Cu;
label_1b8a4c:
    // 0x1b8a4c: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1b8a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1b8a50: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8A50u;
    SET_GPR_U32(ctx, 31, 0x1B8A58u);
    ctx->pc = 0x1B8A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A50u;
    // 0x1b8a54: 0x2484ef20  addiu       $a0, $a0, -0x10E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8A50u, 0x1B8A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A58u;
label_1b8a58:
    // 0x1b8a58: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1B8A58u;
    {
        const bool branch_taken_0x1b8a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a58) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8A60u;
label_1b8a60:
    // 0x1b8a60: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8A60u;
    SET_GPR_U32(ctx, 31, 0x1B8A68u);
    ctx->pc = 0x1B8A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A60u;
    // 0x1b8a64: 0x248457b0  addiu       $a0, $a0, 0x57B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8A60u, 0x1B8A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A68u;
label_1b8a68:
    // 0x1b8a68: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1B8A68u;
    {
        const bool branch_taken_0x1b8a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a68) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8A70u;
label_1b8a70:
    // 0x1b8a70: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8A70u;
    SET_GPR_U32(ctx, 31, 0x1B8A78u);
    ctx->pc = 0x1B8A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A70u;
    // 0x1b8a74: 0x24846580  addiu       $a0, $a0, 0x6580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8A70u, 0x1B8A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A78u;
label_1b8a78:
    // 0x1b8a78: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1B8A78u;
    {
        const bool branch_taken_0x1b8a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a78) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8A80u;
label_1b8a80:
    // 0x1b8a80: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8A80u;
    SET_GPR_U32(ctx, 31, 0x1B8A88u);
    ctx->pc = 0x1B8A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A80u;
    // 0x1b8a84: 0x2484e090  addiu       $a0, $a0, -0x1F70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294959248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8A80u, 0x1B8A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A88u;
label_1b8a88:
    // 0x1b8a88: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B8A88u;
    {
        const bool branch_taken_0x1b8a88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a88) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8A90u;
label_1b8a90:
    // 0x1b8a90: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8A90u;
    SET_GPR_U32(ctx, 31, 0x1B8A98u);
    ctx->pc = 0x1B8A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8A90u;
    // 0x1b8a94: 0x2484e590  addiu       $a0, $a0, -0x1A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8A90u, 0x1B8A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8A98u;
label_1b8a98:
    // 0x1b8a98: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B8A98u;
    {
        const bool branch_taken_0x1b8a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8a98) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8AA0u;
label_1b8aa0:
    // 0x1b8aa0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8AA0u;
    SET_GPR_U32(ctx, 31, 0x1B8AA8u);
    ctx->pc = 0x1B8AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8AA0u;
    // 0x1b8aa4: 0x2484ef80  addiu       $a0, $a0, -0x1080 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8AA0u, 0x1B8AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8AA8u;
label_1b8aa8:
    // 0x1b8aa8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1B8AA8u;
    {
        const bool branch_taken_0x1b8aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8aa8) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8AB0u;
label_1b8ab0:
    // 0x1b8ab0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8AB0u;
    SET_GPR_U32(ctx, 31, 0x1B8AB8u);
    ctx->pc = 0x1B8AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8AB0u;
    // 0x1b8ab4: 0x2484f090  addiu       $a0, $a0, -0xF70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8AB0u, 0x1B8AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8AB8u;
label_1b8ab8:
    // 0x1b8ab8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B8AB8u;
    {
        const bool branch_taken_0x1b8ab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ab8) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8AC0u;
label_1b8ac0:
    // 0x1b8ac0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8AC0u;
    SET_GPR_U32(ctx, 31, 0x1B8AC8u);
    ctx->pc = 0x1B8AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8AC0u;
    // 0x1b8ac4: 0x24845f60  addiu       $a0, $a0, 0x5F60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8AC0u, 0x1B8AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8AC8u;
label_1b8ac8:
    // 0x1b8ac8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1B8AC8u;
    {
        const bool branch_taken_0x1b8ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ac8) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8AD0u;
label_1b8ad0:
    // 0x1b8ad0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8AD0u;
    SET_GPR_U32(ctx, 31, 0x1B8AD8u);
    ctx->pc = 0x1B8AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8AD0u;
    // 0x1b8ad4: 0x2484fba0  addiu       $a0, $a0, -0x460 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8AD0u, 0x1B8AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8AD8u;
label_1b8ad8:
    // 0x1b8ad8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8AD8u;
    {
        const bool branch_taken_0x1b8ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ad8) {
            ctx->pc = 0x1B8AE8u;
            goto label_1b8ae8;
        }
    }
    ctx->pc = 0x1B8AE0u;
label_1b8ae0:
    // 0x1b8ae0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8AE0u;
    SET_GPR_U32(ctx, 31, 0x1B8AE8u);
    ctx->pc = 0x1B8AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8AE0u;
    // 0x1b8ae4: 0x2484a2f0  addiu       $a0, $a0, -0x5D10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8AE0u, 0x1B8AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8AE8u;
label_1b8ae8:
    // 0x1b8ae8: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x1b8ae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_1b8aec:
    // 0x1b8aec: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B8AECu;
    SET_GPR_U32(ctx, 31, 0x1B8AF4u);
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B8AECu, 0x1B8AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8AF4u;
label_1b8af4:
    // 0x1b8af4: 0x10000244  b           . + 4 + (0x244 << 2)
    ctx->pc = 0x1B8AF4u;
    {
        const bool branch_taken_0x1b8af4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8AF4u;
        // 0x1b8af8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8af4) {
            ctx->pc = 0x1B9408u;
            goto label_1b9408;
        }
    }
    ctx->pc = 0x1B8AFCu;
label_1b8afc:
    // 0x1b8afc: 0x8eb10108  lw          $s1, 0x108($s5)
    ctx->pc = 0x1b8afcu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 264)));
    // 0x1b8b00: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1b8b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1b8b04: 0x12230172  beq         $s1, $v1, . + 4 + (0x172 << 2)
    ctx->pc = 0x1B8B04u;
    {
        const bool branch_taken_0x1b8b04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B8B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B04u;
        // 0x1b8b08: 0x3c040063  lui         $a0, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)99 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b04) {
            ctx->pc = 0x1B90D0u;
            goto label_1b90d0;
        }
    }
    ctx->pc = 0x1B8B0Cu;
    // 0x1b8b0c: 0x3482005d  ori         $v0, $a0, 0x5D
    ctx->pc = 0x1b8b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)93);
    // 0x1b8b10: 0x1222016a  beq         $s1, $v0, . + 4 + (0x16A << 2)
    ctx->pc = 0x1B8B10u;
    {
        const bool branch_taken_0x1b8b10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B10u;
        // 0x1b8b14: 0x3c100010  lui         $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b10) {
            ctx->pc = 0x1B90BCu;
            goto label_1b90bc;
        }
    }
    ctx->pc = 0x1B8B18u;
    // 0x1b8b18: 0x36020039  ori         $v0, $s0, 0x39
    ctx->pc = 0x1b8b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)57);
    // 0x1b8b1c: 0x12220162  beq         $s1, $v0, . + 4 + (0x162 << 2)
    ctx->pc = 0x1B8B1Cu;
    {
        const bool branch_taken_0x1b8b1c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B1Cu;
        // 0x1b8b20: 0x3c0f0014  lui         $t7, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b1c) {
            ctx->pc = 0x1B90A8u;
            goto label_1b90a8;
        }
    }
    ctx->pc = 0x1B8B24u;
    // 0x1b8b24: 0x35e2001d  ori         $v0, $t7, 0x1D
    ctx->pc = 0x1b8b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)29);
    // 0x1b8b28: 0x1222015f  beq         $s1, $v0, . + 4 + (0x15F << 2)
    ctx->pc = 0x1B8B28u;
    {
        const bool branch_taken_0x1b8b28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B28u;
        // 0x1b8b2c: 0x3c03001c  lui         $v1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b28) {
            ctx->pc = 0x1B90A8u;
            goto label_1b90a8;
        }
    }
    ctx->pc = 0x1B8B30u;
    // 0x1b8b30: 0x34620021  ori         $v0, $v1, 0x21
    ctx->pc = 0x1b8b30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33);
    // 0x1b8b34: 0x12220157  beq         $s1, $v0, . + 4 + (0x157 << 2)
    ctx->pc = 0x1B8B34u;
    {
        const bool branch_taken_0x1b8b34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B34u;
        // 0x1b8b38: 0x3c0e001e  lui         $t6, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b34) {
            ctx->pc = 0x1B9094u;
            goto label_1b9094;
        }
    }
    ctx->pc = 0x1B8B3Cu;
    // 0x1b8b3c: 0x35c20056  ori         $v0, $t6, 0x56
    ctx->pc = 0x1b8b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)86);
    // 0x1b8b40: 0x12220154  beq         $s1, $v0, . + 4 + (0x154 << 2)
    ctx->pc = 0x1B8B40u;
    {
        const bool branch_taken_0x1b8b40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B40u;
        // 0x1b8b44: 0x34620014  ori         $v0, $v1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b40) {
            ctx->pc = 0x1B9094u;
            goto label_1b9094;
        }
    }
    ctx->pc = 0x1B8B48u;
    // 0x1b8b48: 0x12220152  beq         $s1, $v0, . + 4 + (0x152 << 2)
    ctx->pc = 0x1B8B48u;
    {
        const bool branch_taken_0x1b8b48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8b48) {
            ctx->pc = 0x1B9094u;
            goto label_1b9094;
        }
    }
    ctx->pc = 0x1B8B50u;
    // 0x1b8b50: 0x34620012  ori         $v0, $v1, 0x12
    ctx->pc = 0x1b8b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18);
    // 0x1b8b54: 0x1222014f  beq         $s1, $v0, . + 4 + (0x14F << 2)
    ctx->pc = 0x1B8B54u;
    {
        const bool branch_taken_0x1b8b54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B54u;
        // 0x1b8b58: 0x3c0d001a  lui         $t5, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b54) {
            ctx->pc = 0x1B9094u;
            goto label_1b9094;
        }
    }
    ctx->pc = 0x1B8B5Cu;
    // 0x1b8b5c: 0x35a2002e  ori         $v0, $t5, 0x2E
    ctx->pc = 0x1b8b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)46);
    // 0x1b8b60: 0x12220147  beq         $s1, $v0, . + 4 + (0x147 << 2)
    ctx->pc = 0x1B8B60u;
    {
        const bool branch_taken_0x1b8b60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B60u;
        // 0x1b8b64: 0x3c0c0016  lui         $t4, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b60) {
            ctx->pc = 0x1B9080u;
            goto label_1b9080;
        }
    }
    ctx->pc = 0x1B8B68u;
    // 0x1b8b68: 0x35820019  ori         $v0, $t4, 0x19
    ctx->pc = 0x1b8b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)25);
    // 0x1b8b6c: 0x12220144  beq         $s1, $v0, . + 4 + (0x144 << 2)
    ctx->pc = 0x1B8B6Cu;
    {
        const bool branch_taken_0x1b8b6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B6Cu;
        // 0x1b8b70: 0x34820067  ori         $v0, $a0, 0x67 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)103);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b6c) {
            ctx->pc = 0x1B9080u;
            goto label_1b9080;
        }
    }
    ctx->pc = 0x1B8B74u;
    // 0x1b8b74: 0x1222013d  beq         $s1, $v0, . + 4 + (0x13D << 2)
    ctx->pc = 0x1B8B74u;
    {
        const bool branch_taken_0x1b8b74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8b74) {
            ctx->pc = 0x1B906Cu;
            goto label_1b906c;
        }
    }
    ctx->pc = 0x1B8B7Cu;
    // 0x1b8b7c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x1b8b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x1b8b80: 0x34450011  ori         $a1, $v0, 0x11
    ctx->pc = 0x1b8b80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
    // 0x1b8b84: 0x12250139  beq         $s1, $a1, . + 4 + (0x139 << 2)
    ctx->pc = 0x1B8B84u;
    {
        const bool branch_taken_0x1b8b84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x1B8B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B84u;
        // 0x1b8b88: 0x3c0b001b  lui         $t3, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b84) {
            ctx->pc = 0x1B906Cu;
            goto label_1b906c;
        }
    }
    ctx->pc = 0x1B8B8Cu;
    // 0x1b8b8c: 0x3565000f  ori         $a1, $t3, 0xF
    ctx->pc = 0x1b8b8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)15);
    // 0x1b8b90: 0x12250131  beq         $s1, $a1, . + 4 + (0x131 << 2)
    ctx->pc = 0x1B8B90u;
    {
        const bool branch_taken_0x1b8b90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x1B8B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8B90u;
        // 0x1b8b94: 0x34450018  ori         $a1, $v0, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8b90) {
            ctx->pc = 0x1B9058u;
            goto label_1b9058;
        }
    }
    ctx->pc = 0x1B8B98u;
    // 0x1b8b98: 0x1225012f  beq         $s1, $a1, . + 4 + (0x12F << 2)
    ctx->pc = 0x1B8B98u;
    {
        const bool branch_taken_0x1b8b98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b8b98) {
            ctx->pc = 0x1B9058u;
            goto label_1b9058;
        }
    }
    ctx->pc = 0x1B8BA0u;
    // 0x1b8ba0: 0x3445000f  ori         $a1, $v0, 0xF
    ctx->pc = 0x1b8ba0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x1b8ba4: 0x1225012c  beq         $s1, $a1, . + 4 + (0x12C << 2)
    ctx->pc = 0x1B8BA4u;
    {
        const bool branch_taken_0x1b8ba4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x1B8BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8BA4u;
        // 0x1b8ba8: 0x3c050019  lui         $a1, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8ba4) {
            ctx->pc = 0x1B9058u;
            goto label_1b9058;
        }
    }
    ctx->pc = 0x1B8BACu;
    // 0x1b8bac: 0x34a50016  ori         $a1, $a1, 0x16
    ctx->pc = 0x1b8bacu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22);
    // 0x1b8bb0: 0x12250116  beq         $s1, $a1, . + 4 + (0x116 << 2)
    ctx->pc = 0x1B8BB0u;
    {
        const bool branch_taken_0x1b8bb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b8bb0) {
            ctx->pc = 0x1B900Cu;
            goto label_1b900c;
        }
    }
    ctx->pc = 0x1B8BB8u;
    // 0x1b8bb8: 0x35a50030  ori         $a1, $t5, 0x30
    ctx->pc = 0x1b8bb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)48);
    // 0x1b8bbc: 0x1225010e  beq         $s1, $a1, . + 4 + (0x10E << 2)
    ctx->pc = 0x1B8BBCu;
    {
        const bool branch_taken_0x1b8bbc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x1B8BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8BBCu;
        // 0x1b8bc0: 0x35850017  ori         $a1, $t4, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8bbc) {
            ctx->pc = 0x1B8FF8u;
            goto label_1b8ff8;
        }
    }
    ctx->pc = 0x1B8BC4u;
    // 0x1b8bc4: 0x1225010c  beq         $s1, $a1, . + 4 + (0x10C << 2)
    ctx->pc = 0x1B8BC4u;
    {
        const bool branch_taken_0x1b8bc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b8bc4) {
            ctx->pc = 0x1B8FF8u;
            goto label_1b8ff8;
        }
    }
    ctx->pc = 0x1B8BCCu;
    // 0x1b8bcc: 0x34450022  ori         $a1, $v0, 0x22
    ctx->pc = 0x1b8bccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34);
    // 0x1b8bd0: 0x12250104  beq         $s1, $a1, . + 4 + (0x104 << 2)
    ctx->pc = 0x1B8BD0u;
    {
        const bool branch_taken_0x1b8bd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x1B8BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8BD0u;
        // 0x1b8bd4: 0x3565000d  ori         $a1, $t3, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)13);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8bd0) {
            ctx->pc = 0x1B8FE4u;
            goto label_1b8fe4;
        }
    }
    ctx->pc = 0x1B8BD8u;
    // 0x1b8bd8: 0x122500fd  beq         $s1, $a1, . + 4 + (0xFD << 2)
    ctx->pc = 0x1B8BD8u;
    {
        const bool branch_taken_0x1b8bd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b8bd8) {
            ctx->pc = 0x1B8FD0u;
            goto label_1b8fd0;
        }
    }
    ctx->pc = 0x1B8BE0u;
    // 0x1b8be0: 0x3565000c  ori         $a1, $t3, 0xC
    ctx->pc = 0x1b8be0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)12);
    // 0x1b8be4: 0x122500fa  beq         $s1, $a1, . + 4 + (0xFA << 2)
    ctx->pc = 0x1B8BE4u;
    {
        const bool branch_taken_0x1b8be4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x1B8BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8BE4u;
        // 0x1b8be8: 0x3445000e  ori         $a1, $v0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8be4) {
            ctx->pc = 0x1B8FD0u;
            goto label_1b8fd0;
        }
    }
    ctx->pc = 0x1B8BECu;
    // 0x1b8bec: 0x122500f8  beq         $s1, $a1, . + 4 + (0xF8 << 2)
    ctx->pc = 0x1B8BECu;
    {
        const bool branch_taken_0x1b8bec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b8bec) {
            ctx->pc = 0x1B8FD0u;
            goto label_1b8fd0;
        }
    }
    ctx->pc = 0x1B8BF4u;
    // 0x1b8bf4: 0x34850066  ori         $a1, $a0, 0x66
    ctx->pc = 0x1b8bf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)102);
    // 0x1b8bf8: 0x122500f5  beq         $s1, $a1, . + 4 + (0xF5 << 2)
    ctx->pc = 0x1B8BF8u;
    {
        const bool branch_taken_0x1b8bf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x1B8BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8BF8u;
        // 0x1b8bfc: 0x34850065  ori         $a1, $a0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)101);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8bf8) {
            ctx->pc = 0x1B8FD0u;
            goto label_1b8fd0;
        }
    }
    ctx->pc = 0x1B8C00u;
    // 0x1b8c00: 0x122500f3  beq         $s1, $a1, . + 4 + (0xF3 << 2)
    ctx->pc = 0x1B8C00u;
    {
        const bool branch_taken_0x1b8c00 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        ctx->pc = 0x1B8C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C00u;
        // 0x1b8c04: 0x3c0a0018  lui         $t2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c00) {
            ctx->pc = 0x1B8FD0u;
            goto label_1b8fd0;
        }
    }
    ctx->pc = 0x1B8C08u;
    // 0x1b8c08: 0x3545000b  ori         $a1, $t2, 0xB
    ctx->pc = 0x1b8c08u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)11);
    // 0x1b8c0c: 0x122500f0  beq         $s1, $a1, . + 4 + (0xF0 << 2)
    ctx->pc = 0x1B8C0Cu;
    {
        const bool branch_taken_0x1b8c0c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 5));
        if (branch_taken_0x1b8c0c) {
            ctx->pc = 0x1B8FD0u;
            goto label_1b8fd0;
        }
    }
    ctx->pc = 0x1B8C14u;
    // 0x1b8c14: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x1b8c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x1b8c18: 0x122200ed  beq         $s1, $v0, . + 4 + (0xED << 2)
    ctx->pc = 0x1B8C18u;
    {
        const bool branch_taken_0x1b8c18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8c18) {
            ctx->pc = 0x1B8FD0u;
            goto label_1b8fd0;
        }
    }
    ctx->pc = 0x1B8C20u;
    // 0x1b8c20: 0x34820063  ori         $v0, $a0, 0x63
    ctx->pc = 0x1b8c20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)99);
    // 0x1b8c24: 0x122200ea  beq         $s1, $v0, . + 4 + (0xEA << 2)
    ctx->pc = 0x1B8C24u;
    {
        const bool branch_taken_0x1b8c24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C24u;
        // 0x1b8c28: 0x3c090061  lui         $t1, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)97 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c24) {
            ctx->pc = 0x1B8FD0u;
            goto label_1b8fd0;
        }
    }
    ctx->pc = 0x1B8C2Cu;
    // 0x1b8c2c: 0x3522008b  ori         $v0, $t1, 0x8B
    ctx->pc = 0x1b8c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)139);
    // 0x1b8c30: 0x122200e3  beq         $s1, $v0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x1B8C30u;
    {
        const bool branch_taken_0x1b8c30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C30u;
        // 0x1b8c34: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c30) {
            ctx->pc = 0x1B8FC0u;
            goto label_1b8fc0;
        }
    }
    ctx->pc = 0x1B8C38u;
    // 0x1b8c38: 0x35220080  ori         $v0, $t1, 0x80
    ctx->pc = 0x1b8c38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)128);
    // 0x1b8c3c: 0x122200e0  beq         $s1, $v0, . + 4 + (0xE0 << 2)
    ctx->pc = 0x1B8C3Cu;
    {
        const bool branch_taken_0x1b8c3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C3Cu;
        // 0x1b8c40: 0x35220071  ori         $v0, $t1, 0x71 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)113);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c3c) {
            ctx->pc = 0x1B8FC0u;
            goto label_1b8fc0;
        }
    }
    ctx->pc = 0x1B8C44u;
    // 0x1b8c44: 0x122200da  beq         $s1, $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x1B8C44u;
    {
        const bool branch_taken_0x1b8c44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C44u;
        // 0x1b8c48: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c44) {
            ctx->pc = 0x1B8FB0u;
            goto label_1b8fb0;
        }
    }
    ctx->pc = 0x1B8C4Cu;
    // 0x1b8c4c: 0x3522005a  ori         $v0, $t1, 0x5A
    ctx->pc = 0x1b8c4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)90);
    // 0x1b8c50: 0x122200d3  beq         $s1, $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x1B8C50u;
    {
        const bool branch_taken_0x1b8c50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C50u;
        // 0x1b8c54: 0x3c04001f  lui         $a0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c50) {
            ctx->pc = 0x1B8FA0u;
            goto label_1b8fa0;
        }
    }
    ctx->pc = 0x1B8C58u;
    // 0x1b8c58: 0x3c080011  lui         $t0, 0x11
    ctx->pc = 0x1b8c58u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)17 << 16));
    // 0x1b8c5c: 0x3502002f  ori         $v0, $t0, 0x2F
    ctx->pc = 0x1b8c5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)47);
    // 0x1b8c60: 0x122200cb  beq         $s1, $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x1B8C60u;
    {
        const bool branch_taken_0x1b8c60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C60u;
        // 0x1b8c64: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c60) {
            ctx->pc = 0x1B8F90u;
            goto label_1b8f90;
        }
    }
    ctx->pc = 0x1B8C68u;
    // 0x1b8c68: 0x36020035  ori         $v0, $s0, 0x35
    ctx->pc = 0x1b8c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)53);
    // 0x1b8c6c: 0x122200c4  beq         $s1, $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x1B8C6Cu;
    {
        const bool branch_taken_0x1b8c6c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C6Cu;
        // 0x1b8c70: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c6c) {
            ctx->pc = 0x1B8F80u;
            goto label_1b8f80;
        }
    }
    ctx->pc = 0x1B8C74u;
    // 0x1b8c74: 0x36020033  ori         $v0, $s0, 0x33
    ctx->pc = 0x1b8c74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)51);
    // 0x1b8c78: 0x122200c1  beq         $s1, $v0, . + 4 + (0xC1 << 2)
    ctx->pc = 0x1B8C78u;
    {
        const bool branch_taken_0x1b8c78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C78u;
        // 0x1b8c7c: 0x36020029  ori         $v0, $s0, 0x29 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)41);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c78) {
            ctx->pc = 0x1B8F80u;
            goto label_1b8f80;
        }
    }
    ctx->pc = 0x1B8C80u;
    // 0x1b8c80: 0x122200bb  beq         $s1, $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x1B8C80u;
    {
        const bool branch_taken_0x1b8c80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C80u;
        // 0x1b8c84: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c80) {
            ctx->pc = 0x1B8F70u;
            goto label_1b8f70;
        }
    }
    ctx->pc = 0x1B8C88u;
    // 0x1b8c88: 0x36020025  ori         $v0, $s0, 0x25
    ctx->pc = 0x1b8c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)37);
    // 0x1b8c8c: 0x122200b4  beq         $s1, $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1B8C8Cu;
    {
        const bool branch_taken_0x1b8c8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8C8Cu;
        // 0x1b8c90: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8c8c) {
            ctx->pc = 0x1B8F60u;
            goto label_1b8f60;
        }
    }
    ctx->pc = 0x1B8C94u;
    // 0x1b8c94: 0x3c07000f  lui         $a3, 0xF
    ctx->pc = 0x1b8c94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)15 << 16));
    // 0x1b8c98: 0x34e20024  ori         $v0, $a3, 0x24
    ctx->pc = 0x1b8c98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36);
    // 0x1b8c9c: 0x122200ab  beq         $s1, $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x1B8C9Cu;
    {
        const bool branch_taken_0x1b8c9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8c9c) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8CA4u;
    // 0x1b8ca4: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1b8ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1b8ca8: 0x34440017  ori         $a0, $v0, 0x17
    ctx->pc = 0x1b8ca8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)23);
    // 0x1b8cac: 0x122400a7  beq         $s1, $a0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1B8CACu;
    {
        const bool branch_taken_0x1b8cac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b8cac) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8CB4u;
    // 0x1b8cb4: 0x35a40010  ori         $a0, $t5, 0x10
    ctx->pc = 0x1b8cb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16);
    // 0x1b8cb8: 0x122400a4  beq         $s1, $a0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x1B8CB8u;
    {
        const bool branch_taken_0x1b8cb8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b8cb8) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8CC0u;
    // 0x1b8cc0: 0x34640018  ori         $a0, $v1, 0x18
    ctx->pc = 0x1b8cc0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24);
    // 0x1b8cc4: 0x122400a1  beq         $s1, $a0, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1B8CC4u;
    {
        const bool branch_taken_0x1b8cc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b8cc4) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8CCCu;
    // 0x1b8ccc: 0x3463000f  ori         $v1, $v1, 0xF
    ctx->pc = 0x1b8cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15);
    // 0x1b8cd0: 0x1223009e  beq         $s1, $v1, . + 4 + (0x9E << 2)
    ctx->pc = 0x1B8CD0u;
    {
        const bool branch_taken_0x1b8cd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8cd0) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8CD8u;
    // 0x1b8cd8: 0x3c060015  lui         $a2, 0x15
    ctx->pc = 0x1b8cd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21 << 16));
    // 0x1b8cdc: 0x34c30020  ori         $v1, $a2, 0x20
    ctx->pc = 0x1b8cdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32);
    // 0x1b8ce0: 0x1223009a  beq         $s1, $v1, . + 4 + (0x9A << 2)
    ctx->pc = 0x1B8CE0u;
    {
        const bool branch_taken_0x1b8ce0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8ce0) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8CE8u;
    // 0x1b8ce8: 0x3c05001d  lui         $a1, 0x1D
    ctx->pc = 0x1b8ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29 << 16));
    // 0x1b8cec: 0x34a3007b  ori         $v1, $a1, 0x7B
    ctx->pc = 0x1b8cecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)123);
    // 0x1b8cf0: 0x12230096  beq         $s1, $v1, . + 4 + (0x96 << 2)
    ctx->pc = 0x1B8CF0u;
    {
        const bool branch_taken_0x1b8cf0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8cf0) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8CF8u;
    // 0x1b8cf8: 0x3443001e  ori         $v1, $v0, 0x1E
    ctx->pc = 0x1b8cf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)30);
    // 0x1b8cfc: 0x12230093  beq         $s1, $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x1B8CFCu;
    {
        const bool branch_taken_0x1b8cfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8cfc) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8D04u;
    // 0x1b8d04: 0x34430015  ori         $v1, $v0, 0x15
    ctx->pc = 0x1b8d04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21);
    // 0x1b8d08: 0x12230090  beq         $s1, $v1, . + 4 + (0x90 << 2)
    ctx->pc = 0x1B8D08u;
    {
        const bool branch_taken_0x1b8d08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8d08) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8D10u;
    // 0x1b8d10: 0x35e3000e  ori         $v1, $t7, 0xE
    ctx->pc = 0x1b8d10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)14);
    // 0x1b8d14: 0x1223008d  beq         $s1, $v1, . + 4 + (0x8D << 2)
    ctx->pc = 0x1B8D14u;
    {
        const bool branch_taken_0x1b8d14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8d14) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8D1Cu;
    // 0x1b8d1c: 0x3443000d  ori         $v1, $v0, 0xD
    ctx->pc = 0x1b8d1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x1b8d20: 0x1223008a  beq         $s1, $v1, . + 4 + (0x8A << 2)
    ctx->pc = 0x1B8D20u;
    {
        const bool branch_taken_0x1b8d20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b8d20) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8D28u;
    // 0x1b8d28: 0x3442000f  ori         $v0, $v0, 0xF
    ctx->pc = 0x1b8d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)15);
    // 0x1b8d2c: 0x12220087  beq         $s1, $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x1B8D2Cu;
    {
        const bool branch_taken_0x1b8d2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8d2c) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8D34u;
    // 0x1b8d34: 0x3c040012  lui         $a0, 0x12
    ctx->pc = 0x1b8d34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18 << 16));
    // 0x1b8d38: 0x34820014  ori         $v0, $a0, 0x14
    ctx->pc = 0x1b8d38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20);
    // 0x1b8d3c: 0x12220083  beq         $s1, $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x1B8D3Cu;
    {
        const bool branch_taken_0x1b8d3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D3Cu;
        // 0x1b8d40: 0x3c03000e  lui         $v1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d3c) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8D44u;
    // 0x1b8d44: 0x34620015  ori         $v0, $v1, 0x15
    ctx->pc = 0x1b8d44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21);
    // 0x1b8d48: 0x12220080  beq         $s1, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x1B8D48u;
    {
        const bool branch_taken_0x1b8d48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D48u;
        // 0x1b8d4c: 0x34820010  ori         $v0, $a0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d48) {
            ctx->pc = 0x1B8F4Cu;
            goto label_1b8f4c;
        }
    }
    ctx->pc = 0x1B8D50u;
    // 0x1b8d50: 0x12220079  beq         $s1, $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x1B8D50u;
    {
        const bool branch_taken_0x1b8d50 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8d50) {
            ctx->pc = 0x1B8F38u;
            goto label_1b8f38;
        }
    }
    ctx->pc = 0x1B8D58u;
    // 0x1b8d58: 0x34620011  ori         $v0, $v1, 0x11
    ctx->pc = 0x1b8d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17);
    // 0x1b8d5c: 0x12220076  beq         $s1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x1B8D5Cu;
    {
        const bool branch_taken_0x1b8d5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D5Cu;
        // 0x1b8d60: 0x34a2007d  ori         $v0, $a1, 0x7D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)125);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d5c) {
            ctx->pc = 0x1B8F38u;
            goto label_1b8f38;
        }
    }
    ctx->pc = 0x1B8D64u;
    // 0x1b8d64: 0x1222006f  beq         $s1, $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x1B8D64u;
    {
        const bool branch_taken_0x1b8d64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8d64) {
            ctx->pc = 0x1B8F24u;
            goto label_1b8f24;
        }
    }
    ctx->pc = 0x1B8D6Cu;
    // 0x1b8d6c: 0x3482000e  ori         $v0, $a0, 0xE
    ctx->pc = 0x1b8d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
    // 0x1b8d70: 0x1222006c  beq         $s1, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x1B8D70u;
    {
        const bool branch_taken_0x1b8d70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D70u;
        // 0x1b8d74: 0x3462000f  ori         $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d70) {
            ctx->pc = 0x1B8F24u;
            goto label_1b8f24;
        }
    }
    ctx->pc = 0x1B8D78u;
    // 0x1b8d78: 0x1222006a  beq         $s1, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x1B8D78u;
    {
        const bool branch_taken_0x1b8d78 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8d78) {
            ctx->pc = 0x1B8F24u;
            goto label_1b8f24;
        }
    }
    ctx->pc = 0x1B8D80u;
    // 0x1b8d80: 0x34820012  ori         $v0, $a0, 0x12
    ctx->pc = 0x1b8d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18);
    // 0x1b8d84: 0x12220062  beq         $s1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1B8D84u;
    {
        const bool branch_taken_0x1b8d84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D84u;
        // 0x1b8d88: 0x34620013  ori         $v0, $v1, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)19);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d84) {
            ctx->pc = 0x1B8F10u;
            goto label_1b8f10;
        }
    }
    ctx->pc = 0x1B8D8Cu;
    // 0x1b8d8c: 0x12220060  beq         $s1, $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x1B8D8Cu;
    {
        const bool branch_taken_0x1b8d8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8d8c) {
            ctx->pc = 0x1B8F10u;
            goto label_1b8f10;
        }
    }
    ctx->pc = 0x1B8D94u;
    // 0x1b8d94: 0x35020029  ori         $v0, $t0, 0x29
    ctx->pc = 0x1b8d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)41);
    // 0x1b8d98: 0x12220058  beq         $s1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x1B8D98u;
    {
        const bool branch_taken_0x1b8d98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D98u;
        // 0x1b8d9c: 0x3c02000d  lui         $v0, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)13 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d98) {
            ctx->pc = 0x1B8EFCu;
            goto label_1b8efc;
        }
    }
    ctx->pc = 0x1B8DA0u;
    // 0x1b8da0: 0x3452001c  ori         $s2, $v0, 0x1C
    ctx->pc = 0x1b8da0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28);
    // 0x1b8da4: 0x12320055  beq         $s1, $s2, . + 4 + (0x55 << 2)
    ctx->pc = 0x1B8DA4u;
    {
        const bool branch_taken_0x1b8da4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x1B8DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DA4u;
        // 0x1b8da8: 0x3512001b  ori         $s2, $t0, 0x1B (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8da4) {
            ctx->pc = 0x1B8EFCu;
            goto label_1b8efc;
        }
    }
    ctx->pc = 0x1B8DACu;
    // 0x1b8dac: 0x1232004e  beq         $s1, $s2, . + 4 + (0x4E << 2)
    ctx->pc = 0x1B8DACu;
    {
        const bool branch_taken_0x1b8dac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x1b8dac) {
            ctx->pc = 0x1B8EE8u;
            goto label_1b8ee8;
        }
    }
    ctx->pc = 0x1B8DB4u;
    // 0x1b8db4: 0x3452002b  ori         $s2, $v0, 0x2B
    ctx->pc = 0x1b8db4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)43);
    // 0x1b8db8: 0x1232004b  beq         $s1, $s2, . + 4 + (0x4B << 2)
    ctx->pc = 0x1B8DB8u;
    {
        const bool branch_taken_0x1b8db8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x1B8DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DB8u;
        // 0x1b8dbc: 0x3512002b  ori         $s2, $t0, 0x2B (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)43);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8db8) {
            ctx->pc = 0x1B8EE8u;
            goto label_1b8ee8;
        }
    }
    ctx->pc = 0x1B8DC0u;
    // 0x1b8dc0: 0x12320044  beq         $s1, $s2, . + 4 + (0x44 << 2)
    ctx->pc = 0x1B8DC0u;
    {
        const bool branch_taken_0x1b8dc0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x1b8dc0) {
            ctx->pc = 0x1B8ED4u;
            goto label_1b8ed4;
        }
    }
    ctx->pc = 0x1B8DC8u;
    // 0x1b8dc8: 0x35120019  ori         $s2, $t0, 0x19
    ctx->pc = 0x1b8dc8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25);
    // 0x1b8dcc: 0x12320041  beq         $s1, $s2, . + 4 + (0x41 << 2)
    ctx->pc = 0x1B8DCCu;
    {
        const bool branch_taken_0x1b8dcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x1B8DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DCCu;
        // 0x1b8dd0: 0x35120017  ori         $s2, $t0, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8dcc) {
            ctx->pc = 0x1B8ED4u;
            goto label_1b8ed4;
        }
    }
    ctx->pc = 0x1B8DD4u;
    // 0x1b8dd4: 0x1232003f  beq         $s1, $s2, . + 4 + (0x3F << 2)
    ctx->pc = 0x1B8DD4u;
    {
        const bool branch_taken_0x1b8dd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x1b8dd4) {
            ctx->pc = 0x1B8ED4u;
            goto label_1b8ed4;
        }
    }
    ctx->pc = 0x1B8DDCu;
    // 0x1b8ddc: 0x34520027  ori         $s2, $v0, 0x27
    ctx->pc = 0x1b8ddcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39);
    // 0x1b8de0: 0x1232003c  beq         $s1, $s2, . + 4 + (0x3C << 2)
    ctx->pc = 0x1B8DE0u;
    {
        const bool branch_taken_0x1b8de0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x1B8DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DE0u;
        // 0x1b8de4: 0x34520025  ori         $s2, $v0, 0x25 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)37);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8de0) {
            ctx->pc = 0x1B8ED4u;
            goto label_1b8ed4;
        }
    }
    ctx->pc = 0x1B8DE8u;
    // 0x1b8de8: 0x1232003a  beq         $s1, $s2, . + 4 + (0x3A << 2)
    ctx->pc = 0x1B8DE8u;
    {
        const bool branch_taken_0x1b8de8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x1b8de8) {
            ctx->pc = 0x1B8ED4u;
            goto label_1b8ed4;
        }
    }
    ctx->pc = 0x1B8DF0u;
    // 0x1b8df0: 0x3532007d  ori         $s2, $t1, 0x7D
    ctx->pc = 0x1b8df0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)125);
    // 0x1b8df4: 0x12320032  beq         $s1, $s2, . + 4 + (0x32 << 2)
    ctx->pc = 0x1B8DF4u;
    {
        const bool branch_taken_0x1b8df4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x1B8DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DF4u;
        // 0x1b8df8: 0x3532007a  ori         $s2, $t1, 0x7A (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)122);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8df4) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8DFCu;
    // 0x1b8dfc: 0x12320030  beq         $s1, $s2, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B8DFCu;
    {
        const bool branch_taken_0x1b8dfc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x1b8dfc) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E04u;
    // 0x1b8e04: 0x35320077  ori         $s2, $t1, 0x77
    ctx->pc = 0x1b8e04u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)119);
    // 0x1b8e08: 0x1232002d  beq         $s1, $s2, . + 4 + (0x2D << 2)
    ctx->pc = 0x1B8E08u;
    {
        const bool branch_taken_0x1b8e08 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x1b8e08) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E10u;
    // 0x1b8e10: 0x35290074  ori         $t1, $t1, 0x74
    ctx->pc = 0x1b8e10u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)116);
    // 0x1b8e14: 0x1229002a  beq         $s1, $t1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1B8E14u;
    {
        const bool branch_taken_0x1b8e14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 9));
        if (branch_taken_0x1b8e14) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E1Cu;
    // 0x1b8e1c: 0x35a90026  ori         $t1, $t5, 0x26
    ctx->pc = 0x1b8e1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)38);
    // 0x1b8e20: 0x12290027  beq         $s1, $t1, . + 4 + (0x27 << 2)
    ctx->pc = 0x1B8E20u;
    {
        const bool branch_taken_0x1b8e20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 9));
        ctx->pc = 0x1B8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E20u;
        // 0x1b8e24: 0x3589000b  ori         $t1, $t4, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 9, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)11);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e20) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E28u;
    // 0x1b8e28: 0x12290025  beq         $s1, $t1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B8E28u;
    {
        const bool branch_taken_0x1b8e28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 9));
        if (branch_taken_0x1b8e28) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E30u;
    // 0x1b8e30: 0x35080014  ori         $t0, $t0, 0x14
    ctx->pc = 0x1b8e30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20);
    // 0x1b8e34: 0x12280022  beq         $s1, $t0, . + 4 + (0x22 << 2)
    ctx->pc = 0x1B8E34u;
    {
        const bool branch_taken_0x1b8e34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 8));
        if (branch_taken_0x1b8e34) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E3Cu;
    // 0x1b8e3c: 0x34420022  ori         $v0, $v0, 0x22
    ctx->pc = 0x1b8e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34);
    // 0x1b8e40: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1B8E40u;
    {
        const bool branch_taken_0x1b8e40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8e40) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E48u;
    // 0x1b8e48: 0x35e2001f  ori         $v0, $t7, 0x1F
    ctx->pc = 0x1b8e48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)31);
    // 0x1b8e4c: 0x1222001c  beq         $s1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B8E4Cu;
    {
        const bool branch_taken_0x1b8e4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E4Cu;
        // 0x1b8e50: 0x34c20022  ori         $v0, $a2, 0x22 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e4c) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E54u;
    // 0x1b8e54: 0x1222001a  beq         $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1B8E54u;
    {
        const bool branch_taken_0x1b8e54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8e54) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E5Cu;
    // 0x1b8e5c: 0x3482001a  ori         $v0, $a0, 0x1A
    ctx->pc = 0x1b8e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26);
    // 0x1b8e60: 0x12220017  beq         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B8E60u;
    {
        const bool branch_taken_0x1b8e60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B8E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E60u;
        // 0x1b8e64: 0x34620018  ori         $v0, $v1, 0x18 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e60) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E68u;
    // 0x1b8e68: 0x12220015  beq         $s1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1B8E68u;
    {
        const bool branch_taken_0x1b8e68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8e68) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E70u;
    // 0x1b8e70: 0x35c20058  ori         $v0, $t6, 0x58
    ctx->pc = 0x1b8e70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)88);
    // 0x1b8e74: 0x12220012  beq         $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B8E74u;
    {
        const bool branch_taken_0x1b8e74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8e74) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E7Cu;
    // 0x1b8e7c: 0x34a20080  ori         $v0, $a1, 0x80
    ctx->pc = 0x1b8e7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)128);
    // 0x1b8e80: 0x1222000f  beq         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1B8E80u;
    {
        const bool branch_taken_0x1b8e80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8e80) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E88u;
    // 0x1b8e88: 0x35420011  ori         $v0, $t2, 0x11
    ctx->pc = 0x1b8e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)17);
    // 0x1b8e8c: 0x1222000c  beq         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1B8E8Cu;
    {
        const bool branch_taken_0x1b8e8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8e8c) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8E94u;
    // 0x1b8e94: 0x35620012  ori         $v0, $t3, 0x12
    ctx->pc = 0x1b8e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)18);
    // 0x1b8e98: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8E98u;
    {
        const bool branch_taken_0x1b8e98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8e98) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8EA0u;
    // 0x1b8ea0: 0x3602001f  ori         $v0, $s0, 0x1F
    ctx->pc = 0x1b8ea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)31);
    // 0x1b8ea4: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B8EA4u;
    {
        const bool branch_taken_0x1b8ea4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8ea4) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8EACu;
    // 0x1b8eac: 0x34e20028  ori         $v0, $a3, 0x28
    ctx->pc = 0x1b8eacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)40);
    // 0x1b8eb0: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8EB0u;
    {
        const bool branch_taken_0x1b8eb0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x1b8eb0) {
            ctx->pc = 0x1B8EC0u;
            goto label_1b8ec0;
        }
    }
    ctx->pc = 0x1B8EB8u;
    // 0x1b8eb8: 0x1000013b  b           . + 4 + (0x13B << 2)
    ctx->pc = 0x1B8EB8u;
    {
        const bool branch_taken_0x1b8eb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8EB8u;
        // 0x1b8ebc: 0x8ea3011c  lw          $v1, 0x11C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8eb8) {
            ctx->pc = 0x1B93A8u;
            goto label_1b93a8;
        }
    }
    ctx->pc = 0x1B8EC0u;
label_1b8ec0:
    // 0x1b8ec0: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1b8ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1b8ec4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8EC4u;
    SET_GPR_U32(ctx, 31, 0x1B8ECCu);
    ctx->pc = 0x1B8EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8EC4u;
    // 0x1b8ec8: 0x2484ed30  addiu       $a0, $a0, -0x12D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8EC4u, 0x1B8ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8ECCu;
label_1b8ecc:
    // 0x1b8ecc: 0x10000149  b           . + 4 + (0x149 << 2)
    ctx->pc = 0x1B8ECCu;
    {
        const bool branch_taken_0x1b8ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8ECCu;
        // 0x1b8ed0: 0x8fa200bc  lw          $v0, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8ecc) {
            ctx->pc = 0x1B93F4u;
            goto label_1b93f4;
        }
    }
    ctx->pc = 0x1B8ED4u;
label_1b8ed4:
    // 0x1b8ed4: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b8ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b8ed8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8ED8u;
    SET_GPR_U32(ctx, 31, 0x1B8EE0u);
    ctx->pc = 0x1B8EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8ED8u;
    // 0x1b8edc: 0x24847ee0  addiu       $a0, $a0, 0x7EE0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8ED8u, 0x1B8EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8EE0u;
label_1b8ee0:
    // 0x1b8ee0: 0x10000143  b           . + 4 + (0x143 << 2)
    ctx->pc = 0x1B8EE0u;
    {
        const bool branch_taken_0x1b8ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ee0) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8EE8u;
label_1b8ee8:
    // 0x1b8ee8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b8ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b8eec: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8EECu;
    SET_GPR_U32(ctx, 31, 0x1B8EF4u);
    ctx->pc = 0x1B8EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8EECu;
    // 0x1b8ef0: 0x24847d70  addiu       $a0, $a0, 0x7D70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8EECu, 0x1B8EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8EF4u;
label_1b8ef4:
    // 0x1b8ef4: 0x1000013e  b           . + 4 + (0x13E << 2)
    ctx->pc = 0x1B8EF4u;
    {
        const bool branch_taken_0x1b8ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ef4) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8EFCu;
label_1b8efc:
    // 0x1b8efc: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b8efcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b8f00: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8F00u;
    SET_GPR_U32(ctx, 31, 0x1B8F08u);
    ctx->pc = 0x1B8F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F00u;
    // 0x1b8f04: 0x24847db0  addiu       $a0, $a0, 0x7DB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8F00u, 0x1B8F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F08u;
label_1b8f08:
    // 0x1b8f08: 0x10000139  b           . + 4 + (0x139 << 2)
    ctx->pc = 0x1B8F08u;
    {
        const bool branch_taken_0x1b8f08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8f08) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8F10u;
label_1b8f10:
    // 0x1b8f10: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1b8f10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1b8f14: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8F14u;
    SET_GPR_U32(ctx, 31, 0x1B8F1Cu);
    ctx->pc = 0x1B8F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F14u;
    // 0x1b8f18: 0x24848da0  addiu       $a0, $a0, -0x7260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8F14u, 0x1B8F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F1Cu;
label_1b8f1c:
    // 0x1b8f1c: 0x10000134  b           . + 4 + (0x134 << 2)
    ctx->pc = 0x1B8F1Cu;
    {
        const bool branch_taken_0x1b8f1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8f1c) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8F24u;
label_1b8f24:
    // 0x1b8f24: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1b8f24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1b8f28: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8F28u;
    SET_GPR_U32(ctx, 31, 0x1B8F30u);
    ctx->pc = 0x1B8F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F28u;
    // 0x1b8f2c: 0x24849450  addiu       $a0, $a0, -0x6BB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8F28u, 0x1B8F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F30u;
label_1b8f30:
    // 0x1b8f30: 0x1000012f  b           . + 4 + (0x12F << 2)
    ctx->pc = 0x1B8F30u;
    {
        const bool branch_taken_0x1b8f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8f30) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8F38u;
label_1b8f38:
    // 0x1b8f38: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1b8f38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1b8f3c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8F3Cu;
    SET_GPR_U32(ctx, 31, 0x1B8F44u);
    ctx->pc = 0x1B8F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F3Cu;
    // 0x1b8f40: 0x24849150  addiu       $a0, $a0, -0x6EB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938960));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8F3Cu, 0x1B8F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F44u;
label_1b8f44:
    // 0x1b8f44: 0x1000012a  b           . + 4 + (0x12A << 2)
    ctx->pc = 0x1B8F44u;
    {
        const bool branch_taken_0x1b8f44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8f44) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8F4Cu;
label_1b8f4c:
    // 0x1b8f4c: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1b8f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1b8f50: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8F50u;
    SET_GPR_U32(ctx, 31, 0x1B8F58u);
    ctx->pc = 0x1B8F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F50u;
    // 0x1b8f54: 0x24849870  addiu       $a0, $a0, -0x6790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8F50u, 0x1B8F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F58u;
label_1b8f58:
    // 0x1b8f58: 0x10000125  b           . + 4 + (0x125 << 2)
    ctx->pc = 0x1B8F58u;
    {
        const bool branch_taken_0x1b8f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8f58) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8F60u;
label_1b8f60:
    // 0x1b8f60: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8F60u;
    SET_GPR_U32(ctx, 31, 0x1B8F68u);
    ctx->pc = 0x1B8F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F60u;
    // 0x1b8f64: 0x24845b40  addiu       $a0, $a0, 0x5B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8F60u, 0x1B8F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F68u;
label_1b8f68:
    // 0x1b8f68: 0x10000121  b           . + 4 + (0x121 << 2)
    ctx->pc = 0x1B8F68u;
    {
        const bool branch_taken_0x1b8f68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8f68) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8F70u;
label_1b8f70:
    // 0x1b8f70: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8F70u;
    SET_GPR_U32(ctx, 31, 0x1B8F78u);
    ctx->pc = 0x1B8F74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F70u;
    // 0x1b8f74: 0x24845540  addiu       $a0, $a0, 0x5540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8F70u, 0x1B8F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F78u;
label_1b8f78:
    // 0x1b8f78: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x1B8F78u;
    {
        const bool branch_taken_0x1b8f78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8f78) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8F80u;
label_1b8f80:
    // 0x1b8f80: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8F80u;
    SET_GPR_U32(ctx, 31, 0x1B8F88u);
    ctx->pc = 0x1B8F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F80u;
    // 0x1b8f84: 0x24845c40  addiu       $a0, $a0, 0x5C40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8F80u, 0x1B8F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F88u;
label_1b8f88:
    // 0x1b8f88: 0x10000119  b           . + 4 + (0x119 << 2)
    ctx->pc = 0x1B8F88u;
    {
        const bool branch_taken_0x1b8f88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8f88) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8F90u;
label_1b8f90:
    // 0x1b8f90: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8F90u;
    SET_GPR_U32(ctx, 31, 0x1B8F98u);
    ctx->pc = 0x1B8F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8F90u;
    // 0x1b8f94: 0x2484fc70  addiu       $a0, $a0, -0x390 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8F90u, 0x1B8F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8F98u;
label_1b8f98:
    // 0x1b8f98: 0x10000115  b           . + 4 + (0x115 << 2)
    ctx->pc = 0x1B8F98u;
    {
        const bool branch_taken_0x1b8f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8f98) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8FA0u;
label_1b8fa0:
    // 0x1b8fa0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8FA0u;
    SET_GPR_U32(ctx, 31, 0x1B8FA8u);
    ctx->pc = 0x1B8FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8FA0u;
    // 0x1b8fa4: 0x2484b7d0  addiu       $a0, $a0, -0x4830 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8FA0u, 0x1B8FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FA8u;
label_1b8fa8:
    // 0x1b8fa8: 0x10000111  b           . + 4 + (0x111 << 2)
    ctx->pc = 0x1B8FA8u;
    {
        const bool branch_taken_0x1b8fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8fa8) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8FB0u;
label_1b8fb0:
    // 0x1b8fb0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8FB0u;
    SET_GPR_U32(ctx, 31, 0x1B8FB8u);
    ctx->pc = 0x1B8FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8FB0u;
    // 0x1b8fb4: 0x2484ba70  addiu       $a0, $a0, -0x4590 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8FB0u, 0x1B8FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FB8u;
label_1b8fb8:
    // 0x1b8fb8: 0x1000010d  b           . + 4 + (0x10D << 2)
    ctx->pc = 0x1B8FB8u;
    {
        const bool branch_taken_0x1b8fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8fb8) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8FC0u;
label_1b8fc0:
    // 0x1b8fc0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8FC0u;
    SET_GPR_U32(ctx, 31, 0x1B8FC8u);
    ctx->pc = 0x1B8FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8FC0u;
    // 0x1b8fc4: 0x2484bb60  addiu       $a0, $a0, -0x44A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8FC0u, 0x1B8FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FC8u;
label_1b8fc8:
    // 0x1b8fc8: 0x10000109  b           . + 4 + (0x109 << 2)
    ctx->pc = 0x1B8FC8u;
    {
        const bool branch_taken_0x1b8fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8fc8) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8FD0u;
label_1b8fd0:
    // 0x1b8fd0: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1b8fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1b8fd4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8FD4u;
    SET_GPR_U32(ctx, 31, 0x1B8FDCu);
    ctx->pc = 0x1B8FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8FD4u;
    // 0x1b8fd8: 0x2484c160  addiu       $a0, $a0, -0x3EA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8FD4u, 0x1B8FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FDCu;
label_1b8fdc:
    // 0x1b8fdc: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x1B8FDCu;
    {
        const bool branch_taken_0x1b8fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8fdc) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8FE4u;
label_1b8fe4:
    // 0x1b8fe4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1b8fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1b8fe8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8FE8u;
    SET_GPR_U32(ctx, 31, 0x1B8FF0u);
    ctx->pc = 0x1B8FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8FE8u;
    // 0x1b8fec: 0x2484fb80  addiu       $a0, $a0, -0x480 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8FE8u, 0x1B8FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8FF0u;
label_1b8ff0:
    // 0x1b8ff0: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x1B8FF0u;
    {
        const bool branch_taken_0x1b8ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b8ff0) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B8FF8u;
label_1b8ff8:
    // 0x1b8ff8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b8ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b8ffc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B8FFCu;
    SET_GPR_U32(ctx, 31, 0x1B9004u);
    ctx->pc = 0x1B9000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8FFCu;
    // 0x1b9000: 0x248419b0  addiu       $a0, $a0, 0x19B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B8FFCu, 0x1B9004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9004u;
label_1b9004:
    // 0x1b9004: 0x100000fa  b           . + 4 + (0xFA << 2)
    ctx->pc = 0x1B9004u;
    {
        const bool branch_taken_0x1b9004 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9004) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B900Cu;
label_1b900c:
    // 0x1b900c: 0xc049270  jal         func_1249C0
    ctx->pc = 0x1B900Cu;
    SET_GPR_U32(ctx, 31, 0x1B9014u);
    ctx->pc = 0x1249C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1249C0u, 0x1B900Cu, 0x1B9014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9014u;
label_1b9014:
    // 0x1b9014: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1B9014u;
    {
        const bool branch_taken_0x1b9014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b9014) {
            ctx->pc = 0x1B9044u;
            goto label_1b9044;
        }
    }
    ctx->pc = 0x1B901Cu;
    // 0x1b901c: 0xc051a98  jal         func_146A60
    ctx->pc = 0x1B901Cu;
    SET_GPR_U32(ctx, 31, 0x1B9024u);
    ctx->pc = 0x146A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x146A60u, 0x1B901Cu, 0x1B9024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9024u;
label_1b9024:
    // 0x1b9024: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1b9024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b9028: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B9028u;
    {
        const bool branch_taken_0x1b9028 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1b9028) {
            ctx->pc = 0x1B9044u;
            goto label_1b9044;
        }
    }
    ctx->pc = 0x1B9030u;
    // 0x1b9030: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b9030u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b9034: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B9034u;
    SET_GPR_U32(ctx, 31, 0x1B903Cu);
    ctx->pc = 0x1B9038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9034u;
    // 0x1b9038: 0x24841070  addiu       $a0, $a0, 0x1070 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B9034u, 0x1B903Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B903Cu;
label_1b903c:
    // 0x1b903c: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x1B903Cu;
    {
        const bool branch_taken_0x1b903c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b903c) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B9044u;
label_1b9044:
    // 0x1b9044: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b9044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b9048: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B9048u;
    SET_GPR_U32(ctx, 31, 0x1B9050u);
    ctx->pc = 0x1B904Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9048u;
    // 0x1b904c: 0x24849ed0  addiu       $a0, $a0, -0x6130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B9048u, 0x1B9050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9050u;
label_1b9050:
    // 0x1b9050: 0x100000e7  b           . + 4 + (0xE7 << 2)
    ctx->pc = 0x1B9050u;
    {
        const bool branch_taken_0x1b9050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9050) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B9058u;
label_1b9058:
    // 0x1b9058: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1b9058u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1b905c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B905Cu;
    SET_GPR_U32(ctx, 31, 0x1B9064u);
    ctx->pc = 0x1B9060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B905Cu;
    // 0x1b9060: 0x2484f870  addiu       $a0, $a0, -0x790 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B905Cu, 0x1B9064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9064u;
label_1b9064:
    // 0x1b9064: 0x100000e2  b           . + 4 + (0xE2 << 2)
    ctx->pc = 0x1B9064u;
    {
        const bool branch_taken_0x1b9064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9064) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B906Cu;
label_1b906c:
    // 0x1b906c: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1b906cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1b9070: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B9070u;
    SET_GPR_U32(ctx, 31, 0x1B9078u);
    ctx->pc = 0x1B9074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9070u;
    // 0x1b9074: 0x2484e950  addiu       $a0, $a0, -0x16B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294961488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B9070u, 0x1B9078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9078u;
label_1b9078:
    // 0x1b9078: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x1B9078u;
    {
        const bool branch_taken_0x1b9078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9078) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B9080u;
label_1b9080:
    // 0x1b9080: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b9080u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b9084: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B9084u;
    SET_GPR_U32(ctx, 31, 0x1B908Cu);
    ctx->pc = 0x1B9088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9084u;
    // 0x1b9088: 0x24843d50  addiu       $a0, $a0, 0x3D50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B9084u, 0x1B908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B908Cu;
label_1b908c:
    // 0x1b908c: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x1B908Cu;
    {
        const bool branch_taken_0x1b908c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b908c) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B9094u;
label_1b9094:
    // 0x1b9094: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1b9094u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1b9098: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B9098u;
    SET_GPR_U32(ctx, 31, 0x1B90A0u);
    ctx->pc = 0x1B909Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9098u;
    // 0x1b909c: 0x2484e500  addiu       $a0, $a0, -0x1B00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294960384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B9098u, 0x1B90A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B90A0u;
label_1b90a0:
    // 0x1b90a0: 0x100000d3  b           . + 4 + (0xD3 << 2)
    ctx->pc = 0x1B90A0u;
    {
        const bool branch_taken_0x1b90a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b90a0) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B90A8u;
label_1b90a8:
    // 0x1b90a8: 0x3c04001e  lui         $a0, 0x1E
    ctx->pc = 0x1b90a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
    // 0x1b90ac: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B90ACu;
    SET_GPR_U32(ctx, 31, 0x1B90B4u);
    ctx->pc = 0x1B90B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B90ACu;
    // 0x1b90b0: 0x2484cd30  addiu       $a0, $a0, -0x32D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B90ACu, 0x1B90B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B90B4u;
label_1b90b4:
    // 0x1b90b4: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x1B90B4u;
    {
        const bool branch_taken_0x1b90b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b90b4) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B90BCu;
label_1b90bc:
    // 0x1b90bc: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1b90bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1b90c0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B90C0u;
    SET_GPR_U32(ctx, 31, 0x1B90C8u);
    ctx->pc = 0x1B90C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B90C0u;
    // 0x1b90c4: 0x24847060  addiu       $a0, $a0, 0x7060 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B90C0u, 0x1B90C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B90C8u;
label_1b90c8:
    // 0x1b90c8: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x1B90C8u;
    {
        const bool branch_taken_0x1b90c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b90c8) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B90D0u;
label_1b90d0:
    // 0x1b90d0: 0x8ea20110  lw          $v0, 0x110($s5)
    ctx->pc = 0x1b90d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
    // 0x1b90d4: 0x104300a1  beq         $v0, $v1, . + 4 + (0xA1 << 2)
    ctx->pc = 0x1B90D4u;
    {
        const bool branch_taken_0x1b90d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b90d4) {
            ctx->pc = 0x1B935Cu;
            goto label_1b935c;
        }
    }
    ctx->pc = 0x1B90DCu;
    // 0x1b90dc: 0x3c030059  lui         $v1, 0x59
    ctx->pc = 0x1b90dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)89 << 16));
    // 0x1b90e0: 0x34640009  ori         $a0, $v1, 0x9
    ctx->pc = 0x1b90e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9);
    // 0x1b90e4: 0x10440099  beq         $v0, $a0, . + 4 + (0x99 << 2)
    ctx->pc = 0x1B90E4u;
    {
        const bool branch_taken_0x1b90e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1B90E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B90E4u;
        // 0x1b90e8: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b90e4) {
            ctx->pc = 0x1B934Cu;
            goto label_1b934c;
        }
    }
    ctx->pc = 0x1B90ECu;
    // 0x1b90ec: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x1b90ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x1b90f0: 0x10430092  beq         $v0, $v1, . + 4 + (0x92 << 2)
    ctx->pc = 0x1B90F0u;
    {
        const bool branch_taken_0x1b90f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B90F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B90F0u;
        // 0x1b90f4: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b90f0) {
            ctx->pc = 0x1B933Cu;
            goto label_1b933c;
        }
    }
    ctx->pc = 0x1B90F8u;
    // 0x1b90f8: 0x3c0310d4  lui         $v1, 0x10D4
    ctx->pc = 0x1b90f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4308 << 16));
    // 0x1b90fc: 0x34640020  ori         $a0, $v1, 0x20
    ctx->pc = 0x1b90fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32);
    // 0x1b9100: 0x1044008a  beq         $v0, $a0, . + 4 + (0x8A << 2)
    ctx->pc = 0x1B9100u;
    {
        const bool branch_taken_0x1b9100 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x1B9104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9100u;
        // 0x1b9104: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9100) {
            ctx->pc = 0x1B932Cu;
            goto label_1b932c;
        }
    }
    ctx->pc = 0x1B9108u;
    // 0x1b9108: 0x34630021  ori         $v1, $v1, 0x21
    ctx->pc = 0x1b9108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)33);
    // 0x1b910c: 0x10430083  beq         $v0, $v1, . + 4 + (0x83 << 2)
    ctx->pc = 0x1B910Cu;
    {
        const bool branch_taken_0x1b910c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B9110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B910Cu;
        // 0x1b9110: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b910c) {
            ctx->pc = 0x1B931Cu;
            goto label_1b931c;
        }
    }
    ctx->pc = 0x1B9114u;
    // 0x1b9114: 0x3c0610ce  lui         $a2, 0x10CE
    ctx->pc = 0x1b9114u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4302 << 16));
    // 0x1b9118: 0x34c30008  ori         $v1, $a2, 0x8
    ctx->pc = 0x1b9118u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8);
    // 0x1b911c: 0x1043007b  beq         $v0, $v1, . + 4 + (0x7B << 2)
    ctx->pc = 0x1B911Cu;
    {
        const bool branch_taken_0x1b911c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B9120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B911Cu;
        // 0x1b9120: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b911c) {
            ctx->pc = 0x1B930Cu;
            goto label_1b930c;
        }
    }
    ctx->pc = 0x1B9124u;
    // 0x1b9124: 0x3c0510ca  lui         $a1, 0x10CA
    ctx->pc = 0x1b9124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4298 << 16));
    // 0x1b9128: 0x34a3001a  ori         $v1, $a1, 0x1A
    ctx->pc = 0x1b9128u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26);
    // 0x1b912c: 0x10430077  beq         $v0, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x1B912Cu;
    {
        const bool branch_taken_0x1b912c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B9130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B912Cu;
        // 0x1b9130: 0x3c0310cd  lui         $v1, 0x10CD (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4301 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b912c) {
            ctx->pc = 0x1B930Cu;
            goto label_1b930c;
        }
    }
    ctx->pc = 0x1B9134u;
    // 0x1b9134: 0x3463000f  ori         $v1, $v1, 0xF
    ctx->pc = 0x1b9134u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)15);
    // 0x1b9138: 0x10430070  beq         $v0, $v1, . + 4 + (0x70 << 2)
    ctx->pc = 0x1B9138u;
    {
        const bool branch_taken_0x1b9138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9138u;
        // 0x1b913c: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9138) {
            ctx->pc = 0x1B92FCu;
            goto label_1b92fc;
        }
    }
    ctx->pc = 0x1B9140u;
    // 0x1b9140: 0x3c0310d2  lui         $v1, 0x10D2
    ctx->pc = 0x1b9140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4306 << 16));
    // 0x1b9144: 0x34630009  ori         $v1, $v1, 0x9
    ctx->pc = 0x1b9144u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)9);
    // 0x1b9148: 0x10430068  beq         $v0, $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x1B9148u;
    {
        const bool branch_taken_0x1b9148 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B914Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9148u;
        // 0x1b914c: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9148) {
            ctx->pc = 0x1B92ECu;
            goto label_1b92ec;
        }
    }
    ctx->pc = 0x1B9150u;
    // 0x1b9150: 0x3c0410d1  lui         $a0, 0x10D1
    ctx->pc = 0x1b9150u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4305 << 16));
    // 0x1b9154: 0x34830010  ori         $v1, $a0, 0x10
    ctx->pc = 0x1b9154u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
    // 0x1b9158: 0x1043005f  beq         $v0, $v1, . + 4 + (0x5F << 2)
    ctx->pc = 0x1B9158u;
    {
        const bool branch_taken_0x1b9158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B915Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9158u;
        // 0x1b915c: 0x3483000e  ori         $v1, $a0, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9158) {
            ctx->pc = 0x1B92D8u;
            goto label_1b92d8;
        }
    }
    ctx->pc = 0x1B9160u;
    // 0x1b9160: 0x10430058  beq         $v0, $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x1B9160u;
    {
        const bool branch_taken_0x1b9160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9160) {
            ctx->pc = 0x1B92C4u;
            goto label_1b92c4;
        }
    }
    ctx->pc = 0x1B9168u;
    // 0x1b9168: 0x3483000d  ori         $v1, $a0, 0xD
    ctx->pc = 0x1b9168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)13);
    // 0x1b916c: 0x10430055  beq         $v0, $v1, . + 4 + (0x55 << 2)
    ctx->pc = 0x1B916Cu;
    {
        const bool branch_taken_0x1b916c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B9170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B916Cu;
        // 0x1b9170: 0x34c30015  ori         $v1, $a2, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b916c) {
            ctx->pc = 0x1B92C4u;
            goto label_1b92c4;
        }
    }
    ctx->pc = 0x1B9174u;
    // 0x1b9174: 0x1043004e  beq         $v0, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x1B9174u;
    {
        const bool branch_taken_0x1b9174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9174) {
            ctx->pc = 0x1B92B0u;
            goto label_1b92b0;
        }
    }
    ctx->pc = 0x1B917Cu;
    // 0x1b917c: 0x34c30014  ori         $v1, $a2, 0x14
    ctx->pc = 0x1b917cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20);
    // 0x1b9180: 0x1043004b  beq         $v0, $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x1B9180u;
    {
        const bool branch_taken_0x1b9180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9180) {
            ctx->pc = 0x1B92B0u;
            goto label_1b92b0;
        }
    }
    ctx->pc = 0x1B9188u;
    // 0x1b9188: 0x34a3001c  ori         $v1, $a1, 0x1C
    ctx->pc = 0x1b9188u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28);
    // 0x1b918c: 0x10430048  beq         $v0, $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x1B918Cu;
    {
        const bool branch_taken_0x1b918c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b918c) {
            ctx->pc = 0x1B92B0u;
            goto label_1b92b0;
        }
    }
    ctx->pc = 0x1B9194u;
    // 0x1b9194: 0x34a3001b  ori         $v1, $a1, 0x1B
    ctx->pc = 0x1b9194u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27);
    // 0x1b9198: 0x10430045  beq         $v0, $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x1B9198u;
    {
        const bool branch_taken_0x1b9198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9198) {
            ctx->pc = 0x1B92B0u;
            goto label_1b92b0;
        }
    }
    ctx->pc = 0x1B91A0u;
    // 0x1b91a0: 0x34c30010  ori         $v1, $a2, 0x10
    ctx->pc = 0x1b91a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    // 0x1b91a4: 0x1043003d  beq         $v0, $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x1B91A4u;
    {
        const bool branch_taken_0x1b91a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b91a4) {
            ctx->pc = 0x1B929Cu;
            goto label_1b929c;
        }
    }
    ctx->pc = 0x1B91ACu;
    // 0x1b91ac: 0x34a30013  ori         $v1, $a1, 0x13
    ctx->pc = 0x1b91acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19);
    // 0x1b91b0: 0x1043003a  beq         $v0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x1B91B0u;
    {
        const bool branch_taken_0x1b91b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b91b0) {
            ctx->pc = 0x1B929Cu;
            goto label_1b929c;
        }
    }
    ctx->pc = 0x1B91B8u;
    // 0x1b91b8: 0x34a3001d  ori         $v1, $a1, 0x1D
    ctx->pc = 0x1b91b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29);
    // 0x1b91bc: 0x10430037  beq         $v0, $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x1B91BCu;
    {
        const bool branch_taken_0x1b91bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b91bc) {
            ctx->pc = 0x1B929Cu;
            goto label_1b929c;
        }
    }
    ctx->pc = 0x1B91C4u;
    // 0x1b91c4: 0x3c0310cc  lui         $v1, 0x10CC
    ctx->pc = 0x1b91c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4300 << 16));
    // 0x1b91c8: 0x3464000b  ori         $a0, $v1, 0xB
    ctx->pc = 0x1b91c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)11);
    // 0x1b91cc: 0x1044002e  beq         $v0, $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1B91CCu;
    {
        const bool branch_taken_0x1b91cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b91cc) {
            ctx->pc = 0x1B9288u;
            goto label_1b9288;
        }
    }
    ctx->pc = 0x1B91D4u;
    // 0x1b91d4: 0x3463000c  ori         $v1, $v1, 0xC
    ctx->pc = 0x1b91d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12);
    // 0x1b91d8: 0x1043002b  beq         $v0, $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x1B91D8u;
    {
        const bool branch_taken_0x1b91d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b91d8) {
            ctx->pc = 0x1B9288u;
            goto label_1b9288;
        }
    }
    ctx->pc = 0x1B91E0u;
    // 0x1b91e0: 0x3c0310c8  lui         $v1, 0x10C8
    ctx->pc = 0x1b91e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4296 << 16));
    // 0x1b91e4: 0x3464000b  ori         $a0, $v1, 0xB
    ctx->pc = 0x1b91e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)11);
    // 0x1b91e8: 0x10440027  beq         $v0, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1B91E8u;
    {
        const bool branch_taken_0x1b91e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1b91e8) {
            ctx->pc = 0x1B9288u;
            goto label_1b9288;
        }
    }
    ctx->pc = 0x1B91F0u;
    // 0x1b91f0: 0x3463000c  ori         $v1, $v1, 0xC
    ctx->pc = 0x1b91f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)12);
    // 0x1b91f4: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x1B91F4u;
    {
        const bool branch_taken_0x1b91f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b91f4) {
            ctx->pc = 0x1B9288u;
            goto label_1b9288;
        }
    }
    ctx->pc = 0x1B91FCu;
    // 0x1b91fc: 0x3c0510cb  lui         $a1, 0x10CB
    ctx->pc = 0x1b91fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4299 << 16));
    // 0x1b9200: 0x34a3001a  ori         $v1, $a1, 0x1A
    ctx->pc = 0x1b9200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26);
    // 0x1b9204: 0x1043001b  beq         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1B9204u;
    {
        const bool branch_taken_0x1b9204 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9204) {
            ctx->pc = 0x1B9274u;
            goto label_1b9274;
        }
    }
    ctx->pc = 0x1B920Cu;
    // 0x1b920c: 0x34a3001b  ori         $v1, $a1, 0x1B
    ctx->pc = 0x1b920cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27);
    // 0x1b9210: 0x10430018  beq         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B9210u;
    {
        const bool branch_taken_0x1b9210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9210) {
            ctx->pc = 0x1B9274u;
            goto label_1b9274;
        }
    }
    ctx->pc = 0x1B9218u;
    // 0x1b9218: 0x3c0410c7  lui         $a0, 0x10C7
    ctx->pc = 0x1b9218u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4295 << 16));
    // 0x1b921c: 0x3483001c  ori         $v1, $a0, 0x1C
    ctx->pc = 0x1b921cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)28);
    // 0x1b9220: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1B9220u;
    {
        const bool branch_taken_0x1b9220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B9224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9220u;
        // 0x1b9224: 0x3483001d  ori         $v1, $a0, 0x1D (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)29);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9220) {
            ctx->pc = 0x1B9274u;
            goto label_1b9274;
        }
    }
    ctx->pc = 0x1B9228u;
    // 0x1b9228: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1B9228u;
    {
        const bool branch_taken_0x1b9228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9228) {
            ctx->pc = 0x1B9274u;
            goto label_1b9274;
        }
    }
    ctx->pc = 0x1B9230u;
    // 0x1b9230: 0x34a30011  ori         $v1, $a1, 0x11
    ctx->pc = 0x1b9230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17);
    // 0x1b9234: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1B9234u;
    {
        const bool branch_taken_0x1b9234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B9238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9234u;
        // 0x1b9238: 0x34a30010  ori         $v1, $a1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9234) {
            ctx->pc = 0x1B9260u;
            goto label_1b9260;
        }
    }
    ctx->pc = 0x1B923Cu;
    // 0x1b923c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B923Cu;
    {
        const bool branch_taken_0x1b923c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b923c) {
            ctx->pc = 0x1B9260u;
            goto label_1b9260;
        }
    }
    ctx->pc = 0x1B9244u;
    // 0x1b9244: 0x34830016  ori         $v1, $a0, 0x16
    ctx->pc = 0x1b9244u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22);
    // 0x1b9248: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9248u;
    {
        const bool branch_taken_0x1b9248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B924Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9248u;
        // 0x1b924c: 0x34830015  ori         $v1, $a0, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9248) {
            ctx->pc = 0x1B9260u;
            goto label_1b9260;
        }
    }
    ctx->pc = 0x1B9250u;
    // 0x1b9250: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9250u;
    {
        const bool branch_taken_0x1b9250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1b9250) {
            ctx->pc = 0x1B9260u;
            goto label_1b9260;
        }
    }
    ctx->pc = 0x1B9258u;
    // 0x1b9258: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1B9258u;
    {
        const bool branch_taken_0x1b9258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B925Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9258u;
        // 0x1b925c: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9258) {
            ctx->pc = 0x1B9398u;
            goto label_1b9398;
        }
    }
    ctx->pc = 0x1B9260u;
label_1b9260:
    // 0x1b9260: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1b9260u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1b9264: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B9264u;
    SET_GPR_U32(ctx, 31, 0x1B926Cu);
    ctx->pc = 0x1B9268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9264u;
    // 0x1b9268: 0x24848920  addiu       $a0, $a0, -0x76E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B9264u, 0x1B926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B926Cu;
label_1b926c:
    // 0x1b926c: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x1B926Cu;
    {
        const bool branch_taken_0x1b926c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b926c) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B9274u;
label_1b9274:
    // 0x1b9274: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1b9274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1b9278: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B9278u;
    SET_GPR_U32(ctx, 31, 0x1B9280u);
    ctx->pc = 0x1B927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9278u;
    // 0x1b927c: 0x24848440  addiu       $a0, $a0, -0x7BC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B9278u, 0x1B9280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9280u;
label_1b9280:
    // 0x1b9280: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x1B9280u;
    {
        const bool branch_taken_0x1b9280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9280) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B9288u;
label_1b9288:
    // 0x1b9288: 0x3c04001d  lui         $a0, 0x1D
    ctx->pc = 0x1b9288u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)29 << 16));
    // 0x1b928c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B928Cu;
    SET_GPR_U32(ctx, 31, 0x1B9294u);
    ctx->pc = 0x1B9290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B928Cu;
    // 0x1b9290: 0x24849f40  addiu       $a0, $a0, -0x60C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B928Cu, 0x1B9294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9294u;
label_1b9294:
    // 0x1b9294: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1B9294u;
    {
        const bool branch_taken_0x1b9294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9294) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B929Cu;
label_1b929c:
    // 0x1b929c: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b929cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b92a0: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B92A0u;
    SET_GPR_U32(ctx, 31, 0x1B92A8u);
    ctx->pc = 0x1B92A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B92A0u;
    // 0x1b92a4: 0x24845a90  addiu       $a0, $a0, 0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B92A0u, 0x1B92A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B92A8u;
label_1b92a8:
    // 0x1b92a8: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1B92A8u;
    {
        const bool branch_taken_0x1b92a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b92a8) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B92B0u;
label_1b92b0:
    // 0x1b92b0: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b92b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b92b4: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B92B4u;
    SET_GPR_U32(ctx, 31, 0x1B92BCu);
    ctx->pc = 0x1B92B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B92B4u;
    // 0x1b92b8: 0x24846730  addiu       $a0, $a0, 0x6730 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B92B4u, 0x1B92BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B92BCu;
label_1b92bc:
    // 0x1b92bc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x1B92BCu;
    {
        const bool branch_taken_0x1b92bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b92bc) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B92C4u;
label_1b92c4:
    // 0x1b92c4: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1b92c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1b92c8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B92C8u;
    SET_GPR_U32(ctx, 31, 0x1B92D0u);
    ctx->pc = 0x1B92CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B92C8u;
    // 0x1b92cc: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B92C8u, 0x1B92D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B92D0u;
label_1b92d0:
    // 0x1b92d0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1B92D0u;
    {
        const bool branch_taken_0x1b92d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b92d0) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B92D8u;
label_1b92d8:
    // 0x1b92d8: 0x3c04001f  lui         $a0, 0x1F
    ctx->pc = 0x1b92d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31 << 16));
    // 0x1b92dc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B92DCu;
    SET_GPR_U32(ctx, 31, 0x1B92E4u);
    ctx->pc = 0x1B92E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B92DCu;
    // 0x1b92e0: 0x2484f550  addiu       $a0, $a0, -0xAB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B92DCu, 0x1B92E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B92E4u;
label_1b92e4:
    // 0x1b92e4: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x1B92E4u;
    {
        const bool branch_taken_0x1b92e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b92e4) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B92ECu;
label_1b92ec:
    // 0x1b92ec: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B92ECu;
    SET_GPR_U32(ctx, 31, 0x1B92F4u);
    ctx->pc = 0x1B92F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B92ECu;
    // 0x1b92f0: 0x248437d0  addiu       $a0, $a0, 0x37D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B92ECu, 0x1B92F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B92F4u;
label_1b92f4:
    // 0x1b92f4: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1B92F4u;
    {
        const bool branch_taken_0x1b92f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b92f4) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B92FCu;
label_1b92fc:
    // 0x1b92fc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B92FCu;
    SET_GPR_U32(ctx, 31, 0x1B9304u);
    ctx->pc = 0x1B9300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B92FCu;
    // 0x1b9300: 0x2484b9e0  addiu       $a0, $a0, -0x4620 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B92FCu, 0x1B9304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9304u;
label_1b9304:
    // 0x1b9304: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x1B9304u;
    {
        const bool branch_taken_0x1b9304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9304) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B930Cu;
label_1b930c:
    // 0x1b930c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B930Cu;
    SET_GPR_U32(ctx, 31, 0x1B9314u);
    ctx->pc = 0x1B9310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B930Cu;
    // 0x1b9310: 0x2484fef0  addiu       $a0, $a0, -0x110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B930Cu, 0x1B9314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9314u;
label_1b9314:
    // 0x1b9314: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x1B9314u;
    {
        const bool branch_taken_0x1b9314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9314) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B931Cu;
label_1b931c:
    // 0x1b931c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B931Cu;
    SET_GPR_U32(ctx, 31, 0x1B9324u);
    ctx->pc = 0x1B9320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B931Cu;
    // 0x1b9320: 0x2484ab50  addiu       $a0, $a0, -0x54B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B931Cu, 0x1B9324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9324u;
label_1b9324:
    // 0x1b9324: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x1B9324u;
    {
        const bool branch_taken_0x1b9324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9324) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B932Cu;
label_1b932c:
    // 0x1b932c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B932Cu;
    SET_GPR_U32(ctx, 31, 0x1B9334u);
    ctx->pc = 0x1B9330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B932Cu;
    // 0x1b9330: 0x2484b300  addiu       $a0, $a0, -0x4D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B932Cu, 0x1B9334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9334u;
label_1b9334:
    // 0x1b9334: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1B9334u;
    {
        const bool branch_taken_0x1b9334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9334) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B933Cu;
label_1b933c:
    // 0x1b933c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B933Cu;
    SET_GPR_U32(ctx, 31, 0x1B9344u);
    ctx->pc = 0x1B9340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B933Cu;
    // 0x1b9340: 0x2484d4a0  addiu       $a0, $a0, -0x2B60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B933Cu, 0x1B9344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9344u;
label_1b9344:
    // 0x1b9344: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x1B9344u;
    {
        const bool branch_taken_0x1b9344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9344) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B934Cu;
label_1b934c:
    // 0x1b934c: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B934Cu;
    SET_GPR_U32(ctx, 31, 0x1B9354u);
    ctx->pc = 0x1B9350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B934Cu;
    // 0x1b9350: 0x2484f550  addiu       $a0, $a0, -0xAB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B934Cu, 0x1B9354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9354u;
label_1b9354:
    // 0x1b9354: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1B9354u;
    {
        const bool branch_taken_0x1b9354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9354) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B935Cu;
label_1b935c:
    // 0x1b935c: 0x8ea30114  lw          $v1, 0x114($s5)
    ctx->pc = 0x1b935cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 276)));
    // 0x1b9360: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x1b9360u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x1b9364: 0x34420088  ori         $v0, $v0, 0x88
    ctx->pc = 0x1b9364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)136);
    // 0x1b9368: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B9368u;
    {
        const bool branch_taken_0x1b9368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1B936Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9368u;
        // 0x1b936c: 0x3c04001e  lui         $a0, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)30 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9368) {
            ctx->pc = 0x1B9378u;
            goto label_1b9378;
        }
    }
    ctx->pc = 0x1B9370u;
    // 0x1b9370: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B9370u;
    {
        const bool branch_taken_0x1b9370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B9374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9370u;
        // 0x1b9374: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b9370) {
            ctx->pc = 0x1B9388u;
            goto label_1b9388;
        }
    }
    ctx->pc = 0x1B9378u;
label_1b9378:
    // 0x1b9378: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B9378u;
    SET_GPR_U32(ctx, 31, 0x1B9380u);
    ctx->pc = 0x1B937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9378u;
    // 0x1b937c: 0x2484fe30  addiu       $a0, $a0, -0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B9378u, 0x1B9380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9380u;
label_1b9380:
    // 0x1b9380: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1B9380u;
    {
        const bool branch_taken_0x1b9380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9380) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B9388u;
label_1b9388:
    // 0x1b9388: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B9388u;
    SET_GPR_U32(ctx, 31, 0x1B9390u);
    ctx->pc = 0x1B938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9388u;
    // 0x1b938c: 0x24849f00  addiu       $a0, $a0, -0x6100 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B9388u, 0x1B9390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9390u;
label_1b9390:
    // 0x1b9390: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1B9390u;
    {
        const bool branch_taken_0x1b9390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b9390) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B9398u;
label_1b9398:
    // 0x1b9398: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B9398u;
    SET_GPR_U32(ctx, 31, 0x1B93A0u);
    ctx->pc = 0x1B939Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9398u;
    // 0x1b939c: 0x24849ed0  addiu       $a0, $a0, -0x6130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B9398u, 0x1B93A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B93A0u;
label_1b93a0:
    // 0x1b93a0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1B93A0u;
    {
        const bool branch_taken_0x1b93a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b93a0) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B93A8u;
label_1b93a8:
    // 0x1b93a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1b93a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1b93ac: 0x9463001c  lhu         $v1, 0x1C($v1)
    ctx->pc = 0x1b93acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x1b93b0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B93B0u;
    {
        const bool branch_taken_0x1b93b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B93B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93B0u;
        // 0x1b93b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93b0) {
            ctx->pc = 0x1B93CCu;
            goto label_1b93cc;
        }
    }
    ctx->pc = 0x1B93B8u;
    // 0x1b93b8: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b93b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b93bc: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B93BCu;
    SET_GPR_U32(ctx, 31, 0x1B93C4u);
    ctx->pc = 0x1B93C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B93BCu;
    // 0x1b93c0: 0x24849880  addiu       $a0, $a0, -0x6780 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B93BCu, 0x1B93C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B93C4u;
label_1b93c4:
    // 0x1b93c4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1B93C4u;
    {
        const bool branch_taken_0x1b93c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b93c4) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B93CCu;
label_1b93cc:
    // 0x1b93cc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1B93CCu;
    {
        const bool branch_taken_0x1b93cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B93D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93CCu;
        // 0x1b93d0: 0x3c04001c  lui         $a0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93cc) {
            ctx->pc = 0x1B93E8u;
            goto label_1b93e8;
        }
    }
    ctx->pc = 0x1B93D4u;
    // 0x1b93d4: 0x3c04001c  lui         $a0, 0x1C
    ctx->pc = 0x1b93d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28 << 16));
    // 0x1b93d8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B93D8u;
    SET_GPR_U32(ctx, 31, 0x1B93E0u);
    ctx->pc = 0x1B93DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B93D8u;
    // 0x1b93dc: 0x24849440  addiu       $a0, $a0, -0x6BC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B93D8u, 0x1B93E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B93E0u;
label_1b93e0:
    // 0x1b93e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B93E0u;
    {
        const bool branch_taken_0x1b93e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b93e0) {
            ctx->pc = 0x1B93F0u;
            goto label_1b93f0;
        }
    }
    ctx->pc = 0x1B93E8u;
label_1b93e8:
    // 0x1b93e8: 0xc04fdc8  jal         func_13F720
    ctx->pc = 0x1B93E8u;
    SET_GPR_U32(ctx, 31, 0x1B93F0u);
    ctx->pc = 0x1B93ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B93E8u;
    // 0x1b93ec: 0x24849ed0  addiu       $a0, $a0, -0x6130 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F720u, 0x1B93E8u, 0x1B93F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B93F0u;
label_1b93f0:
    // 0x1b93f0: 0x8fa200bc  lw          $v0, 0xBC($sp)
    ctx->pc = 0x1b93f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
label_1b93f4:
    // 0x1b93f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B93F4u;
    {
        const bool branch_taken_0x1b93f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B93F4u;
        // 0x1b93f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b93f4) {
            ctx->pc = 0x1B9408u;
            goto label_1b9408;
        }
    }
    ctx->pc = 0x1B93FCu;
    // 0x1b93fc: 0xc0500e0  jal         func_140380
    ctx->pc = 0x1B93FCu;
    SET_GPR_U32(ctx, 31, 0x1B9404u);
    ctx->pc = 0x1B9400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B93FCu;
    // 0x1b9400: 0x8ea40000  lw          $a0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140380u, 0x1B93FCu, 0x1B9404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9404u;
label_1b9404:
    // 0x1b9404: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b9404u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1b9408:
    // 0x1b9408: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1b9408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b940c: 0xc7b50004  lwc1        $f21, 0x4($sp)
    ctx->pc = 0x1b940cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1b9410: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x1b9410u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b9414: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x1b9414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1b9418: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x1b9418u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b941c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x1b941cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b9420: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1b9420u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b9424: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1b9424u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b9428: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b9428u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b942c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b942cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b9430: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b9430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b9434: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b9434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b9438: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9438u;
        // 0x1b943c: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9440u;
}

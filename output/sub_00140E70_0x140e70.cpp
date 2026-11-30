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

// Function: sub_00140E70
// Address: 0x140e70 - 0x141010
void sub_00140E70_0x140e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00140E70_0x140e70");
#endif

    switch (ctx->pc) {
        case 0x140ee4u: goto label_140ee4;
        case 0x140f14u: goto label_140f14;
        case 0x140f34u: goto label_140f34;
        case 0x140f5cu: goto label_140f5c;
        case 0x140f84u: goto label_140f84;
        case 0x141000u: goto label_141000;
        default: break;
    }

    ctx->pc = 0x140e70u;

    // 0x140e70: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x140e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x140e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x140e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x140e78: 0xafa40050  sw          $a0, 0x50($sp)
    ctx->pc = 0x140e78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 4));
    // 0x140e7c: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x140e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x140e80: 0xafa60070  sw          $a2, 0x70($sp)
    ctx->pc = 0x140e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 6));
    // 0x140e84: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x140e84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x140e88: 0xafa80090  sw          $t0, 0x90($sp)
    ctx->pc = 0x140e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 8));
    // 0x140e8c: 0xafa900a0  sw          $t1, 0xA0($sp)
    ctx->pc = 0x140e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 9));
    // 0x140e90: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x140e90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140e94: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x140e94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x140e98: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x140e98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x140e9c: 0x2463b150  addiu       $v1, $v1, -0x4EB0
    ctx->pc = 0x140e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947152));
    // 0x140ea0: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x140ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140ea4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x140ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140ea8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x140ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x140eac: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x140eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x140eb0: 0x2463b150  addiu       $v1, $v1, -0x4EB0
    ctx->pc = 0x140eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947152));
    // 0x140eb4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140eb8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x140eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x140ebc: 0x8c630004  lw          $v1, 0x4($v1)
    ctx->pc = 0x140ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x140ec0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x140ec0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x140ec4: 0x1460004e  bnez        $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x140EC4u;
    {
        const bool branch_taken_0x140ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x140ec4) {
            ctx->pc = 0x141000u;
            goto label_141000;
        }
    }
    ctx->pc = 0x140ECCu;
    // 0x140ecc: 0x8fa20070  lw          $v0, 0x70($sp)
    ctx->pc = 0x140eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x140ed0: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x140ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x140ed4: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x140ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x140ed8: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x140ed8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x140edc: 0xc0422de  jal         func_108B78
    ctx->pc = 0x140EDCu;
    SET_GPR_U32(ctx, 31, 0x140EE4u);
    ctx->pc = 0x108B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108B78u, 0x140EDCu, 0x140EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140EE4u;
label_140ee4:
    // 0x140ee4: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x140ee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140ee8: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x140ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x140eec: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x140eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x140ef0: 0x2463b150  addiu       $v1, $v1, -0x4EB0
    ctx->pc = 0x140ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947152));
    // 0x140ef4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140ef8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x140ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x140efc: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x140efcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x140f00: 0x2443003f  addiu       $v1, $v0, 0x3F
    ctx->pc = 0x140f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x140f04: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x140f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x140f08: 0x622024  and         $a0, $v1, $v0
    ctx->pc = 0x140f08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x140f0c: 0xc0422de  jal         func_108B78
    ctx->pc = 0x140F0Cu;
    SET_GPR_U32(ctx, 31, 0x140F14u);
    ctx->pc = 0x108B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108B78u, 0x140F0Cu, 0x140F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140F14u;
label_140f14:
    // 0x140f14: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x140f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140f18: 0x32100  sll         $a0, $v1, 4
    ctx->pc = 0x140f18u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x140f1c: 0x3c030026  lui         $v1, 0x26
    ctx->pc = 0x140f1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)38 << 16));
    // 0x140f20: 0x2463b150  addiu       $v1, $v1, -0x4EB0
    ctx->pc = 0x140f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947152));
    // 0x140f24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x140f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x140f28: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x140f28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x140f2c: 0xc0508e4  jal         func_142390
    ctx->pc = 0x140F2Cu;
    SET_GPR_U32(ctx, 31, 0x140F34u);
    ctx->pc = 0x142390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x142390u, 0x140F2Cu, 0x140F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140F34u;
label_140f34:
    // 0x140f34: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140f38: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140f38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140f3c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140f40: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140f44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140f48: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x140f48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x140f4c: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x140f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x140f50: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x140f50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x140f54: 0xc05026c  jal         func_1409B0
    ctx->pc = 0x140F54u;
    SET_GPR_U32(ctx, 31, 0x140F5Cu);
    ctx->pc = 0x1409B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1409B0u, 0x140F54u, 0x140F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140F5Cu;
label_140f5c:
    // 0x140f5c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140f60: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140f60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140f64: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140f68: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140f68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140f6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140f70: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x140f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x140f74: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x140f74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x140f78: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x140f78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x140f7c: 0xc05026c  jal         func_1409B0
    ctx->pc = 0x140F7Cu;
    SET_GPR_U32(ctx, 31, 0x140F84u);
    ctx->pc = 0x1409B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1409B0u, 0x140F7Cu, 0x140F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x140F84u;
label_140f84:
    // 0x140f84: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140f88: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140f88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140f8c: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140f90: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140f94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140f98: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x140f98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x140f9c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x140f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x140fa0: 0x3442000b  ori         $v0, $v0, 0xB
    ctx->pc = 0x140fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)11);
    // 0x140fa4: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x140fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x140fa8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140fac: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x140facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x140fb0: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x140fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x140fb4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x140fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x140fb8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140fbc: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140fc0: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140fc4: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140fc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140fcc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x140fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x140fd0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x140fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x140fd4: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x140fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x140fd8: 0x21900  sll         $v1, $v0, 4
    ctx->pc = 0x140fd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x140fdc: 0x3c020026  lui         $v0, 0x26
    ctx->pc = 0x140fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)38 << 16));
    // 0x140fe0: 0x2442b150  addiu       $v0, $v0, -0x4EB0
    ctx->pc = 0x140fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
    // 0x140fe4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x140fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x140fe8: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x140fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x140fec: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x140fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x140ff0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x140ff0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x140ff4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x140ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x140ff8: 0xc050224  jal         func_140890
    ctx->pc = 0x140FF8u;
    SET_GPR_U32(ctx, 31, 0x141000u);
    ctx->pc = 0x140890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140890u, 0x140FF8u, 0x141000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x141000u;
label_141000:
    // 0x141000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x141004: 0x27bd00b0  addiu       $sp, $sp, 0xB0
    ctx->pc = 0x141004u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x141008: 0x3e00008  jr          $ra
    ctx->pc = 0x141008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141010u;
}

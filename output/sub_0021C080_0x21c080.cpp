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

// Function: sub_0021C080
// Address: 0x21c080 - 0x21c400
void sub_0021C080_0x21c080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021C080_0x21c080");
#endif

    switch (ctx->pc) {
        case 0x21c0c0u: goto label_21c0c0;
        case 0x21c138u: goto label_21c138;
        case 0x21c154u: goto label_21c154;
        case 0x21c174u: goto label_21c174;
        case 0x21c1b0u: goto label_21c1b0;
        case 0x21c288u: goto label_21c288;
        case 0x21c2d8u: goto label_21c2d8;
        case 0x21c390u: goto label_21c390;
        case 0x21c3a4u: goto label_21c3a4;
        case 0x21c3c0u: goto label_21c3c0;
        case 0x21c3d4u: goto label_21c3d4;
        default: break;
    }

    ctx->pc = 0x21c080u;

    // 0x21c080: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21c080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21c084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21c084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21c088: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x21c088u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x21c08c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c090: 0x90630002  lbu         $v1, 0x2($v1)
    ctx->pc = 0x21c090u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x21c094: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x21c094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x21c098: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21c098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21c09c: 0x1083008e  beq         $a0, $v1, . + 4 + (0x8E << 2)
    ctx->pc = 0x21C09Cu;
    {
        const bool branch_taken_0x21c09c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c09c) {
            ctx->pc = 0x21C2D8u;
            goto label_21c2d8;
        }
    }
    ctx->pc = 0x21C0A4u;
    // 0x21c0a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c0a8: 0x10830041  beq         $a0, $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x21C0A8u;
    {
        const bool branch_taken_0x21c0a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c0a8) {
            ctx->pc = 0x21C1B0u;
            goto label_21c1b0;
        }
    }
    ctx->pc = 0x21C0B0u;
    // 0x21c0b0: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21C0B0u;
    {
        const bool branch_taken_0x21c0b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c0b0) {
            ctx->pc = 0x21C0C0u;
            goto label_21c0c0;
        }
    }
    ctx->pc = 0x21C0B8u;
    // 0x21c0b8: 0x100000ca  b           . + 4 + (0xCA << 2)
    ctx->pc = 0x21C0B8u;
    {
        const bool branch_taken_0x21c0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c0b8) {
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C0C0u;
label_21c0c0:
    // 0x21c0c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c0c4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c0c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c0c8: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x21c0c8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x21c0cc: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21c0ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c0d0: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21c0d0u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21c0d4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c0d8: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x21c0d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x21c0dc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21c0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c0e0: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c0e0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c0e4: 0x1083001b  beq         $a0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x21C0E4u;
    {
        const bool branch_taken_0x21c0e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x21c0e4) {
            ctx->pc = 0x21C154u;
            goto label_21c154;
        }
    }
    ctx->pc = 0x21C0ECu;
    // 0x21c0ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c0f0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c0f4: 0x84630006  lh          $v1, 0x6($v1)
    ctx->pc = 0x21c0f4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x21c0f8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21c0f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c0fc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21c0fcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21c100: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c100u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c104: 0x8463002c  lh          $v1, 0x2C($v1)
    ctx->pc = 0x21c104u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x21c108: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21c108u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c10c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c10cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c110: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x21c110u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x21c114: 0x10200008  beqz        $at, . + 4 + (0x8 << 2)
    ctx->pc = 0x21C114u;
    {
        const bool branch_taken_0x21c114 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c114) {
            ctx->pc = 0x21C138u;
            goto label_21c138;
        }
    }
    ctx->pc = 0x21C11Cu;
    // 0x21c11c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c11cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c120: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x21c120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c124: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x21c124u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x21c128: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21c128u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21c12c: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x21c12cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c130: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x21C130u;
    {
        const bool branch_taken_0x21c130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c130) {
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C138u;
label_21c138:
    // 0x21c138: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c138u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c13c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x21c13cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c140: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x21c140u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x21c144: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21c144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21c148: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x21c148u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c14c: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x21C14Cu;
    {
        const bool branch_taken_0x21c14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c14c) {
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C154u;
label_21c154:
    // 0x21c154: 0x878394e8  lh          $v1, -0x6B18($gp)
    ctx->pc = 0x21c154u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939880)));
    // 0x21c158: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21c158u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c15c: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c15cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c160: 0x146000a0  bnez        $v1, . + 4 + (0xA0 << 2)
    ctx->pc = 0x21C160u;
    {
        const bool branch_taken_0x21c160 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c160) {
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C168u;
    // 0x21c168: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x21c168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x21c16c: 0xc082538  jal         func_2094E0
    ctx->pc = 0x21C16Cu;
    SET_GPR_U32(ctx, 31, 0x21C174u);
    ctx->pc = 0x2094E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2094E0u, 0x21C16Cu, 0x21C174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21C174u;
label_21c174:
    // 0x21c174: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21c174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c178: 0xa78394e8  sh          $v1, -0x6B18($gp)
    ctx->pc = 0x21c178u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294939880), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c17c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c17cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c180: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x21c180u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x21c184: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c188: 0xa4600030  sh          $zero, 0x30($v1)
    ctx->pc = 0x21c188u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x21c18c: 0x3c010027  lui         $at, 0x27
    ctx->pc = 0x21c18cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)39 << 16));
    // 0x21c190: 0x8424ed72  lh          $a0, -0x128E($at)
    ctx->pc = 0x21c190u;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x26ED72u));
    // 0x21c194: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c198: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x21c198u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x21c19c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x21c19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21c1a0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c1a4: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x21c1a4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x21c1a8: 0x1000008e  b           . + 4 + (0x8E << 2)
    ctx->pc = 0x21C1A8u;
    {
        const bool branch_taken_0x21c1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c1a8) {
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C1B0u;
label_21c1b0:
    // 0x21c1b0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c1b4: 0x8463002e  lh          $v1, 0x2E($v1)
    ctx->pc = 0x21c1b4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 46)));
    // 0x21c1b8: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21c1b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c1bc: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21c1bcu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21c1c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c1c4: 0x84630032  lh          $v1, 0x32($v1)
    ctx->pc = 0x21c1c4u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x21c1c8: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21c1c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c1cc: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c1ccu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c1d0: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x21c1d0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x21c1d4: 0x1020002c  beqz        $at, . + 4 + (0x2C << 2)
    ctx->pc = 0x21C1D4u;
    {
        const bool branch_taken_0x21c1d4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c1d4) {
            ctx->pc = 0x21C288u;
            goto label_21c288;
        }
    }
    ctx->pc = 0x21C1DCu;
    // 0x21c1dc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c1e0: 0xa460002e  sh          $zero, 0x2E($v1)
    ctx->pc = 0x21c1e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 46), (uint16_t)GPR_U32(ctx, 0));
    // 0x21c1e4: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x21c1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c1e8: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x21c1e8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x21c1ec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21c1ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21c1f0: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x21c1f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c1f4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c1f8: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x21c1f8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x21c1fc: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21c1fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c200: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c200u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c204: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21c204u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21c208: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21c208u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21c20c: 0x2463ed70  addiu       $v1, $v1, -0x1290
    ctx->pc = 0x21c20cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962544));
    // 0x21c210: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c214: 0x84640002  lh          $a0, 0x2($v1)
    ctx->pc = 0x21c214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x21c218: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c21c: 0xa4640032  sh          $a0, 0x32($v1)
    ctx->pc = 0x21c21cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 50), (uint16_t)GPR_U32(ctx, 4));
    // 0x21c220: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c224: 0x84630032  lh          $v1, 0x32($v1)
    ctx->pc = 0x21c224u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 50)));
    // 0x21c228: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21c228u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c22c: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21c22cu;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21c230: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x21c230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21c234: 0x14830018  bne         $a0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x21C234u;
    {
        const bool branch_taken_0x21c234 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x21c234) {
            ctx->pc = 0x21C298u;
            goto label_21c298;
        }
    }
    ctx->pc = 0x21C23Cu;
    // 0x21c23c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x21c23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c240: 0x84830030  lh          $v1, 0x30($a0)
    ctx->pc = 0x21c240u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x21c244: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x21c244u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x21c248: 0xa4830030  sh          $v1, 0x30($a0)
    ctx->pc = 0x21c248u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 48), (uint16_t)GPR_U32(ctx, 3));
    // 0x21c24c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c24cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c250: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c254: 0x84640004  lh          $a0, 0x4($v1)
    ctx->pc = 0x21c254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x21c258: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c25c: 0xa4640038  sh          $a0, 0x38($v1)
    ctx->pc = 0x21c25cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 56), (uint16_t)GPR_U32(ctx, 4));
    // 0x21c260: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c264: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c268: 0x84640006  lh          $a0, 0x6($v1)
    ctx->pc = 0x21c268u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x21c26c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c270: 0xa464003a  sh          $a0, 0x3A($v1)
    ctx->pc = 0x21c270u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 58), (uint16_t)GPR_U32(ctx, 4));
    // 0x21c274: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21c274u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21c278: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c27c: 0xa0640002  sb          $a0, 0x2($v1)
    ctx->pc = 0x21c27cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x21c280: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21C280u;
    {
        const bool branch_taken_0x21c280 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c280) {
            ctx->pc = 0x21C298u;
            goto label_21c298;
        }
    }
    ctx->pc = 0x21C288u;
label_21c288:
    // 0x21c288: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x21c288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c28c: 0x8483002e  lh          $v1, 0x2E($a0)
    ctx->pc = 0x21c28cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 46)));
    // 0x21c290: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21c290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21c294: 0xa483002e  sh          $v1, 0x2E($a0)
    ctx->pc = 0x21c294u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 46), (uint16_t)GPR_U32(ctx, 3));
label_21c298:
    // 0x21c298: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c29c: 0x84630030  lh          $v1, 0x30($v1)
    ctx->pc = 0x21c29cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x21c2a0: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21c2a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c2a4: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c2a4u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c2a8: 0x32080  sll         $a0, $v1, 2
    ctx->pc = 0x21c2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21c2ac: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x21c2acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x21c2b0: 0x2463ed70  addiu       $v1, $v1, -0x1290
    ctx->pc = 0x21c2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962544));
    // 0x21c2b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c2b8: 0x84630000  lh          $v1, 0x0($v1)
    ctx->pc = 0x21c2b8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21c2bc: 0x246300da  addiu       $v1, $v1, 0xDA
    ctx->pc = 0x21c2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 218));
    // 0x21c2c0: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x21c2c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x21c2c4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c2c8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c2cc: 0xa464000a  sh          $a0, 0xA($v1)
    ctx->pc = 0x21c2ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x21c2d0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x21C2D0u;
    {
        const bool branch_taken_0x21c2d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c2d0) {
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C2D8u;
label_21c2d8:
    // 0x21c2d8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c2dc: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x21c2dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x21c2e0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c2e4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c2e8: 0xa464000c  sh          $a0, 0xC($v1)
    ctx->pc = 0x21c2e8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 4));
    // 0x21c2ec: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c2f0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c2f4: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x21c2f4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x21c2f8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c2fc: 0x8464003a  lh          $a0, 0x3A($v1)
    ctx->pc = 0x21c2fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x21c300: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c304: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c308: 0xa464000e  sh          $a0, 0xE($v1)
    ctx->pc = 0x21c308u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 14), (uint16_t)GPR_U32(ctx, 4));
    // 0x21c30c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c310: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c314: 0xa4640006  sh          $a0, 0x6($v1)
    ctx->pc = 0x21c314u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 6), (uint16_t)GPR_U32(ctx, 4));
    // 0x21c318: 0x878394e0  lh          $v1, -0x6B20($gp)
    ctx->pc = 0x21c318u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939872)));
    // 0x21c31c: 0x3243c  dsll32      $a0, $v1, 16
    ctx->pc = 0x21c31cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c320: 0x4243f  dsra32      $a0, $a0, 16
    ctx->pc = 0x21c320u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 16));
    // 0x21c324: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x21c324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21c328: 0x30830001  andi        $v1, $a0, 0x1
    ctx->pc = 0x21c328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x21c32c: 0x4810004  bgez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21C32Cu;
    {
        const bool branch_taken_0x21c32c = (GPR_S64(ctx, 4) >= 0);
        if (branch_taken_0x21c32c) {
            ctx->pc = 0x21C340u;
            goto label_21c340;
        }
    }
    ctx->pc = 0x21C334u;
    // 0x21c334: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x21C334u;
    {
        const bool branch_taken_0x21c334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c334) {
            ctx->pc = 0x21C340u;
            goto label_21c340;
        }
    }
    ctx->pc = 0x21C33Cu;
    // 0x21c33c: 0x2463fffe  addiu       $v1, $v1, -0x2
    ctx->pc = 0x21c33cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
label_21c340:
    // 0x21c340: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x21C340u;
    {
        const bool branch_taken_0x21c340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x21c340) {
            ctx->pc = 0x21C35Cu;
            goto label_21c35c;
        }
    }
    ctx->pc = 0x21C348u;
    // 0x21c348: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c34c: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x21c34cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c350: 0x84830006  lh          $v1, 0x6($a0)
    ctx->pc = 0x21c350u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x21c354: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x21c354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x21c358: 0xa4830006  sh          $v1, 0x6($a0)
    ctx->pc = 0x21c358u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 3));
label_21c35c:
    // 0x21c35c: 0x878394e0  lh          $v1, -0x6B20($gp)
    ctx->pc = 0x21c35cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939872)));
    // 0x21c360: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x21c360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
    // 0x21c364: 0x31c3f  dsra32      $v1, $v1, 16
    ctx->pc = 0x21c364u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 16));
    // 0x21c368: 0x2c610010  sltiu       $at, $v1, 0x10
    ctx->pc = 0x21c368u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x21c36c: 0x1020001d  beqz        $at, . + 4 + (0x1D << 2)
    ctx->pc = 0x21C36Cu;
    {
        const bool branch_taken_0x21c36c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c36c) {
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C374u;
    // 0x21c374: 0x3c040027  lui         $a0, 0x27
    ctx->pc = 0x21c374u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)39 << 16));
    // 0x21c378: 0x248462b0  addiu       $a0, $a0, 0x62B0
    ctx->pc = 0x21c378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25264));
    // 0x21c37c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21c37cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21c380: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21c380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21c384: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21c384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21c388: 0x600008  jr          $v1
    ctx->pc = 0x21C388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x21C390u: goto label_21c390;
            case 0x21C3A4u: goto label_21c3a4;
            case 0x21C3C0u: goto label_21c3c0;
            case 0x21C3D4u: goto label_21c3d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C388u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x21C390u;
label_21c390:
    // 0x21c390: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c394: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c398: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x21c398u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x21c39c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x21C39Cu;
    {
        const bool branch_taken_0x21c39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c39c) {
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C3A4u;
label_21c3a4:
    // 0x21c3a4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x21c3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x21c3a8: 0x34646000  ori         $a0, $v1, 0x6000
    ctx->pc = 0x21c3a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)24576);
    // 0x21c3ac: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c3b0: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c3b4: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x21c3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
    // 0x21c3b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21C3B8u;
    {
        const bool branch_taken_0x21c3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c3b8) {
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C3C0u;
label_21c3c0:
    // 0x21c3c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c3c4: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c3c8: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x21c3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x21c3cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21C3CCu;
    {
        const bool branch_taken_0x21c3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x21c3cc) {
            ctx->pc = 0x21C3E4u;
            goto label_21c3e4;
        }
    }
    ctx->pc = 0x21C3D4u;
label_21c3d4:
    // 0x21c3d4: 0x3404a000  ori         $a0, $zero, 0xA000
    ctx->pc = 0x21c3d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)40960);
    // 0x21c3d8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x21c3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21c3dc: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x21c3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x21c3e0: 0xac640014  sw          $a0, 0x14($v1)
    ctx->pc = 0x21c3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 4));
label_21c3e4:
    // 0x21c3e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21c3e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21c3e8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x21c3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x21c3ec: 0x3e00008  jr          $ra
    ctx->pc = 0x21C3ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21C3ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21C3F4u;
    // 0x21c3f4: 0x0  nop
    ctx->pc = 0x21c3f4u;
    // NOP
    // 0x21c3f8: 0x0  nop
    ctx->pc = 0x21c3f8u;
    // NOP
    // 0x21c3fc: 0x0  nop
    ctx->pc = 0x21c3fcu;
    // NOP
    ctx->pc = 0x21c400u;
}

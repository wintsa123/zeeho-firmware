// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800853d750
// address: 0xffffff800853d750
// body: available
// range: 0xffffff800853d750-0xffffff800853d7db inclusive
// range: 0xffffff800853d7e0-0xffffff800853d943 inclusive
// range: 0xffffff800853d948-0xffffff800853d95b inclusive
// range: 0xffffff800853d960-0xffffff800853d98b inclusive
// range: 0xffffff800853d990-0xffffff800853d9ab inclusive
// range: 0xffffff800853d9b0-0xffffff800853da03 inclusive
// range: 0xffffff800853da08-0xffffff800853dad3 inclusive
// range: 0xffffff800853dad8-0xffffff800853daeb inclusive
// range: 0xffffff800853daf0-0xffffff800853dbc3 inclusive
// range: 0xffffff800853dbc8-0xffffff800853dbd3 inclusive
// range: 0xffffff800853dbd8-0xffffff800853dbfb inclusive
// range: 0xffffff800853dc00-0xffffff800853deb3 inclusive
// range: 0xffffff800853deb8-0xffffff800853e00f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_ffffff800853d750(long param_1,undefined4 param_2,ulong param_3,uint *param_4)

{
  ulong uVar1;
  uint *puVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  char cVar10;
  int iVar11;
  code *pcVar12;
  undefined1 auStack_ac [4];
  uint local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  
  FUN_ffffff8008014090();
  lVar4 = sp_el0;
  bVar5 = (uint *)0xfffffffffffffffb < param_4;
  puVar2 = param_4 + 1;
  uVar9 = 0;
  if (!bVar5 || puVar2 == (uint *)0x0) {
    uVar9 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    puVar2 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5)) &&
      puVar2 != (uint *)(uVar9 + !bVar5)) {
    return 0xfffffff2;
  }
  puVar2 = param_4;
  if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar2 = (uint *)0x0;
  }
  uVar6 = *puVar2;
  switch(param_2) {
  case 1:
    local_a8 = *(byte *)(param_1 + 0x58b) & 1;
    break;
  case 2:
    local_a8 = *(uint *)(param_1 + 0x56c);
    if ((local_a8 == 0) && ((0x480 >> (*(byte *)(param_1 + 0x12) & 0x1f) & 1U) != 0)) {
      local_a8 = (uint)*(ushort *)(param_1 + 0x5f8);
    }
    if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) != 0) {
      local_a8 = (uint)*(ushort *)(param_1 + 0x5fa);
    }
    break;
  case 3:
    local_a8 = *(byte *)(param_1 + 0x58b) >> 1 & 1;
    break;
  case 4:
    local_a8 = *(uint *)(param_1 + 0x6fc);
    if (local_a8 == 0) {
      local_a8 = *(uint *)(*(long *)(param_1 + 0x30) + 0x60c);
    }
    goto LAB_ffffff800853d928;
  case 5:
    local_a8 = *(uint *)(param_1 + 0x700);
    if (local_a8 == 0) {
      local_a8 = *(uint *)(*(long *)(param_1 + 0x30) + 0x614);
    }
LAB_ffffff800853d928:
    local_a8 = (int)local_a8 / 0xfa;
    break;
  case 6:
    local_a8 = (uint)*(byte *)(param_1 + 0x5d3);
    if (local_a8 == 0) {
      local_a8 = *(uint *)(*(long *)(param_1 + 0x30) + 0x610);
    }
    break;
  case 7:
    local_a8 = (uint)*(byte *)(param_1 + 0x43c);
    if (local_a8 == 0) {
      local_a8 = *(uint *)(*(long *)(param_1 + 0x30) + 0x618);
    }
    break;
  case 8:
    local_a8 = *(uint *)(param_1 + 0x704);
    if (-1 < (int)local_a8) {
      if (local_a8 == 0) {
        local_a8 = *(uint *)(*(long *)(param_1 + 0x30) + 0x634);
      }
      goto LAB_ffffff800853d928;
    }
    break;
  case 9:
    cVar3 = *(char *)(param_1 + 0x364);
    local_a8 = 0;
    if (cVar3 != '\0') {
      local_a8 = 1;
      cVar10 = cVar3 + -1;
      if (cVar3 != '\x01') {
        iVar11 = 1;
        do {
          cVar10 = cVar10 + -1;
          iVar11 = iVar11 * 2;
          if (0x78 < iVar11) {
            iVar11 = 0x78;
          }
          local_a8 = local_a8 + iVar11;
        } while (cVar10 != '\0');
      }
    }
    break;
  case 10:
    local_a8 = *(uint *)(param_1 + 0x570);
    break;
  case 0xb:
    lVar4 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar9 = 0;
    if (!bVar5 || puVar2 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5)) &&
        puVar2 != (uint *)(uVar9 + !bVar5)) {
      return 0xfffffff2;
    }
    puVar2 = param_4;
    if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    uVar6 = *puVar2;
    FUN_ffffff800853bf50(param_1,&local_a8);
    bVar5 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar9 = 0;
    if (!bVar5 || puVar2 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5)) &&
        puVar2 != (uint *)(uVar9 + !bVar5)) {
      return 0xfffffff2;
    }
    if (0xa8 < uVar6) {
      uVar6 = 0xa8;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    *param_4 = uVar6;
    uVar9 = (ulong)uVar6;
    bVar5 = CARRY8(param_3,uVar9);
    uVar1 = param_3 + uVar9;
    uVar8 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar8 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar8) || CARRY8(uVar1 + ~uVar8,(ulong)bVar5)) && uVar1 != uVar8 + !bVar5)
    goto joined_r0xffffff800853ddb8;
    goto LAB_ffffff800853dce0;
  case 0xc:
    local_a8 = (uint)(*(char *)(param_1 + 0x442) == '\0');
    break;
  case 0xd:
    lVar4 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar9 = 0;
    if (!bVar5 || puVar2 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5)) &&
        puVar2 != (uint *)(uVar9 + !bVar5)) {
      return 0xfffffff2;
    }
    puVar2 = param_4;
    if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    uVar6 = *puVar2;
    bVar5 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar9 = 0;
    if (!bVar5 || puVar2 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5)) &&
        puVar2 != (uint *)(uVar9 + !bVar5)) {
      return 0xfffffff2;
    }
    if (0x10 < uVar6) {
      uVar6 = 0x10;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    *param_4 = uVar6;
    uVar8 = (ulong)uVar6;
    bVar5 = CARRY8(param_3,uVar8);
    uVar9 = param_3 + uVar8;
    uVar1 = 0;
    if (!bVar5 || uVar9 == 0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      uVar9 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar9,~uVar1) && !CARRY8(uVar9 + ~uVar1,(ulong)bVar5) || uVar9 == uVar1 + !bVar5) {
      uVar8 = FUN_ffffff800826fd00(param_3,*(long *)(param_1 + 0x420) + 0x80,uVar8);
    }
    goto joined_r0xffffff800853dbbc;
  default:
    return 0xffffffa4;
  case 0x10:
    local_a8 = *(byte *)(param_1 + 0x58b) >> 4 & 1;
    break;
  case 0x11:
    local_a8 = *(byte *)(param_1 + 0x58b) >> 5 & 1;
    break;
  case 0x12:
    local_a8 = FUN_ffffff800808f070(*(undefined4 *)(param_1 + 0x46c));
    break;
  case 0x13:
    local_a8 = *(byte *)(param_1 + 0x58b) >> 6 & 1;
    break;
  case 0x14:
    if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) == 0) {
      return 0xffffffea;
    }
    local_a8 = (uint)*(byte *)(param_1 + 0x58c);
    break;
  case 0x15:
    if (*(char *)(param_1 + 0x58c) == '\x02') {
      local_a8 = *(uint *)(param_1 + 0x64c);
    }
    else {
      if (*(char *)(param_1 + 0x58c) != '\x01') {
        return 0xffffffea;
      }
      local_a8 = *(uint *)(param_1 + 0x4e0);
    }
    break;
  case 0x17:
    local_a8 = *(uint *)(param_1 + 0x3a0);
    break;
  case 0x18:
    local_a8 = *(int *)(param_1 + 0x514) + (int)DAT_ffffff80089b6a80;
    break;
  case 0x19:
    local_a8 = *(uint *)(param_1 + 0x650);
    break;
  case 0x1a:
    lVar4 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar9 = 0;
    if (!bVar5 || puVar2 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5)) &&
        puVar2 != (uint *)(uVar9 + !bVar5)) {
      return 0xfffffff2;
    }
    puVar2 = param_4;
    if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    uVar6 = *puVar2;
    if ((*(long *)(param_1 + 0x420) == 0) ||
       (pcVar12 = *(code **)(*(long *)(param_1 + 0x420) + 0x78), pcVar12 == (code *)0x0)) {
      uVar7 = 0;
    }
    else {
      uVar7 = (*pcVar12)(param_1,0xffffffff,auStack_ac,&local_a8);
      if (uVar6 <= uVar7) {
        uVar7 = uVar6;
      }
    }
    lVar4 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar9 = 0;
    if (!bVar5 || puVar2 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5)) &&
        puVar2 != (uint *)(uVar9 + !bVar5)) {
      return 0xfffffff2;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    *param_4 = uVar7;
    uVar9 = (ulong)(int)uVar7;
    bVar5 = CARRY8(param_3,uVar9);
    uVar1 = param_3 + uVar9;
    uVar8 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar8 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar8) || CARRY8(uVar1 + ~uVar8,(ulong)bVar5)) && uVar1 != uVar8 + !bVar5)
    goto joined_r0xffffff800853ddb8;
LAB_ffffff800853dce0:
    uVar9 = FUN_ffffff800826fd00(param_3,&local_a8,uVar9);
joined_r0xffffff800853ddb8:
    if (uVar9 == 0) {
      return 0;
    }
    return 0xfffffff2;
  case 0x1b:
    local_a8 = *(byte *)(param_1 + 0x58d) >> 5 & 1;
    break;
  case 0x1c:
    lVar4 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar9 = 0;
    if (!bVar5 || puVar2 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5)) &&
        puVar2 != (uint *)(uVar9 + !bVar5)) {
      return 0xfffffff2;
    }
    puVar2 = param_4;
    if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar2 = (uint *)0x0;
    }
    uVar6 = *puVar2;
    FUN_ffffff80084c5920(param_1,0);
    if (*(uint **)(param_1 + 0x740) == (uint *)0x0) {
      FUN_ffffff80084c63a8(param_1);
      bVar5 = (uint *)0xfffffffffffffffb < param_4;
      puVar2 = param_4 + 1;
      uVar9 = 0;
      if (!bVar5 || puVar2 == (uint *)0x0) {
        uVar9 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        puVar2 = (uint *)0xffffffffffffffff;
      }
      if (!((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5)) &&
           puVar2 != (uint *)(uVar9 + !bVar5))) {
        if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_4 = (uint *)0x0;
        }
        *param_4 = 0;
        return 0;
      }
      return 0xfffffff2;
    }
    uVar7 = **(uint **)(param_1 + 0x740);
    if (uVar6 < uVar7) {
      bVar5 = (uint *)0xfffffffffffffffb < param_4;
      puVar2 = param_4 + 1;
      uVar9 = 0;
      if (!bVar5 || puVar2 == (uint *)0x0) {
        uVar9 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        puVar2 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar2,~uVar9) && !CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5) ||
          puVar2 == (uint *)(uVar9 + !bVar5)) {
        if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_4 = (uint *)0x0;
        }
        *param_4 = **(uint **)(param_1 + 0x740);
        FUN_ffffff80084c63a8(param_1);
        return 0xffffffea;
      }
    }
    else {
      bVar5 = (uint *)0xfffffffffffffffb < param_4;
      puVar2 = param_4 + 1;
      uVar9 = 0;
      if (!bVar5 || puVar2 == (uint *)0x0) {
        uVar9 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        puVar2 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar2,~uVar9) && !CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5) ||
          puVar2 == (uint *)(uVar9 + !bVar5)) {
        if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_4 = (uint *)0x0;
        }
        *param_4 = uVar7;
        uVar8 = (ulong)(int)uVar7;
        bVar5 = CARRY8(param_3,uVar8);
        uVar9 = param_3 + uVar8;
        uVar1 = 0;
        if (!bVar5 || uVar9 == 0) {
          uVar1 = *(ulong *)(lVar4 + 8);
        }
        if (bVar5) {
          uVar9 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar9,~uVar1) && !CARRY8(uVar9 + ~uVar1,(ulong)bVar5) || uVar9 == uVar1 + !bVar5
           ) {
          uVar8 = FUN_ffffff800826fd00(param_3,*(long *)(param_1 + 0x740) + 4,uVar8);
        }
        if (uVar8 == 0) {
          FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0x740));
          *(undefined8 *)(param_1 + 0x740) = 0;
          FUN_ffffff80084c63a8(param_1);
          return 0;
        }
      }
    }
    FUN_ffffff80084c63a8(param_1);
    return 0xfffffff2;
  case 0x1d:
    lVar4 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_4;
    puVar2 = param_4 + 1;
    uVar9 = 0;
    if (!bVar5 || puVar2 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar2 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar9) || CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5)) &&
        puVar2 != (uint *)(uVar9 + !bVar5)) {
      return 0xfffffff2;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    if (*param_4 != 0x14) {
      return 0xffffffea;
    }
    if ((*(byte *)(param_1 + 0x58b) >> 6 & 1) == 0) {
      return 0xffffffff;
    }
    local_98 = *(undefined4 *)(param_1 + 0x4e8);
    uStack_9c = *(undefined4 *)(param_1 + 0x648);
    local_a8 = *(uint *)(param_1 + 0x560);
    uStack_a4 = *(undefined4 *)(param_1 + 0x564);
    local_a0 = *(undefined4 *)(param_1 + 0x568);
    bVar5 = 0xffffffffffffffeb < param_3;
    uVar9 = param_3 + 0x14;
    uVar1 = 0;
    if (!bVar5 || uVar9 == 0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      uVar9 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar9,~uVar1) || CARRY8(uVar9 + ~uVar1,(ulong)bVar5)) && uVar9 != uVar1 + !bVar5) {
      return 0xfffffff2;
    }
    uVar9 = FUN_ffffff800826fd00(param_3,&local_a8,0x14);
    goto joined_r0xffffff800853ddb8;
  case 0x1e:
    local_a8 = *(byte *)(param_1 + 0x58a) >> 1 & 1;
  }
  lVar4 = sp_el0;
  bVar5 = (uint *)0xfffffffffffffffb < param_4;
  puVar2 = param_4 + 1;
  uVar9 = 0;
  if (!bVar5 || puVar2 == (uint *)0x0) {
    uVar9 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    puVar2 = (uint *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar2,~uVar9) && !CARRY8((long)puVar2 + ~uVar9,(ulong)bVar5) ||
      puVar2 == (uint *)(uVar9 + !bVar5)) {
    if (4 < uVar6) {
      uVar6 = 4;
    }
    if (((ulong)param_4 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      param_4 = (uint *)0x0;
    }
    *param_4 = uVar6;
    uVar8 = (ulong)uVar6;
    bVar5 = CARRY8(param_3,uVar8);
    uVar9 = param_3 + uVar8;
    uVar1 = 0;
    if (!bVar5 || uVar9 == 0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      uVar9 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar9,~uVar1) && !CARRY8(uVar9 + ~uVar1,(ulong)bVar5) || uVar9 == uVar1 + !bVar5) {
      uVar8 = FUN_ffffff800826fd00(param_3,&local_a8,uVar8);
    }
joined_r0xffffff800853dbbc:
    if (uVar8 == 0) {
      return 0;
    }
  }
  return 0xfffffff2;
}


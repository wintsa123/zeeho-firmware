// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084c7070
// address: 0xffffff80084c7070
// body: available
// range: 0xffffff80084c7070-0xffffff80084c712b inclusive
// range: 0xffffff80084c7130-0xffffff80084c7203 inclusive
// range: 0xffffff80084c7208-0xffffff80084c721b inclusive
// range: 0xffffff80084c7220-0xffffff80084c7273 inclusive
// range: 0xffffff80084c7278-0xffffff80084c729b inclusive
// range: 0xffffff80084c72a0-0xffffff80084c72b3 inclusive
// range: 0xffffff80084c72b8-0xffffff80084c72cb inclusive
// range: 0xffffff80084c72d0-0xffffff80084c72e3 inclusive
// range: 0xffffff80084c72e8-0xffffff80084c7343 inclusive
// range: 0xffffff80084c7348-0xffffff80084c735b inclusive
// range: 0xffffff80084c7360-0xffffff80084c7373 inclusive
// range: 0xffffff80084c7378-0xffffff80084c738b inclusive
// range: 0xffffff80084c7390-0xffffff80084c75eb inclusive
// range: 0xffffff80084c75f0-0xffffff80084c760b inclusive
// range: 0xffffff80084c7610-0xffffff80084c7633 inclusive
// range: 0xffffff80084c7638-0xffffff80084c764b inclusive
// range: 0xffffff80084c7650-0xffffff80084c7663 inclusive
// range: 0xffffff80084c7668-0xffffff80084c76bb inclusive
// range: 0xffffff80084c76c0-0xffffff80084c76d3 inclusive
// range: 0xffffff80084c76d8-0xffffff80084c76f3 inclusive
// range: 0xffffff80084c76f8-0xffffff80084c770b inclusive
// range: 0xffffff80084c7710-0xffffff80084c7723 inclusive
// range: 0xffffff80084c7728-0xffffff80084c773b inclusive
// range: 0xffffff80084c7740-0xffffff80084c780f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff80084c7070
              (long param_1,undefined8 param_2,undefined4 param_3,ulong param_4,uint *param_5)

{
  ulong uVar1;
  ulong uVar2;
  uint *puVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  uint local_94;
  ulong local_90;
  long local_88;
  undefined4 local_80;
  int local_7c;
  int local_78;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x20);
  lVar11 = sp_el0;
  local_94 = 4;
  bVar5 = (uint *)0xfffffffffffffffb < param_5;
  puVar3 = param_5 + 1;
  uVar1 = 0;
  if (!bVar5 || puVar3 == (uint *)0x0) {
    uVar1 = *(ulong *)(lVar11 + 8);
  }
  if (bVar5) {
    puVar3 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar3,~uVar1) || CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5)) &&
      puVar3 != (uint *)(uVar1 + !bVar5)) {
    return -0xe;
  }
  puVar3 = param_5;
  if (((ulong)param_5 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar3 = (uint *)0x0;
  }
  uVar6 = *puVar3;
  if ((int)uVar6 < 0) {
    return -0x16;
  }
  local_90 = 0;
  local_88 = 0;
  switch(param_3) {
  case 1:
    local_90 = (ulong)((uint)(*(ulong *)(lVar10 + 0x60) >> 10) & 1);
    break;
  case 2:
    local_90 = (ulong)(*(byte *)(lVar10 + 0x13) & 0xf);
    break;
  case 3:
    local_90 = (ulong)*(ushort *)(lVar10 + 0x14a);
    break;
  case 4:
    if (*(int *)(lVar10 + 0x1ac) != 0) {
      puVar3 = (uint *)(lVar10 + 0x1ac);
      Hint_Prefetch(puVar3,2,0,1);
      do {
        uVar8 = *puVar3;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(puVar3,0x10);
        if (bVar5) {
          *puVar3 = 0;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      local_90 = (ulong)uVar8;
      if (uVar8 != 0) break;
    }
    puVar3 = (uint *)(lVar10 + 0x1b0);
    Hint_Prefetch(puVar3,2,0,1);
    do {
      uVar8 = *puVar3;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(puVar3,0x10);
      if (bVar5) {
        *puVar3 = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    local_90 = (ulong)uVar8;
    break;
  case 5:
    local_90 = (ulong)((uint)(*(ulong *)(lVar10 + 0x60) >> 0xd) & 1);
    break;
  case 6:
    local_90 = (ulong)((uint)(*(ulong *)(lVar10 + 0x60) >> 6) & 1);
    break;
  case 7:
    local_90 = (ulong)*(uint *)(lVar10 + 0x128);
    break;
  case 8:
    local_90 = (ulong)*(uint *)(lVar10 + 0xec);
    break;
  case 9:
    local_90 = (ulong)((uint)(*(ulong *)(lVar10 + 0x60) >> 3) & 1);
    break;
  case 10:
    local_90 = (ulong)((uint)(*(ulong *)(lVar10 + 0x60) >> 2) & 1);
    break;
  case 0xb:
    local_90 = (ulong)(*(byte *)(lVar10 + 0x148) >> 2 & 1);
    break;
  case 0xc:
    local_90 = (ulong)*(uint *)(lVar10 + 0x1bc);
    break;
  case 0xd:
    local_94 = 8;
    local_90 = CONCAT44((int)(*(ulong *)(lVar10 + 0x180) / 0xfa),
                        (int)(*(ulong *)(lVar10 + 0x60) >> 4)) & 0xffffffff00000001;
    break;
  case 0xe:
    FUN_ffffff80084c6538(s_getsockopt_ffffff80087e34b0);
    break;
  case 0xf:
    local_90 = (ulong)(*(byte *)(lVar10 + 0x13) >> 4 & 1);
    break;
  case 0x10:
    local_90 = (ulong)((uint)(*(ulong *)(param_1 + 8) >> 3) & 1);
    break;
  case 0x11:
    lVar11 = *(long *)(lVar10 + 0x1d0);
    if (0xc < (int)uVar6) {
      uVar6 = 0xc;
    }
    local_80 = FUN_ffffff800803fe10(*(undefined8 *)(lVar10 + 0x1c8));
    local_7c = -1;
    local_78 = -1;
    if (lVar11 != 0) {
      local_7c = *(int *)(lVar11 + 0x14);
      if (*(int *)(lVar11 + 0x14) == -1) {
        local_7c = DAT_ffffff80089cda98;
      }
      local_78 = *(int *)(lVar11 + 0x18);
      if (*(int *)(lVar11 + 0x18) == -1) {
        local_78 = DAT_ffffff80089cda9c;
      }
    }
    lVar11 = sp_el0;
    uVar9 = (ulong)(int)uVar6;
    bVar5 = CARRY8(param_4,uVar9);
    uVar1 = param_4 + uVar9;
    uVar2 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar11 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5) {
LAB_ffffff80084c73fc:
      uVar9 = FUN_ffffff800826fd00(param_4,&local_80,uVar9);
    }
    goto LAB_ffffff80084c7188;
  case 0x12:
    local_90 = (ulong)*(uint *)(lVar10 + 0x17c);
    break;
  case 0x13:
    local_90 = 1;
    break;
  case 0x14:
    lVar11 = *(long *)(lVar10 + 0x1d8);
    goto LAB_ffffff80084c7434;
  case 0x15:
    lVar11 = *(long *)(lVar10 + 0x1e0);
LAB_ffffff80084c7434:
    local_94 = 0x10;
    if (lVar11 != 0x7fffffffffffffff) {
      local_90 = lVar11 / 0xfa;
      local_88 = ((lVar11 % 0xfa) * 1000000) / 0xfa;
    }
    break;
  default:
    return -0x5c;
  case 0x19:
    if (*(int *)(lVar10 + 0x14) == 0) {
      uVar6 = 0;
    }
    else {
      if ((int)uVar6 < 0x10) {
        return -0x16;
      }
      iVar7 = FUN_ffffff80084e2e98(*(undefined8 *)(lVar10 + 0x30),&local_80);
      if (iVar7 != 0) {
        return iVar7;
      }
      iVar7 = FUN_ffffff8008270990(&local_80);
      uVar6 = iVar7 + 1;
      lVar11 = sp_el0;
      uVar9 = (ulong)(int)uVar6;
      bVar5 = CARRY8(param_4,uVar9);
      uVar1 = param_4 + uVar9;
      uVar2 = 0;
      if (!bVar5 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        uVar1 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5)
      {
        uVar9 = FUN_ffffff800826fd00(param_4,&local_80,uVar9);
      }
      if (uVar9 != 0) {
        return -0xe;
      }
    }
    lVar11 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_5;
    puVar3 = param_5 + 1;
    uVar1 = 0;
    if (!bVar5 || puVar3 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar11 + 8);
    }
    if (bVar5) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if (!((CARRY8((ulong)puVar3,~uVar1) || CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5)) &&
         puVar3 != (uint *)(uVar1 + !bVar5))) {
      if (((ulong)param_5 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_5 = (uint *)0x0;
      }
      *param_5 = uVar6;
      return 0;
    }
    return -0xe;
  case 0x1a:
    uVar6 = FUN_ffffff80084fd858(lVar10,param_4,uVar6);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    goto LAB_ffffff80084c718c;
  case 0x1c:
    iVar7 = (**(code **)(*(long *)(param_1 + 0x28) + 0x38))(param_1,&local_80,&local_94,2);
    if (iVar7 != 0) {
      return -0x6b;
    }
    if ((int)local_94 < (int)uVar6) {
      return -0x16;
    }
    lVar11 = sp_el0;
    uVar9 = (ulong)(int)uVar6;
    bVar5 = CARRY8(param_4,uVar9);
    uVar1 = param_4 + uVar9;
    uVar2 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar11 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5)
    goto LAB_ffffff80084c73fc;
    goto LAB_ffffff80084c7188;
  case 0x1d:
    uVar1 = *(ulong *)(lVar10 + 0x60) >> 0xb;
    uVar8 = (uint)uVar1 & 1;
    if ((uVar1 & 1) != 0) {
      uVar8 = (uint)(*(ulong *)(lVar10 + 0x60) >> 0xc) & 1 ^ 1;
    }
    local_90 = (ulong)uVar8;
    break;
  case 0x1e:
    local_90 = (ulong)(*(char *)(lVar10 + 0x12) == '\n');
    break;
  case 0x22:
    local_90 = (ulong)((uint)(*(ulong *)(param_1 + 8) >> 4) & 1);
    break;
  case 0x23:
    local_90 = (ulong)((uint)(*(ulong *)(lVar10 + 0x60) >> 0xc) & 1);
    break;
  case 0x24:
    local_90 = (ulong)*(uint *)(lVar10 + 0x1c0);
    break;
  case 0x25:
    local_90 = (ulong)*(ushort *)(lVar10 + 0x220);
    break;
  case 0x26:
    local_90 = (ulong)*(byte *)(lVar10 + 0x149);
    break;
  case 0x27:
    local_90 = (ulong)*(ushort *)(lVar10 + 0x10);
    break;
  case 0x28:
    local_90 = (ulong)((uint)(*(ulong *)(lVar10 + 0x60) >> 0x12) & 1);
    break;
  case 0x29:
    local_90 = (ulong)((uint)(*(ulong *)(lVar10 + 0x60) >> 0x14) & 1);
    break;
  case 0x2a:
    if (*(long *)(*(long *)(param_1 + 0x28) + 0xb0) == 0) {
      return -0x5f;
    }
    local_90 = (ulong)*(uint *)(lVar10 + 0x250);
    break;
  case 0x2b:
    local_90 = (ulong)((uint)(*(ulong *)(lVar10 + 0x60) >> 0x15) & 1);
    break;
  case 0x2c:
    local_90 = (ulong)((uint)(*(ulong *)(lVar10 + 0x60) >> 0x16) & 1);
    break;
  case 0x2d:
    local_90 = (ulong)((uint)(*(ulong *)(lVar10 + 0x60) >> 0x17) & 1);
    break;
  case 0x2e:
    local_90 = (ulong)*(uint *)(lVar10 + 0xe4);
    break;
  case 0x2f:
    local_90 = (ulong)*(uint *)(lVar10 + 0x158);
    break;
  case 0x30:
    local_90 = 0x40;
    break;
  case 0x31:
    local_90 = (ulong)*(uint *)(lVar10 + 0x7c);
    break;
  case 0x39:
    local_94 = 8;
    if ((int)uVar6 < 8) {
      return -0x16;
    }
    local_90 = FUN_ffffff80084fe178(lVar10);
  }
  if ((int)local_94 < (int)uVar6) {
    uVar6 = local_94;
  }
  lVar11 = sp_el0;
  uVar9 = (ulong)(int)uVar6;
  bVar5 = CARRY8(param_4,uVar9);
  uVar1 = param_4 + uVar9;
  uVar2 = 0;
  if (!bVar5 || uVar1 == 0) {
    uVar2 = *(ulong *)(lVar11 + 8);
  }
  if (bVar5) {
    uVar1 = 0xffffffffffffffff;
  }
  if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5) {
    uVar9 = FUN_ffffff800826fd00(param_4,&local_90,uVar9);
  }
LAB_ffffff80084c7188:
  if (uVar9 == 0) {
LAB_ffffff80084c718c:
    lVar11 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_5;
    puVar3 = param_5 + 1;
    uVar1 = 0;
    if (!bVar5 || puVar3 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar11 + 8);
    }
    if (bVar5) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
        puVar3 == (uint *)(uVar1 + !bVar5)) {
      if (((ulong)param_5 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_5 = (uint *)0x0;
      }
      *param_5 = uVar6;
      return 0;
    }
  }
  return -0xe;
}


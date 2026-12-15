// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008034ad0
// address: 0xffffff8008034ad0
// body: available
// range: 0xffffff8008034ad0-0xffffff8008034bf3 inclusive
// range: 0xffffff8008034bf8-0xffffff8008034d5b inclusive
// range: 0xffffff8008034d60-0xffffff8008034d6b inclusive
// range: 0xffffff8008034d70-0xffffff8008034ddb inclusive
// range: 0xffffff8008034de0-0xffffff8008034e23 inclusive
// range: 0xffffff8008034e28-0xffffff8008034ee3 inclusive
// range: 0xffffff8008034ee8-0xffffff8008034f5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff8008034ad0(int param_1,ulong param_2,long param_3,long param_4)

{
  long *plVar1;
  bool bVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined *puVar16;
  byte bVar17;
  ulong uVar18;
  long *plVar19;
  ushort *puVar20;
  ulong local_68 [4];
  ulong local_48;
  ulong local_40;
  ulong local_38;
  ulong local_30;
  ulong local_28;
  ulong local_20;
  ulong local_18;
  undefined8 local_10;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  lVar8 = sp_el0;
  plVar19 = *(long **)(lVar8 + 0x358);
  if ((param_4 != 0) || ((param_3 != 0 && (1 < param_1 - 0xeU && param_1 != 0xc)))) {
    return 0xffffffea;
  }
  cVar5 = FUN_ffffff800802b418(0x18);
  if (cVar5 == '\0') {
    return 0xffffffff;
  }
  if (param_1 == 0xd) {
    uVar9 = FUN_ffffff800817c7b8(param_2 & 0xffffffff);
    uVar18 = uVar9 & 0xfffffffffffffffc;
    if (uVar18 == 0) {
      return 0xfffffff7;
    }
    puVar20 = *(ushort **)(uVar18 + 0x20);
    if (((*puVar20 & 0xf000) == 0x8000) &&
       (cVar5 = FUN_ffffff8008163838(uVar18 + 0x10), cVar5 == '\0')) {
      uVar6 = FUN_ffffff8008168250(puVar20,1);
      if (uVar6 == 0) {
        uVar10 = FUN_ffffff800801cb88(plVar19);
        if (uVar10 != 0) {
          plVar1 = plVar19 + 0xd;
          FUN_ffffff8008681d60(plVar1);
          for (lVar8 = *plVar19; lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x10)) {
            lVar11 = *(long *)(lVar8 + 0xa0);
            if (((lVar11 != 0) && (*(long *)(lVar11 + 0x10) == *(long *)(uVar10 + 0x10))) &&
               (*(long *)(lVar11 + 0x18) == *(long *)(uVar10 + 0x18))) {
              uVar6 = 0xfffffff0;
              FUN_ffffff8008071a08(plVar1);
              goto LAB_ffffff8008034ed8;
            }
          }
          FUN_ffffff8008071a08(plVar1);
          FUN_ffffff800815d7d8(uVar10);
        }
        iVar7 = FUN_ffffff800826f530(0x12,plVar19 + 0x5c);
        if (iVar7 == 0) {
          plVar1 = (long *)(uVar18 + 0x38);
          Hint_Prefetch(plVar1,2,0,1);
          do {
            cVar5 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar2) {
              *plVar1 = *plVar1 + 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          puVar3 = (ulong *)(plVar19 + 0x61);
          Hint_Prefetch(puVar3,2,0,1);
          do {
            uVar10 = *puVar3;
            cVar5 = '\x01';
            bVar2 = (bool)ExclusiveMonitorPass(puVar3,0x10);
            if (bVar2) {
              *puVar3 = uVar18;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          if (uVar10 != 0) {
LAB_ffffff8008034ed8:
            FUN_ffffff800815d7d8(uVar10);
          }
        }
        else {
          uVar6 = 0xffffffff;
        }
      }
    }
    else {
      uVar6 = 0xfffffff3;
    }
    if ((uVar9 & 1) == 0) {
      return uVar6;
    }
    FUN_ffffff800815d7d8(uVar18);
    return uVar6;
  }
  if (param_1 == 0xc) {
    uVar6 = FUN_ffffff8008034708(plVar19,param_2,param_3);
    return uVar6;
  }
  puVar3 = (ulong *)sp_el0;
  uVar18 = 0x8000000000;
  if ((*puVar3 & 0x400000) != 0) {
    uVar18 = 0x100000000;
  }
  if (uVar18 <= param_2) {
    return 0xffffffea;
  }
  if (param_2 < _DAT_ffffff8008abc818) {
    return 0xffffffea;
  }
  uVar6 = 0xffffffea;
  FUN_ffffff8008681dc8(plVar19 + 0xd);
  lVar8 = FUN_ffffff8008136b70(plVar19,param_2);
  local_10 = 0;
  local_8 = 0;
  local_68[0] = plVar19[0x1d];
  local_68[1] = plVar19[0x1e];
  local_68[2] = plVar19[0x1f];
  local_68[3] = plVar19[0x20];
  local_48 = plVar19[0x21];
  local_40 = plVar19[0x22];
  local_38 = plVar19[0x23];
  local_30 = plVar19[0x24];
  local_28 = plVar19[0x25];
  local_20 = plVar19[0x26];
  local_18 = plVar19[0x27];
  local_4 = 0xffffffff;
  switch(param_1) {
  case 1:
    puVar4 = (undefined8 *)sp_el0;
    local_68[0] = param_2;
    if (((uint)*puVar4 >> 0x16 & 1) != 0) {
      uVar18 = 0x100000000;
      goto LAB_ffffff8008034c48;
    }
    uVar18 = 0x8000000000;
    goto LAB_ffffff8008034c50;
  case 2:
    local_68[1] = param_2;
    break;
  case 3:
    local_68[2] = param_2;
    break;
  case 4:
    local_68[3] = param_2;
    break;
  case 5:
    local_38 = param_2;
    break;
  case 6:
    local_48 = param_2;
    break;
  case 7:
    local_40 = param_2;
    break;
  case 8:
    local_30 = param_2;
    break;
  case 9:
    local_28 = param_2;
    break;
  case 10:
    local_20 = param_2;
    break;
  case 0xb:
    local_18 = param_2;
    break;
  default:
    goto switchD_ffffff8008034c0c_default;
  }
  puVar3 = (ulong *)sp_el0;
  uVar18 = 0x8000000000;
  if ((*puVar3 & 0x400000) != 0) {
    uVar18 = 0x100000000;
  }
  param_2 = plVar19[0x1d];
LAB_ffffff8008034c48:
  local_68[0] = param_2;
  if (param_2 < uVar18) {
LAB_ffffff8008034c50:
    if (_DAT_ffffff8008abc818 <= local_68[0]) {
      bVar17 = 8;
      puVar16 = (undefined *)0xffffff8008698d68;
      while ((*(ulong *)((long)local_68 + (ulong)bVar17) < uVar18 &&
             (_DAT_ffffff8008abc818 <= *(ulong *)((long)local_68 + (ulong)bVar17)))) {
        if (puVar16 + 1 == &DAT_ffffff8008698d72) {
          uVar12 = 0;
          if (local_68[1] <= local_68[0]) {
            uVar12 = 0xffffffea;
          }
          uVar13 = 0xffffffea;
          if (local_68[2] < local_68[3]) {
            uVar13 = 0;
          }
          uVar14 = 0xffffffea;
          if (local_48 <= local_40) {
            uVar14 = 0;
          }
          uVar15 = 0;
          if (local_28 < local_30) {
            uVar15 = 0xffffffea;
          }
          uVar6 = 0;
          if (local_18 < local_20) {
            uVar6 = 0xffffffea;
          }
          uVar6 = uVar14 | uVar15 | uVar12 | uVar13 | uVar6;
          if (uVar6 != 0) goto switchD_ffffff8008034c0c_default;
          if (local_68[3] < local_40 && local_68[3] < local_48) {
            lVar11 = sp_el0;
            uVar18 = *(ulong *)(*(long *)(lVar11 + 0x610) + 0x278);
            if ((uVar18 == 0xffffffffffffffff) ||
               ((local_68[3] + local_40) - (local_68[2] + local_48) <= uVar18)) {
              if (((param_1 == 5) || ((4 < param_1 && (param_1 - 8U < 4)))) && (lVar8 == 0)) {
                uVar6 = 0xfffffff2;
              }
              else {
                plVar19[0x1d] = local_68[0];
                plVar19[0x1e] = local_68[1];
                plVar19[0x1f] = local_68[2];
                plVar19[0x20] = local_68[3];
                plVar19[0x21] = local_48;
                plVar19[0x22] = local_40;
                plVar19[0x23] = local_38;
                plVar19[0x24] = local_30;
                plVar19[0x25] = local_28;
                plVar19[0x26] = local_20;
                plVar19[0x27] = local_18;
              }
              goto switchD_ffffff8008034c0c_default;
            }
          }
          uVar6 = 0xffffffea;
          goto switchD_ffffff8008034c0c_default;
        }
        bVar17 = puVar16[2];
        puVar16 = puVar16 + 1;
      }
    }
  }
  uVar6 = 0xffffffea;
switchD_ffffff8008034c0c_default:
  FUN_ffffff8008071a58(plVar19 + 0xd);
  return uVar6;
}


// 功能：功能未能确认；根据 *(undefined4 *)(lVar2 + 8) 分派处理分支。
// rea decompile_all
// name: FUN_ffffff800865120c
// address: 0xffffff800865120c
// body: available
// range: 0xffffff800865120c-0xffffff8008651393 inclusive
// range: 0xffffff8008651398-0xffffff800865147b inclusive
// range: 0xffffff8008651480-0xffffff80086514b3 inclusive
// range: 0xffffff80086514b8-0xffffff800865151f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800865120c(undefined8 param_1,undefined4 *param_2)

{
  long *plVar1;
  long lVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  ushort *puVar8;
  long lVar9;
  ushort *puVar10;
  ulong uVar11;
  undefined8 local_58;
  undefined8 local_50;
  long local_48 [3];
  long local_30;
  ulong local_28;
  ushort *local_20;
  ulong local_18;
  undefined8 local_10;
  ushort *local_8;
  
  FUN_ffffff8008014090();
  local_8 = (ushort *)0x0;
  lVar6 = *(long *)(param_2 + 8);
  local_30 = 0;
  local_20 = (ushort *)0x0;
  local_18 = 0;
  plVar1 = *(long **)(param_2 + 0xc);
  lVar2 = *(long *)(param_2 + 0xe);
  if (*(long *)(lVar6 + 0x198) == 0) {
    return 0xffffffea;
  }
  if (*(long *)(*plVar1 + 0x1d8) == 0) {
LAB_ffffff800865127c:
    return 0xffffffa1;
  }
  switch(*(undefined4 *)(lVar2 + 8)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 7:
  case 8:
  case 9:
    break;
  default:
    goto LAB_ffffff800865127c;
  case 10:
    if (*(long *)(lVar6 + 0x130) == 0) {
      return 0xffffffea;
    }
  }
  if (*(long *)(lVar6 + 0x2b8) == 0) {
    local_28 = (ulong)(*(long *)(lVar6 + 0x360) != 0);
    if ((*(long *)(lVar6 + 0x360) != 0) && ((*(uint *)((long)plVar1 + 0x2d4) >> 0x14 & 1) == 0)) {
      return 0xffffffea;
    }
  }
  else {
    if ((*(uint *)((long)plVar1 + 0x2d4) >> 0x14 & 1) == 0) {
      return 0xffffffea;
    }
    uVar4 = *(uint *)(*(long *)(lVar6 + 0x2b8) + 4);
    local_28 = (ulong)uVar4 << 0x20;
    if (uVar4 < 10) {
      return 0xffffffea;
    }
    if (*(ushort *)(plVar1 + 0x6b) < uVar4) {
      return 0xffffffea;
    }
    local_28 = CONCAT71(local_28._1_7_,*(long *)(lVar6 + 0x360) != 0);
  }
  local_48[0] = 0;
  local_10 = (ulong)CONCAT11(*(long *)(lVar6 + 0x470) != 0,*(long *)(lVar6 + 0x438) != 0);
  if (*(long *)(lVar6 + 0x130) == 0) {
LAB_ffffff8008651500:
    if ((char)local_28 != '\0') {
      return 0xffffffea;
    }
    lVar6 = 0;
  }
  else {
    uVar7 = FUN_ffffff800864f670(plVar1,param_2 + 8,local_48);
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    lVar6 = local_48[0];
    if (local_48[0] == 0) goto LAB_ffffff8008651500;
  }
  puVar8 = *(ushort **)(*(long *)(param_2 + 8) + 0x198);
  puVar10 = *(ushort **)(*(long *)(param_2 + 8) + 0x668);
  local_20 = puVar8 + 2;
  local_18 = (ulong)(int)(*puVar8 - 4);
  if (puVar10 != (ushort *)0x0) {
    if ((*puVar10 - 4 & 1) != 0) {
      return 0xffffffea;
    }
    local_8 = puVar10 + 2;
    iVar5 = (int)((ulong)(long)(int)(*puVar10 - 4) >> 1);
    local_10 = CONCAT44(iVar5,(undefined4)local_10);
    if (0 < iVar5) {
      if (local_18 <= puVar10[2]) {
        return 0xffffffea;
      }
      puVar8 = puVar10 + 3;
      while (puVar8 != puVar10 + (ulong)(iVar5 - 1) + 3) {
        uVar3 = *puVar8;
        puVar8 = puVar8 + 1;
        if (local_18 <= uVar3) {
          return 0xffffffea;
        }
      }
    }
  }
  if (local_10._1_1_ == '\0') {
    lVar9 = FUN_ffffff80084cc840(0xe80,0x24000c0,0,0xffffffff);
    if (lVar9 != 0) {
      lVar6 = FUN_ffffff8008512bb0(lVar9,param_2[1],*param_2,&DAT_ffffff8008a78b40,0,0x3b);
      if (lVar6 == 0) {
        uVar11 = 0xffffff97;
      }
      else {
        local_30 = local_48[0];
        uVar4 = FUN_ffffff800865c6c8(plVar1,lVar2,&local_30,&local_58);
        uVar11 = (ulong)uVar4;
        if (uVar4 == 0) {
          local_50 = local_58;
          uVar11 = 0xffffff97;
          iVar5 = FUN_ffffff8008298a58(lVar9,0x58,8,&local_50,0xe5);
          if (iVar5 == 0) {
            *(int *)(lVar6 + -0x14) =
                 ((int)*(undefined8 *)(lVar9 + 0xc0) + *(int *)(lVar9 + 0xb8)) -
                 ((int)lVar6 + -0x14);
            uVar4 = FUN_ffffff8008511e48
                              (*(undefined8 *)(*(long *)(param_2 + 10) + 0x118),lVar9,param_2[1],
                               0x40);
            if (0 < (int)uVar4) {
              uVar4 = 0;
            }
            return (ulong)uVar4;
          }
        }
      }
LAB_ffffff80086514e0:
      FUN_ffffff80084c9b70(lVar9);
      return uVar11;
    }
    uVar7 = 0xfffffff4;
  }
  else {
    lVar9 = 0;
    local_30 = lVar6;
    uVar4 = FUN_ffffff800865c6c8(plVar1,lVar2,&local_30,&local_58);
    uVar11 = (ulong)uVar4;
    uVar7 = 0;
    if (uVar4 != 0) goto LAB_ffffff80086514e0;
  }
  return uVar7;
}


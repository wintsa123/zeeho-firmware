// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_ffffff80085d3818
// address: 0xffffff80085d3818
// body: available
// range: 0xffffff80085d3818-0xffffff80085d3983 inclusive
// range: 0xffffff80085d3988-0xffffff80085d3a43 inclusive
// range: 0xffffff80085d3a48-0xffffff80085d3a93 inclusive
// range: 0xffffff80085d3a98-0xffffff80085d3ac7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80085d3818(undefined4 *param_1,short *param_2,int param_3)

{
  short *psVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  uint uVar8;
  undefined2 local_10;
  short local_e;
  undefined4 local_c;
  
  plVar7 = (long *)0x0;
  FUN_ffffff8008014090();
  uVar2 = DAT_ffffff800870c1f8;
  if ((1 << (ulong)(*(byte *)((long)param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    plVar7 = *(long **)(param_1 + 0xaa);
  }
  if (*param_2 == 2) {
    if ((*(byte *)((long)param_1 + 0x13) >> 5 & 1) != 0) {
      return -0x61;
    }
    iVar6 = FUN_ffffff800855ab68(param_1,param_2,param_3);
    goto LAB_ffffff80085d39a4;
  }
  if (param_3 < 0x18) {
    return -0x16;
  }
  if (*param_2 != 10) {
    return -0x61;
  }
  uVar8 = 0;
  if ((*(byte *)((long)plVar7 + 0x46) >> 1 & 1) != 0) {
    uVar8 = *(uint *)(param_2 + 2) & 0xffffff0f;
  }
  psVar1 = param_2 + 4;
  if (*(long *)(param_2 + 4) == 0 && *(long *)(param_2 + 8) == 0) {
    if (param_1[0x14] == -0x10000 && *(long *)(param_1 + 0x12) == 0) {
      param_2[4] = 0;
      param_2[5] = 0;
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      param_2[9] = -1;
      param_2[10] = 0x7f;
      param_2[0xb] = 0x100;
      goto LAB_ffffff80085d38c0;
    }
    *(undefined8 *)psVar1 = DAT_ffffff800870c1f0;
    *(undefined8 *)(param_2 + 8) = uVar2;
    uVar5 = FUN_ffffff80085ddc70(psVar1);
  }
  else {
LAB_ffffff80085d38c0:
    uVar5 = FUN_ffffff80085ddc70(psVar1);
  }
  if ((uVar5 >> 0xc & 1) == 0) {
    if (((uVar5 >> 5 & 1) != 0) || (((uVar5 >> 1 & 1) != 0 && ((uVar5 & 0x30) != 0)))) {
      if ((param_3 < 0x1c) || (iVar6 = *(int *)(param_2 + 0xc), iVar6 == 0)) {
        if (param_1[5] == 0) {
          if (((uVar5 & 0xffff) >> 1 & 1) == 0) {
            return -0x16;
          }
          lVar4 = plVar7[8];
          param_1[5] = (int)lVar4;
          if ((int)lVar4 == 0) {
            return -0x16;
          }
        }
      }
      else {
        if ((param_1[5] != 0) && (iVar6 != param_1[5])) {
          return -0x16;
        }
        param_1[5] = iVar6;
      }
    }
    uVar2 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)psVar1;
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    *(uint *)(plVar7 + 6) = uVar8;
    *(short *)(param_1 + 3) = param_2[1];
    iVar6 = FUN_ffffff80085d34c8(param_1,1);
    if (iVar6 != 0) {
      return iVar6;
    }
    *(undefined1 *)((long)param_1 + 0x12) = 1;
    iVar6 = FUN_ffffff800827e210();
    if (iVar6 == 0) {
      iVar6 = 1;
    }
    param_1[0x37] = iVar6;
    return 0;
  }
  if ((*(byte *)((long)param_1 + 0x13) >> 5 & 1) != 0) {
    return -0x65;
  }
  local_e = param_2[1];
  local_c = *(undefined4 *)(param_2 + 10);
  local_10 = 2;
  iVar6 = FUN_ffffff800855ab68(param_1,&local_10,0x10);
LAB_ffffff80085d39a4:
  if (iVar6 == 0) {
    *(undefined8 *)(param_1 + 0xe) = 0;
    param_1[0x10] = 0xffff0000;
    param_1[0x11] = *param_1;
    if ((*plVar7 == 0 && plVar7[1] == 0) ||
       (((int)plVar7[1] == -0x10000 && *plVar7 == 0 && (*(int *)((long)plVar7 + 0xc) == 0)))) {
      uVar3 = param_1[0xac];
      *plVar7 = 0;
      *(undefined4 *)(plVar7 + 1) = 0xffff0000;
      *(undefined4 *)((long)plVar7 + 0xc) = uVar3;
    }
    if ((*(long *)(param_1 + 0x12) == 0 && *(long *)(param_1 + 0x14) == 0) ||
       ((param_1[0x14] == -0x10000 && *(long *)(param_1 + 0x12) == 0 && (param_1[0x15] == 0)))) {
      *(undefined8 *)(param_1 + 0x12) = 0;
      param_1[0x14] = 0xffff0000;
      param_1[0x15] = param_1[1];
      if (*(code **)(*(long *)(param_1 + 10) + 0xa8) != (code *)0x0) {
        (**(code **)(*(long *)(param_1 + 10) + 0xa8))(param_1);
      }
    }
  }
  return iVar6;
}


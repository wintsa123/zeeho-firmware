// 功能：功能未能确认；可见将 7 写入 lVar8 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_ffffff800856f430
// address: 0xffffff800856f430
// body: available
// range: 0xffffff800856f430-0xffffff800856f63b inclusive
// range: 0xffffff800856f640-0xffffff800856f653 inclusive
// range: 0xffffff800856f658-0xffffff800856f663 inclusive
// range: 0xffffff800856f668-0xffffff800856f68f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800856f430(long *param_1,long param_2,int param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  uint uStack_c;
  undefined2 local_8;
  undefined2 local_6;
  
  FUN_ffffff8008014090();
  lVar8 = *param_1;
  lVar10 = *(long *)(lVar8 + 0x498);
  if (param_2 == 0) {
    if (param_3 == 0x22) goto LAB_ffffff800856f668;
    uVar9 = 0;
  }
  else {
    uVar9 = *(uint *)(param_2 + 8);
    if (param_3 == 0x22) {
LAB_ffffff800856f668:
      uVar7 = FUN_ffffff800856f300(param_1,param_2);
      return uVar7;
    }
    if (((uVar9 & 0xffffff) == 0xe0) && (*(int *)(lVar10 + 0x644) == 0)) {
      return 0;
    }
  }
  local_38 = *(undefined4 *)(lVar8 + 0x128);
  uStack_34 = 1;
  uVar3 = uVar9;
  if (param_3 == 0x17) {
    uVar3 = 0x20000e0;
  }
  local_2c = 0;
  local_2b = 0;
  local_2a = 2;
  local_29 = 0;
  local_8 = 0;
  local_6 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_14 = 0;
  local_10 = 0;
  uStack_c = uVar3;
  uVar5 = FUN_ffffff8008529bc0(lVar10,&local_38,0);
  if (uVar5 < 0xfffffffffffff001) {
    iVar2 = ((uint)*(ushort *)(lVar8 + 0x246) + (uint)*(ushort *)(lVar8 + 0x24a) & 0xfffffff0) +
            0x10;
    lVar8 = FUN_ffffff80084cc840(*(ushort *)(lVar8 + 0x24c) + 0x20 + iVar2,0x2080020,0,0xffffffff);
    if (lVar8 == 0) {
      FUN_ffffff80084ec600(uVar5);
      uVar7 = 0xffffffff;
    }
    else {
      *(ulong *)(lVar8 + 0x58) = uVar5;
      lVar11 = *(long *)(lVar8 + 0xc0);
      lVar1 = *(long *)(lVar8 + 200) + (long)iVar2;
      *(long *)(lVar8 + 200) = lVar1;
      uVar5 = lVar1 - lVar11;
      *(int *)(lVar8 + 0xb8) = *(int *)(lVar8 + 0xb8) + iVar2;
      *(undefined4 *)(lVar8 + 0x90) = 7;
      *(short *)(lVar8 + 0xb4) = (short)uVar5;
      uVar5 = uVar5 & 0xffff;
      lVar1 = lVar11 + uVar5;
      FUN_ffffff80084cdec8(lVar8,0x18);
      *(undefined1 *)(lVar11 + uVar5) = 0x46;
      *(undefined1 *)(lVar1 + 8) = 1;
      *(undefined1 *)(lVar1 + 1) = 0xc0;
      *(undefined2 *)(lVar1 + 6) = 0x40;
      *(uint *)(lVar1 + 0x10) = uVar3;
      *(undefined1 *)(lVar1 + 9) = 2;
      *(undefined4 *)(lVar1 + 0xc) = local_10;
      lVar11 = *(long *)(lVar8 + 0xc0) + (ulong)*(ushort *)(lVar8 + 0xb4);
      if (((*(ushort *)(lVar11 + 6) >> 6 & 1) == 0) || ((*(byte *)(lVar8 + 0x88) >> 3 & 1) != 0)) {
        FUN_ffffff80085279f0(lVar10,lVar11,1);
      }
      else {
        *(undefined2 *)(lVar11 + 4) = 0;
      }
      *(undefined1 *)(lVar1 + 0x15) = 4;
      *(undefined1 *)(lVar1 + 0x14) = 0x94;
      *(undefined1 *)(lVar1 + 0x16) = 0;
      *(undefined1 *)(lVar1 + 0x17) = 0;
      puVar6 = (undefined1 *)FUN_ffffff80084cdec8(lVar8,8);
      *puVar6 = (char)param_3;
      puVar6[1] = 0;
      *(undefined2 *)(puVar6 + 2) = 0;
      *(uint *)(puVar6 + 4) = uVar9;
      uVar4 = FUN_ffffff8008298e10(puVar6,8);
      *(undefined2 *)(puVar6 + 2) = uVar4;
      uVar7 = FUN_ffffff8008532248(lVar10,*(undefined8 *)(lVar8 + 0x18),lVar8);
    }
  }
  else {
    uVar7 = 0xffffffff;
  }
  return uVar7;
}


// 功能：功能未能确认；可见将 0x80000001 写入 lVar9 偏移 0x8c 处的操作。
// rea decompile_all
// name: FUN_ffffff80082f2c18
// address: 0xffffff80082f2c18
// body: available
// range: 0xffffff80082f2c18-0xffffff80082f2e9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f2c18(ulong param_1,ulong param_2,long *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int *piVar10;
  int *piVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 *local_110;
  undefined1 *local_108;
  undefined1 *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  int local_b8 [14];
  undefined1 auStack_80 [8];
  undefined4 local_78 [14];
  undefined1 auStack_40 [64];
  
  param_1 = param_1 & 0xffffffff;
  param_2 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar9 = *(long *)(&DAT_ffffff8008ac60f0 + param_1 * 0x80) + param_2 * 0xe0;
  if (param_4 == 0) {
    iVar7 = -0x7fffffff;
    iVar8 = -0x7fffffff;
    *(undefined4 *)(lVar9 + 0x8c) = 0x80000001;
    *(undefined4 *)(lVar9 + 0x90) = 0x80000001;
    iVar14 = 0x7fffffff;
    iVar13 = 0x7fffffff;
    *(undefined4 *)(lVar9 + 0x84) = 0x7fffffff;
    *(undefined4 *)(lVar9 + 0x88) = 0x7fffffff;
  }
  else {
    iVar1 = 0x7fffffff;
    lVar4 = 0;
    iVar6 = 0x7fffffff;
    iVar5 = 0;
    iVar2 = 0;
    do {
      lVar3 = param_3[lVar4];
      lVar4 = lVar4 + 1;
      iVar13 = *(int *)(lVar3 + 8);
      iVar8 = *(int *)(lVar3 + 0xc);
      iVar14 = iVar13 + *(int *)(lVar3 + 0x10);
      if (iVar13 < iVar1) {
        iVar1 = iVar13;
      }
      iVar13 = iVar8 + *(int *)(lVar3 + 0x14);
      if (iVar8 < iVar6) {
        iVar6 = iVar8;
      }
      if (iVar5 < iVar14) {
        iVar5 = iVar14;
      }
      if (iVar2 < iVar13) {
        iVar2 = iVar13;
      }
    } while ((uint)lVar4 < param_4);
    local_e8 = auStack_40;
    iVar14 = 0x7fffffff;
    *(int *)(lVar9 + 0x84) = iVar1;
    *(int *)(lVar9 + 0x88) = iVar6;
    iVar13 = 0x7fffffff;
    iVar8 = 0;
    iVar7 = 0;
    *(int *)(lVar9 + 0x8c) = iVar5 - iVar1;
    *(int *)(lVar9 + 0x90) = iVar2 - iVar6;
    piVar10 = (int *)(lVar9 + 0x14);
    puVar12 = auStack_80;
    puVar15 = auStack_c0;
    do {
      lVar4 = *param_3;
      local_e0 = *(undefined8 *)(lVar4 + 0x88);
      uStack_d8 = *(undefined8 *)(lVar4 + 0x90);
      local_d0 = *(undefined8 *)(lVar4 + 0x98);
      uStack_c8 = *(undefined8 *)(lVar4 + 0xa0);
      FUN_ffffff80082f8e80
                (param_1,param_2,*(undefined4 *)(lVar9 + 0xb8),lVar9,&local_e0,lVar4 + 8,puVar15,
                 puVar12,local_e8);
      local_e8 = local_e8 + 0x10;
      iVar1 = FUN_ffffff80082f92b8
                        (param_1,param_2,*(int *)(lVar4 + 8) - *(int *)(lVar9 + 0x84),
                         *(undefined4 *)(puVar12 + 8));
      *piVar10 = iVar1;
      iVar2 = FUN_ffffff80082f92b8
                        (param_1,param_2,*(int *)(lVar4 + 0xc) - *(int *)(lVar9 + 0x88),
                         *(undefined4 *)(puVar12 + 0xc));
      piVar10[1] = iVar2;
      iVar6 = *(int *)(puVar15 + 8);
      piVar10[2] = iVar6;
      iVar1 = *(int *)(puVar15 + 0xc);
      piVar10[3] = iVar1;
      iVar1 = iVar2 + iVar1;
      piVar11 = piVar10 + 4;
      iVar5 = *piVar10;
      iVar6 = iVar5 + iVar6;
      if (iVar5 < iVar14) {
        iVar14 = iVar5;
      }
      if (iVar2 < iVar13) {
        iVar13 = iVar2;
      }
      if (iVar8 < iVar6) {
        iVar8 = iVar6;
      }
      if (iVar7 < iVar1) {
        iVar7 = iVar1;
      }
      param_3 = param_3 + 1;
      piVar10 = piVar11;
      puVar12 = puVar12 + 0x10;
      puVar15 = puVar15 + 0x10;
    } while ((int *)(lVar9 + (ulong)(param_4 - 1) * 0x10 + 0x24) != piVar11);
    iVar8 = iVar8 - iVar14;
    iVar7 = iVar7 - iVar13;
  }
  local_108 = auStack_80;
  local_110 = auStack_40;
  *(int *)(lVar9 + 100) = iVar14;
  *(int *)(lVar9 + 0x68) = iVar13;
  *(int *)(lVar9 + 0x6c) = iVar8;
  *(int *)(lVar9 + 0x70) = iVar7;
  *(undefined8 *)(lVar9 + 0x54) = *(undefined8 *)(lVar9 + 100);
  *(undefined8 *)(lVar9 + 0x5c) = *(undefined8 *)(lVar9 + 0x6c);
  FUN_ffffff80082f9338(param_4,local_108,local_110,lVar9 + 0x94,lVar9 + 0xa4);
  return 0;
}


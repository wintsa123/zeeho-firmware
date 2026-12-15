// 功能：功能未能确认；检查 param_2 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80080b13e8
// address: 0xffffff80080b13e8
// body: available
// range: 0xffffff80080b13e8-0xffffff80080b14cb inclusive
// range: 0xffffff80080b14d0-0xffffff80080b14db inclusive
// range: 0xffffff80080b14e0-0xffffff80080b1513 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80080b13e8(ulong *param_1,ulong param_2)

{
  ushort uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  int iVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  puVar3 = PTR_s_null_ffffff80087ae7f1_0xf_ffffff80080b1528;
  puVar2 = PTR_PTR_ffffff80080b1520;
  uVar6 = *(ulong *)PTR_s_dl__ffffff80087ae6f1_0xf_ffffff80080b1518;
  if (uVar6 <= param_2) {
    *param_1 = param_2;
    uVar5 = FUN_ffffff80080b0800
                      ((int)param_2 - (int)uVar6,param_1 + 1,(long)param_1 + 0x14,
                       (long)param_1 + 0x15,(long)param_1 + 0x95,param_1 + 0x1a);
    return ~uVar5 >> 0x1f;
  }
  if (param_2 == *param_1) {
    uVar6 = (ulong)(uint)param_1[2];
  }
  else {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    pbVar7 = puVar3 + *(long *)(puVar2 + (param_2 >> 8) * 8);
    if ((param_2 & 0xff) != 0) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        pbVar7 = pbVar7 + (ulong)*pbVar7 + 1;
      } while ((ulong)(long)iVar8 < (param_2 & 0xff));
    }
    *param_1 = param_2;
    uVar6 = (long)pbVar7 - (long)puVar3 & 0xffffffff;
    *(int *)(param_1 + 2) = (int)((long)pbVar7 - (long)puVar3);
  }
  puVar2 = PTR_DAT_ffffff80080b1540;
  uVar5 = *(uint *)(PTR_s_ee_pcp__lu_free_cma__lu_ffffff80087929f8_0x108_ffffff80080b1530 +
                   (long)(int)param_2 * 4);
  lVar9 = *(long *)PTR_s___d_in_fd__d_in_crop__d__d__d__d_ffffff80087ae5e9_0x17_ffffff80080b1538;
  uVar1 = *(ushort *)(PTR_PTR_ffffff80080b1548 + (ulong)(byte)puVar3[(int)uVar6 + 1] * 2);
  *(undefined1 *)((long)param_1 + 0x95) = 0;
  param_1[1] = (ulong)uVar5 + lVar9;
  *(undefined *)((long)param_1 + 0x14) = puVar2[(int)(uint)uVar1];
  uVar4 = FUN_ffffff80080b1198(uVar6,(long)param_1 + 0x15);
  *(undefined4 *)(param_1 + 2) = uVar4;
  *param_1 = *param_1 + 1;
  return 1;
}


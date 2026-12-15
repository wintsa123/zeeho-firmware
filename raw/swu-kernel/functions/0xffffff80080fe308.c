// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80080fe308
// address: 0xffffff80080fe308
// body: available
// range: 0xffffff80080fe308-0xffffff80080fe49b inclusive
// range: 0xffffff80080fe4a0-0xffffff80080fe4ab inclusive
// range: 0xffffff80080fe4b0-0xffffff80080fe4d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80080fe308(undefined8 *param_1,ulong param_2)

{
  long lVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  undefined4 local_28 [2];
  undefined8 local_20;
  code *pcStack_18;
  undefined8 ****local_10;
  undefined8 ****local_8;
  
  FUN_ffffff8008014090();
  bVar5 = false;
  uVar8 = (ulong)((long)param_1 * 0x61c8864680b583eb) >> 0x38;
  lVar1 = uVar8 * 0x18;
  puVar2 = &DAT_ffffff80089b6c00 + lVar1;
  iVar9 = (int)param_2;
  if (iVar9 == 0) {
    puVar7 = param_1;
    if ((param_1[4] & 1) != 0) {
      puVar7 = (undefined8 *)(param_1[4] - 1);
    }
    if (((uint)*puVar7 >> 3 & 1) == 0) {
      if ((param_1[4] & 1) == 0) {
        puVar7 = param_1;
      }
      else {
        puVar7 = (undefined8 *)(param_1[4] - 1);
      }
      bVar5 = false;
      if (((uint)*puVar7 >> 7 & 1) != 0) {
        bVar5 = true;
      }
    }
    else {
      DataMemoryBarrier(2,1);
      bVar5 = false;
    }
  }
  iVar3 = iVar9 + 0x3f;
  if (-1 < iVar9) {
    iVar3 = iVar9;
  }
  local_20 = sp_el0;
  pcStack_18 = FUN_ffffff80080fe1d0;
  uVar10 = 1L << (param_2 & 0x3f);
  local_28[0] = 0;
  local_10 = &local_10;
  local_8 = &local_10;
  do {
    FUN_ffffff8008683ba8(puVar2);
    if (&local_10 == (undefined8 *****)local_10) {
      local_10 = *(undefined8 *****)(&DAT_ffffff80089b6c08 + lVar1);
      local_10[1] = &local_10;
      *(undefined8 ******)(&DAT_ffffff80089b6c08 + lVar1) = &local_10;
      local_8 = (undefined8 ****)(&DAT_ffffff80089b6c08 + uVar8 * 0x18);
      FUN_ffffff800826f480(1,param_1);
    }
    lVar4 = sp_el0;
    *(undefined8 *)(lVar4 + 0x18) = 2;
    DataMemoryBarrier(2,3);
    FUN_ffffff8008684060(puVar2);
    if ((uVar10 & param_1[iVar3 >> 6]) != 0) {
      FUN_ffffff800867f558(0x7fffffffffffffff);
    }
  } while ((uVar10 & param_1[iVar3 >> 6]) != 0);
  uVar6 = FUN_ffffff800806dd70(puVar2,local_28);
  if (bVar5) {
    if ((param_1[4] & 1) != 0) {
      param_1 = (undefined8 *)(param_1[4] - 1);
    }
    uVar6 = *param_1;
  }
  return uVar6;
}


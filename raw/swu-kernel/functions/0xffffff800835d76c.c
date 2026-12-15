// 功能：功能未能确认；通过 &DAT_ffffff80086ea3c8 + uVar9 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800835d76c
// address: 0xffffff800835d76c
// body: available
// range: 0xffffff800835d76c-0xffffff800835d863 inclusive
// range: 0xffffff800835d868-0xffffff800835d8e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff800835d76c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong *puVar4;
  ulong *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  code *pcVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong local_18 [2];
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (_DAT_ffffff8008acfb60 != (uint *)0x0) {
    FUN_ffffff800835ce70();
    _DAT_ffffff8008acfb60 = (uint *)0x0;
  }
  iVar3 = FUN_ffffff800835d5c0(&DAT_ffffff8008acfb60,param_3);
  if (iVar3 < 0) {
    param_4 = 0xffffffffffffffea;
  }
  else if (*_DAT_ffffff8008acfb60 != 0) {
    uVar10 = 0;
    do {
      uVar7 = -(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4;
      uVar9 = 0;
      puVar4 = (ulong *)0xffffff80086ea3a8;
      uVar11 = *(ulong *)(*(long *)(_DAT_ffffff8008acfb60 + 2) + uVar7);
      uVar2 = *(undefined4 *)(*(long *)(_DAT_ffffff8008acfb60 + 2) + uVar7 + 8);
      uVar7 = DAT_ffffff80086ea3b0;
      local_18[0] = uVar11;
      if (uVar11 < 0x1000000) goto LAB_ffffff800835d818;
      while (uVar7 <= uVar11) {
LAB_ffffff800835d818:
        do {
          puVar5 = puVar4;
          uVar1 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar1;
          puVar4 = puVar5 + 8;
          if (uVar1 == 4) {
            uVar9 = 0xfffffffa;
            goto LAB_ffffff800835d86c;
          }
        } while (uVar11 < *puVar4);
        uVar7 = puVar5[9];
      }
      pcVar8 = *(code **)((long)&DAT_ffffff80086ea3c0 +
                         (-(uVar9 >> 0x1f) & 0xffffffc000000000 | uVar9 << 6));
      if (pcVar8 == (code *)0x0) {
LAB_ffffff800835d86c:
        local_8 = uVar11;
      }
      else {
        local_8 = (*pcVar8)(uVar11,4);
      }
      uVar9 = -(uVar9 >> 0x1f) & 0xffffffc000000000 | uVar9 << 6;
      pcVar8 = *(code **)((long)&PTR_FUN_ffffff80086ea3e0 + uVar9);
      uVar6 = (**(code **)((long)&PTR_FUN_ffffff80086ea3d0 + uVar9))(local_18,uVar11);
      (*pcVar8)(uVar2,uVar6);
      if (*(code **)(&DAT_ffffff80086ea3c8 + uVar9) != (code *)0x0) {
        (**(code **)(&DAT_ffffff80086ea3c8 + uVar9))(local_8);
      }
      uVar1 = (int)uVar10 + 1;
      uVar10 = (ulong)uVar1;
    } while (uVar1 < *_DAT_ffffff8008acfb60);
  }
  return param_4;
}


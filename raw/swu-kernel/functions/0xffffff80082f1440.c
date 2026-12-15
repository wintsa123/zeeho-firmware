// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_ffffff80082f1440
// address: 0xffffff80082f1440
// body: available
// range: 0xffffff80082f1440-0xffffff80082f15af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f1440(undefined4 param_1,long param_2,int param_3)

{
  undefined4 *puVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  FUN_ffffff80082f43d0(param_1,param_2,param_3);
  lVar9 = FUN_ffffff80082f2fb8(param_1);
  lVar9 = *(long *)(lVar9 + 0x38);
  uVar8 = FUN_ffffff80082f1de8(param_1);
  puVar10 = (undefined4 *)FUN_ffffff8008150d68((ulong)uVar8 * 0x90,0x24080c0);
  if (puVar10 == (undefined4 *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087af280,s_disp_al_layer_enhance_apply_ffffff80086db168);
  }
  else {
    FUN_ffffff8008270600(puVar10,0,(ulong)uVar8 * 0x90);
    if (param_3 != 0) {
      lVar2 = param_2 + (ulong)(param_3 - 1) * 0x158 + 0x158;
      do {
        if ((*(char *)(param_2 + 0x130) != '\0') &&
           (uVar7 = (ulong)*(uint *)(param_2 + 0x134), *(uint *)(param_2 + 0x134) < uVar8)) {
          uVar12 = (ulong)*(uint *)(param_2 + 0x138);
          uVar6 = *(undefined4 *)(param_2 + 0x94);
          uVar5 = *(undefined4 *)(param_2 + 0x6c);
          uVar3 = *(undefined4 *)(param_2 + 0x48);
          uVar4 = *(undefined4 *)(param_2 + 0x4c);
          puVar10[uVar7 * 0x24 + uVar12 * 8 + 6] = *(undefined4 *)(param_2 + 0x8c);
          puVar10[uVar7 * 0x24 + uVar12 * 8 + 7] = uVar6;
          puVar10[uVar7 * 0x24 + uVar12 * 8 + 4] = uVar3;
          puVar10[uVar7 * 0x24 + uVar12 * 8 + 5] = uVar4;
          puVar10[uVar7 * 0x24 + uVar12 * 8 + 10] = 1;
          puVar10[uVar7 * 0x24 + uVar12 * 8 + 0xb] = uVar5;
        }
        param_2 = param_2 + 0x158;
      } while (param_2 != lVar2);
    }
    if (uVar8 != 0) {
      puVar11 = puVar10;
      do {
        puVar1 = puVar11 + 0x24;
        *puVar11 = *(undefined4 *)(lVar9 + 0x6c);
        puVar11[1] = *(undefined4 *)(lVar9 + 0x70);
        puVar11[2] = *(undefined4 *)(lVar9 + 0x8c);
        puVar11[3] = *(undefined4 *)(lVar9 + 0x90);
        puVar11 = puVar1;
      } while (puVar10 + ((ulong)(uVar8 - 1) + 1) * 0x24 != puVar1);
    }
    FUN_ffffff80082fd628(param_1,puVar10);
    FUN_ffffff8008151e68(puVar10);
  }
  return 0;
}


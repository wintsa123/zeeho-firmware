// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082de8c8
// address: 0xffffff80082de8c8
// body: available
// range: 0xffffff80082de8c8-0xffffff80082de98b inclusive
// range: 0xffffff80082de990-0xffffff80082dea73 inclusive
// range: 0xffffff80082dea78-0xffffff80082deaf3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80082de8c8(long param_1)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082de308();
  }
  else {
    lVar9 = *(long *)(param_1 + 0xd0);
    if (lVar9 != 0) {
      if (*(long *)(lVar9 + 0xf8) != 0) {
        FUN_ffffff8008310b98(*(undefined8 *)(lVar9 + 0xf0));
      }
      lVar4 = FUN_ffffff800830e240(*(undefined8 *)(lVar9 + 0xf0));
      if (lVar4 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_hdmi_clk_config_ffffff80086cdbf8,0x92);
        FUN_ffffff80080fcfec(&DAT_ffffff80087ae838);
      }
      else {
        iVar3 = *(int *)(*(long *)(lVar9 + 0xd8) + 8);
        uVar7 = iVar3 + *(int *)(*(long *)(lVar9 + 0xd8) + 0xc) * iVar3;
        uVar2 = uVar7 >> 1;
        if (*(int *)(lVar9 + 0x10) != 3) {
          uVar2 = uVar7;
        }
        uVar1 = (ulong)uVar2;
        lVar5 = FUN_ffffff800830e120(*(undefined8 *)(lVar9 + 0xf0),uVar1);
        if ((10000000 < (lVar5 - uVar1) + 5000000) && (uVar1 < 0x23c34601)) {
          uVar7 = 1;
          uVar6 = uVar1;
          do {
            uVar7 = uVar7 + 1;
            lVar5 = FUN_ffffff800830e120(lVar4,uVar6);
            if ((lVar5 - uVar6) + 4999999 < 9999999) {
              FUN_ffffff80083113b8(lVar4,uVar6);
              FUN_ffffff80083113b8(*(undefined8 *)(lVar9 + 0xf0),uVar1);
              lVar4 = *(long *)(lVar9 + 0xf0);
              goto joined_r0xffffff80082de9dc;
            }
            uVar6 = uVar7 * uVar1;
          } while (uVar6 < 0x23c34601);
        }
        FUN_ffffff80083113b8(*(undefined8 *)(lVar9 + 0xf0),uVar1);
      }
      lVar4 = *(long *)(lVar9 + 0xf0);
joined_r0xffffff80082de9dc:
      if ((lVar4 == 0) || (iVar3 = FUN_ffffff800830c840(), iVar3 != 0)) {
        return 0;
      }
      uVar8 = *(undefined8 *)(lVar9 + 0xf0);
      iVar3 = FUN_ffffff800830e0c8(uVar8);
      if (iVar3 == 0) {
        iVar3 = FUN_ffffff800830eaa0(uVar8);
        if (iVar3 == 0) {
          return 0;
        }
        FUN_ffffff8008310450(uVar8);
      }
      FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_hdmi_clk_enable_ffffff80086cdbe8,0xc1);
      FUN_ffffff80080fcfec(&DAT_ffffff80087ae858);
      return iVar3;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_hdmi_clk_enable_ffffff80086cdbe8,0xb9);
  FUN_ffffff80080fcfec(&DAT_ffffff80087ae818);
  return -1;
}


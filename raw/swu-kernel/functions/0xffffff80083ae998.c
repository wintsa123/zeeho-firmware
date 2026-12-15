// 功能：功能未能确认；检查 bVar5 与掩码 0x3f 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083ae998
// address: 0xffffff80083ae998
// body: available
// range: 0xffffff80083ae998-0xffffff80083aeac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80083ae998(long param_1,ulong param_2,undefined4 *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  int iVar12;
  
  FUN_ffffff8008014090();
  if (*(short *)(param_1 + 0x40) == -0x55ab) {
    lVar2 = param_1 + 0x40;
    iVar12 = -1;
    lVar11 = 0;
    do {
      if ((*(char *)(param_1 + 4) != '\0') &&
         (iVar3 = (uint)*(byte *)(param_1 + 3) + (*(byte *)(param_1 + 2) & 0xc0) * 4, iVar12 < iVar3
         )) {
        lVar11 = param_1;
        iVar12 = iVar3;
      }
      param_1 = param_1 + 0x10;
    } while (lVar2 != param_1);
    if (lVar11 != 0) {
      bVar5 = *(byte *)(lVar11 + 6);
      uVar4 = bVar5 & 0x3f;
      bVar6 = *(byte *)(lVar11 + 5);
      iVar12 = (uint)*(byte *)(lVar11 + 7) + (bVar5 & 0xc0) * 4;
      if ((bVar5 & 0x3f) != 0) {
        uVar1 = bVar6 + 1;
        iVar3 = *(int *)(lVar11 + 8) + *(int *)(lVar11 + 0xc);
        iVar7 = uVar4 * uVar1;
        if (uVar4 + ((uint)bVar6 + iVar12 * uVar1) * uVar4 != iVar3) {
          uVar8 = 0;
          if (uVar1 != 0) {
            uVar8 = (uint)(iVar3 - iVar7) / uVar1;
          }
          uVar9 = 0;
          if ((bVar5 & 0x3f) != 0) {
            uVar9 = uVar8 / uVar4;
          }
          if (uVar4 + ((uint)bVar6 + uVar9 * uVar1) * uVar4 != iVar3 || iVar12 != 0x3ff) {
            return 0xffffffff;
          }
        }
        *param_5 = uVar4;
        *param_4 = uVar1;
        uVar10 = 0;
        if ((long)iVar7 != 0) {
          uVar10 = (undefined4)(param_2 / (ulong)(long)iVar7);
        }
        *param_3 = uVar10;
        return 0;
      }
    }
  }
  return 0xffffffff;
}


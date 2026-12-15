// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_ffffff8008470ba8
// address: 0xffffff8008470ba8
// body: available
// range: 0xffffff8008470ba8-0xffffff8008470c53 inclusive
// range: 0xffffff8008470c58-0xffffff8008470c93 inclusive
// range: 0xffffff8008470c98-0xffffff8008470cf7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008470ba8(undefined8 param_1,int param_2,ulong *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint *puVar6;
  ulong uVar7;
  uint local_c;
  int local_8;
  int local_4;
  
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff800846b4d8(param_1);
  if (lVar3 != 0) {
    lVar3 = FUN_ffffff8008470918();
    (**(code **)(lVar3 + 0x18))(param_1,&local_8,&local_4);
    if ((local_8 - 1U < 4) &&
       (lVar4 = FUN_ffffff800846b7b0(param_1,*(undefined8 *)(lVar3 + 8),&local_c), lVar4 != 0)) {
      local_c = local_c >> 2;
      uVar1 = local_8 + local_4;
      if (uVar1 <= local_c) {
        if (param_2 == 0) {
LAB_ffffff8008470c9c:
          if (param_3 != (ulong *)0x0) {
            iVar5 = local_4 + -1;
            uVar7 = 0;
            puVar6 = (uint *)(lVar4 + (long)local_8 * 4);
            if (local_4 != 0) {
              do {
                iVar5 = iVar5 + -1;
                uVar1 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
                uVar7 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) | uVar7 << 0x20;
                puVar6 = puVar6 + 1;
              } while (iVar5 != -1);
            }
            *param_3 = uVar7;
          }
          if (param_4 == (undefined4 *)0x0) {
            return lVar4;
          }
          uVar2 = (**(code **)(lVar3 + 0x30))(lVar4);
          *param_4 = uVar2;
          return lVar4;
        }
        iVar5 = 0;
        local_c = local_c - uVar1;
        while( true ) {
          iVar5 = iVar5 + 1;
          lVar4 = lVar4 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
          if (local_c < uVar1) break;
          if (param_2 == iVar5) goto LAB_ffffff8008470c9c;
          local_c = local_c - uVar1;
        }
      }
    }
  }
  return 0;
}


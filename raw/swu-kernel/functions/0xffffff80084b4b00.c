// 功能：功能未能确认；函数体调用了 FUN_ffffff80084b0e10、FUN_ffffff8008371618。
// rea decompile_all
// name: FUN_ffffff80084b4b00
// address: 0xffffff80084b4b00
// body: available
// range: 0xffffff80084b4b00-0xffffff80084b4b63 inclusive
// range: 0xffffff80084b4b68-0xffffff80084b4bfb inclusive
// range: 0xffffff80084b4c00-0xffffff80084b4c63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80084b4b00(long param_1,int param_2)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  
  lVar9 = (long)param_2;
  FUN_ffffff8008014090();
  lVar10 = lVar9 * 0x2a0;
  lVar2 = param_1 + lVar10 + 0xc0;
  lVar6 = *(long *)(param_1 + lVar10 + 0xc0);
  puVar7 = (undefined8 *)(lVar6 + -0x18);
  if (lVar2 == lVar6) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      while( true ) {
        iVar3 = *(int *)(param_1 + lVar10 + 0x350);
        puVar8 = (undefined8 *)*puVar7;
        if (iVar3 == 2) break;
        if (((iVar3 == 1) && (*(int *)(puVar8 + lVar9 * 0x54 + 0x6a) != 0)) &&
           (uVar4 = *(uint *)((long)puVar8 + lVar10 + 0x354),
           (uVar4 & 0xfffffffd) == 5 || uVar4 == 2)) goto LAB_ffffff80084b4ba8;
LAB_ffffff80084b4b70:
        plVar1 = puVar7 + 3;
        puVar7 = (undefined8 *)(*plVar1 + -0x18);
        if (lVar2 == *plVar1) {
          return iVar5;
        }
      }
      uVar4 = *(uint *)((long)puVar8 + lVar10 + 0x354);
      if ((uVar4 & 0xfffffffd) != 5 && uVar4 != 2) goto LAB_ffffff80084b4b70;
LAB_ffffff80084b4ba8:
      iVar5 = FUN_ffffff80084b0e10(*(undefined8 *)(puVar8[0xc3] + lVar9 * 0x2e8 + 0xd0));
      if (iVar5 < 0) {
        FUN_ffffff8008371618(*puVar8,s_ASoC__backend_prepare_failed__d_ffffff80087e0958,iVar5);
        return iVar5;
      }
      *(undefined4 *)((long)puVar8 + lVar10 + 0x354) = 3;
      plVar1 = puVar7 + 3;
      puVar7 = (undefined8 *)(*plVar1 + -0x18);
    } while (lVar2 != *plVar1);
  }
  return iVar5;
}


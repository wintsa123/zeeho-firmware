// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80080aaa28
// address: 0xffffff80080aaa28
// body: available
// range: 0xffffff80080aaa28-0xffffff80080aab57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080aaa28(int param_1,long param_2)

{
  undefined2 *puVar1;
  ulong uVar2;
  undefined2 *puVar3;
  int iVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  undefined2 uVar9;
  long lVar10;
  int iVar11;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  if (param_1 < 0) {
    lVar6 = -0x16;
  }
  else {
    lVar10 = *(long *)(*(long *)(lVar6 + 0x5c0) + 0x60);
    iVar4 = *(int *)(lVar10 + 4);
    if (param_1 != 0) {
      if (param_1 < iVar4) {
        return -0x16;
      }
      iVar11 = 0;
      if (0 < iVar4) {
        lVar7 = 0;
        uVar8 = *(uint *)(lVar10 + 8);
        if (uVar8 == 0xffffffff) goto LAB_ffffff80080aab28;
LAB_ffffff80080aaaac:
        if ((uVar8 & 0xffff0000) == 0) goto LAB_ffffff80080aab38;
        do {
          uVar9 = (undefined2)DAT_ffffff80089cda9c;
          while( true ) {
            puVar1 = (undefined2 *)(param_2 + lVar7 * 2);
            bVar5 = (undefined2 *)0xfffffffffffffffd < puVar1;
            puVar3 = puVar1 + 1;
            uVar2 = 0;
            if (!bVar5 || puVar3 == (undefined2 *)0x0) {
              uVar2 = *(ulong *)(lVar6 + 8);
            }
            if (bVar5) {
              puVar3 = (undefined2 *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar5)) &&
                puVar3 != (undefined2 *)(uVar2 + !bVar5)) {
              return -0xe;
            }
            if (((ulong)puVar1 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar1 = (undefined2 *)0x0;
            }
            *puVar1 = uVar9;
            iVar11 = iVar11 + 1;
            if (*(int *)(lVar10 + 4) <= iVar11) goto LAB_ffffff80080aaa60;
            lVar7 = (long)iVar11;
            uVar8 = *(uint *)(lVar10 + lVar7 * 4 + 8);
            if (uVar8 != 0xffffffff) goto LAB_ffffff80080aaaac;
LAB_ffffff80080aab28:
            uVar8 = DAT_ffffff80089cda9c;
            if ((DAT_ffffff80089cda9c & 0xffff0000) != 0) break;
LAB_ffffff80080aab38:
            uVar9 = (undefined2)uVar8;
          }
        } while( true );
      }
    }
LAB_ffffff80080aaa60:
    lVar6 = (long)iVar4;
  }
  return lVar6;
}


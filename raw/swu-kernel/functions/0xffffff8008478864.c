// 功能：功能未能确认；函数体调用了 FUN_ffffff8008476c68、FUN_ffffff8008474640。
// rea decompile_all
// name: FUN_ffffff8008478864
// address: 0xffffff8008478864
// body: available
// range: 0xffffff8008478864-0xffffff8008478867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008478864(long param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined **ppuVar5;
  long lVar6;
  long lVar7;
  ulong *puVar8;
  uint uVar9;
  undefined8 *puVar10;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x28);
  lVar3 = *(long *)(param_1 + 0x40);
  puVar10 = *(undefined8 **)(param_1 + 0x90);
  lVar7 = *(long *)(lVar6 + 0xf0);
  FUN_ffffff8008476c68(param_1);
  cVar1 = FUN_ffffff8008474640(param_1);
  if (cVar1 != '\0') {
    lVar2 = FUN_ffffff800847a270();
    iVar4 = *(int *)(puVar10 + 1);
    puVar8 = (ulong *)*puVar10;
    if ((lVar2 == 0) || (ppuVar5 = *(undefined ***)(lVar2 + 0x218), ppuVar5 == (undefined **)0x0)) {
      ppuVar5 = &PTR_FUN_ffffff80089c80f8;
    }
    if ((code *)ppuVar5[0xd] == (code *)0x0) goto LAB_ffffff80084788cc;
    (*(code *)ppuVar5[0xd])();
  }
  iVar4 = *(int *)(puVar10 + 1);
  puVar8 = (ulong *)*puVar10;
LAB_ffffff80084788cc:
  uVar9 = 0;
  if (iVar4 != 0) {
    do {
      uVar9 = uVar9 + 1;
      FUN_ffffff800828c220
                (*(undefined8 *)(lVar6 + 0xe0),
                 ((long)((*puVar8 & 0xfffffffffffffffc) + 0x4100000000 +
                        (DAT_ffffff80087f04b0 >> 0xc) * 0x40) >> 6) << 0xc,
                 *(undefined4 *)((long)puVar8 + 0xc));
      puVar8 = (ulong *)FUN_ffffff800827fcd8(puVar8);
    } while (uVar9 < *(uint *)(puVar10 + 1));
  }
  *(ulong *)(lVar6 + 0x100) = *(long *)(lVar6 + 0x100) - ((lVar7 + lVar3) - 1U & -lVar7);
  FUN_ffffff8008280070(puVar10);
  FUN_ffffff8008151e68(puVar10);
  return;
}


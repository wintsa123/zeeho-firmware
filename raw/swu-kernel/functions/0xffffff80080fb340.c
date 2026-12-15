// 功能：功能未能确认；函数体调用了 FUN_ffffff80082858d0、FUN_ffffff80080fb278。
// rea decompile_all
// name: FUN_ffffff80080fb340
// address: 0xffffff80080fb340
// body: available
// range: 0xffffff80080fb340-0xffffff80080fb443 inclusive
// range: 0xffffff80080fb448-0xffffff80080fb4c3 inclusive
// range: 0xffffff80080fb4c8-0xffffff80080fb523 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080fb340(long param_1,char param_2,ulong param_3,int param_4)

{
  int iVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  
  param_3 = param_3 & 0xffffffff;
  FUN_ffffff8008014090();
  uVar3 = *(uint *)(param_1 + 0x26c);
  if ((int)uVar3 < 0) {
    lVar8 = *(long *)(param_1 + 0x1a8);
    puVar10 = &DAT_ffffff80089bd8d8;
    iVar4 = -param_4;
    if (param_2 != '\0') {
      iVar4 = param_4;
    }
  }
  else {
    puVar10 = (undefined8 *)
              (&DAT_ffffff80086987a0 + (ulong)(uVar3 >> 6) * -8 + ((ulong)uVar3 & 0x3f) * 8);
    lVar8 = *(long *)(param_1 + 0x1a8);
    iVar4 = -param_4;
    if (param_2 != '\0') {
      iVar4 = param_4;
    }
  }
  if (lVar8 == 0) {
    *(int *)(&DAT_ffffff8008980cc8 + (&DAT_ffffff80089be8c8)[(int)uVar3] + param_3 * 0x18) =
         *(int *)(&DAT_ffffff8008980cc8 + (&DAT_ffffff80089be8c8)[(int)uVar3] + param_3 * 0x18) +
         iVar4;
    return;
  }
  iVar6 = -1;
  while( true ) {
    uVar9 = FUN_ffffff80082858d0(puVar10,4,(long)(iVar6 + 1));
    puVar5 = PTR_DAT_ffffff80089dc9d0;
    iVar6 = (int)uVar9;
    if (DAT_ffffff80089bda00 <= iVar6) break;
    lVar8 = *(long *)(&DAT_ffffff8008980cd0 + (&DAT_ffffff80089be8c8)[iVar6] + param_3 * 0x18);
    iVar7 = FUN_ffffff80080fb278(uVar9,*(undefined8 *)(param_1 + 0x1a8),param_3);
    iVar7 = iVar7 + -1;
    iVar1 = iVar4 + iVar7;
    if (-1 < iVar7) {
      *(int *)(lVar8 + (long)iVar7 * 4) = *(int *)(lVar8 + (long)iVar7 * 4) + -1;
    }
    if (-1 < iVar1) {
      *(int *)(lVar8 + (long)iVar1 * 4) = *(int *)(lVar8 + (long)iVar1 * 4) + 1;
    }
  }
  if (param_2 == '\0') {
    lVar8 = *(long *)(param_1 + 0x160);
    plVar2 = *(long **)(param_1 + 0x168);
    *(long **)(lVar8 + 8) = plVar2;
    *plVar2 = lVar8;
    *(undefined1 **)(param_1 + 0x160) = &DAT_dead000000000100;
    *(undefined1 **)(param_1 + 0x168) = &DAT_dead000000000200;
    return;
  }
  PTR_DAT_ffffff80089dc9d0 = (undefined *)(param_1 + 0x160);
  *(undefined ***)(param_1 + 0x160) = &PTR_DAT_ffffff80089dc9c8;
  *(undefined **)(param_1 + 0x168) = puVar5;
  *(undefined **)puVar5 = (undefined *)(param_1 + 0x160);
  return;
}


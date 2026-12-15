// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085a8afc
// address: 0xffffff80085a8afc
// body: available
// range: 0xffffff80085a8afc-0xffffff80085a8aff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085a8afc(undefined8 *param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  int iVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uStack_128;
  long alStack_120 [36];
  
  FUN_ffffff8008014090();
  if (param_3 == 3) {
    uVar10 = *(undefined8 *)(param_2 + 0x1f0);
    if (param_4 + -0x128 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a8c64);
      (*pcVar2)();
    }
    FUN_ffffff8008270600(&uStack_128,0,0x128);
    iVar3 = -1;
    uStack_128 = 0x25;
    while (iVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar3 + 1)),
          iVar3 < DAT_ffffff80089bda00) {
      plVar9 = alStack_120;
      iVar8 = 1;
      do {
        iVar1 = iVar8 + 1;
        lVar6 = FUN_ffffff800856a560(uVar10,iVar3,iVar8);
        *plVar9 = *plVar9 + lVar6;
        plVar9 = plVar9 + 1;
        iVar8 = iVar1;
      } while (iVar1 != 0x25);
    }
    FUN_ffffff8008270300(param_1,&uStack_128,0x128);
    FUN_ffffff8008270600(param_1 + 0x25,0,(long)(param_4 + -0x128));
    return;
  }
  if (param_3 == 6) {
    puVar7 = *(undefined8 **)(param_2 + 0x1f8);
    if (param_4 + -0x30 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80085a8c60);
      (*pcVar2)();
    }
    *param_1 = 6;
    puVar4 = param_1 + 1;
    do {
      puVar7 = puVar7 + 1;
      puVar5 = puVar4 + 1;
      *puVar4 = *puVar7;
      puVar4 = puVar5;
    } while (puVar5 != param_1 + 6);
    FUN_ffffff8008270600(puVar5,0,(long)(param_4 + -0x30));
  }
  return;
}


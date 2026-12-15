// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008857694
// address: 0xffffff8008857694
// body: available
// range: 0xffffff8008857694-0xffffff800885785f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008857694(void)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined **ppuVar5;
  ulong uVar6;
  undefined *puVar7;
  char local_38 [4];
  char acStack_34 [52];
  
  _DAT_ffffff8008aa0868 = FUN_ffffff8008274ab8(s_module_ffffff8008788bd8,&DAT_ffffff8008698e18,0);
  if (_DAT_ffffff8008aa0868 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008788bf0,s_kernel_params_c_ffffff8008788be0,0x3eb);
    uVar3 = 0xfffffff4;
  }
  else {
    _DAT_ffffff8008aa0870 = 1;
    for (ppuVar5 = &PTR_DAT_ffffff800883f560; ppuVar5 < (undefined **)0xffffff800883f5c0;
        ppuVar5 = ppuVar5 + 1) {
      puVar7 = *ppuVar5;
      lVar4 = FUN_ffffff80088575b8(*(undefined8 *)(puVar7 + 0x38));
      if (lVar4 != 0) {
        iVar2 = FUN_ffffff80081d9eb0(lVar4,puVar7,0);
        if ((iVar2 != 0) && (DAT_ffffff8008a8b503 == '\0')) {
          DAT_ffffff8008a8b503 = 1;
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008857750);
          (*pcVar1)();
        }
        FUN_ffffff80082755e0(lVar4,0);
        FUN_ffffff8008273d80(lVar4);
      }
    }
    for (ppuVar5 = &PTR_DAT_ffffff800883e340; ppuVar5 < &PTR_DAT_ffffff800883f560;
        ppuVar5 = ppuVar5 + 5) {
      if (*(short *)(ppuVar5 + 3) != 0) {
        puVar7 = *ppuVar5;
        lVar4 = FUN_ffffff8008270800(puVar7,0x2e);
        if (lVar4 == 0) {
          uVar6 = 0;
          local_38[0] = s_Booting_kernel_ffffff8008781830[8];
          local_38[1] = s_Booting_kernel_ffffff8008781830[9];
          local_38[2] = s_Booting_kernel_ffffff8008781830[10];
          local_38[3] = s_Booting_kernel_ffffff8008781830[0xb];
          acStack_34[0] = s_Booting_kernel_ffffff8008781830[0xc];
          acStack_34[1] = s_Booting_kernel_ffffff8008781830[0xd];
          acStack_34[2] = s_Booting_kernel_ffffff8008781830[0xe];
        }
        else {
          uVar6 = (ulong)(((int)lVar4 - (int)puVar7) + 1);
          FUN_ffffff8008278a58(local_38,puVar7);
        }
        lVar4 = FUN_ffffff80088575b8(local_38);
        if (lVar4 != 0) {
          if (*(long *)(lVar4 + 0x50) != 0) {
            FUN_ffffff80081dad98(lVar4,*(long *)(lVar4 + 0x50) + 8);
          }
          iVar2 = FUN_ffffff80080420a0(lVar4 + 0x50,ppuVar5,*ppuVar5 + uVar6);
          if (iVar2 != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008857814);
            (*pcVar1)();
          }
          iVar2 = FUN_ffffff80081db140(lVar4,*(long *)(lVar4 + 0x50) + 8);
          if (iVar2 != 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff800885782c);
            (*pcVar1)();
          }
          FUN_ffffff80082755e0(lVar4,0);
          FUN_ffffff8008273d80(lVar4);
        }
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


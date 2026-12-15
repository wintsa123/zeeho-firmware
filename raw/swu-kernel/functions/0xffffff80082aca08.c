// 功能：功能未能确认；函数体调用了 FUN_ffffff800827cb48、FUN_ffffff800846dd50。
// rea decompile_all
// name: FUN_ffffff80082aca08
// address: 0xffffff80082aca08
// body: available
// range: 0xffffff80082aca08-0xffffff80082acb53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80082aca08(long param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  if ((param_1 != 0) && (*(long *)(param_1 + 0x230) != 0)) {
    pcVar4 = s_gpios_ffffff80087a92d0;
    lVar5 = 0;
    if (param_2 == 0) goto LAB_ffffff80082acb20;
    do {
      FUN_ffffff800827cb48(auStack_20,0x20,s__s__s_ffffff8008790420,param_2,pcVar4);
      lVar6 = lVar5;
      while( true ) {
        lVar5 = lVar6 + 8;
        uVar3 = FUN_ffffff800846dd50
                          (*(undefined8 *)(param_1 + 0x230),auStack_20,
                           s__gpio_cells_ffffff80087a9830);
        if (-1 < (int)uVar3) {
          return uVar3;
        }
        if (lVar5 == 0x10) goto LAB_ffffff80082aca9c;
        pcVar4 = *(char **)((long)&PTR_s_or_name_ffffff800883da7d_0xb_ffffff80086c8c40 + lVar6);
        if (param_2 != 0) break;
LAB_ffffff80082acb20:
        FUN_ffffff800827cb48
                  (auStack_20,0x20,s__02i__02i___s____s_ffffff80087de168 + 0x10,pcVar4,pcVar4);
        lVar6 = lVar5;
      }
    } while( true );
  }
LAB_ffffff80082aca9c:
  lVar5 = FUN_ffffff80082aad80(param_1);
  if ((lVar5 == 0) || (plVar7 = (long *)(lVar5 + 0x18), *(long *)(lVar5 + 0x18) == 0)) {
    uVar3 = 0xfffffffe;
  }
  else {
    uVar2 = 0;
    do {
      while (param_2 != 0) {
        if ((plVar7[2] != 0) && (iVar1 = FUN_ffffff8008270830(param_2,plVar7[2]), iVar1 == 0))
        goto LAB_ffffff80082acad4;
LAB_ffffff80082acad8:
        plVar7 = plVar7 + 4;
        if (*plVar7 == 0) goto LAB_ffffff80082acae0;
      }
      if (plVar7[2] == 0) {
LAB_ffffff80082acad4:
        uVar2 = uVar2 + 1;
        goto LAB_ffffff80082acad8;
      }
      plVar7 = plVar7 + 4;
    } while (*plVar7 != 0);
LAB_ffffff80082acae0:
    if (uVar2 == 0) {
      uVar2 = 0xfffffffe;
    }
    uVar3 = (ulong)uVar2;
  }
  return uVar3;
}


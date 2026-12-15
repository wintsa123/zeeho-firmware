// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xd88 处的操作。
// rea decompile_all
// name: FUN_ffffff800821aac0
// address: 0xffffff800821aac0
// body: available
// range: 0xffffff800821aac0-0xffffff800821ab93 inclusive
// range: 0xffffff800821ab98-0xffffff800821abe3 inclusive
// range: 0xffffff800821abe8-0xffffff800821ac23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800821aac0(long param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int local_4;
  
  FUN_ffffff8008014090();
  FUN_ffffff800821a948(param_1 + 0xce8);
  FUN_ffffff8008140e08(*(undefined8 *)(param_1 + 0xd88));
  *(undefined8 *)(param_1 + 0xd88) = 0;
  FUN_ffffff8008140e08(*(undefined8 *)(param_1 + 0xcd8));
  *(undefined8 *)(param_1 + 0xcd8) = 0;
  FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0xda0));
  *(undefined8 *)(param_1 + 0xda0) = 0;
  if (param_2 == 0) {
    lVar8 = *(long *)(param_1 + 0xce0);
    local_4 = 0;
    if (lVar8 != 0) {
      if (1 < *(int *)(param_1 + 0xc74)) {
        bVar1 = false;
        lVar9 = lVar8;
        iVar2 = 1;
        iVar5 = 0;
        while( true ) {
          iVar4 = iVar2;
          plVar6 = (long *)(lVar9 + 0x30);
          plVar7 = (long *)(lVar9 + 0x70);
          plVar3 = plVar6;
          while( true ) {
            lVar8 = *plVar3;
            plVar3 = plVar3 + 2;
            if (lVar8 != 0) break;
            if (plVar3 == plVar7) {
              lVar8 = lVar9;
              if (bVar1) {
                local_4 = iVar5;
              }
              goto LAB_ffffff800821ab5c;
            }
          }
          bVar1 = true;
          if (iVar4 + 1 == *(int *)(param_1 + 0xc74)) break;
          lVar9 = lVar8;
          iVar2 = iVar4 + 1;
          iVar5 = iVar4;
        }
        local_4 = iVar4;
      }
      plVar6 = (long *)(lVar8 + 0x30);
      plVar7 = (long *)(lVar8 + 0x70);
LAB_ffffff800821ab5c:
      while( true ) {
        do {
          plVar3 = plVar6 + 2;
          FUN_ffffff8008151e68(*plVar6);
          plVar6 = plVar3;
        } while (plVar7 != plVar3);
        lVar8 = FUN_ffffff8008219ee8(param_1 + 0xc74,lVar8,&local_4);
        if (lVar8 == 0) break;
        plVar6 = (long *)(lVar8 + 0x30);
        plVar7 = (long *)(lVar8 + 0x70);
      }
    }
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0xcf0));
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0xd00));
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0xd10));
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0xd20));
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0xce0));
    FUN_ffffff8008140e08(*(undefined8 *)(param_1 + 0xd80));
    FUN_ffffff8008151e68(*(undefined8 *)(param_1 + 0xcd0));
  }
  return;
}


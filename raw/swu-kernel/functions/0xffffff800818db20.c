// 功能：功能未能确认；函数体调用了 FUN_ffffff8008246f80、FUN_ffffff8008683b40。
// rea decompile_all
// name: FUN_ffffff800818db20
// address: 0xffffff800818db20
// body: available
// range: 0xffffff800818db20-0xffffff800818dcc7 inclusive
// range: 0xffffff800818dd64-0xffffff800818dd8b inclusive
// range: 0xffffff800818debc-0xffffff800818decb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800818db20(long param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  long local_38;
  undefined1 auStack_30 [48];
  
  lVar1 = param_1 + 0x58;
  FUN_ffffff8008014090();
  lVar3 = DAT_ffffff80089b6a80;
  lVar6 = *param_2;
  local_38 = DAT_ffffff80089b6a80;
  param_2[2] = (long)&local_38;
  FUN_ffffff8008246f80(auStack_30);
  FUN_ffffff8008683b40(lVar1);
LAB_ffffff800818db94:
  lVar5 = *param_2;
  do {
    if ((lVar5 < 1) ||
       ((bVar2 = *(byte *)((long)param_2 + 0x1c), (bVar2 & 10) != 0 &&
        (param_1 + 0x178 != *(long *)(param_1 + 0x178))))) goto LAB_ffffff800818dc58;
    if ((bVar2 >> 3 & 1) == 0) {
      if ((bVar2 >> 1 & 1) != 0) {
LAB_ffffff800818dca8:
        lVar5 = DAT_ffffff80089b6a80;
        local_38 = FUN_ffffff800808f218(DAT_ffffff80089dd368 * 10);
        local_38 = lVar5 - local_38;
      }
    }
    else {
      cVar4 = FUN_ffffff800810da70(param_1);
      if (cVar4 == '\0') goto LAB_ffffff800818dc58;
      if ((*(byte *)((long)param_2 + 0x1c) >> 1 & 1) != 0) goto LAB_ffffff800818dca8;
      if ((*(byte *)((long)param_2 + 0x1c) >> 3 & 1) != 0) {
        local_38 = DAT_ffffff80089b6a80;
      }
    }
    if ((long *)(param_1 + 0x28) == *(long **)(param_1 + 0x28)) {
      FUN_ffffff800818ca40(param_1,param_2);
      lVar5 = param_2[1];
      if (lVar5 != 0) goto LAB_ffffff800818dbe4;
LAB_ffffff800818dd78:
      lVar5 = FUN_ffffff800818da38(param_1,param_2);
    }
    else {
      lVar5 = param_2[1];
      if (lVar5 == 0) goto LAB_ffffff800818dd78;
LAB_ffffff800818dbe4:
      lVar5 = FUN_ffffff800818d630(lVar5,param_1,param_2);
    }
    FUN_ffffff800810da20(param_1,lVar3);
    if (lVar5 != 0) goto LAB_ffffff800818db94;
    if (param_1 + 0x38 == *(long *)(param_1 + 0x38)) {
LAB_ffffff800818dc58:
      FUN_ffffff8008683fb8(lVar1);
      FUN_ffffff800824e8b8(auStack_30);
      return lVar6 - *param_2;
    }
    if (param_1 + 0x38 == *(long *)(param_1 + 0x38)) goto LAB_ffffff800818db94;
    lVar5 = *(long *)(param_1 + 0x40);
    FUN_ffffff8008683b40(lVar5 + -0x68);
    FUN_ffffff8008683fb8(lVar1);
    FUN_ffffff800818c460(lVar5 + -0xe8);
    FUN_ffffff8008683b40(lVar1);
    lVar5 = *param_2;
  } while( true );
}


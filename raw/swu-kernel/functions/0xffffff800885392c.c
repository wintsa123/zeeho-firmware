// 功能：功能未能确认；检查 uVar5 与掩码 0xffffff00ff000000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800885392c
// address: 0xffffff800885392c
// body: available
// range: 0xffffff800885392c-0xffffff8008853b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800885392c(void)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong *puVar7;
  int iVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  
  lVar9 = 0;
LAB_ffffff800885395c:
  do {
    lVar9 = FUN_ffffff800846d1d8(lVar9,&DAT_ffffff8008784638);
    if (lVar9 == 0) {
      if (DAT_ffffff80089bda00 < DAT_ffffff80089c7018) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008784640);
      }
      if (DAT_ffffff800888e8c0 == '\0') {
        FUN_ffffff80080fcfec(&DAT_ffffff8008784688);
      }
      else {
        plVar10 = &DAT_ffffff80089c6a00;
        plVar11 = &DAT_ffffff80087f0490;
        for (iVar8 = 1; iVar8 < (int)DAT_ffffff80089bda00; iVar8 = iVar8 + 1) {
          if (*plVar10 != -1) {
            iVar2 = FUN_ffffff8008852eec(iVar8);
            if ((iVar2 == 0) && (iVar2 = (**(code **)(*plVar11 + 8))(iVar8), iVar2 == 0)) {
              FUN_ffffff800826f480(iVar8,&DAT_ffffff80089bd8d8);
            }
            else {
              *plVar10 = -1;
            }
          }
          plVar10 = plVar10 + 1;
          plVar11 = plVar11 + 1;
        }
      }
      return;
    }
    lVar3 = FUN_ffffff800846b7b0(lVar9,&DAT_ffffff80087845c0,0);
    if (lVar3 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087845c8,*(undefined8 *)(lVar9 + 0x18));
    }
    else {
      uVar4 = FUN_ffffff800846b808(lVar9);
      uVar5 = 0;
      for (uVar6 = 0; uVar6 != (uVar4 & 0xffffffff); uVar6 = uVar6 + 1) {
        uVar1 = *(uint *)(lVar3 + uVar6 * 4);
        uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
        uVar5 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10) | uVar5 << 0x20;
      }
      if ((uVar5 & 0xffffff00ff000000) == 0) {
        puVar7 = &DAT_ffffff80089c6a00;
        uVar1 = 1;
        do {
          if (DAT_ffffff80089c7018 <= uVar1 || 3 < uVar1) {
            if (DAT_ffffff80089c69f8 != uVar5) {
              if (DAT_ffffff80089c7018 < 4) {
                (&DAT_ffffff80089c69f8)[DAT_ffffff80089c7018] = uVar5;
              }
              goto LAB_ffffff8008853a3c;
            }
            if (DAT_ffffff800888e8c0 != '\0') {
              FUN_ffffff80080fcfec(&DAT_ffffff8008784608,*(undefined8 *)(lVar9 + 0x18));
              goto LAB_ffffff8008853a3c;
            }
            DAT_ffffff800888e8c0 = '\x01';
            goto LAB_ffffff800885395c;
          }
          uVar6 = *puVar7;
          puVar7 = puVar7 + 1;
          uVar1 = uVar1 + 1;
        } while (uVar5 != uVar6);
        FUN_ffffff80080fcfec(&DAT_ffffff80087846c0,*(undefined8 *)(lVar9 + 0x18));
      }
      else {
        FUN_ffffff80080fcfec(&DAT_ffffff80087845e8,*(undefined8 *)(lVar9 + 0x18));
      }
    }
LAB_ffffff8008853a3c:
    DAT_ffffff80089c7018 = DAT_ffffff80089c7018 + 1;
  } while( true );
}


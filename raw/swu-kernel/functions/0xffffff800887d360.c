// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800887d360
// address: 0xffffff800887d360
// body: available
// range: 0xffffff800887d360-0xffffff800887d53b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800887d360(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if (DAT_ffffff8008a6c288 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800887d388);
    (*pcVar3)();
  }
  iVar4 = FUN_ffffff800887d844();
  if ((iVar4 == 0) && (iVar4 = FUN_ffffff800887d808(), iVar4 == 0)) {
    puVar5 = &DAT_ffffff80089bf900;
    DAT_ffffff80089bf8f0 = &DAT_ffffff80089bf8f0;
    DAT_ffffff80089bf8f8 = &DAT_ffffff80089bf8f0;
    do {
      *puVar5 = puVar5;
      puVar5[1] = puVar5;
      puVar5 = puVar5 + 2;
    } while (puVar5 != (undefined8 *)&DAT_ffffff80089bfa00);
    DAT_ffffff80089bf8e0 = &DAT_ffffff80089bf8e0;
    DAT_ffffff80089bf8e8 = &DAT_ffffff80089bf8e0;
    iVar4 = FUN_ffffff80084d5fd0(&DAT_ffffff8008a6c308);
    if (iVar4 == 0) {
      iVar4 = -1;
      while( true ) {
        iVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar4 + 1));
        if (DAT_ffffff80089bda00 <= iVar4) break;
        lVar6 = (&DAT_ffffff80089be8c8)[iVar4];
        *(undefined8 *)(&DAT_ffffff8008982b40 + lVar6) = 0xfffffffe0;
        *(undefined **)(&DAT_ffffff8008982b48 + lVar6) = &DAT_ffffff8008982b48 + lVar6;
        *(undefined **)(&DAT_ffffff8008982b50 + lVar6) = &DAT_ffffff8008982b48 + lVar6;
        puVar1 = &DAT_ffffff8008984800 + lVar6;
        *(code **)(&DAT_ffffff8008982b58 + lVar6) = FUN_ffffff80084dcea0;
        *(undefined **)(&DAT_ffffff8008984938 + lVar6) = &DAT_ffffff8008984938 + lVar6;
        *(undefined2 *)(&DAT_ffffff800898494c + lVar6) = 0;
        *(undefined2 *)(&DAT_ffffff800898494e + lVar6) = 0;
        *(undefined **)(&DAT_ffffff8008984940 + lVar6) = &DAT_ffffff8008984938 + lVar6;
        *(undefined4 *)(&DAT_ffffff8008984948 + lVar6) = 0;
        *(undefined **)(&DAT_ffffff8008984810 + lVar6) = &DAT_ffffff8008984810 + lVar6;
        *(undefined2 *)(&DAT_ffffff8008984824 + lVar6) = 0;
        *(undefined2 *)(&DAT_ffffff8008984826 + lVar6) = 0;
        *(undefined **)(&DAT_ffffff8008984818 + lVar6) = &DAT_ffffff8008984810 + lVar6;
        *(undefined4 *)(&DAT_ffffff8008984820 + lVar6) = 0;
        *(undefined **)(&DAT_ffffff8008984800 + lVar6) = puVar1;
        uVar2 = DAT_ffffff80089c024c;
        *(code **)(&DAT_ffffff8008984908 + lVar6) = FUN_ffffff80084db9b8;
        *(undefined **)(&DAT_ffffff8008984910 + lVar6) = puVar1;
        *(undefined **)(&DAT_ffffff8008984808 + lVar6) = puVar1;
        *(undefined **)(&DAT_ffffff8008984850 + lVar6) = &DAT_ffffff8008984848 + lVar6;
        *(int *)(&DAT_ffffff8008984928 + lVar6) = iVar4;
        *(undefined4 *)(&DAT_ffffff8008984968 + lVar6) = uVar2;
        *(code **)(&DAT_ffffff8008984970 + lVar6) = FUN_ffffff80084e27f8;
      }
      DAT_ffffff8008a6c288 = 0;
      iVar4 = FUN_ffffff80084d6030(&DAT_ffffff8008a5aea8);
      if ((iVar4 == 0) && (iVar4 = FUN_ffffff80084d6030(&DAT_ffffff8008a6c340), iVar4 == 0)) {
        FUN_ffffff8008026e38(2,FUN_ffffff80084df0d0);
        FUN_ffffff8008026e38(3,FUN_ffffff80084e24a8);
        FUN_ffffff8008021200(&DAT_ffffff8008a6c378);
        FUN_ffffff800887d53c();
        return 0;
      }
    }
  }
  return 0xfffffff4;
}


// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270600、FUN_ffffff8008184d80。
// rea decompile_all
// name: FUN_ffffff80085807c8
// address: 0xffffff80085807c8
// body: available
// range: 0xffffff80085807c8-0xffffff8008580957 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085807c8(long param_1)

{
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  char *pcVar4;
  long *plVar5;
  long lVar6;
  char *pcVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  long local_128 [37];
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_1 + 0x80);
  FUN_ffffff8008270600(local_128,0,0x128);
  FUN_ffffff8008184d80(param_1,s_Ip__Forwarding_DefaultTTL_ffffff80087e8e70);
  pcVar7 = s_InReceives_ffffff80087e8e60;
  pcVar4 = s_InHdrErrors_ffffff80087e8e50;
  puVar8 = &DAT_ffffff8008707a10;
  while (FUN_ffffff8008184a18(param_1,s_c__bud_of_jhead__s_ffffff80087a1a49 + 0xf,pcVar7),
        pcVar4 != (char *)0x0) {
    pcVar7 = pcVar4;
    pcVar4 = (char *)*puVar8;
    puVar8 = puVar8 + 2;
  }
  iVar1 = -1;
  FUN_ffffff8008184a18
            (param_1,s_Ip___d__d_ffffff80087e8e90,
             (*(int *)(*(long *)(lVar6 + 0x2a8) + 8) == 0) + '\x01',*(undefined4 *)(lVar6 + 0x5dc));
  while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar1 + 1)),
        iVar1 < DAT_ffffff80089bda00) {
    pcVar7 = s_InHdrErrors_ffffff80087e8e50;
    uVar3 = 1;
    plVar5 = local_128;
    puVar9 = &DAT_ffffff8008707a08;
    while( true ) {
      lVar2 = FUN_ffffff800856a560(*(undefined8 *)(lVar6 + 0x188),iVar1,uVar3);
      *plVar5 = *plVar5 + lVar2;
      if (pcVar7 == (char *)0x0) break;
      uVar3 = *puVar9;
      pcVar7 = *(char **)(puVar9 + 2);
      plVar5 = plVar5 + 1;
      puVar9 = puVar9 + 4;
    }
  }
  pcVar7 = s_InHdrErrors_ffffff80087e8e50;
  plVar5 = local_128;
  puVar8 = &DAT_ffffff8008707a10;
  while( true ) {
    FUN_ffffff8008184a18(param_1,s_first_CS_node_at_LEB__d__d_has_w_ffffff800879ebb0 + 0x40,*plVar5)
    ;
    if (pcVar7 == (char *)0x0) break;
    pcVar7 = (char *)*puVar8;
    plVar5 = plVar5 + 1;
    puVar8 = puVar8 + 2;
  }
  return 0;
}


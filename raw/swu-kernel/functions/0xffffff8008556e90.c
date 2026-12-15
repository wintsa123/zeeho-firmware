// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008556e90
// address: 0xffffff8008556e90
// body: available
// range: 0xffffff8008556e90-0xffffff8008556fc3 inclusive
// range: 0xffffff8008556fc8-0xffffff8008557013 inclusive
// range: 0xffffff8008557018-0xffffff800855701f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008556e90(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_18 [2];
  long local_8;
  
  local_18[0] = param_1;
  FUN_ffffff8008014090();
  lVar3 = FUN_ffffff800811e7f0(local_18[0],0x24200c0);
  if (lVar3 == 0) {
    return 0xfffffff4;
  }
  local_8 = lVar3;
  FUN_ffffff8008683b40(0xffffff8008ad8800);
  do {
    pcVar4 = (char *)FUN_ffffff8008278768(&local_8,&DAT_ffffff80087bfeb8);
    puVar5 = DAT_ffffff8008a70a80;
    if ((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) goto joined_r0xffffff8008556f74;
    if ((undefined8 **)DAT_ffffff8008a70a80 == &DAT_ffffff8008a70a80) break;
    while (iVar2 = FUN_ffffff8008270830(puVar5 + 0x10,pcVar4), iVar2 != 0) {
      puVar5 = (undefined8 *)*puVar5;
      if ((undefined8 **)puVar5 == &DAT_ffffff8008a70a80) goto LAB_ffffff8008556f38;
    }
  } while (puVar5 != (undefined8 *)0x0);
LAB_ffffff8008556f38:
  uVar6 = 0xfffffffe;
  goto LAB_ffffff8008556f3c;
joined_r0xffffff8008556f74:
  for (; (undefined8 **)puVar5 != &DAT_ffffff8008a70a80; puVar5 = (undefined8 *)*puVar5) {
    *(uint *)((long)puVar5 + 0x14) = *(uint *)((long)puVar5 + 0x14) & 0xfffffffe;
  }
  pcVar4 = (char *)FUN_ffffff8008278768(local_18,&DAT_ffffff80087bfeb8);
  puVar5 = DAT_ffffff8008a70a80;
  while ((DAT_ffffff8008a70a80 = puVar5, pcVar4 != (char *)0x0 && (*pcVar4 != '\0'))) {
    if ((undefined8 **)puVar5 == &DAT_ffffff8008a70a80) {
LAB_ffffff8008557010:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008557014);
      (*pcVar1)();
    }
    while (iVar2 = FUN_ffffff8008270830(puVar5 + 0x10,pcVar4), iVar2 != 0) {
      puVar5 = (undefined8 *)*puVar5;
      if ((undefined8 **)puVar5 == &DAT_ffffff8008a70a80) goto LAB_ffffff8008557010;
    }
    if (puVar5 == (undefined8 *)0x0) goto LAB_ffffff8008557010;
    *(uint *)((long)puVar5 + 0x14) = *(uint *)((long)puVar5 + 0x14) | 1;
    pcVar4 = (char *)FUN_ffffff8008278768(local_18,&DAT_ffffff80087bfeb8);
    puVar5 = DAT_ffffff8008a70a80;
  }
  uVar6 = 0;
LAB_ffffff8008556f3c:
  FUN_ffffff8008683fb8(0xffffff8008ad8800);
  FUN_ffffff8008151e68(lVar3);
  return uVar6;
}


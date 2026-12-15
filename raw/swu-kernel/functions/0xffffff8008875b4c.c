// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff8008875b4c
// address: 0xffffff8008875b4c
// body: available
// range: 0xffffff8008875b4c-0xffffff8008875dc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008875b4c(long param_1)

{
  byte bVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  char *local_70;
  byte *local_68;
  byte *local_60 [2];
  long local_50;
  long local_48;
  char acStack_40 [64];
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  local_70 = acStack_40;
  if (DAT_ffffff80088935e8 == 0x20) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5d28);
    return 0xffffffea;
  }
  iVar2 = FUN_ffffff8008270c30(param_1,0x40);
  if (iVar2 == 0x40) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5d58,param_1,0x40);
    return 0xffffffea;
  }
  if (iVar2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5d90);
    return 0;
  }
  FUN_ffffff8008278568(acStack_40,param_1);
  if (acStack_40[iVar2 + -1] == '\n') {
    acStack_40[iVar2 + -1] = '\0';
  }
  lVar5 = 0;
  do {
    uVar3 = FUN_ffffff8008278768(&local_70,&DAT_ffffff80087b44e8);
    *(undefined8 *)((long)local_60 + lVar5) = uVar3;
    lVar5 = lVar5 + 8;
  } while (lVar5 != 0x20);
  if (local_70 != (char *)0x0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5dc8,param_1);
    return 0xffffffea;
  }
  lVar5 = (long)DAT_ffffff80088935e8;
  FUN_ffffff8008278568(&DAT_ffffff80088935f0 + lVar5 * 0x4c,local_60[0]);
  if (local_60[1] == (byte *)0x0) goto LAB_ffffff8008875c78;
  uVar4 = FUN_ffffff8008279898(local_60[1],&local_68,0);
  if (0x7ffffffe < uVar4 || local_60[1] == local_68) goto LAB_ffffff8008875ce4;
  bVar1 = *local_68;
  if (bVar1 == 0x47) {
    uVar4 = uVar4 << 10;
LAB_ffffff8008875cd8:
    uVar4 = uVar4 << 10;
LAB_ffffff8008875cdc:
    uVar4 = uVar4 << 10;
  }
  else {
    if (bVar1 < 0x48) {
      if (bVar1 == 0) goto LAB_ffffff8008875cf8;
    }
    else {
      if (bVar1 == 0x4b) goto LAB_ffffff8008875cdc;
      if (bVar1 == 0x4d) goto LAB_ffffff8008875cd8;
    }
LAB_ffffff8008875ce4:
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5df8,local_60[1]);
    uVar4 = 0xffffffea;
  }
LAB_ffffff8008875cf8:
  (&DAT_ffffff8008893634)[lVar5 * 0x13] = (int)uVar4;
  if ((int)uVar4 < 0) {
    return uVar4;
  }
LAB_ffffff8008875c78:
  if ((local_50 == 0) ||
     (iVar2 = FUN_ffffff800828abe0(local_50,10,&DAT_ffffff8008893638 + lVar5 * 0x13), iVar2 == 0)) {
    if (local_48 == 0) {
      (&DAT_ffffff8008893630)[lVar5 * 0x13] = 0xffffffff;
    }
    else {
      iVar2 = FUN_ffffff800828abe0(local_48,10,&DAT_ffffff8008893630 + lVar5 * 0x13);
      if (iVar2 != 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087c5e68,local_48);
        return 0xffffffea;
      }
    }
    uVar4 = 0;
    DAT_ffffff80088935e8 = DAT_ffffff80088935e8 + 1;
  }
  else {
    FUN_ffffff80080fcfec(&DAT_ffffff80087c5e28,local_50);
    uVar4 = 0xffffffea;
  }
  return uVar4;
}


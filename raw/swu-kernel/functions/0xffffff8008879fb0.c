// 功能：功能未能确认；可见将 1 写入 DAT_ffffff8008a65a74 的操作。
// rea decompile_all
// name: FUN_ffffff8008879fb0
// address: 0xffffff8008879fb0
// body: available
// range: 0xffffff8008879fb0-0xffffff800887a1e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008879fb0(void)

{
  char cVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  
  if (((DAT_ffffff8008894ce0 & 3) == 3) ||
     ((cVar1 = FUN_ffffff8008879f60(2,&DAT_ffffff80088c5848), cVar1 == '\0' &&
      (cVar1 = FUN_ffffff8008879f60(1,&DAT_ffffff80088c59d8), cVar1 == '\0')))) {
    if ((DAT_ffffff8008894ce0 & 1) == 0) {
      puVar4 = &DAT_ffffff800879ae00;
    }
    else {
      puVar4 = (undefined1 *)0xffffff80087da150;
    }
    if (DAT_ffffff8008894ce0 == 3) {
      puVar5 = (undefined1 *)0xffffff80087da158;
    }
    else {
      puVar5 = &DAT_ffffff800879ae00;
    }
    if ((DAT_ffffff8008894ce0 >> 1 & 1) == 0) {
      puVar6 = &DAT_ffffff800879ae00;
    }
    else {
      puVar6 = (undefined1 *)0xffffff80087da160;
    }
    if ((DAT_ffffff8008894ce0 & 1) == 0) {
      puVar7 = &DAT_ffffff800879ae00;
    }
    else if (DAT_ffffff8008a65a48 == 2) {
      puVar7 = &DAT_ffffff8008790e18;
    }
    else {
      puVar7 = &DAT_ffffff8008790de8;
    }
    if (DAT_ffffff8008894ce0 == 3) {
      puVar8 = &DAT_ffffff8008781e30;
    }
    else {
      puVar8 = &DAT_ffffff800879ae00;
    }
    if ((DAT_ffffff8008894ce0 & 2) == 0) {
      puVar2 = &DAT_ffffff800879ae00;
    }
    else if (DAT_ffffff8008ad4b41 == '\0') {
      puVar2 = &DAT_ffffff8008790de8;
    }
    else {
      puVar2 = &DAT_ffffff8008790e18;
    }
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087da168,puVar4,puVar5,puVar6,_DAT_ffffff8008ad4b3c / 1000000,
               (_DAT_ffffff8008ad4b3c / 10000) % 100,puVar7,puVar8,puVar2);
    if ((DAT_ffffff8008894ce0 & 1) == 0) {
      DAT_ffffff8008a65a40 = FUN_ffffff800846af30;
    }
    else {
      DAT_ffffff8008a65a40 = FUN_ffffff800846abd0;
      DAT_ffffff8008a65a74 = 1;
    }
    if (DAT_ffffff8008ad4b42 == '\0') {
      DAT_ffffff8008a65ab0 = DAT_ffffff8008a65ab0 | 0x80;
    }
    uVar3 = (*DAT_ffffff8008a65a40)();
    FUN_ffffff800809d748(&DAT_ffffff8008a65a50,1,_DAT_ffffff8008ad4b3c);
    DAT_ffffff8008a65ae0 = DAT_ffffff8008a65a60;
    DAT_ffffff8008a65ae4 = DAT_ffffff8008a65a64;
    FUN_ffffff800809eb08(0xffffff8008ad4b48,&DAT_ffffff8008a65ad0,uVar3);
    FUN_ffffff800885bbdc(DAT_ffffff8008a65a40,0x38,_DAT_ffffff8008ad4b3c);
  }
  return 0;
}


// 功能：功能未能确认；函数体调用了 FUN_ffffff8008273be0、FUN_ffffff8008184a18。
// rea decompile_all
// name: FUN_ffffff8008425ebc
// address: 0xffffff8008425ebc
// body: available
// range: 0xffffff8008425ebc-0xffffff8008426093 inclusive
// range: 0xffffff8008426098-0xffffff80084260b3 inclusive
// range: 0xffffff80084260b8-0xffffff80084260d3 inclusive
// range: 0xffffff80084260d8-0xffffff80084260f3 inclusive
// range: 0xffffff80084260f8-0xffffff8008426113 inclusive
// range: 0xffffff8008426118-0xffffff8008426133 inclusive
// range: 0xffffff8008426138-0xffffff8008426153 inclusive
// range: 0xffffff8008426158-0xffffff8008426173 inclusive
// range: 0xffffff8008426178-0xffffff8008426183 inclusive
// range: 0xffffff8008426188-0xffffff80084261cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008425ebc(undefined8 param_1,long param_2)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 *puVar3;
  long *plVar4;
  
  FUN_ffffff8008014090();
  puVar1 = (undefined1 *)FUN_ffffff8008273be0(param_2 + -0x2b0,0x24000c0);
  FUN_ffffff8008184a18
            (param_1,s_I__Bus__04x_Vendor__04x_Product__ffffff80087cf2d8,
             *(undefined2 *)(param_2 + -0x4d0),*(undefined2 *)(param_2 + -0x4ce),
             *(undefined2 *)(param_2 + -0x4cc),*(undefined2 *)(param_2 + -0x4ca));
  if (*(long *)(param_2 + -0x4e8) == 0) {
    FUN_ffffff8008184a18(param_1,s_N__Name___s__ffffff80087cf310,&DAT_ffffff800879ae00);
    lVar2 = *(long *)(param_2 + -0x4e0);
  }
  else {
    FUN_ffffff8008184a18(param_1,s_N__Name___s__ffffff80087cf310);
    lVar2 = *(long *)(param_2 + -0x4e0);
  }
  if (lVar2 == 0) {
    FUN_ffffff8008184a18(param_1,s_P__Phys__s_ffffff80087cf320,&DAT_ffffff800879ae00);
  }
  else {
    FUN_ffffff8008184a18(param_1,s_P__Phys__s_ffffff80087cf320);
  }
  if (puVar1 == (undefined1 *)0x0) {
    puVar3 = &DAT_ffffff800879ae00;
  }
  else {
    puVar3 = puVar1;
  }
  FUN_ffffff8008184a18(param_1,s_S__Sysfs__s_ffffff80087cf330,puVar3);
  puVar3 = *(undefined1 **)(param_2 + -0x4d8);
  if (puVar3 == (undefined1 *)0x0) {
    puVar3 = &DAT_ffffff800879ae00;
  }
  FUN_ffffff8008184a18(param_1,s_U__Uniq__s_ffffff80087cf340,puVar3);
  FUN_ffffff8008184a18(param_1,s_H__Handlers__ffffff80087cf350);
  for (plVar4 = *(long **)(param_2 + -0x10); (long *)(param_2 + -0x10) != plVar4;
      plVar4 = (long *)*plVar4) {
    FUN_ffffff8008184a18(param_1,s_type___s_controller__s_ffffff80087a7228 + 0x18,plVar4[-3]);
  }
  FUN_ffffff8008183af8(param_1,10);
  FUN_ffffff8008425db8(param_1,&LAB_ffffff80087cf360,param_2 + -0x4c8,0x1f);
  FUN_ffffff8008425db8(param_1,&DAT_ffffff80087cf368,param_2 + -0x4c0,0x1f);
  if (((uint)*(undefined8 *)(param_2 + -0x4c0) >> 1 & 1) != 0) {
    FUN_ffffff8008425db8(param_1,&DAT_ffffff80087cf370,param_2 + -0x4b8,0x2ff);
  }
  if (((uint)*(undefined8 *)(param_2 + -0x4c0) >> 2 & 1) != 0) {
    FUN_ffffff8008425db8(param_1,&DAT_ffffff800878c350,param_2 + -0x458,0xf);
  }
  if (((uint)*(undefined8 *)(param_2 + -0x4c0) >> 3 & 1) != 0) {
    FUN_ffffff8008425db8(param_1,&DAT_ffffff800878c348,param_2 + -0x450,0x3f);
  }
  if (((uint)*(undefined8 *)(param_2 + -0x4c0) >> 4 & 1) != 0) {
    FUN_ffffff8008425db8(param_1,&DAT_ffffff80087cf378,param_2 + -0x448,7);
  }
  if (((uint)*(undefined8 *)(param_2 + -0x4c0) >> 0x11 & 1) != 0) {
    FUN_ffffff8008425db8(param_1,&DAT_ffffff80087cf380,param_2 + -0x440,0xf);
  }
  if (((uint)*(undefined8 *)(param_2 + -0x4c0) >> 0x12 & 1) != 0) {
    FUN_ffffff8008425db8(param_1,&DAT_ffffff80087cf388,param_2 + -0x438,7);
  }
  if (((uint)*(undefined8 *)(param_2 + -0x4c0) >> 0x15 & 1) != 0) {
    FUN_ffffff8008425db8(param_1,&DAT_ffffff80087cf390,param_2 + -0x430,0x7f);
  }
  if (((uint)*(undefined8 *)(param_2 + -0x4c0) >> 5 & 1) != 0) {
    FUN_ffffff8008425db8(param_1,&DAT_ffffff80087cf398,param_2 + -0x420,0xf);
  }
  FUN_ffffff8008183af8(param_1,10);
  FUN_ffffff8008151e68(puVar1);
  return 0;
}


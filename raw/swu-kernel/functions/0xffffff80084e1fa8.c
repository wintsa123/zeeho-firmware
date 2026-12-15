// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084e1fa8
// address: 0xffffff80084e1fa8
// body: available
// range: 0xffffff80084e1fa8-0xffffff80084e2243 inclusive
// range: 0xffffff80084e2248-0xffffff80084e226b inclusive
// range: 0xffffff80084e2270-0xffffff80084e22bb inclusive
// range: 0xffffff80084e22c0-0xffffff80084e22db inclusive
// range: 0xffffff80084e22e0-0xffffff80084e22fb inclusive
// range: 0xffffff80084e2300-0xffffff80084e2323 inclusive
// range: 0xffffff80084e2328-0xffffff80084e232f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80084e1fa8(long param_1,long param_2,long param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined1 auStack_8 [8];
  
  FUN_ffffff8008014090();
  iVar2 = FUN_ffffff80084f3220();
  if (iVar2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_dev_c_ffffff80087e3980,0x1f10);
    FUN_ffffff8008271810();
  }
  if ((((uint)*(undefined8 *)(param_1 + 0xf0) >> 0xd & 1) != 0) ||
     (*(char *)(param_1 + 0x488) != '\x01')) {
    return 0xffffffea;
  }
  if (*(long *)(param_1 + 0x498) == param_2) {
    return 0;
  }
  lVar4 = FUN_ffffff80084d9cc8(param_2,param_1);
  if (lVar4 != 0) {
    if (param_3 == 0) {
      return 0xffffffef;
    }
    uVar5 = FUN_ffffff80084dfe98(param_2,param_1,param_3);
    if ((int)uVar5 < 0) {
      return uVar5;
    }
  }
  if ((*(uint *)(param_1 + 0x230) & 1) != 0) {
    FUN_ffffff80084e00e0(param_1);
  }
  FUN_ffffff80084da700(param_1);
  FUN_ffffff80084de1f0();
  FUN_ffffff800850d350(param_1);
  FUN_ffffff80084dab10(6,param_1,auStack_8);
  FUN_ffffff800808a200();
  FUN_ffffff80084dab10(0x11,param_1,auStack_8);
  FUN_ffffff80084f9018(0x11,param_1,0xffffffff,0x24000c0);
  FUN_ffffff80084eaea8(param_1);
  FUN_ffffff80084eaee8(param_1);
  FUN_ffffff80082755e0(param_1 + 0x4c8,1);
  plVar8 = (long *)(param_1 + 0xb0);
  lVar4 = *(long *)(param_1 + 0x498);
  for (plVar7 = (long *)*plVar8; plVar8 != plVar7; plVar7 = (long *)*plVar7) {
    lVar6 = plVar7[-3];
    if (lVar4 == *(long *)(lVar6 + 0x498)) {
      FUN_ffffff80084dddd0(lVar6,param_1,lVar6 + 0xc0);
      FUN_ffffff80084dddd0(param_1,plVar7[-3],plVar8);
    }
  }
  plVar9 = (long *)(param_1 + 0xc0);
  for (plVar7 = (long *)*plVar9; plVar9 != plVar7; plVar7 = (long *)*plVar7) {
    lVar6 = plVar7[-3];
    if (lVar4 == *(long *)(lVar6 + 0x498)) {
      FUN_ffffff80084dddd0(lVar6,param_1,lVar6 + 0xb0);
      FUN_ffffff80084dddd0(param_1,plVar7[-3],plVar9);
    }
  }
  *(long *)(param_1 + 0x498) = param_2;
  plVar7 = *(long **)(*(long *)(param_2 + 0x138) + (ulong)(byte)*(int *)(param_1 + 0x128) * 8);
  while( true ) {
    if ((plVar7 == (long *)0x0) || (plVar7 == (long *)0x380)) goto LAB_ffffff80084e2140;
    if (*(int *)(plVar7 + -0x4b) == *(int *)(param_1 + 0x128)) break;
    plVar7 = (long *)*plVar7;
  }
  uVar3 = FUN_ffffff80084d9640(param_2);
  *(undefined4 *)(param_1 + 0x128) = uVar3;
LAB_ffffff80084e2140:
  FUN_ffffff80082755e0(param_1 + 0x4c8,0);
  lVar4 = *(long *)(param_1 + 0x498);
  for (plVar7 = *(long **)(param_1 + 0xb0); plVar8 != plVar7; plVar7 = (long *)*plVar7) {
    lVar6 = plVar7[-3];
    if (lVar4 == *(long *)(lVar6 + 0x498)) {
      FUN_ffffff80084ddd58(lVar6,param_1,lVar6 + 0xc0);
      FUN_ffffff80084ddd58(param_1,plVar7[-3],plVar8);
    }
  }
  for (plVar7 = *(long **)(param_1 + 0xc0); plVar9 != plVar7; plVar7 = (long *)*plVar7) {
    lVar6 = plVar7[-3];
    if (lVar4 == *(long *)(lVar6 + 0x498)) {
      FUN_ffffff80084ddd58(lVar6,param_1,lVar6 + 0xb0);
      FUN_ffffff80084ddd58(param_1,plVar7[-3],plVar9);
    }
  }
  iVar2 = FUN_ffffff80083707b8(param_1 + 0x4b8,param_1);
  if (iVar2 != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e2324);
    (*pcVar1)();
  }
  FUN_ffffff80084da5f0(param_1);
  FUN_ffffff80084dab10(5,param_1,auStack_8);
  FUN_ffffff80084f9018(0x10,param_1,0xffffffff,0x24000c0);
  FUN_ffffff80084de1f0();
  return 0;
}


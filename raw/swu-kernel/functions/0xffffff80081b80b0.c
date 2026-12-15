// 功能：功能未能确认；可见检测 64 位加法进位、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081b80b0
// address: 0xffffff80081b80b0
// body: available
// range: 0xffffff80081b80b0-0xffffff80081b8213 inclusive
// range: 0xffffff80081b8218-0xffffff80081b8243 inclusive
// range: 0xffffff80081b8248-0xffffff80081b8283 inclusive
// range: 0xffffff80081b8288-0xffffff80081b828b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081b80b0
               (undefined8 param_1,undefined4 param_2,ulong param_3,ulong param_4,int param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 auStack_30 [8];
  ulong local_28;
  ulong local_20;
  int local_18;
  int iStack_14;
  undefined1 auStack_10 [16];
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    puVar8 = (undefined1 *)0x0;
  }
  else {
    lVar7 = sp_el0;
    bVar5 = 0xfffffffffffffff7 < param_3;
    uVar1 = param_3 + 8;
    uVar2 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar7 + 8);
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar5)) && uVar1 != uVar2 + !bVar5) {
      return -0xe;
    }
    lVar7 = FUN_ffffff800826f680(&local_18,param_3,8);
    if (lVar7 != 0) {
      return -0xe;
    }
    iVar6 = FUN_ffffff8008171108(auStack_10,(long)local_18,(long)iStack_14);
    if (iVar6 != 0) {
      return -0x16;
    }
    puVar8 = auStack_10;
  }
  if (param_4 == 0) {
    iVar6 = FUN_ffffff8008171f08(param_1,param_2,puVar8);
    if (iVar6 == -4) {
      iVar6 = -0x202;
    }
  }
  else {
    if (param_5 != 8) {
      return -0x16;
    }
    puVar3 = (ulong *)sp_el0;
    bVar5 = 0xfffffffffffffff7 < param_4;
    uVar1 = param_4 + 8;
    uVar2 = 0;
    if (!bVar5 || uVar1 == 0) {
      uVar2 = puVar3[1];
    }
    if (bVar5) {
      uVar1 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar1,~uVar2) || CARRY8(uVar1 + ~uVar2,(ulong)bVar5)) && uVar1 != uVar2 + !bVar5)
       || (lVar7 = FUN_ffffff800826f680(auStack_30,param_4,8), lVar7 != 0)) {
      return -0xe;
    }
    FUN_ffffff80080b33d0(&local_28,auStack_30);
    local_28 = local_28 & 0xfffffffffffbfeff;
    FUN_ffffff8008031f10(2,&local_28,&local_20);
    iVar6 = FUN_ffffff8008171f08(param_1,param_2,puVar8);
    if (iVar6 == -4) {
      puVar3[0xc6] = local_20;
      FUN_ffffff800826f480(0x14,puVar3);
      if ((*puVar3 & 1) == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081b828c);
        (*pcVar4)();
      }
      iVar6 = -0x202;
    }
    else {
      FUN_ffffff8008031f10(2,&local_20,0);
    }
  }
  iVar6 = FUN_ffffff80081b5e68(auStack_10,param_3,0,iVar6);
  return (long)iVar6;
}


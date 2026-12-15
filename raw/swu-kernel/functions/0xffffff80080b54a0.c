// 功能：功能未能确认；可见使用数据同步屏障、同步指令流的操作。
// rea decompile_all
// name: FUN_ffffff80080b54a0
// address: 0xffffff80080b54a0
// body: available
// range: 0xffffff80080b54a0-0xffffff80080b55bb inclusive
// range: 0xffffff80080b55c0-0xffffff80080b55e3 inclusive
// range: 0xffffff80080b55e8-0xffffff80080b55ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080b54a0
               (undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
               long param_5)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined8 local_110;
  ulong local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [144];
  
  FUN_ffffff8008014090();
  lVar1 = sp_el0;
  uVar6 = *(undefined8 *)(lVar1 + 8);
  local_110 = 0;
  local_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  *(undefined8 *)(lVar1 + 8) = 0xffffffffffffffff;
  FUN_ffffff800826f480(4,lVar1);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  puVar5 = (undefined1 *)0x0;
  if (param_5 != 0) {
    puVar5 = auStack_90;
  }
  lVar4 = FUN_ffffff8008025770(param_1,param_2,&local_110,param_4,puVar5);
  lVar1 = sp_el0;
  *(undefined8 *)(lVar1 + 8) = uVar6;
  FUN_ffffff800826f480(4,lVar1);
  DataSynchronizationBarrier(1,3,0);
  InstructionSynchronizationBarrier();
  if ((-1 < lVar4) && ((int)local_110 != 0)) {
    if ((param_5 == 0) || (iVar3 = FUN_ffffff80080b4db8(auStack_90,param_5), iVar3 == 0)) {
      if ((local_108 & 0xffff0000) != 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff80080b55e4);
        (*pcVar2)();
      }
      local_108 = local_108 | 0x40000;
      iVar3 = FUN_ffffff8008012e18(param_3,&local_110);
      return (long)iVar3;
    }
    lVar4 = -0xe;
  }
  return lVar4;
}


// 功能：功能未能确认；通过 *param_1 + 0x130 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff800865b520
// address: 0xffffff800865b520
// body: available
// range: 0xffffff800865b520-0xffffff800865b65f inclusive
// range: 0xffffff800865b7a0-0xffffff800865b7bf inclusive
// range: 0xffffff800865b7c8-0xffffff800865b7d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff800865b520
          (long *param_1,long param_2,undefined8 param_3,uint param_4,int *param_5,
          undefined8 param_6,int param_7,undefined8 param_8,int param_9,long param_10,int param_11,
          uint param_12,undefined8 param_13,int param_14)

{
  long *plVar1;
  undefined4 uVar2;
  long lVar3;
  long local_40;
  undefined8 local_38;
  long local_30;
  ulong local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  local_10 = param_13;
  local_8 = (long)param_14;
  local_30 = (long)param_9;
  local_40 = 0;
  local_18 = (ulong)CONCAT11((undefined1)param_12,(char)param_11);
  local_28 = (ulong)param_4;
  local_20 = param_10;
  if ((param_4 == 1) && ((param_10 == 0 || param_11 == 0 || (3 < param_12)))) {
    uVar2 = 0xffffffea;
  }
  else {
    lVar3 = *(long *)(*(long *)(param_2 + 0x300) + 0xd0);
    if ((lVar3 == 0) ||
       (*param_5 != *(int *)(lVar3 + 0xa0) || (short)param_5[1] != *(short *)(lVar3 + 0xa4))) {
      plVar1 = param_1 + 0x54;
      local_38 = param_8;
      local_40 = FUN_ffffff8008638fd8(plVar1,param_3,param_5,param_6,(long)param_7,0,2);
      if (local_40 == 0) {
        uVar2 = 0xfffffffe;
      }
      else {
        uVar2 = (**(code **)(*param_1 + 0x130))(plVar1,param_2,&local_40);
        FUN_ffffff80086394d8(plVar1,local_40);
      }
    }
    else {
      uVar2 = 0xffffff8e;
    }
  }
  return uVar2;
}


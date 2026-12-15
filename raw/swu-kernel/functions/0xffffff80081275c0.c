// 功能：功能未能确认；函数体调用了 FUN_ffffff8008184d80、FUN_ffffff8008183af8。
// rea decompile_all
// name: FUN_ffffff80081275c0
// address: 0xffffff80081275c0
// body: available
// range: 0xffffff80081275c0-0xffffff8008127693 inclusive
// range: 0xffffff8008127698-0xffffff80081276e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081275c0(undefined8 param_1,undefined *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_2 == PTR_s___7___BLOCK_PROC_CALL_______8____ffffff8008a604f8_0x100_ffffff80089e05f8) {
    FUN_ffffff8008184d80(param_1,s_slabinfo___version__2_1_ffffff8008795100);
    FUN_ffffff8008184d80(param_1,s___name_<active_objs>_<num_objs>_<_ffffff8008795120);
    FUN_ffffff8008184d80(param_1,s___tunables_<limit>_<batchcount>_<_ffffff8008795178);
    FUN_ffffff8008184d80(param_1,s___slabdata_<active_slabs>_<num_s_ffffff80087951a8);
    FUN_ffffff8008183af8(param_1,10);
  }
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  FUN_ffffff8008153a70(param_2 + -0x68,&local_40);
  FUN_ffffff8008184a18
            (param_1,s___17s__6lu__6lu__6u__4u__4d_ffffff80087951e0,*(undefined8 *)(param_2 + -8),
             local_40,uStack_38,*(undefined4 *)(param_2 + -0x50),local_10._4_4_,
             1 << (ulong)((uint)uStack_8 & 0x1f));
  FUN_ffffff8008184a18
            (param_1,s___tunables__4u__4u__4u_ffffff8008795200,local_18 & 0xffffffff,local_18._4_4_,
             local_10 & 0xffffffff);
  FUN_ffffff8008184a18
            (param_1,s___slabdata__6lu__6lu__6lu_ffffff8008795218,local_30,uStack_28,local_20);
  FUN_ffffff8008153af0(param_1,param_2 + -0x68);
  FUN_ffffff8008183af8(param_1,10);
  return 0;
}


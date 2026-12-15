// 功能：功能未能确认；可见将 param_4 写入 param_1 偏移 0x30 处的操作。
// rea decompile_all
// name: FUN_ffffff80081d7c88
// address: 0xffffff80081d7c88
// body: available
// range: 0xffffff80081d7c88-0xffffff80081d7d0b inclusive
// range: 0xffffff80081d7d10-0xffffff80081d7dbb inclusive
// range: 0xffffff80081d7dc0-0xffffff80081d7deb inclusive
// range: 0xffffff80081d7df0-0xffffff80081d7e2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081d7c88(long param_1,long param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_1 + 8) == 0) {
    return 0xffffffea;
  }
  FUN_ffffff8008681820(&DAT_ffffff80089ec2e0);
  if ((*(int *)(param_1 + 4) < 0) || (*(int *)(param_2 + 4) < 0)) {
    uVar4 = 0xfffffffe;
  }
  else {
    uVar4 = 0xfffffffe;
    if ((*(ushort *)(param_2 + 0x68) >> 0xc & 1) == 0) {
      if ((param_2 == *(long *)(param_1 + 8)) && (*(long *)(param_1 + 0x30) == param_4)) {
        uVar4 = 0;
        iVar1 = FUN_ffffff8008270830(*(undefined8 *)(param_1 + 0x10),param_3);
        if (iVar1 == 0) goto LAB_ffffff80081d7ce8;
      }
      uVar4 = 0xffffffef;
      lVar3 = FUN_ffffff80081d6800(param_2,param_3,param_4);
      if (lVar3 == 0) {
        iVar1 = FUN_ffffff8008270830(*(undefined8 *)(param_1 + 0x10),param_3);
        if (iVar1 == 0) {
          uVar5 = 0;
          FUN_ffffff80081d6250(param_1);
          FUN_ffffff80081d5f98(param_2);
          FUN_ffffff8008683ba8(0xffffff8008abb3e8);
          uVar6 = *(undefined8 *)(param_1 + 8);
          *(long *)(param_1 + 0x30) = param_4;
          *(long *)(param_1 + 8) = param_2;
        }
        else {
          lVar3 = FUN_ffffff800811e878(param_3,0x24000c0);
          if (lVar3 == 0) {
            uVar4 = 0xfffffff4;
            goto LAB_ffffff80081d7ce8;
          }
          FUN_ffffff80081d6250(param_1);
          FUN_ffffff80081d5f98(param_2);
          FUN_ffffff8008683ba8(0xffffff8008abb3e8);
          *(long *)(param_1 + 0x30) = param_4;
          uVar6 = *(undefined8 *)(param_1 + 8);
          uVar5 = *(undefined8 *)(param_1 + 0x10);
          *(long *)(param_1 + 8) = param_2;
          *(long *)(param_1 + 0x10) = lVar3;
        }
        uVar4 = 0;
        FUN_ffffff8008684060(0xffffff8008abb3e8);
        uVar2 = FUN_ffffff80081d61a8
                          (*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x30));
        *(undefined4 *)(param_1 + 0x38) = uVar2;
        FUN_ffffff80081d6d18(param_1);
        FUN_ffffff80081d62d8(uVar6);
        FUN_ffffff800811e790(uVar5);
      }
    }
  }
LAB_ffffff80081d7ce8:
  FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
  return uVar4;
}


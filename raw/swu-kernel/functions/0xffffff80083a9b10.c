// 功能：功能未能确认；可见将 0 写入 lVar3 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_ffffff80083a9b10
// address: 0xffffff80083a9b10
// body: available
// range: 0xffffff80083a9b10-0xffffff80083a9beb inclusive
// range: 0xffffff80083a9bf0-0xffffff80083a9cdb inclusive
// range: 0xffffff80083a9ce0-0xffffff80083a9d0b inclusive
// range: 0xffffff80083a9da8-0xffffff80083a9daf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083a9b10(long param_1,char param_2,long param_3)

{
  uint uVar1;
  ulong *puVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 ******local_20;
  undefined8 *****local_18;
  code *local_10;
  ulong *puStack_8;
  
  FUN_ffffff8008014090();
  if ((*(ulong *)(param_1 + 0x48) & 1) != 0) {
    return param_3;
  }
  uVar6 = FUN_ffffff8008683c10(*(undefined8 *)(param_1 + 0x30));
  if ((param_2 == '\0') || (puVar2 = (ulong *)sp_el0, (*puVar2 & 1) == 0)) {
    iVar5 = FUN_ffffff800826f530(1,param_1 + 0x48);
    if ((*(ulong *)(param_1 + 0x48) & 1) == 0) {
      if ((iVar5 != 0) ||
         (cVar4 = (**(code **)(*(long *)(param_1 + 8) + 0x10))(param_1), cVar4 != '\0')) {
        puVar2 = (ulong *)sp_el0;
        local_18 = (undefined8 *****)(param_1 + 0x20);
        local_20 = (undefined8 ******)*local_18;
        local_10 = FUN_ffffff80083a96d8;
        local_20[1] = &local_20;
        *(undefined8 ********)(param_1 + 0x20) = &local_20;
        puStack_8 = puVar2;
LAB_ffffff80083a9c2c:
        do {
          uVar1 = (uint)(0 < param_3) & ((uint)*(undefined8 *)(param_1 + 0x48) ^ 0xffffffff);
          while( true ) {
            if (uVar1 == 0) {
              if (&local_20 != (undefined8 *******)local_20) {
                local_20[1] = local_18;
                *local_18 = local_20;
                local_20 = (undefined8 ******)&DAT_dead000000000100;
                local_18 = (undefined8 *****)&DAT_dead000000000200;
              }
              lVar3 = sp_el0;
              *(undefined8 *)(lVar3 + 0x18) = 0;
              FUN_ffffff8008684008(*(undefined8 *)(param_1 + 0x30),uVar6);
              return param_3;
            }
            if (param_2 == '\0') break;
            puVar2[3] = 1;
            FUN_ffffff8008684008(*(undefined8 *)(param_1 + 0x30),uVar6);
            param_3 = FUN_ffffff8008682bc0(param_3);
            uVar6 = FUN_ffffff8008683c10(*(undefined8 *)(param_1 + 0x30));
            if (param_3 < 1) goto LAB_ffffff80083a9c2c;
            if ((*puVar2 & 1) != 0) {
              param_3 = -0x200;
            }
            uVar1 = (uint)(0 < param_3) & ((uint)*(undefined8 *)(param_1 + 0x48) ^ 0xffffffff);
          }
          puVar2[3] = 2;
          FUN_ffffff8008684008(*(undefined8 *)(param_1 + 0x30),uVar6);
          param_3 = FUN_ffffff8008682bc0(param_3);
          uVar6 = FUN_ffffff8008683c10(*(undefined8 *)(param_1 + 0x30));
        } while( true );
      }
      FUN_ffffff80083a9038(param_1);
    }
  }
  else {
    param_3 = -0x200;
  }
  FUN_ffffff8008684008(*(undefined8 *)(param_1 + 0x30),uVar6);
  return param_3;
}


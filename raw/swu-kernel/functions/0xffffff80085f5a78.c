// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270110、FUN_ffffff8008683c80。
// rea decompile_all
// name: FUN_ffffff80085f5a78
// address: 0xffffff80085f5a78
// body: available
// range: 0xffffff80085f5a78-0xffffff80085f5b83 inclusive
// range: 0xffffff80085f5b88-0xffffff80085f5c1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff80085f5a78(undefined8 param_1,undefined8 param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  char local_11 [9];
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  FUN_ffffff8008014090();
  local_11[1] = 0;
  local_11[2] = 0;
  local_11[3] = 0;
  local_11[4] = 0;
  local_11[5] = 0;
  local_11[6] = 0;
  iVar2 = FUN_ffffff8008270110(param_2,local_11 + 1,6);
  FUN_ffffff8008683c80(0xffffff8008adcbe8);
  puVar4 = DAT_ffffff8008a78158;
  if ((undefined8 **)DAT_ffffff8008a78158 == &DAT_ffffff8008a78158) {
LAB_ffffff80085f5b34:
    puVar4 = (undefined8 *)0x0;
LAB_ffffff80085f5b38:
    FUN_ffffff8008684100(0xffffff8008adcbe8);
    return puVar4;
  }
LAB_ffffff80085f5afc:
  if ((((puVar4[8] & 1) != 0) && (((uint)puVar4[0x1e1] >> 0xb & 1) == 0)) &&
     (*(char *)((long)puVar4 + 0x4b) == '\0')) {
    if (iVar2 == 0) {
      iVar3 = FUN_ffffff8008270110((long)puVar4 + 0x4c,param_1,6);
      if (iVar3 == 0) goto LAB_ffffff80085f5b24;
LAB_ffffff80085f5b74:
      if (puVar4 != (undefined8 *)0x0) {
        FUN_ffffff8008370450(puVar4 + 0x18a);
      }
      goto LAB_ffffff80085f5b38;
    }
    if (param_3 == '\0') {
      if ((*(byte *)((long)puVar4 + 0x26a) >> 5 & 1) != 0) goto LAB_ffffff80085f5b24;
      local_8 = (undefined2)*(undefined4 *)((long)puVar4 + 0x4c);
      uStack_6 = (undefined2)*(undefined4 *)((long)puVar4 + 0x4e);
      uStack_4 = (undefined2)((uint)*(undefined4 *)((long)puVar4 + 0x4e) >> 0x10);
      local_11[0] = '\0';
      iVar3 = FUN_ffffff8008270110(&local_8,param_2,6);
      if (iVar3 == 0) goto LAB_ffffff80085f5b74;
      puVar4 = (undefined8 *)*puVar4;
      if ((undefined8 **)puVar4 == &DAT_ffffff8008a78158) goto LAB_ffffff80085f5b34;
      goto LAB_ffffff80085f5afc;
    }
    if ((*(byte *)((long)puVar4 + 0x26a) >> 6 & 1) != 0) {
      FUN_ffffff80085f5118(puVar4,&local_8,local_11);
      bVar1 = local_11[0] == '\0';
      local_11[0] = '\x02';
      if (bVar1) {
        local_11[0] = '\x01';
      }
      iVar3 = FUN_ffffff8008270110(&local_8,param_2,6);
      if (iVar3 != 0) goto LAB_ffffff80085f5b24;
      if (local_11[0] == param_3) goto LAB_ffffff80085f5b74;
      puVar4 = (undefined8 *)*puVar4;
      if ((undefined8 **)puVar4 == &DAT_ffffff8008a78158) goto LAB_ffffff80085f5b34;
      goto LAB_ffffff80085f5afc;
    }
  }
LAB_ffffff80085f5b24:
  puVar4 = (undefined8 *)*puVar4;
  if ((undefined8 **)puVar4 == &DAT_ffffff8008a78158) goto LAB_ffffff80085f5b34;
  goto LAB_ffffff80085f5afc;
}


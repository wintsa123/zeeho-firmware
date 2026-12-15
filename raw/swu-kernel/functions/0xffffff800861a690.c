// 功能：功能未能确认；检查 puVar4[0x16] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800861a690
// address: 0xffffff800861a690
// body: available
// range: 0xffffff800861a690-0xffffff800861a783 inclusive
// range: 0xffffff800861a788-0xffffff800861a7cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800861a690(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683c80(0xffffff8008adcc48);
  puVar4 = DAT_ffffff8008a783a8 + -0x5f;
  if ((undefined8 **)DAT_ffffff8008a783a8 == &DAT_ffffff8008a783a8) {
    FUN_ffffff8008684100(0xffffff8008adcc48);
    uVar5 = 0;
  }
  else {
    uVar7 = 0;
    iVar6 = 0;
    uVar5 = 0;
    do {
      while( true ) {
        puVar3 = (undefined1 *)(ulong)*(byte *)(puVar4 + 4);
        if (*(byte *)(puVar4 + 4) == 4) break;
LAB_ffffff800861a6f8:
        puVar1 = puVar4 + 0x5f;
        puVar4 = (undefined8 *)*puVar1 + -0x5f;
        if ((undefined8 **)*puVar1 == &DAT_ffffff8008a783a8) goto LAB_ffffff800861a758;
      }
      iVar2 = FUN_ffffff8008270110(puVar4 + 5,param_1 + 0x4c,6);
      uVar8 = uVar5 | 0x8000;
      puVar3 = &local_8;
      if (iVar2 != 0) {
        local_8 = 0;
        local_7 = 0;
        local_6 = 0;
        local_5 = 0;
        local_4 = 0;
        local_3 = 0;
        iVar2 = FUN_ffffff8008270110(puVar4 + 5,puVar3,6,uVar8);
        uVar8 = uVar7 | 0x8000;
        puVar3 = (undefined1 *)(ulong)uVar8;
        if (iVar2 == 0) {
          if ((puVar4[0x16] & 1) != 0) {
            uVar8 = 0x8001;
          }
          uVar7 = uVar8;
        }
        goto LAB_ffffff800861a6f8;
      }
      iVar6 = iVar6 + 1;
      puVar1 = puVar4 + 0x5f;
      if ((puVar4[0x16] & 1) != 0) {
        uVar8 = 0x8001;
      }
      puVar4 = (undefined8 *)*puVar1 + -0x5f;
      uVar5 = uVar8;
    } while ((undefined8 **)*puVar1 != &DAT_ffffff8008a783a8);
LAB_ffffff800861a758:
    FUN_ffffff8008684100(0xffffff8008adcc48,puVar3);
    if (iVar6 == 0) {
      uVar5 = uVar7;
    }
  }
  return uVar5;
}


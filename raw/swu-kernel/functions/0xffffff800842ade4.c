// 功能：功能未能确认；可见将 0x11 写入 puVar7 偏移 3 处的操作。
// rea decompile_all
// name: FUN_ffffff800842ade4
// address: 0xffffff800842ade4
// body: available
// range: 0xffffff800842ade4-0xffffff800842ade7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800842ade4(long *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ushort uVar3;
  long lVar4;
  ushort *puVar5;
  char *pcVar6;
  undefined8 *puVar7;
  
  FUN_ffffff8008014090();
  uVar2 = s_AT_Set_2_Extra_keyboard_ffffff80087cf668._16_8_;
  uVar1 = s_AT_Set_2_Extra_keyboard_ffffff80087cf668._8_8_;
  puVar7 = (undefined8 *)param_1[0xc];
  if (*(char *)((long)param_1 + 0x512) == '\0') {
    if (*(char *)((long)param_1 + 0x511) == '\0') {
      pcVar6 = &DAT_ffffff80087cf660;
    }
    else {
      pcVar6 = s_Translated_ffffff80087cf650;
    }
    FUN_ffffff800827cb48
              (param_1 + 0xd,0x40,s_AT__s_Set__d_keyboard_ffffff80087cf680,pcVar6,
               (char)param_1[0xa2]);
  }
  else {
    param_1[0xd] = s_AT_Set_2_Extra_keyboard_ffffff80087cf668._0_8_;
    param_1[0xe] = uVar1;
    param_1[0xf] = uVar2;
  }
  FUN_ffffff800827cb48(param_1 + 0x15,0x20,s__s_input0_ffffff80087cf698,*param_1 + 0x28);
  *puVar7 = param_1 + 0xd;
  puVar7[1] = param_1 + 0x15;
  *(undefined2 *)(puVar7 + 3) = 0x11;
  *(undefined2 *)((long)puVar7 + 0x1a) = 1;
  uVar3 = 1;
  if (*(char *)((long)param_1 + 0x511) == '\0') {
    uVar3 = (ushort)*(byte *)(param_1 + 0xa2);
  }
  *(ushort *)((long)puVar7 + 0x1c) = uVar3;
  lVar4 = param_1[0x19];
  puVar7[0x3c] = FUN_ffffff800842b290;
  *(short *)((long)puVar7 + 0x1e) = (short)lVar4;
  lVar4 = *param_1;
  puVar7[5] = 0x100012;
  puVar7[0x59] = param_1;
  puVar7[0x45] = lVar4 + 0x160;
  if (*(char *)((long)param_1 + 0x513) != '\0') {
    puVar7[5] = 0x120012;
    puVar7[0x15] = 7;
  }
  if (*(char *)((long)param_1 + 0x512) != '\0') {
    puVar7[0x15] = puVar7[0x15] | 0x1e8;
  }
  if (*(char *)((long)param_1 + 0x514) == '\0') {
    *(undefined4 *)(puVar7 + 0x27) = 0xfa;
    *(undefined4 *)((long)puVar7 + 0x13c) = 0x21;
  }
  uVar1 = 0x18;
  if (*(char *)((long)param_1 + 0x515) != '\0') {
    uVar1 = 0x10;
  }
  puVar7[0x14] = uVar1;
  if (*(char *)((long)param_1 + 0x516) != '\0') {
    puVar7[0x12] = 0x140;
    puVar7[5] = puVar7[5] | 4;
    puVar7[10] = puVar7[10] | 0x40000;
  }
  puVar5 = (ushort *)((long)param_1 + 0xca);
  *(undefined4 *)((long)puVar7 + 0xd4) = 0x200;
  *(undefined4 *)(puVar7 + 0x1b) = 2;
  puVar7[0x1c] = puVar5;
  do {
    uVar3 = *puVar5;
    puVar5 = puVar5 + 1;
    if ((ushort)(uVar3 - 1) < 0xfff7 && uVar3 != 0xff) {
      puVar7[(ulong)(uVar3 >> 6) + 6] =
           puVar7[(ulong)(uVar3 >> 6) + 6] | 1L << ((ulong)uVar3 & 0x3f);
    }
  } while ((ushort *)((long)param_1 + 0x4ca) != puVar5);
  return;
}


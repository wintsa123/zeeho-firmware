// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c80、FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff8008615338
// address: 0xffffff8008615338
// body: available
// range: 0xffffff8008615338-0xffffff80086154d3 inclusive
// range: 0xffffff80086154d8-0xffffff80086154e3 inclusive
// range: 0xffffff80086154e8-0xffffff800861552f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_ffffff8008615338(uint param_1,short param_2,undefined8 param_3,undefined8 param_4,char param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683c80(0xffffff8008adcc48);
  if ((undefined8 **)DAT_ffffff8008a783a8 == &DAT_ffffff8008a783a8) {
    puVar7 = (undefined8 *)0x0;
  }
  else {
    puVar7 = (undefined8 *)0x0;
    puVar6 = DAT_ffffff8008a783a8;
    do {
      puVar5 = puVar6 + -0x5f;
      if ((param_1 == 0) || (param_1 == *(byte *)(puVar6 + -0x5b))) {
        if (param_5 == '\x01') {
          if (*(char *)((long)puVar6 + -0x2ca) == '\0') goto LAB_ffffff8008615400;
        }
        else if ((param_5 != -0x80) || (*(char *)((long)puVar6 + -0x2ca) != '\0')) {
LAB_ffffff8008615400:
          if (*(short *)(puVar6 + -0x59) == param_2) {
            iVar1 = FUN_ffffff8008270110(puVar6 + -0x5a,param_3,6);
            iVar2 = FUN_ffffff8008270110((long)puVar6 + -0x2d7,param_4,6);
            if (iVar1 == 0 && iVar2 == 0) {
              FUN_ffffff8008612960(puVar5);
              FUN_ffffff8008684100(0xffffff8008adcc48);
              return puVar5;
            }
            local_10 = 0;
            local_f = 0;
            local_e = 0;
            local_d = 0;
            local_c = 0;
            local_b = 0;
            iVar3 = FUN_ffffff8008270110(puVar6 + -0x5a,&local_10,6);
            local_8 = 0;
            local_7 = 0;
            local_6 = 0;
            local_5 = 0;
            local_4 = 0;
            local_3 = 0;
            iVar4 = FUN_ffffff8008270110((long)puVar6 + -0x2d7,&local_8,6);
            if (iVar1 == 0 && iVar4 == 0) {
              puVar7 = puVar5;
            }
            else {
              if (iVar3 == 0 && (iVar2 == 0 || iVar4 == 0)) {
                puVar7 = puVar5;
              }
            }
          }
        }
      }
      puVar6 = (undefined8 *)*puVar6;
    } while ((undefined8 **)puVar6 != &DAT_ffffff8008a783a8);
    if (puVar7 != (undefined8 *)0x0) {
      FUN_ffffff8008612960(puVar7);
    }
  }
  FUN_ffffff8008684100(0xffffff8008adcc48);
  return puVar7;
}


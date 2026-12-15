// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008ac5fa0 的操作。
// rea decompile_all
// name: FUN_ffffff80082e4708
// address: 0xffffff80082e4708
// body: available
// range: 0xffffff80082e4708-0xffffff80082e47bb inclusive
// range: 0xffffff80082e47c0-0xffffff80082e4973 inclusive
// range: 0xffffff80082e4978-0xffffff80082e49a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80082e4708(long param_1)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  _DAT_ffffff8008ac5fa0 = 0;
  _DAT_ffffff8008ac5fa2 = 0;
  uVar3 = FUN_ffffff80082cb8a8();
  _DAT_ffffff8008ac5fa8 = FUN_ffffff8008150d68((ulong)uVar3 * 0x310,0x24080c0);
  if (_DAT_ffffff8008ac5fa8 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_rtwb_ffffff80086ce590,0x29c);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
  }
  else {
    _DAT_ffffff8008ac5fb0 = FUN_ffffff8008150d68((ulong)uVar3 << 7,0x24080c0);
    if (_DAT_ffffff8008ac5fb0 != 0) {
      if (uVar3 != 0) {
        lVar6 = 0;
        lVar7 = 0;
        uVar5 = 0;
        do {
          lVar1 = _DAT_ffffff8008ac5fb0 + lVar6;
          lVar2 = _DAT_ffffff8008ac5fa8 + lVar7;
          lVar6 = lVar6 + 0x80;
          lVar7 = lVar7 + 0x310;
          *(uint *)(lVar2 + 0x30) = uVar5;
          *(uint *)(lVar2 + 0x34) = uVar5;
          *(long *)(lVar2 + 0xd0) = lVar1;
          FUN_ffffff800827cb48(lVar2 + 0x10,0x20,s_rtwb_d_ffffff80087af0a0,uVar5);
          *(undefined4 *)(lVar2 + 0x3c) = 0x40;
          *(undefined4 *)(lVar1 + 8) = 10;
          uVar4 = *(undefined8 *)(param_1 + 0xb8);
          *(uint *)(lVar1 + 0x38) = uVar5;
          *(undefined4 *)(lVar1 + 0x3c) = 1;
          uVar5 = uVar5 + 1;
          *(long *)(lVar1 + 0x40) = lVar2;
          *(code **)(lVar1 + 0x48) = FUN_ffffff80082e4068;
          *(undefined8 *)(lVar1 + 0x78) = uVar4;
          *(code **)(lVar2 + 0xe8) = FUN_ffffff80082cbb20;
          *(code **)(lVar2 + 0xf0) = FUN_ffffff80082cbbc8;
          *(code **)(lVar2 + 0x130) = FUN_ffffff80082cbc38;
          *(code **)(lVar2 + 0x148) = FUN_ffffff80082cbcb8;
          *(code **)(lVar2 + 0x1a0) = FUN_ffffff80082cbd40;
          *(code **)(lVar2 + 0xd8) = FUN_ffffff80082e4678;
          *(code **)(lVar2 + 0xe0) = FUN_ffffff80082e4498;
          *(code **)(lVar2 + 0xf8) = FUN_ffffff80082e3d18;
          *(code **)(lVar2 + 0x110) = FUN_ffffff80082e3f08;
          *(code **)(lVar2 + 0x118) = FUN_ffffff80082e4108;
          *(code **)(lVar2 + 0x1d0) = FUN_ffffff80082e4178;
          *(code **)(lVar2 + 0x1d8) = FUN_ffffff80082e41f0;
          *(code **)(lVar2 + 0x1e0) = FUN_ffffff80082e45c8;
          *(code **)(lVar2 + 0x1e8) = FUN_ffffff80082e4520;
          *(code **)(lVar2 + 0x210) = FUN_ffffff80082e4400;
          *(code **)(lVar2 + 0x218) = FUN_ffffff80082e42d0;
          *(code **)(lVar2 + 400) = FUN_ffffff80082e4260;
          *(code **)(lVar2 + 0x178) = FUN_ffffff80082e4378;
          FUN_ffffff80082e4678(lVar2);
          FUN_ffffff80082cc0d0(lVar2);
        } while (uVar3 != uVar5);
      }
      return 0;
    }
    FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_init_rtwb_ffffff80086ce590,0x2a3);
    FUN_ffffff80080fcfec(&DAT_ffffff80087adfa8);
  }
  FUN_ffffff8008151e68(_DAT_ffffff8008ac5fa8);
  FUN_ffffff8008151e68(_DAT_ffffff8008ac5fb0);
  _DAT_ffffff8008ac5fb0 = 0;
  _DAT_ffffff8008ac5fa8 = 0;
  return 0xffffffff;
}


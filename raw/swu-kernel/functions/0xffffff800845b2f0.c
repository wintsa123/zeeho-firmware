// 功能：功能未能确认；函数体调用了 FUN_ffffff80084813d0、FUN_ffffff8008480788。
// rea decompile_all
// name: FUN_ffffff800845b2f0
// address: 0xffffff800845b2f0
// body: available
// range: 0xffffff800845b2f0-0xffffff800845b3b3 inclusive
// range: 0xffffff800845b3b8-0xffffff800845b4bb inclusive
// range: 0xffffff800845b4c0-0xffffff800845b4cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800845b2f0(long *param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  uint uVar8;
  uint uVar9;
  ushort local_6;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar7 = param_1[1];
  uVar5 = FUN_ffffff80084813d0(lVar7,s_allwinner_sunxi_sid_ffffff80087b16e0 + 0x10);
  if (uVar5 < 0xfffffffffffff001) {
    FUN_ffffff8008480788(uVar5,0,2,&local_6);
    if (local_6 == 0x2c00) {
LAB_ffffff800845b3c4:
      FUN_ffffff8008480788(uVar5,0x1c,4,&local_4);
      if ((local_4 != 0) && (uVar4 = local_4 >> 0x18, 0 < *(int *)(*param_1 + 4))) {
        uVar9 = 0;
        uVar8 = 0;
        do {
          uVar3 = uVar9 & 0x1f;
          uVar2 = -(uVar8 & 1);
          if (-1 < (int)uVar8) {
            uVar2 = uVar8 & 1;
          }
          iVar1 = (int)uVar8 / 2;
          uVar8 = uVar8 + 1;
          uVar9 = uVar9 + 6;
          FUN_ffffff8008395490
                    (param_1[2],(iVar1 + 0x28) * 4,0xfff << (ulong)(uVar2 << 4 & 0x1f),
                     0x800 - (int)(((local_4 >> (ulong)uVar3 & 0x3f) - ((uVar4 & 0x3f) + 2)) *
                                  0x3071) / 1000 << (ulong)(uVar2 << 4 & 0x1f),0,0,0);
        } while ((int)uVar8 < *(int *)(*param_1 + 4));
      }
      FUN_ffffff8008481478(lVar7,uVar5);
      return 0;
    }
    if (local_6 < 0x2c01) {
      if (local_6 == 0x2400) goto LAB_ffffff800845b3c4;
    }
    else if ((local_6 == 0x7400) || (local_6 == 0x7c00)) goto LAB_ffffff800845b3c4;
    FUN_ffffff8008481478(lVar7,uVar5);
  }
  else if (uVar5 == 0xfffffffffffffdfb) {
    return 0xfffffffffffffdfb;
  }
  uVar6 = FUN_ffffff800845af00(param_1,param_2,param_3);
  return uVar6;
}


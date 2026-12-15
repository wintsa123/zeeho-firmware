// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800815b130
// address: 0xffffff800815b130
// body: available
// range: 0xffffff800815b130-0xffffff800815b243 inclusive
// range: 0xffffff800815b248-0xffffff800815b2ab inclusive
// range: 0xffffff800815b2b0-0xffffff800815b2c3 inclusive
// range: 0xffffff800815b2c8-0xffffff800815b2df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800815b130(long param_1,ulong param_2,ulong param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined4 uVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  ushort *puVar7;
  
  FUN_ffffff8008014090();
  if ((*(uint *)(param_1 + 0x44) >> 1 & 1) == 0) {
    lVar6 = -9;
  }
  else {
    if ((*(uint *)(param_1 + 0x44) >> 0x12 & 1) == 0) {
      return -0x16;
    }
    lVar6 = sp_el0;
    bVar4 = CARRY8(param_2,param_3);
    uVar1 = param_2 + param_3;
    uVar3 = 0;
    if (!bVar4 || uVar1 == 0) {
      uVar3 = *(ulong *)(lVar6 + 8);
    }
    if (bVar4) {
      uVar1 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar1,~uVar3) || CARRY8(uVar1 + ~uVar3,(ulong)bVar4)) && uVar1 != uVar3 + !bVar4) {
      return -0xe;
    }
    iVar5 = FUN_ffffff800815ae40(1,param_1,param_4,param_3);
    if ((long)iVar5 != 0) {
      return (long)iVar5;
    }
    if (0x7ffff000 < param_3) {
      param_3 = 0x7ffff000;
    }
    if ((**(ushort **)(param_1 + 0x20) & 0xf000) == 0x8000) {
      FUN_ffffff800815e360(*(undefined8 *)(*(ushort **)(param_1 + 0x20) + 0x14),1,1);
    }
    lVar6 = FUN_ffffff800815a100(param_1,param_2,param_3,param_4);
    if (0 < lVar6) {
      puVar7 = *(ushort **)(*(long *)(param_1 + 0x18) + 0x30);
      uVar2 = 2;
      if ((*puVar7 & 0xf000) == 0x4000) {
        uVar2 = 0x40000002;
      }
      if ((*(uint *)(param_1 + 0x44) >> 0x1a & 1) == 0) {
        FUN_ffffff80081a3df0(param_1 + 0x10,*(long *)(param_1 + 0x18),uVar2);
        FUN_ffffff80081a3920(puVar7,uVar2,param_1 + 0x10,1,0,0);
        puVar7 = *(ushort **)(param_1 + 0x20);
        if ((*puVar7 & 0xf000) != 0x8000) {
          return lVar6;
        }
        goto LAB_ffffff800815b288;
      }
    }
    puVar7 = *(ushort **)(param_1 + 0x20);
    if ((*puVar7 & 0xf000) == 0x8000) {
LAB_ffffff800815b288:
      FUN_ffffff800815e2c8(*(undefined8 *)(puVar7 + 0x14),1);
      return lVar6;
    }
  }
  return lVar6;
}


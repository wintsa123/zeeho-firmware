// 功能：功能未能确认；可见返回表达式 uVar4 & 0xffffffff。
// rea decompile_all
// name: FUN_ffffff80081576e0
// address: 0xffffff80081576e0
// body: available
// range: 0xffffff80081576e0-0xffffff800815781b inclusive
// range: 0xffffff8008157820-0xffffff8008157833 inclusive
// range: 0xffffff8008157838-0xffffff8008157843 inclusive
// range: 0xffffff8008157848-0xffffff80081578a3 inclusive
// range: 0xffffff80081578a8-0xffffff80081578d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081576e0(long param_1,uint param_2,long param_3,long param_4)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ushort *puVar6;
  undefined4 uVar7;
  ushort *puVar8;
  
  FUN_ffffff8008014090();
  if (param_3 < 0 || param_4 < 1) {
LAB_ffffff800815782c:
    uVar4 = 0xffffffea;
  }
  else {
    if ((((param_2 & 0xffffff84) == 0) && ((param_2 & 0x12) != 0x12)) && ((param_2 & 3) != 2)) {
      if (((((param_2 >> 3 & 1) != 0) && ((param_2 & 0xfffffff7) != 0)) ||
          (((param_2 >> 5 & 1) != 0 && ((param_2 & 0xffffffdf) != 0)))) ||
         (((param_2 >> 6 & 1) != 0 && ((param_2 & 0xffffffbe) != 0)))) goto LAB_ffffff800815782c;
      if ((*(uint *)(param_1 + 0x44) >> 1 & 1) == 0) {
        return 0xfffffff7;
      }
      puVar6 = *(ushort **)(param_1 + 0x20);
      uVar3 = *(uint *)(puVar6 + 6);
      if ((((param_2 & 0xfffffffe) != 0) && ((uVar3 >> 2 & 1) != 0)) || ((uVar3 >> 3 & 1) != 0)) {
        return 0xffffffff;
      }
      if ((uVar3 >> 8 & 1) != 0) {
        return 0xffffffe6;
      }
      uVar2 = *puVar6 & 0xf000;
      if (uVar2 == 0x1000) {
        return 0xffffffe3;
      }
      if ((*puVar6 & 0xd000) != 0x4000 && uVar2 != 0x8000) {
        return 0xffffffed;
      }
      lVar1 = param_3 + param_4;
      lVar5 = *(long *)(*(long *)(puVar6 + 0x14) + 0x20);
      if ((lVar1 <= lVar5 && lVar1 < 0) != lVar5 < lVar1) {
        return 0xffffffe5;
      }
      if (*(long *)(*(long *)(param_1 + 0x28) + 200) != 0) {
        FUN_ffffff800815e360(*(long *)(puVar6 + 0x14),1,1);
        uVar4 = (**(code **)(*(long *)(param_1 + 0x28) + 200))(param_1,param_2,param_3,param_4);
        if (uVar4 == 0) {
          uVar7 = 0x40000002;
          puVar8 = *(ushort **)(*(long *)(param_1 + 0x18) + 0x30);
          if ((*puVar8 & 0xf000) != 0x4000) {
            uVar7 = 2;
          }
          if ((*(uint *)(param_1 + 0x44) >> 0x1a & 1) == 0) {
            FUN_ffffff80081a3df0(param_1 + 0x10,*(long *)(param_1 + 0x18),uVar7);
            FUN_ffffff80081a3920(puVar8,uVar7,param_1 + 0x10,1,0,0);
          }
        }
        FUN_ffffff800815e2c8(*(undefined8 *)(puVar6 + 0x14),1);
        return uVar4 & 0xffffffff;
      }
    }
    uVar4 = 0xffffffa1;
  }
  return uVar4;
}


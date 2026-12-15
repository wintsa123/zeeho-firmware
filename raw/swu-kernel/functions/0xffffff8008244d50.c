// 功能：功能未能确认；可见将 param_2 写入 lVar6 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_ffffff8008244d50
// address: 0xffffff8008244d50
// body: available
// range: 0xffffff8008244d50-0xffffff8008244e7b inclusive
// range: 0xffffff8008244e80-0xffffff8008244eeb inclusive
// range: 0xffffff8008244ef0-0xffffff8008244f4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008244d50(long param_1,ulong param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  uint uVar7;
  
  uVar4 = (ulong)param_3;
  FUN_ffffff8008014090();
  lVar6 = -0x16;
  uVar2 = uVar4 + 0xfff + param_2 >> 0xc;
  if (param_2 >> 0xc <= uVar2) {
    lVar6 = FUN_ffffff8008243ae8(param_4,(int)uVar2 - (int)(param_2 >> 0xc),0);
    uVar2 = param_2;
    if (lVar6 != 0) {
      while (param_3 != 0) {
        param_3 = (uint)uVar4;
        uVar7 = param_3;
        if (0xfff < param_3) {
          uVar7 = 0x1000;
        }
        uVar4 = FUN_ffffff8008108e18(param_4 | *(uint *)(param_1 + 0x44c),0,&DAT_ffffff8008a86a00,0)
        ;
        if (uVar4 == 0) {
          iVar3 = 0;
          puVar5 = *(undefined8 **)(lVar6 + 0x60);
          if (*(short *)(lVar6 + 0x58) != 0) {
            do {
              iVar3 = iVar3 + 1;
              FUN_ffffff8008107888(*puVar5,0);
              puVar5 = puVar5 + 2;
            } while (iVar3 < (int)(uint)*(ushort *)(lVar6 + 0x58));
          }
          FUN_ffffff8008243718(lVar6);
          return -0xc;
        }
        if (param_5 == 0) {
          FUN_ffffff8008270300((uVar4 & 0x40ffffffff) << 6 | 0xffffffc000000000,uVar2,uVar7);
        }
        uVar1 = FUN_ffffff8008242f60(param_1,lVar6,uVar4,(ulong)uVar7,0);
        if (uVar1 < uVar7) break;
        param_3 = param_3 - uVar7;
        uVar4 = (ulong)param_3;
        uVar2 = uVar2 + uVar7;
      }
      if (param_5 == 0) {
        *(code **)(lVar6 + 0x48) = FUN_ffffff80082438b8;
        *(uint *)(lVar6 + 0x18) = *(uint *)(lVar6 + 0x18) & 0x1fffffff | 0x20000000;
        return lVar6;
      }
      *(code **)(lVar6 + 0x48) = FUN_ffffff8008243918;
      *(ulong *)(lVar6 + 0x50) = param_2;
      return lVar6;
    }
    lVar6 = -0xc;
  }
  return lVar6;
}


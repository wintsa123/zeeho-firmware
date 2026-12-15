// 功能：功能未能确认；函数体调用了 FUN_ffffff800849f100、FUN_ffffff8008270110。
// rea decompile_all
// name: FUN_ffffff8008493400
// address: 0xffffff8008493400
// body: available
// range: 0xffffff8008493400-0xffffff800849344b inclusive
// range: 0xffffff8008493450-0xffffff8008493537 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008493400(long param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 local_40;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  puVar2 = (undefined8 *)(param_1 + 0x24);
  uVar7 = 0;
  FUN_ffffff8008014090();
  local_40 = 0xffffffffffffffff;
  lVar3 = param_1 + (long)(*(int *)(param_2 + 8) + -8) * 0xc;
  do {
    uVar4 = 1 << (ulong)((uint)uVar7 & 0x1f);
    if ((uVar4 & *(uint *)((long)puVar2 + (uVar7 >> 5) * 4)) != 0) {
      uVar5 = FUN_ffffff800849f100(uVar7);
      lVar1 = (uVar7 >> 5) * 4;
      if ((0 < (int)uVar5) &&
         ((uVar5 < *(uint *)(lVar3 + 0x104) || (*(uint *)(lVar3 + 0x108) < uVar5)))) {
        *(uint *)((long)&local_40 + lVar1) =
             *(uint *)((long)&local_40 + lVar1) & (uVar4 ^ 0xffffffff);
      }
    }
    uVar4 = (uint)uVar7 + 1;
    uVar7 = (ulong)uVar4;
  } while (uVar4 != 0x35);
  local_20 = *puVar2;
  uStack_18 = *(undefined8 *)(param_1 + 0x2c);
  uVar4 = *(uint *)(param_1 + 0x24) & (uint)local_40;
  local_10 = *(undefined8 *)(param_1 + 0x34);
  uStack_8 = *(undefined8 *)(param_1 + 0x3c);
  *(uint *)(param_1 + 0x24) = uVar4;
  local_40._4_4_ = (uint)((ulong)local_40 >> 0x20);
  uVar5 = *(uint *)(param_1 + 0x28) & local_40._4_4_;
  *(uint *)(param_1 + 0x28) = uVar5;
  if ((uVar4 == 0) && (uVar5 == 0)) {
    return 0xffffffea;
  }
  iVar6 = FUN_ffffff8008270110(puVar2,&local_20,8);
  return (ulong)(iVar6 != 0);
}


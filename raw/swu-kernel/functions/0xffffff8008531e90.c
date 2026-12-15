// 功能：功能未能确认；通过 uVar5 + 0x58 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008531e90
// address: 0xffffff8008531e90
// body: available
// range: 0xffffff8008531e90-0xffffff8008531efb inclusive
// range: 0xffffff8008531f00-0xffffff8008531fbb inclusive
// range: 0xffffff8008531fc0-0xffffff8008531ff3 inclusive
// range: 0xffffff8008531ff8-0xffffff800853201b inclusive
// range: 0xffffff8008532020-0xffffff80085320af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008531e90(undefined8 param_1,long param_2,long param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  uint uVar7;
  
  FUN_ffffff8008014090();
  uVar5 = *(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe;
  if (*(long *)(uVar5 + 0x48) != 0) {
    *(ushort *)(param_3 + 0x3c) = *(ushort *)(param_3 + 0x3c) | 0x10;
    uVar5 = (**(code **)(uVar5 + 0x58))(param_1,param_2,param_3);
    return uVar5;
  }
  if (((param_2 == 0) || ((1 << (ulong)(*(byte *)(param_2 + 0x12) & 0x1f) & 0xffffefbfU) == 0)) ||
     (*(byte *)(param_2 + 0x2cf) < 3)) {
    if (((*(int *)(*(long *)(*(long *)(uVar5 + 0x18) + 0x498) + 0x5e4) == 0) &&
        ((*(byte *)(uVar5 + 0xb4) & 1) == 0)) &&
       (((uint)(((ulong)*(uint *)(*(ulong *)(uVar5 + 0x28) & 0xfffffffffffffffc) ^ 4) >> 2) & 1 &
        (uint)*(byte *)(param_3 + 0x3c)) != 0)) {
      uVar2 = *(uint *)(*(long *)(uVar5 + 0x18) + 0x240);
      if (0xffff < uVar2) {
        uVar2 = 0xffff;
      }
    }
    else {
      uVar2 = (**(code **)(*(long *)(uVar5 + 0x20) + 0x20))(uVar5);
    }
  }
  else {
    uVar2 = *(uint *)(*(long *)(uVar5 + 0x18) + 0x240);
    if (0xffff < uVar2) {
      uVar2 = 0xffff;
    }
  }
  if (*(short *)(*(long *)(param_3 + 0xc0) + (ulong)*(uint *)(param_3 + 0xbc) + 2) == 0) {
    if ((uVar2 < *(uint *)(param_3 + 0x78)) || ((*(ushort *)(param_3 + 0x3c) >> 6 & 1) != 0)) {
      uVar5 = FUN_ffffff8008531d90(param_1,param_2,param_3,uVar2);
      return uVar5;
    }
  }
  else {
    cVar1 = FUN_ffffff80084c9840(param_3,uVar2);
    if (cVar1 == '\0') {
      uVar5 = FUN_ffffff80084e3400(param_3);
      puVar4 = (undefined8 *)FUN_ffffff80084e3288(param_3,uVar5 & 0xffffffff0000ffff,1);
      if ((puVar4 == (undefined8 *)0x0) || ((undefined8 *)0xfffffffffffff000 < puVar4)) {
        FUN_ffffff80084c9b70(param_3);
        return 0xfffffff4;
      }
      uVar7 = 0;
      FUN_ffffff80084c9e90(param_3);
      do {
        puVar6 = (undefined8 *)*puVar4;
        *puVar4 = 0;
        uVar3 = FUN_ffffff8008531d90(param_1,param_2,puVar4,uVar2);
        if (uVar3 != 0 && uVar7 == 0) {
          uVar7 = uVar3;
        }
        puVar4 = puVar6;
      } while (puVar6 != (undefined8 *)0x0);
      return (ulong)uVar7;
    }
  }
  uVar5 = FUN_ffffff8008530210(param_1,param_2,param_3);
  return uVar5;
}


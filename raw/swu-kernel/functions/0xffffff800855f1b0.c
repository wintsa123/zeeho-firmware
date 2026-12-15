// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800855f1b0
// address: 0xffffff800855f1b0
// body: available
// range: 0xffffff800855f1b0-0xffffff800855f31b inclusive
// range: 0xffffff800855f320-0xffffff800855f32b inclusive
// range: 0xffffff800855f330-0xffffff800855f35b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800855f1b0(long param_1,undefined8 param_2,int param_3,ulong param_4,uint *param_5)

{
  ulong uVar1;
  ulong uVar2;
  uint *puVar3;
  long lVar4;
  bool bVar5;
  ulong uVar6;
  uint uVar7;
  uint local_4;
  
  FUN_ffffff8008014090();
  lVar4 = sp_el0;
  bVar5 = (uint *)0xfffffffffffffffb < param_5;
  puVar3 = param_5 + 1;
  uVar1 = 0;
  if (!bVar5 || puVar3 == (uint *)0x0) {
    uVar1 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    puVar3 = (uint *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
      puVar3 == (uint *)(uVar1 + !bVar5)) {
    puVar3 = param_5;
    if (((ulong)param_5 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar7 = *puVar3;
    if (param_3 == 0xb) {
      local_4 = (uint)*(ushort *)(param_1 + 0x36e);
    }
    else if (param_3 < 0xc) {
      if (param_3 == 1) {
        local_4 = *(uint *)(param_1 + 0x364);
      }
      else {
        if (param_3 != 10) {
          return 0xffffffa4;
        }
        local_4 = (uint)*(ushort *)(param_1 + 0x36c);
      }
    }
    else if (param_3 == 0x65) {
      local_4 = *(byte *)(param_1 + 0x369) & 1;
    }
    else if (param_3 == 0x66) {
      local_4 = *(byte *)(param_1 + 0x369) >> 1 & 1;
    }
    else {
      if (param_3 != 100) {
        return 0xffffffa4;
      }
      local_4 = (uint)*(byte *)(param_1 + 0x368);
    }
    lVar4 = sp_el0;
    bVar5 = (uint *)0xfffffffffffffffb < param_5;
    puVar3 = param_5 + 1;
    uVar1 = 0;
    if (!bVar5 || puVar3 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar4 + 8);
    }
    if (bVar5) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar5) ||
        puVar3 == (uint *)(uVar1 + !bVar5)) {
      if (4 < uVar7) {
        uVar7 = 4;
      }
      if (((ulong)param_5 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_5 = (uint *)0x0;
      }
      *param_5 = uVar7;
      uVar6 = (ulong)uVar7;
      bVar5 = CARRY8(param_4,uVar6);
      uVar1 = param_4 + uVar6;
      uVar2 = 0;
      if (!bVar5 || uVar1 == 0) {
        uVar2 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        uVar1 = 0xffffffffffffffff;
      }
      if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) || uVar1 == uVar2 + !bVar5)
      {
        uVar6 = FUN_ffffff800826fd00(param_4,&local_4,uVar6);
      }
      if (uVar6 == 0) {
        return 0;
      }
    }
  }
  return 0xfffffff2;
}


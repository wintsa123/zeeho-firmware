// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff8008551b38
// address: 0xffffff8008551b38
// body: available
// range: 0xffffff8008551b38-0xffffff8008551d2b inclusive
// range: 0xffffff8008551d30-0xffffff8008551da3 inclusive
// range: 0xffffff8008551da8-0xffffff8008551db3 inclusive
// range: 0xffffff8008551db8-0xffffff8008551dc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008551b38(long param_1,long param_2)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 *local_28;
  ulong local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar3 = *(long *)(param_2 + 0xc0);
  lVar5 = lVar3 + (ulong)*(ushort *)(param_2 + 0xb2);
  if ((*(byte *)(lVar5 + 0xd) >> 2 & 1) != 0) {
    return;
  }
  if ((param_1 == 0) && (*(short *)((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) + 0xa8) != 2))
  {
    return;
  }
  local_30 = 0;
  local_38 = 0x45000000000;
  uVar4 = CONCAT22(*(undefined2 *)(lVar3 + (ulong)*(ushort *)(param_2 + 0xb2)),
                   *(undefined2 *)(lVar5 + 2));
  local_40 = (ulong)uVar4;
  if ((*(byte *)(lVar5 + 0xd) >> 4 & 1) == 0) {
    uVar4 = (*(uint *)(lVar5 + 4) & 0xff00ff00) >> 8 | (*(uint *)(lVar5 + 4) & 0xff00ff) << 8;
    uVar4 = *(int *)(param_2 + 0x78) + (uint)(*(byte *)(lVar5 + 0xc) >> 4) * -4 +
            (*(byte *)(lVar5 + 0xd) >> 1 & 1) + (*(byte *)(lVar5 + 0xd) & 1) +
            (uVar4 >> 0x10 | uVar4 << 0x10);
    uVar4 = (uVar4 & 0xff00ff00) >> 8 | (uVar4 & 0xff00ff) << 8;
    local_38 = CONCAT44(0x1450,uVar4 >> 0x10 | uVar4 << 0x10);
  }
  else {
    local_40 = CONCAT44(*(undefined4 *)(lVar5 + 8),uVar4);
  }
  local_28 = &local_40;
  local_20 = 0x14;
  local_18 = 0;
  local_10 = 0;
  local_8 = 0;
  if (param_1 == 0) {
    lVar3 = lVar3 + (ulong)*(ushort *)(param_2 + 0xb4);
    lVar5 = *(long *)(*(long *)((*(ulong *)(param_2 + 0x58) & 0xfffffffffffffffe) + 0x18) + 0x498);
    uVar4 = FUN_ffffff8008298e28
                      (*(undefined4 *)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 0xc),0x14,6,0);
    local_18 = (ulong)uVar4 << 0x20;
    local_10 = CONCAT44(local_10._4_4_,8);
    local_8 = CONCAT71(local_8._1_7_,
                       *(undefined1 *)
                        (*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 1));
  }
  else {
    lVar5 = *(long *)(param_1 + 0x30);
    lVar3 = lVar3 + (ulong)*(ushort *)(param_2 + 0xb4);
    uVar2 = FUN_ffffff8008298e28
                      (*(undefined4 *)(lVar3 + 0x10),*(undefined4 *)(lVar3 + 0xc),0x14,6,0);
    if (*(char *)(param_1 + 0x12) == '\x06') {
      uVar4 = *(byte *)(param_1 + 0x90) >> 1 & 1;
    }
    else if (*(char *)(param_1 + 0x12) == '\f') {
      uVar4 = *(byte *)(param_1 + 0xe9) >> 5 & 1;
    }
    else {
      uVar4 = *(byte *)(param_1 + 0x2d0) >> 5 & 1;
    }
    local_18 = CONCAT44(uVar2,uVar4);
    local_10 = CONCAT44(*(undefined4 *)(param_1 + 0x14),8);
    local_8 = CONCAT71(local_8._1_7_,
                       *(undefined1 *)
                        (*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 1));
    if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x1c4);
      goto LAB_ffffff8008551c88;
    }
  }
  uVar2 = 0;
LAB_ffffff8008551c88:
  local_8 = CONCAT44(uVar2,(undefined4)local_8);
  lVar3 = sp_el0;
  *(int *)(lVar3 + 0x10) = *(int *)(lVar3 + 0x10) + 0x200;
  lVar1 = tpidr_el1;
  lVar3 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
  FUN_ffffff8008533818
            (*(undefined8 *)(*(long *)(lVar5 + 0x308) + lVar1),param_2,param_2 + 0x44,
             *(undefined4 *)(lVar3 + 0xc),*(undefined4 *)(lVar3 + 0x10),&local_28,
             local_20 & 0xffffffff);
  lVar1 = tpidr_el1;
  lVar3 = *(long *)(lVar5 + 0x180) + 0x58;
  *(long *)(lVar3 + lVar1) = *(long *)(lVar3 + lVar1) + 1;
  lVar3 = tpidr_el1;
  lVar5 = *(long *)(lVar5 + 0x180) + 0x70;
  *(long *)(lVar5 + lVar3) = *(long *)(lVar5 + lVar3) + 1;
  FUN_ffffff8008026538(0xffffff8008551c88,0x200);
  return;
}


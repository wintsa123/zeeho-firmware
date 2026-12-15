// 功能：功能未能确认；检查 uVar1 与掩码 0xff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008572fe8
// address: 0xffffff8008572fe8
// body: available
// range: 0xffffff8008572fe8-0xffffff80085731b3 inclusive
// range: 0xffffff80085731b8-0xffffff80085731f3 inclusive
// range: 0xffffff80085731f8-0xffffff8008573213 inclusive
// range: 0xffffff8008573218-0xffffff8008573233 inclusive
// range: 0xffffff8008573238-0xffffff800857323f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008572fe8(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  long local_50;
  undefined8 local_38;
  ulong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  long lStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if ((*(uint *)((*(ulong *)(param_1 + 0x58) & 0xfffffffffffffffe) + 0xa4) & 0xb0000000) ==
      0x80000000) {
    return (ulong)*(uint *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 0x10);
  }
  lVar4 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4);
  lVar7 = *(long *)(param_1 + 0x20);
  uVar1 = *(uint *)(lVar4 + 0xc);
  plVar5 = *(long **)(lVar7 + 0x2e0);
  if ((uVar1 & 0xff) == 0) {
    uVar6 = 0xfd;
    goto LAB_ffffff8008573198;
  }
  lVar8 = *(long *)(lVar7 + 0x498);
  if ((plVar5 == (long *)0x0) ||
     ((*(int *)(*(long *)(*(long *)(*plVar5 + 0x498) + 0x2a8) + 100) == 0 &&
      (*(int *)((long)plVar5 + 0x124) == 0)))) {
    local_30 = (ulong)(*(byte *)(lVar4 + 1) & 0x1e) << 0x20;
    lStack_10 = (ulong)*(uint *)(lVar4 + 0xc) << 0x20;
    if (*(char *)(lVar8 + 0x2c0) != '\0') goto LAB_ffffff80085730b4;
LAB_ffffff8008573148:
    local_8 = 0;
    local_18 = 0;
    uStack_20 = 0;
    local_28 = 0;
    local_38 = 0x100000000;
    FUN_ffffff8008086b80();
    local_54 = 0;
    if (*(long *)(lVar8 + 0x2c8) == 0) {
      lVar4 = *(long *)(lVar8 + 0x2d0);
      if (lVar4 != 0) {
LAB_ffffff80085731d0:
        iVar2 = FUN_ffffff8008576a40(lVar4,&local_38,auStack_58,1);
        goto LAB_ffffff80085731e4;
      }
      iVar2 = -0x65;
    }
    else {
      iVar2 = FUN_ffffff8008576a40(*(long *)(lVar8 + 0x2c8),&local_38,auStack_58,1);
      if (iVar2 != 0) {
        lVar4 = *(long *)(lVar8 + 0x2d0);
        if (lVar4 != 0) goto LAB_ffffff80085731d0;
LAB_ffffff80085731e4:
        if (iVar2 == -0xb) {
          iVar2 = -0x65;
        }
      }
    }
    FUN_ffffff8008086d88();
  }
  else {
    local_30 = (ulong)(CONCAT14(*(undefined1 *)(lVar4 + 1),*(undefined4 *)(param_1 + 0xa4)) &
                      0x1effffffff);
    lStack_10 = (ulong)*(uint *)(lVar4 + 0xc) << 0x20;
    if (*(char *)(lVar8 + 0x2c0) == '\0') goto LAB_ffffff8008573148;
LAB_ffffff80085730b4:
    local_38 = 0x100000000;
    local_8 = 0;
    local_18 = 0;
    uStack_20 = 0;
    local_28 = 0;
    iVar2 = FUN_ffffff8008580f80(lVar8,&local_38,auStack_58,1);
  }
  if (iVar2 == 0) {
    uVar3 = (ulong)*(uint *)(local_50 + 0x38);
    if (*(uint *)(local_50 + 0x38) == 0) {
      if (*(int *)(local_50 + 0x9c) == *(int *)(lVar8 + 0x65c)) {
        uVar3 = (ulong)*(uint *)(local_50 + 0x98);
      }
      else {
        uVar3 = FUN_ffffff8008574a08(lVar8,local_50 + 0x68);
      }
    }
    return uVar3;
  }
  uVar6 = 0;
  uVar1 = *(uint *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 0xc);
LAB_ffffff8008573198:
  uVar3 = FUN_ffffff8008566918(lVar7,uVar1,uVar6);
  return uVar3;
}


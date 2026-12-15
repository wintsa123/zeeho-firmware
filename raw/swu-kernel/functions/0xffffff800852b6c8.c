// 功能：功能未能确认；函数体调用了 FUN_ffffff8008086b80、FUN_ffffff8008576a40。
// rea decompile_all
// name: FUN_ffffff800852b6c8
// address: 0xffffff800852b6c8
// body: available
// range: 0xffffff800852b6c8-0xffffff800852b893 inclusive
// range: 0xffffff800852b898-0xffffff800852b8ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800852b6c8(int *param_1,long param_2,long param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  long local_50;
  undefined8 local_38;
  ulong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_3 + 0xaa) == '\0') {
    *param_1 = *(int *)(*(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4) + 0xc);
    return;
  }
  lVar2 = *(long *)(param_2 + 0xc0) + (ulong)*(ushort *)(param_2 + 0xb4);
  local_18 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_8 = 0;
  local_10 = *(undefined8 *)(lVar2 + 0xc);
  local_38 = CONCAT44(*(undefined4 *)(*(long *)(param_2 + 0x20) + 0x128),
                      *(undefined4 *)(*(long *)(param_3 + 0x18) + 0x128));
  local_30 = (ulong)(CONCAT14(*(undefined1 *)(lVar2 + 1),*(undefined4 *)(param_2 + 0xa4)) &
                    0x1effffffff);
  FUN_ffffff8008086b80();
  lVar3 = *(long *)(*(long *)(param_3 + 0x18) + 0x498);
  if (*(char *)(lVar3 + 0x2c0) == '\0') {
    FUN_ffffff8008086b80();
    local_54 = 0;
    if (*(long *)(lVar3 + 0x2c8) == 0) {
      lVar3 = *(long *)(lVar3 + 0x2d0);
      if (lVar3 != 0) {
LAB_ffffff800852b864:
        iVar1 = FUN_ffffff8008576a40(lVar3,&local_38,auStack_58,1);
        goto LAB_ffffff800852b878;
      }
      iVar1 = -0x65;
    }
    else {
      iVar1 = FUN_ffffff8008576a40(*(long *)(lVar3 + 0x2c8),&local_38,auStack_58,1);
      if (iVar1 != 0) {
        lVar3 = *(long *)(lVar3 + 0x2d0);
        if (lVar3 != 0) goto LAB_ffffff800852b864;
LAB_ffffff800852b878:
        if (iVar1 == -0xb) {
          iVar1 = -0x65;
        }
      }
    }
    FUN_ffffff8008086d88();
  }
  else {
    iVar1 = FUN_ffffff8008580f80(lVar3,&local_38,auStack_58,1);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(local_50 + 0x38);
    if (iVar1 == 0) {
      lVar2 = *(long *)(*(long *)(param_3 + 0x18) + 0x498);
      if (*(int *)(local_50 + 0x9c) == *(int *)(lVar2 + 0x65c)) {
        iVar1 = *(int *)(local_50 + 0x98);
        FUN_ffffff8008086d88();
        goto LAB_ffffff800852b800;
      }
      iVar1 = FUN_ffffff8008574a08(lVar2,local_50 + 0x68);
    }
    FUN_ffffff8008086d88();
  }
  else {
    iVar1 = *(int *)(param_3 + 0xb0);
    if (*(int *)(param_3 + 0xb0) == 0) {
      iVar1 = *(int *)(lVar2 + 0x10);
    }
    iVar1 = FUN_ffffff8008566918(*(undefined8 *)(param_3 + 0x18),iVar1,0);
    FUN_ffffff8008086d88();
  }
LAB_ffffff800852b800:
  *param_1 = iVar1;
  return;
}


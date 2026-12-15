// 功能：功能未能确认；可见将 0x600007f 写入 param_1 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff80085c39b8
// address: 0xffffff80085c39b8
// body: available
// range: 0xffffff80085c39b8-0xffffff80085c3a93 inclusive
// range: 0xffffff80085c3a98-0xffffff80085c3b1b inclusive
// range: 0xffffff80085c3b20-0xffffff80085c3b4b inclusive
// range: 0xffffff80085c3b50-0xffffff80085c3b9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085c39b8(long param_1,short *param_2,int param_3)

{
  short *psVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  
  puVar9 = (undefined8 *)0x0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    puVar9 = *(undefined8 **)(param_1 + 0x2a8);
  }
  if ((param_3 < 0x18) || (*param_2 != 10)) {
    return 0xffffffea;
  }
  psVar1 = param_2 + 4;
  uVar4 = FUN_ffffff80085ddc70(psVar1);
  uVar2 = uVar4 & 0xffff;
  if (uVar2 == 0x1000) {
    return 0xffffff9d;
  }
  uVar8 = 0xffffffea;
  FUN_ffffff80084c5920(param_1,0);
  if (*(char *)(param_1 + 0x12) != '\a') goto LAB_ffffff80085c3a54;
  FUN_ffffff8008086b80();
  if (uVar2 == 0) {
    uVar5 = 0;
LAB_ffffff80085c3af4:
    *(undefined4 *)(param_1 + 4) = uVar5;
    uVar8 = 0;
    *(undefined4 *)(param_1 + 0x2b0) = uVar5;
    uVar3 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)psVar1;
    *(undefined8 *)(param_1 + 0x50) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 8);
    *puVar9 = *(undefined8 *)psVar1;
    puVar9[1] = uVar3;
    FUN_ffffff8008086d88();
  }
  else {
    if ((uVar4 >> 5 & 1) == 0) {
      if ((uVar4 >> 1 & 1) == 0) {
        lVar7 = 0;
LAB_ffffff80085c3b54:
        if (*(int *)(*(long *)(param_1 + 0x30) + 0x6dc) == 0) {
          uVar8 = 0xffffff9d;
          iVar6 = FUN_ffffff80085a7ee0(*(long *)(param_1 + 0x30),psVar1,lVar7,0);
          if (iVar6 == 0) {
            FUN_ffffff8008086d88();
            goto LAB_ffffff80085c3a54;
          }
        }
        uVar5 = 0x600007f;
        goto LAB_ffffff80085c3af4;
      }
      if ((uVar4 & 0x30) != 0) goto LAB_ffffff80085c3aa4;
    }
    else {
LAB_ffffff80085c3aa4:
      if ((param_3 < 0x1c) || (*(int *)(param_2 + 0xc) == 0)) {
        uVar8 = 0xffffffea;
        if (*(int *)(param_1 + 0x14) == 0) {
          FUN_ffffff8008086d88();
          goto LAB_ffffff80085c3a54;
        }
      }
      else {
        *(int *)(param_1 + 0x14) = *(int *)(param_2 + 0xc);
      }
      lVar7 = FUN_ffffff80084d8d68(*(undefined8 *)(param_1 + 0x30));
      if (lVar7 == 0) {
        uVar8 = 0xffffffed;
        FUN_ffffff8008086d88();
        goto LAB_ffffff80085c3a54;
      }
      if ((uVar2 >> 1 & 1) == 0) goto LAB_ffffff80085c3b54;
    }
    uVar8 = 0;
    *(undefined4 *)(param_1 + 4) = 0x600007f;
    *(undefined4 *)(param_1 + 0x2b0) = 0x600007f;
    uVar3 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)psVar1;
    *(undefined8 *)(param_1 + 0x50) = uVar3;
    FUN_ffffff8008086d88();
  }
LAB_ffffff80085c3a54:
  FUN_ffffff80084c63a8(param_1);
  return uVar8;
}


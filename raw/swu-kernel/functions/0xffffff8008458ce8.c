// 功能：功能未能确认；可见将 0xffffffff 写入 puVar5 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_ffffff8008458ce8
// address: 0xffffff8008458ce8
// body: available
// range: 0xffffff8008458ce8-0xffffff8008458d6b inclusive
// range: 0xffffff8008458d70-0xffffff8008458e2b inclusive
// range: 0xffffff8008458e30-0xffffff8008458e73 inclusive
// range: 0xffffff8008458e78-0xffffff8008458ee3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008458ce8(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined1 *puVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_4;
  
  FUN_ffffff8008014090();
  puVar5 = (undefined1 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x20);
  if (puVar5 == (undefined1 *)0x0) {
    return 0xfffffff4;
  }
  lVar6 = *(long *)(param_1 + 0x328);
  if (lVar6 == 0) {
    lVar6 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x58);
    *(long *)(param_1 + 0x328) = lVar6;
    if (lVar6 == 0) {
      FUN_ffffff8008151e68(puVar5);
      return 0xfffffff4;
    }
    *puVar5 = 1;
  }
  if (*(int *)(lVar6 + 0x28) == 0) {
    FUN_ffffff8008371700(param_1 + 0x18,s_power_allocator__sustainable_pow_ffffff80087d8958);
  }
  iVar4 = *(int *)(param_1 + 0x2e8);
  iVar8 = -1;
  if (0 < iVar4) {
    iVar9 = -1;
    bVar3 = false;
    iVar7 = 0;
    do {
      while (iVar4 = (**(code **)(*(long *)(param_1 + 800) + 0x30))(param_1,iVar7,&local_4),
            iVar4 == 0) {
        if (local_4 == 1) {
          if (bVar3) {
            iVar9 = iVar7;
          }
          else {
            *(int *)(puVar5 + 0x14) = iVar7;
            bVar3 = true;
          }
        }
        else {
          if (local_4 != 0) {
            iVar4 = *(int *)(param_1 + 0x2e8);
            goto LAB_ffffff8008458dd4;
          }
          iVar8 = iVar7;
        }
        iVar4 = *(int *)(param_1 + 0x2e8);
        iVar7 = iVar7 + 1;
        if (iVar4 <= iVar7) goto LAB_ffffff8008458dd4;
      }
      iVar1 = iVar7 + 1;
      FUN_ffffff8008371700
                (param_1 + 0x18,s_Failed_to_get_trip_point__d_type_ffffff80087d8990,iVar7,iVar4);
      iVar4 = *(int *)(param_1 + 0x2e8);
      iVar7 = iVar1;
    } while (iVar1 < iVar4);
LAB_ffffff8008458dd4:
    if (iVar9 != -1) {
      *(int *)(puVar5 + 0x18) = iVar9;
      goto LAB_ffffff8008458de0;
    }
    if (bVar3) {
      uVar2 = *(undefined4 *)(puVar5 + 0x14);
      *(undefined4 *)(puVar5 + 0x14) = 0xffffffff;
      *(undefined4 *)(puVar5 + 0x18) = uVar2;
      goto LAB_ffffff8008458de0;
    }
  }
  *(undefined4 *)(puVar5 + 0x14) = 0xffffffff;
  *(int *)(puVar5 + 0x18) = iVar8;
LAB_ffffff8008458de0:
  if ((0 < iVar4) &&
     (iVar4 = (**(code **)(*(long *)(param_1 + 800) + 0x38))
                        (param_1,*(undefined4 *)(puVar5 + 0x18),&local_4), iVar4 == 0)) {
    FUN_ffffff8008457cc8
              (param_1,*(undefined4 *)(*(long *)(param_1 + 0x328) + 0x28),
               *(undefined4 *)(puVar5 + 0x14),local_4,0);
  }
  *(undefined1 **)(param_1 + 0x338) = puVar5;
  *(undefined8 *)(puVar5 + 8) = 0;
  *(undefined4 *)(puVar5 + 0x10) = 0;
  return 0;
}


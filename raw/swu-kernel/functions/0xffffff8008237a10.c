// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008237a10
// address: 0xffffff8008237a10
// body: available
// range: 0xffffff8008237a10-0xffffff8008237b93 inclusive
// range: 0xffffff8008237b98-0xffffff8008237c2b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008237a10(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;
  long lVar7;
  ulong *puVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  ulong uVar12;
  
  uVar12 = (ulong)param_3;
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x20);
  if ((int)param_3 < 0) goto LAB_ffffff8008237acc;
  uVar11 = *(int *)(param_2 + 0x30) - param_3;
  iVar3 = *(int *)(param_2 + 0x48) - uVar11;
  *(int *)(param_2 + 0x48) = iVar3;
  if ((*(uint *)(param_2 + 0x70) & 1) == 0) {
    *(uint *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + uVar11;
    *(uint *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + uVar11;
LAB_ffffff8008237a78:
    if (iVar3 == 0) goto LAB_ffffff8008237b08;
LAB_ffffff8008237a7c:
    if ((uint)(*(int *)(*(long *)(param_2 + 0x20) + 8) + *(int *)(*(long *)(param_2 + 0x20) + 0xc))
        <= *(uint *)(param_2 + 0x28)) {
      lVar7 = FUN_ffffff800827fcd8();
      *(long *)(param_2 + 0x20) = lVar7;
      *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(lVar7 + 8);
    }
    puVar8 = *(ulong **)(param_2 + 0x38);
    uVar11 = *(uint *)(param_2 + 0x40);
    if ((uVar11 < (uint)((int)puVar8[1] + *(int *)((long)puVar8 + 0xc))) && ((uVar11 & 0xfff) != 0))
    goto LAB_ffffff8008237b58;
  }
  else {
    if (param_3 != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008237c2c);
      (*pcVar5)();
    }
    uVar9 = *(uint *)(param_2 + 0x40);
    uVar4 = (*(int *)(*(long *)(param_2 + 0x38) + 8) + *(int *)(*(long *)(param_2 + 0x38) + 0xc)) -
            uVar9;
    uVar1 = (~uVar9 & 0xfff) + 1;
    if (uVar1 < uVar4) {
      uVar4 = uVar1;
    }
    bVar6 = uVar11 == uVar4;
    if (uVar4 <= uVar11) {
      do {
        *(uint *)(param_2 + 0x40) = uVar11 + uVar9;
        if (bVar6) goto LAB_ffffff8008237a78;
        uVar11 = uVar11 - uVar4;
        lVar7 = FUN_ffffff800827fcd8();
        *(long *)(param_2 + 0x38) = lVar7;
        uVar9 = *(uint *)(lVar7 + 8);
        *(uint *)(param_2 + 0x40) = uVar9;
        uVar1 = (~uVar9 & 0xfff) + 1;
        uVar4 = (*(int *)(lVar7 + 8) + *(int *)(lVar7 + 0xc)) - uVar9;
        if (uVar1 < uVar4) {
          uVar4 = uVar1;
        }
        bVar6 = uVar4 == uVar11;
      } while (uVar4 <= uVar11);
    }
    *(uint *)(param_2 + 0x40) = uVar11 + uVar9;
    if (iVar3 != 0) goto LAB_ffffff8008237a7c;
LAB_ffffff8008237b08:
    uVar11 = *(uint *)(param_2 + 0x40);
    puVar8 = *(ulong **)(param_2 + 0x38);
  }
  puVar2 = (undefined8 *)((*puVar8 & 0xfffffffffffffffc) + (ulong)(uVar11 - 1 >> 0xc) * 0x40);
  uVar12 = puVar2[4];
  if ((uVar12 & 1) != 0) {
    puVar2 = (undefined8 *)(uVar12 - 1);
  }
  if (((uint)*puVar2 >> 9 & 1) == 0) {
    FUN_ffffff800801a8c8();
  }
  if (iVar3 == 0) {
    uVar12 = 0;
LAB_ffffff8008237acc:
    *(undefined4 *)(param_2 + 0x30) = 0;
    if (*(long *)(param_2 + 0x68) != *(long *)(param_1 + 0x38)) {
      FUN_ffffff8008270300
                (*(long *)(param_1 + 0x38),*(long *)(param_2 + 0x68),*(undefined4 *)(lVar10 + 0x28))
      ;
    }
    FUN_ffffff8008151e68(*(undefined8 *)(param_2 + 0x60));
    return uVar12;
  }
  if ((uint)(*(int *)(*(long *)(param_2 + 0x38) + 8) + *(int *)(*(long *)(param_2 + 0x38) + 0xc)) <=
      *(uint *)(param_2 + 0x40)) {
    lVar10 = FUN_ffffff800827fcd8();
    *(long *)(param_2 + 0x38) = lVar10;
    *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(lVar10 + 8);
  }
LAB_ffffff8008237b58:
  uVar12 = FUN_ffffff80082377c0(param_1,param_2);
  return uVar12;
}


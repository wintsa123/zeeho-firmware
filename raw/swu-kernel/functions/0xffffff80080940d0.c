// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080940d0
// address: 0xffffff80080940d0
// body: available
// range: 0xffffff80080940d0-0xffffff80080942bb inclusive
// range: 0xffffff8008094360-0xffffff80080943c3 inclusive
// range: 0xffffff80080943c8-0xffffff80080943f3 inclusive
// range: 0xffffff80080943f8-0xffffff8008094403 inclusive
// range: 0xffffff8008094408-0xffffff800809444f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080940d0(long param_1,long param_2,long param_3,uint param_4)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined *puVar10;
  long *plVar11;
  undefined *puVar12;
  ulong uVar13;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  plVar7 = (long *)FUN_ffffff8008093a68(param_1 + 0x30,&local_8);
  if ((*(byte *)(param_1 + 0x38) & 1) != 0) {
    lVar8 = tpidr_el1;
    FUN_ffffff8008093b38
              (param_1,plVar7,*(byte *)(param_1 + 0x38),
               (undefined *)*plVar7 == &DAT_ffffff800897f180 + lVar8);
  }
  if ((param_4 & 1) != 0) {
    lVar9 = (*(code *)plVar7[4])();
    lVar8 = param_2 + lVar9;
    bVar4 = lVar8 < param_2;
    param_2 = lVar8;
    if ((lVar8 < 0 || bVar4) || lVar8 < lVar9) {
      param_2 = 0x7fffffffffffffff;
    }
  }
  lVar8 = param_3 + param_2;
  if ((lVar8 >= param_2 && lVar8 < 0) != lVar8 < param_2 || lVar8 < param_3) {
    lVar8 = 0x7fffffffffffffff;
  }
  *(long *)(param_1 + 0x18) = lVar8;
  *(long *)(param_1 + 0x20) = param_2;
  lVar8 = tpidr_el1;
  puVar1 = &DAT_ffffff800897f180 + lVar8;
  uVar2 = *(uint *)(plVar7 + 1);
  puVar12 = puVar1;
  if (((param_4 >> 1 & 1) == 0) && ((&DAT_ffffff800897f19c)[lVar8] != '\0')) {
    iVar6 = FUN_ffffff800804ddf8();
    puVar12 = &DAT_ffffff800897f180 + (&DAT_ffffff80089be8c8)[iVar6];
  }
  uVar13 = -(ulong)(uVar2 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar2 << 6;
  puVar10 = puVar12 + uVar13;
  plVar11 = (long *)(puVar10 + 0x40);
  if (plVar7 == plVar11) goto LAB_ffffff8008094240;
  while (param_1 != *(long *)(**(long **)(param_1 + 0x30) + 8)) {
    *(undefined ***)(param_1 + 0x30) =
         &PTR_s________0x0c___DID_IMM_RETRY_______ffffff8008a54d18_0xe68_ffffff80089d5bc0;
    FUN_ffffff8008683fb8(*plVar7);
    FUN_ffffff8008683b40(*(undefined8 *)(puVar10 + 0x40));
    if (((puVar1 == puVar12) || ((*(byte *)(*(long *)(puVar10 + 0x40) + 0x1e) >> 1 & 1) == 0)) ||
       (*(long *)(*(long *)(puVar10 + 0x40) + 0x20) < *(long *)(param_1 + 0x18) - plVar11[5])) {
      *(long **)(param_1 + 0x30) = plVar11;
      plVar7 = plVar11;
      break;
    }
    FUN_ffffff8008683fb8(*(undefined8 *)(puVar10 + 0x40));
    FUN_ffffff8008683b40(*plVar7);
    *(long **)(param_1 + 0x30) = plVar7;
    while( true ) {
      puVar10 = puVar1 + uVar13;
      plVar11 = (long *)(puVar10 + 0x40);
      puVar12 = puVar1;
      if (plVar7 != plVar11) break;
LAB_ffffff8008094240:
      if (((puVar1 == puVar12) || ((*(byte *)(*plVar7 + 0x1e) >> 1 & 1) == 0)) ||
         (*(long *)(*plVar7 + 0x20) < *(long *)(param_1 + 0x18) - plVar7[5]))
      goto LAB_ffffff800809426c;
    }
  }
LAB_ffffff800809426c:
  iVar6 = FUN_ffffff80080937e0(param_1,plVar7);
  if (iVar6 != 0) {
    lVar8 = **(long **)(param_1 + 0x30);
    if ((*(byte *)(lVar8 + 0x1e) >> 1 & 1) == 0) {
      if (*(char *)(*plVar7 + 0x1d) != '\0') {
        FUN_ffffff800804df30(*(undefined4 *)(*plVar7 + 0x10));
        lVar8 = **(long **)(param_1 + 0x30);
      }
      goto LAB_ffffff8008094298;
    }
    lVar9 = tpidr_el1;
    if ((*(long *)(param_1 + 0x18) < 0) && (DAT_ffffff8008a8b54d == '\0')) {
      DAT_ffffff8008a8b54d = 1;
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff8008094450);
      (*pcVar5)();
    }
    if ((&DAT_ffffff800897f180 + lVar9 != (undefined *)*plVar7) ||
       (((&DAT_ffffff800897f19e)[lVar9] & 1) != 0)) goto LAB_ffffff8008094298;
    lVar3 = *(long *)(param_1 + 0x18) - plVar7[5];
    if (lVar3 < 0) {
      lVar3 = 0;
    }
    if (*(long *)(&DAT_ffffff800897f1a0 + lVar9) <= lVar3) goto LAB_ffffff8008094298;
    *(long *)(&DAT_ffffff800897f1a8 + lVar9) = param_1;
    if (((byte)(&DAT_ffffff800897f19e)[lVar9] >> 2 & 1) == 0) {
      *(long *)(&DAT_ffffff800897f1a0 + lVar9) = lVar3;
      FUN_ffffff80080a3ba8(lVar3,1);
    }
  }
  lVar8 = **(long **)(param_1 + 0x30);
LAB_ffffff8008094298:
  FUN_ffffff8008684008(lVar8,local_8);
  return;
}


// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008009e80
// address: 0xffffff8008009e80
// body: available
// range: 0xffffff8008009e80-0xffffff8008009f73 inclusive
// range: 0xffffff8008009f78-0xffffff800800a03f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008009e80(long param_1,ulong *param_2)

{
  undefined8 uVar1;
  code *pcVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined1 *puVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  long lVar11;
  ulong *puVar12;
  
  puVar6 = (ulong *)*param_2;
  if (param_1 == 0) {
    param_1 = sp_el0;
    lVar11 = sp_el0;
    if (param_1 == lVar11) goto LAB_ffffff8008009fe8;
  }
  else {
    lVar11 = sp_el0;
    if (param_1 == lVar11) {
LAB_ffffff8008009fe8:
      if ((*(int *)(param_1 + 0x10) != 0) || (uVar1 = daif, ((uint)uVar1 >> 7 & 1) != 0)) {
        lVar11 = tpidr_el1;
        puVar12 = (ulong *)((&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar11)] -
                           0x7ff7683f70);
        goto LAB_ffffff8008009ea8;
      }
    }
  }
  puVar12 = (ulong *)0x0;
LAB_ffffff8008009ea8:
  lVar11 = tpidr_el1;
  puVar10 = (ulong *)param_2[1];
  puVar8 = puVar12;
  if ((ulong *)((&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar11)] - 0x7ff7683f70) <
      puVar10 ||
      puVar10 < (ulong *)((&DAT_ffffff80089be8c8)[*(int *)(&DAT_ffffff8008978018 + lVar11)] -
                         0x7ff7687f60)) {
    puVar8 = (ulong *)(((long)puVar10 + 0x3fffU & 0xffffffffffffc000) - 0x20);
  }
  if ((puVar10 <= puVar6 && puVar6 <= puVar8) && (((ulong)puVar6 & 0xf) == 0)) {
    param_2[1] = (ulong)(puVar6 + 2);
    uVar9 = *puVar6;
    *param_2 = uVar9;
    puVar7 = (undefined1 *)puVar6[1];
    param_2[2] = (ulong)puVar7;
    lVar11 = *(long *)(param_1 + 0x7c0);
    if ((lVar11 != 0) && (puVar7 == &LAB_ffffff8008014110)) {
      iVar3 = (int)param_2[3];
      if (iVar3 == -1) {
        if (DAT_ffffff8008a8b4b8 == '\0') {
          DAT_ffffff8008a8b4b8 = 1;
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(0x800,0xffffff8008009f6c);
          (*pcVar2)();
        }
        return 0xffffffea;
      }
      if (iVar3 < -1) {
        iVar3 = iVar3 + 0x10000;
        *(int *)(param_2 + 3) = iVar3;
        lVar11 = *(long *)(param_1 + 0x7c0);
      }
      *(int *)(param_2 + 3) = iVar3 + -1;
      param_2[2] = *(ulong *)(lVar11 + (long)iVar3 * 0x18);
    }
    if (puVar12 != puVar6 + 2) {
      return 0;
    }
    lVar11 = sp_el0;
    uVar4 = puVar12[-1];
    uVar5 = *(ulong *)(lVar11 + 0x20);
    if ((((uVar5 <= uVar4) && (uVar4 < uVar5 + 0x4000)) && (uVar5 <= uVar9)) &&
       (uVar9 < uVar5 + 0x4000)) {
      param_2[1] = uVar4;
      param_2[2] = *(ulong *)(uVar4 + 0x100);
      return 0;
    }
  }
  return 0xffffffea;
}


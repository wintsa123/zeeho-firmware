// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80084feeb8
// address: 0xffffff80084feeb8
// body: available
// range: 0xffffff80084feeb8-0xffffff80084fefd3 inclusive
// range: 0xffffff80084fefd8-0xffffff80084ff063 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084feeb8(long param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  code *pcVar4;
  bool bVar5;
  short sVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2);
  uVar3 = *(ushort *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb4) + 4);
  iVar2 = ((int)lVar8 - (int)*(undefined8 *)(param_1 + 200)) +
          (uint)(*(byte *)(lVar8 + 0xc) >> 4) * 4;
  *(ushort *)(param_2 + 6) = uVar3 >> 8 | uVar3 << 8;
  uVar11 = *(uint *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2) + 4);
  *param_2 = 0;
  uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
  param_2[7] = uVar11 >> 0x10 | uVar11 << 0x10;
  sVar6 = *(short *)(param_1 + 0xb0);
  if ((sVar6 != 0x81) && (sVar6 != -0x5778)) {
LAB_ffffff80084fef44:
    bVar5 = sVar6 == -0x227a;
LAB_ffffff80084fef50:
    *(bool *)((long)param_2 + 0x1a) = bVar5;
    uVar11 = (*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c)) - iVar2;
    *(ulong *)(param_2 + 4) = (ulong)uVar11;
    *(long *)(param_2 + 2) = *(long *)(param_1 + 200) + (long)iVar2;
    if (uVar11 == 0) {
      iVar2 = *param_2;
      if (iVar2 < (int)(uint)*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc))
         ) {
        lVar8 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + (long)iVar2 * 0x10;
        *(ulong *)(param_2 + 4) = (ulong)*(uint *)(lVar8 + 0x3c);
        uVar10 = *(ulong *)(lVar8 + 0x30);
        uVar11 = *(uint *)(lVar8 + 0x38);
        *param_2 = iVar2 + 1;
        *(ulong *)(param_2 + 2) = ((uVar10 & 0xffffffff) << 6 | 0xffffffc000000000) + (ulong)uVar11;
      }
    }
    return;
  }
  uVar3 = *(ushort *)(param_1 + 0x80);
  if (uVar3 == 0) {
    uVar11 = 0xe;
  }
  else {
    uVar11 = uVar3 - 4;
    if (uVar3 < 4) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80084ff064);
      (*pcVar4)();
    }
  }
  do {
    uVar7 = *(uint *)(param_1 + 0x78);
    uVar1 = uVar11 + 4;
    uVar9 = uVar7 - *(int *)(param_1 + 0x7c);
    uVar12 = uVar11;
    uVar11 = uVar1;
    if (uVar9 < uVar1) goto LAB_ffffff80084ff038;
    while (sVar6 = *(short *)(*(long *)(param_1 + 200) + (ulong)uVar12 + 2), sVar6 != 0x81) {
      if (sVar6 != -0x5778) goto LAB_ffffff80084fef44;
      uVar7 = *(uint *)(param_1 + 0x78);
      uVar1 = uVar11 + 4;
      uVar9 = uVar7 - *(int *)(param_1 + 0x7c);
      uVar12 = uVar11;
      uVar11 = uVar1;
      if (uVar9 < uVar1) {
LAB_ffffff80084ff038:
        if ((uVar7 < uVar11) || (lVar8 = FUN_ffffff80084cd3d0(param_1,uVar11 - uVar9), lVar8 == 0))
        {
          bVar5 = false;
          goto LAB_ffffff80084fef50;
        }
      }
    }
  } while( true );
}


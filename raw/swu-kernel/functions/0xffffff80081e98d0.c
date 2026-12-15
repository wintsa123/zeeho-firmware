// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081e98d0
// address: 0xffffff80081e98d0
// body: available
// range: 0xffffff80081e98d0-0xffffff80081e9993 inclusive
// range: 0xffffff80081e9998-0xffffff80081e9b4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80081e98d0
                (long param_1,long param_2,ulong param_3,int *param_4,long *param_5,long *param_6,
                ulong *param_7)

{
  int *piVar1;
  ulong uVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  uint uVar6;
  ushort *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  long local_58;
  uint local_48 [2];
  long local_40 [8];
  
  uVar16 = -(param_3 >> 0x1f & 1) & 0xffffffe000000000 | (param_3 & 0xffffffff) << 5;
  FUN_ffffff8008014090();
  lVar17 = *(long *)(param_1 + 0x28);
  puVar7 = *(ushort **)(lVar17 + 0x458);
  iVar11 = (int)((*(int *)(puVar7 + 2) - 1) + uVar16 >> ((ulong)puVar7[1] & 0x3f));
  *param_4 = iVar11;
  if (2 < iVar11) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081e9b48);
    (*pcVar5)();
  }
  uVar8 = FUN_ffffff80081eb598(param_1,local_48);
  if ((int)uVar8 == 0) {
    iVar11 = 0;
    uVar8 = 0;
    lVar15 = 0;
    local_58 = 0;
    do {
      uVar9 = *(long *)(puVar7 + 0x14) + ((long)(int)local_48[local_58] + -2) * (ulong)*puVar7;
      uVar2 = *puVar7 + uVar9;
      if (uVar9 < uVar2) {
        uVar13 = uVar9;
        lVar14 = param_2;
LAB_ffffff80081e99ec:
        lVar10 = FUN_ffffff8008197050
                           (*(undefined8 *)(lVar17 + 200),uVar13,*(undefined4 *)(lVar17 + 0x18),8);
        local_40[lVar15] = lVar10;
        if (lVar10 == 0) {
          lVar17 = 0;
          if (0 < iVar11) {
            do {
              if (local_40[lVar17] != 0) {
                FUN_ffffff8008196ab0();
              }
              lVar17 = lVar17 + 1;
            } while ((int)lVar17 < iVar11);
          }
          uVar8 = 0xfffffff4;
          goto LAB_ffffff80081e9a3c;
        }
        uVar8 = *(ulong *)(lVar17 + 0x18);
        if (uVar16 < *(ulong *)(lVar17 + 0x18)) {
          uVar8 = uVar16;
        }
        uVar16 = uVar16 - uVar8;
        param_2 = lVar14 + uVar8;
        FUN_ffffff8008270300(*(undefined8 *)(lVar10 + 0x28),lVar14,uVar8);
        FUN_ffffff800826f480(0,local_40[lVar15]);
        FUN_ffffff8008197318(local_40[lVar15],param_1);
        if (uVar16 != 0) goto code_r0xffffff80081e99d8;
      }
LAB_ffffff80081e9a68:
      iVar12 = (int)local_58;
      local_58 = local_58 + 1;
    } while (iVar12 + 1 < *param_4);
    FUN_ffffff8008270600
              (*(long *)(local_40[lVar15] + 0x28) + uVar8,0,*(long *)(lVar17 + 0x18) - uVar8);
    piVar1 = (int *)(local_40[lVar15] + 0x60);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    lVar15 = local_40[lVar15];
    *param_6 = lVar15;
    lVar15 = *(long *)(lVar15 + 0x28) + (long)((int)uVar8 + -0x20);
    *param_5 = lVar15;
    *param_7 = *(long *)(*param_6 + 0x18) <<
               ((ulong)*(uint *)(*(long *)(lVar17 + 0x458) + 0x11c) & 0x3f) |
               lVar15 - *(long *)(*param_6 + 0x28) >> 5;
    uVar6 = FUN_ffffff80081e96d0(param_1,uVar9,iVar11 + 1,local_40);
    uVar8 = (ulong)uVar6;
    if (uVar6 == 0) {
      uVar8 = (ulong)local_48[0];
    }
    else {
      if (*param_6 != 0) {
        FUN_ffffff8008196a50();
      }
      *param_6 = 0;
LAB_ffffff80081e9a3c:
      FUN_ffffff80081eb230(param_1,local_48[0]);
    }
  }
  return uVar8;
code_r0xffffff80081e99d8:
  uVar13 = uVar13 + 1;
  iVar11 = iVar11 + 1;
  lVar15 = (long)iVar11;
  lVar14 = param_2;
  if (uVar2 == uVar13) goto LAB_ffffff80081e9a68;
  goto LAB_ffffff80081e99ec;
}


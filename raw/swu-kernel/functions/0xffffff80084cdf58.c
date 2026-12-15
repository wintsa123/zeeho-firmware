// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084cdf58
// address: 0xffffff80084cdf58
// body: available
// range: 0xffffff80084cdf58-0xffffff80084ce1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80084cdf58(long param_1,long param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc);
  uVar10 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c);
  *(byte *)(lVar8 + 1) =
       *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 1) & 0x20 |
       *(byte *)(lVar8 + 1);
  if (param_3 < uVar10) {
    uVar9 = FUN_ffffff80084cdec8(param_2,uVar10 - param_3);
    FUN_ffffff8008270300(uVar9,*(long *)(param_1 + 200) + (long)(int)param_3,uVar10 - param_3);
    lVar8 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
    bVar5 = 0;
    if (*(char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) != '\0') {
      iVar11 = 0;
      do {
        lVar13 = (long)iVar11;
        iVar11 = iVar11 + 1;
        lVar13 = (lVar13 + 3) * 0x10;
        puVar3 = (undefined8 *)(lVar8 + lVar13);
        puVar4 = (undefined8 *)
                 (*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc) + lVar13);
        uVar9 = puVar3[1];
        *puVar4 = *puVar3;
        puVar4[1] = uVar9;
        lVar8 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
        bVar5 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
      } while (iVar11 < (int)(uint)bVar5);
    }
    *(byte *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc)) = bVar5;
    *(undefined1 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) = 0;
    iVar11 = *(int *)(param_1 + 0x7c);
    *(int *)(param_2 + 0x78) = *(int *)(param_2 + 0x78) + iVar11;
    *(int *)(param_2 + 0x7c) = iVar11;
    *(uint *)(param_1 + 0x78) = param_3;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(uint *)(param_1 + 0xb8) =
         param_3 + ((int)*(undefined8 *)(param_1 + 200) - (int)*(undefined8 *)(param_1 + 0xc0));
    return;
  }
  uVar15 = 0;
  bVar5 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  *(undefined1 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) = 0;
  iVar11 = *(int *)(param_1 + 0x78) - param_3;
  *(int *)(param_2 + 0x78) = iVar11;
  *(int *)(param_2 + 0x7c) = iVar11;
  *(uint *)(param_1 + 0x78) = param_3;
  *(uint *)(param_1 + 0x7c) = param_3 - uVar10;
  uVar16 = (uint)bVar5;
  if (uVar16 != 0) {
    uVar14 = 0;
    do {
      uVar12 = (ulong)*(uint *)(param_1 + 0xbc);
      lVar13 = *(long *)(param_1 + 0xc0);
      lVar8 = ((long)(int)uVar14 + 3) * 0x10;
      puVar3 = (undefined8 *)(lVar13 + uVar12 + lVar8);
      uVar2 = uVar10 + *(int *)((long)puVar3 + 0xc);
      if (param_3 < uVar2) {
        uVar9 = puVar3[1];
        lVar13 = *(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc) +
                 (long)(int)uVar15 * 0x10;
        *(undefined8 *)(lVar13 + 0x30) = *puVar3;
        *(undefined8 *)(lVar13 + 0x38) = uVar9;
        if (uVar10 < param_3) {
          lVar13 = *(long *)(*(long *)(param_1 + 0xc0) + lVar8 + (ulong)*(uint *)(param_1 + 0xbc));
          uVar12 = *(ulong *)(lVar13 + 0x20);
          if ((uVar12 & 1) != 0) {
            lVar13 = uVar12 - 1;
          }
          piVar1 = (int *)(lVar13 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = *piVar1 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          iVar11 = param_3 - uVar10;
          lVar13 = *(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc);
          *(int *)(lVar13 + 0x38) = *(int *)(lVar13 + 0x38) + iVar11;
          lVar13 = *(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc);
          *(int *)(lVar13 + 0x3c) = *(int *)(lVar13 + 0x3c) - iVar11;
          *(int *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + lVar8 + 0xc) =
               iVar11;
          *(char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) =
               *(char *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) + '\x01';
        }
        uVar15 = uVar15 + 1;
      }
      else {
        *(char *)(lVar13 + uVar12) = *(char *)(lVar13 + uVar12) + '\x01';
      }
      uVar14 = uVar14 + 1;
      uVar10 = uVar2;
    } while (uVar16 != uVar14);
    uVar15 = uVar15 & 0xff;
  }
  *(char *)(*(long *)(param_2 + 0xc0) + (ulong)*(uint *)(param_2 + 0xbc)) = (char)uVar15;
  return;
}


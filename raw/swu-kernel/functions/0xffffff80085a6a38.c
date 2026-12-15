// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085a6a38
// address: 0xffffff80085a6a38
// body: available
// range: 0xffffff80085a6a38-0xffffff80085a6c73 inclusive
// range: 0xffffff80085a6c78-0xffffff80085a6e0b inclusive
// range: 0xffffff80085a6e10-0xffffff80085a6ed3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085a6a38(long param_1,undefined8 param_2,long param_3)

{
  ushort uVar1;
  ushort uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  byte bVar9;
  long lVar10;
  byte bVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  
  bVar3 = false;
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
LAB_ffffff80085a6a78:
  lVar14 = *(long *)(param_3 + 200);
  uVar16 = *(uint *)(param_3 + 0x78);
  uVar13 = (*(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb2)) - lVar14;
  uVar12 = (uint)uVar13;
  lVar15 = *(long *)((*(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe) + 0x158);
  if (uVar16 < uVar12) {
LAB_ffffff80085a6c90:
    if (lVar15 != 0) {
      lVar8 = tpidr_el1;
      lVar14 = *(long *)(lVar15 + 0x1f0) + 0x68;
      *(long *)(lVar14 + lVar8) = *(long *)(lVar14 + lVar8) + 1;
    }
    lVar15 = tpidr_el1;
    lVar14 = *(long *)(param_1 + 0x1d0) + 0x68;
    *(long *)(lVar14 + lVar15) = *(long *)(lVar14 + lVar15) + 1;
    FUN_ffffff8008086d88();
    FUN_ffffff80084c9b70(param_3);
    return 0;
  }
  uVar5 = uVar16 - *(int *)(param_3 + 0x7c);
  if (uVar5 < uVar12) {
    lVar14 = FUN_ffffff80084cd3d0(param_3,uVar12 - uVar5);
    if (lVar14 == 0) goto LAB_ffffff80085a6c90;
    uVar16 = *(uint *)(param_3 + 0x78);
    lVar14 = *(long *)(param_3 + 200);
  }
  lVar14 = lVar14 + (uVar13 & 0xffffffff);
  *(uint *)(param_3 + 0x78) = uVar16 - uVar12;
  *(long *)(param_3 + 200) = lVar14;
  if (lVar14 != 0) {
    uVar1 = *(ushort *)(param_3 + 0x36);
    bVar9 = *(byte *)(*(long *)(param_3 + 0xc0) + (ulong)uVar1 + (ulong)*(ushort *)(param_3 + 0xb4))
    ;
    uVar16 = (uint)bVar9;
    cVar4 = FUN_ffffff80085c5bb8(param_3,uVar16);
    lVar14 = *(long *)(&DAT_ffffff80089c3ab8 + (long)(int)(uint)bVar9 * 8);
    do {
      if (lVar14 == 0) {
        if (cVar4 != '\0') {
          if (lVar15 != 0) {
            lVar8 = tpidr_el1;
            lVar14 = *(long *)(lVar15 + 0x1f0) + 0x18;
            *(long *)(lVar14 + lVar8) = *(long *)(lVar14 + lVar8) + 1;
          }
          lVar15 = tpidr_el1;
          lVar14 = *(long *)(param_1 + 0x1d0) + 0x18;
          *(long *)(lVar14 + lVar15) = *(long *)(lVar14 + lVar15) + 1;
          FUN_ffffff80084c9e90(param_3);
          FUN_ffffff8008086d88();
          return 0;
        }
        if ((((*(int *)(*(long *)(*(long *)(param_3 + 0x20) + 0x498) + 0x12b8) == 0) &&
             (*(long *)(param_3 + 0x68) == 0)) ||
            ((*(ushort *)((*(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe) + 0x60) >> 2 & 1) != 0))
           || (iVar6 = FUN_ffffff8008591ba0(0,0,param_3,10), iVar6 != 0)) {
          if (lVar15 != 0) {
            lVar8 = tpidr_el1;
            lVar14 = *(long *)(lVar15 + 0x1f0) + 0x58;
            *(long *)(lVar14 + lVar8) = *(long *)(lVar14 + lVar8) + 1;
          }
          lVar15 = tpidr_el1;
          lVar14 = *(long *)(param_1 + 0x1d0) + 0x58;
          *(long *)(lVar14 + lVar15) = *(long *)(lVar14 + lVar15) + 1;
          FUN_ffffff80085de988(param_3,4,1,uVar1);
        }
        FUN_ffffff80084c9b70(param_3);
        goto LAB_ffffff80085a6be4;
      }
      uVar12 = *(uint *)(lVar14 + 0x18);
      if (bVar3) {
        if ((uVar12 >> 1 & 1) == 0) break;
      }
      else if ((uVar12 >> 1 & 1) != 0) {
        piVar7 = *(int **)(param_3 + 0x70);
        if (piVar7 == (int *)0x0) {
LAB_ffffff80085a6c30:
          bVar11 = *(byte *)(param_3 + 0x89);
          uVar2 = *(ushort *)(param_3 + 0xb4);
          bVar9 = bVar11 & 3;
          lVar10 = *(long *)(param_3 + 0xc0);
          *(undefined8 *)(param_3 + 0x70) = 0;
          lVar8 = lVar10 + (ulong)uVar2;
          if (bVar9 != 2) goto LAB_ffffff80085a6c50;
LAB_ffffff80085a6d14:
          iVar6 = *(int *)(param_3 + 0x8c);
          uVar5 = FUN_ffffff8008298de8(lVar8,(uint)*(ushort *)(param_3 + 0xb2) - (uint)uVar2,0);
          uVar12 = iVar6 + ~uVar5;
          if (uVar12 < ~uVar5) {
            uVar12 = uVar12 + 1;
          }
          lVar8 = *(long *)(param_3 + 0xc0) + (ulong)*(ushort *)(param_3 + 0xb4);
          *(uint *)(param_3 + 0x8c) = uVar12;
          cVar4 = *(char *)(lVar8 + 0x18);
        }
        else {
          Hint_Prefetch(piVar7,2,0,1);
          do {
            iVar6 = *piVar7;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar3) {
              *piVar7 = iVar6 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar6 + -1 != 0) goto LAB_ffffff80085a6c30;
          FUN_ffffff8008515508();
          *(undefined8 *)(param_3 + 0x70) = 0;
          bVar11 = *(byte *)(param_3 + 0x89);
          uVar2 = *(ushort *)(param_3 + 0xb4);
          bVar9 = bVar11 & 3;
          lVar10 = *(long *)(param_3 + 0xc0);
          lVar8 = lVar10 + (ulong)uVar2;
          if (bVar9 == 2) goto LAB_ffffff80085a6d14;
LAB_ffffff80085a6c50:
          if ((bVar9 == 3) &&
             ((int)(((uint)*(ushort *)(param_3 + 0x8c) - (int)*(undefined8 *)(param_3 + 200)) +
                   (int)lVar10) < 0)) {
            *(byte *)(param_3 + 0x89) = bVar11 & 0xfc;
          }
          cVar4 = *(char *)(lVar8 + 0x18);
        }
        if ((cVar4 == -1) &&
           (cVar4 = FUN_ffffff80085cc410(*(undefined8 *)(param_3 + 0x20),lVar8 + 0x18,lVar8 + 8),
           cVar4 == '\0')) {
          uVar2 = *(ushort *)(param_3 + 0xb4);
          iVar6 = (uint)*(ushort *)(param_3 + 0xb2) - (uint)uVar2;
          if (uVar16 != 0x3a) break;
          lVar8 = *(long *)(param_3 + 0xc0);
          uVar16 = iVar6 + 8 + (((int)lVar8 + (uint)uVar2) - (int)*(undefined8 *)(param_3 + 200));
          uVar12 = *(uint *)(param_3 + 0x78) - *(int *)(param_3 + 0x7c);
          if (uVar12 < uVar16) {
            if ((*(uint *)(param_3 + 0x78) < uVar16) ||
               (lVar8 = FUN_ffffff80084cd3d0(param_3,uVar16 - uVar12), lVar8 == 0)) break;
            uVar2 = *(ushort *)(param_3 + 0xb4);
            lVar8 = *(long *)(param_3 + 0xc0);
          }
          bVar9 = *(byte *)(lVar8 + (ulong)uVar2 + (long)iVar6);
          if ((bVar9 < 0x82) || ((0x84 < bVar9 && (bVar9 != 0x8f)))) break;
        }
        bVar3 = true;
        uVar12 = *(uint *)(lVar14 + 0x18);
      }
      if ((((uVar12 & 1) == 0) &&
          (((*(int *)(*(long *)(*(long *)(param_3 + 0x20) + 0x498) + 0x12b8) != 0 ||
            (*(long *)(param_3 + 0x68) != 0)) &&
           ((*(ushort *)((*(ulong *)(param_3 + 0x58) & 0xfffffffffffffffe) + 0x60) >> 2 & 1) == 0)))
          ) && (iVar6 = FUN_ffffff8008591ba0(0,0,param_3,10), iVar6 == 0)) break;
      uVar16 = (**(code **)(lVar14 + 8))(param_3);
      if ((int)uVar16 < 1) {
        if (uVar16 == 0) {
          if (lVar15 != 0) {
            lVar8 = tpidr_el1;
            lVar14 = *(long *)(lVar15 + 0x1f0) + 0x18;
            *(long *)(lVar14 + lVar8) = *(long *)(lVar14 + lVar8) + 1;
          }
          lVar15 = tpidr_el1;
          lVar14 = *(long *)(param_1 + 0x1d0) + 0x18;
          *(long *)(lVar14 + lVar15) = *(long *)(lVar14 + lVar15) + 1;
          FUN_ffffff8008086d88();
          return 0;
        }
LAB_ffffff80085a6be4:
        FUN_ffffff8008086d88();
        return 0;
      }
      if ((*(uint *)(lVar14 + 0x18) >> 1 & 1) == 0) goto LAB_ffffff80085a6a78;
      cVar4 = FUN_ffffff80085c5bb8(param_3,uVar16);
      lVar14 = *(long *)(&DAT_ffffff80089c3ab8 + (long)(int)uVar16 * 8);
    } while( true );
  }
  goto LAB_ffffff80085a6c90;
}


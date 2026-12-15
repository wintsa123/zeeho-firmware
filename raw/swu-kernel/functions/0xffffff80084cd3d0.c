// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084cd3d0
// address: 0xffffff80084cd3d0
// body: available
// range: 0xffffff80084cd3d0-0xffffff80084cd53b inclusive
// range: 0xffffff80084cd540-0xffffff80084cd6cb inclusive
// range: 0xffffff80084cd6d0-0xffffff80084cd703 inclusive
// range: 0xffffff80084cd708-0xffffff80084cd777 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff80084cd3d0(long param_1,ulong param_2)

{
  undefined8 uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined1 *puVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  undefined8 *puVar19;
  undefined1 uVar20;
  int iVar21;
  undefined8 *puVar22;
  
  uVar18 = param_2 & 0xffffffff;
  iVar16 = (int)param_2;
  FUN_ffffff8008014090();
  uVar7 = *(uint *)(param_1 + 0xb8);
  iVar11 = (uVar7 - *(uint *)(param_1 + 0xbc)) + iVar16;
  iVar6 = iVar11 + 0x80;
  if (iVar11 < 1) {
    if ((*(byte *)(param_1 + 0x86) & 1) == 0) {
      lVar12 = *(long *)(param_1 + 0xc0);
    }
    else {
      lVar12 = *(long *)(param_1 + 0xc0);
      iVar6 = 0;
      if ((*(uint *)(lVar12 + (ulong)*(uint *)(param_1 + 0xbc) + 0x20) & 0xffff) != 1)
      goto LAB_ffffff80084cd414;
    }
  }
  else {
LAB_ffffff80084cd414:
    iVar6 = FUN_ffffff80084ccbc8(param_1,0,iVar6,0x2080020);
    if (iVar6 != 0) {
      return 0;
    }
    uVar7 = *(uint *)(param_1 + 0xb8);
    lVar12 = *(long *)(param_1 + 0xc0);
  }
  iVar6 = FUN_ffffff80084ca788
                    (param_1,*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c),
                     lVar12 + (ulong)uVar7,param_2 & 0xffffffff);
  if (iVar6 != 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cd778);
    (*pcVar5)();
  }
  puVar10 = (undefined1 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  bVar2 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
  puVar8 = *(undefined8 **)(puVar10 + 8);
  if (puVar8 == (undefined8 *)0x0) {
joined_r0xffffff80084cd76c:
    if (bVar2 == 0) {
LAB_ffffff80084cd73c:
      uVar20 = 0;
      goto LAB_ffffff80084cd690;
    }
    iVar6 = *(int *)(puVar10 + 0x3c);
  }
  else {
    if (bVar2 == 0) {
      param_2 = param_2 & 0xffffffff;
      if (iVar16 != 0) {
LAB_ffffff80084cd4b0:
        puVar19 = puVar8;
        do {
          uVar7 = *(uint *)(puVar19 + 0xf);
          uVar15 = (uint)param_2;
          if (uVar15 < uVar7) {
            if (*(int *)((long)puVar19 + 0xd4) == 1) {
              puVar22 = (undefined8 *)0x0;
              puVar8 = puVar19;
            }
            else {
              puVar22 = (undefined8 *)FUN_ffffff80084ca6c8(puVar19,0x2080020);
              if (puVar22 == (undefined8 *)0x0) {
                return 0;
              }
              uVar7 = *(uint *)(puVar22 + 0xf);
              if (uVar7 < uVar15) goto LAB_ffffff80084cd724;
              puVar19 = (undefined8 *)*puVar19;
              puVar8 = puVar22;
            }
            uVar7 = uVar7 - *(int *)((long)puVar8 + 0x7c);
            if ((uVar15 <= uVar7) ||
               (lVar12 = FUN_ffffff80084cd3d0(puVar8,uVar15 - uVar7), lVar12 != 0)) {
              lVar12 = puVar8[0x19];
              *(uint *)(puVar8 + 0xf) = *(int *)(puVar8 + 0xf) - uVar15;
              puVar8[0x19] = lVar12 + param_2;
              if (lVar12 + param_2 != 0) goto LAB_ffffff80084cd54c;
            }
LAB_ffffff80084cd724:
            FUN_ffffff80084c9b70(puVar22);
            return 0;
          }
          param_2 = (ulong)(uVar15 - uVar7);
          puVar19 = (undefined8 *)*puVar19;
          if (uVar15 - uVar7 == 0) {
            puVar22 = (undefined8 *)0x0;
            if (puVar19 != puVar8) {
              do {
                *(undefined8 *)(puVar10 + 8) = *puVar8;
                FUN_ffffff80084c9b70();
LAB_ffffff80084cd54c:
                uVar9 = (ulong)*(uint *)(param_1 + 0xbc);
                lVar12 = *(long *)(param_1 + 0xc0);
                puVar10 = (undefined1 *)(lVar12 + uVar9);
                puVar8 = *(undefined8 **)(puVar10 + 8);
              } while (puVar8 != puVar19);
              if (puVar22 == (undefined8 *)0x0) {
                bVar2 = *(byte *)(lVar12 + uVar9);
                puVar10 = (undefined1 *)(lVar12 + uVar9);
              }
              else {
                *puVar22 = puVar19;
                *(undefined8 **)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + 8) =
                     puVar22;
                puVar10 = (undefined1 *)
                          (*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
                bVar2 = *(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
              }
            }
            goto joined_r0xffffff80084cd76c;
          }
          if (puVar19 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80084cd4d4);
            (*pcVar5)();
          }
        } while( true );
      }
      goto LAB_ffffff80084cd73c;
    }
    iVar6 = *(int *)(puVar10 + 0x3c);
    if (iVar6 < iVar16) {
      param_2 = param_2 & 0xffffffff;
      piVar14 = (int *)(puVar10 + 0x4c);
      iVar11 = iVar6;
      do {
        uVar7 = (int)param_2 - iVar11;
        param_2 = (ulong)uVar7;
        if (piVar14 == (int *)(puVar10 + (ulong)(bVar2 - 1) * 0x10 + 0x4c))
        goto LAB_ffffff80084cd4b0;
        iVar11 = *piVar14;
        piVar14 = piVar14 + 4;
      } while (iVar11 < (int)uVar7);
    }
  }
  iVar21 = 0;
  iVar11 = 0;
  lVar12 = 0;
  iVar17 = iVar16;
  if (iVar16 < iVar6) goto LAB_ffffff80084cd614;
  while( true ) {
    uVar9 = *(ulong *)(*(long *)(puVar10 + lVar12 * 0x10 + 0x30) + 0x20);
    lVar12 = *(long *)(puVar10 + lVar12 * 0x10 + 0x30);
    if ((uVar9 & 1) != 0) {
      lVar12 = uVar9 - 1;
    }
    piVar14 = (int *)(lVar12 + 0x1c);
    Hint_Prefetch(piVar14,2,0,1);
    do {
      iVar17 = *piVar14;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar14,0x10);
      if (bVar4) {
        *piVar14 = iVar17 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar17 + -1 == 0) {
      FUN_ffffff8008110880();
    }
    iVar11 = iVar11 + 1;
    uVar18 = (ulong)(uint)((int)uVar18 - iVar6);
    puVar10 = (undefined1 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
    if ((int)(uint)*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) <= iVar11
       ) break;
    while( true ) {
      lVar12 = (long)iVar11;
      iVar6 = *(int *)(puVar10 + lVar12 * 0x10 + 0x3c);
      iVar17 = (int)uVar18;
      if (iVar6 <= iVar17) break;
LAB_ffffff80084cd614:
      lVar13 = (long)iVar21;
      uVar1 = *(undefined8 *)(puVar10 + lVar12 * 0x10 + 0x38);
      *(undefined8 *)(puVar10 + lVar13 * 0x10 + 0x30) =
           *(undefined8 *)(puVar10 + lVar12 * 0x10 + 0x30);
      *(undefined8 *)(puVar10 + lVar13 * 0x10 + 0x38) = uVar1;
      if (iVar17 != 0) {
        lVar12 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + lVar13 * 0x10;
        *(int *)(lVar12 + 0x38) = *(int *)(lVar12 + 0x38) + iVar17;
        lVar12 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc) + lVar13 * 0x10;
        *(int *)(lVar12 + 0x3c) = *(int *)(lVar12 + 0x3c) - iVar17;
      }
      iVar11 = iVar11 + 1;
      iVar21 = iVar21 + 1;
      uVar18 = 0;
      puVar10 = (undefined1 *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc));
      if ((int)(uint)*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc)) <=
          iVar11) goto LAB_ffffff80084cd68c;
    }
  }
LAB_ffffff80084cd68c:
  uVar20 = (undefined1)iVar21;
LAB_ffffff80084cd690:
  *puVar10 = uVar20;
  uVar7 = iVar16 + *(int *)(param_1 + 0xb8);
  *(uint *)(param_1 + 0xb8) = uVar7;
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) - iVar16;
  return *(long *)(param_1 + 0xc0) + (ulong)uVar7;
}


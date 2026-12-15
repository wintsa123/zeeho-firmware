// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800855a110
// address: 0xffffff800855a110
// body: available
// range: 0xffffff800855a110-0xffffff800855a3eb inclusive
// range: 0xffffff800855a3f0-0xffffff800855a42b inclusive
// range: 0xffffff800855a430-0xffffff800855a443 inclusive
// range: 0xffffff800855a448-0xffffff800855a4c3 inclusive
// range: 0xffffff800855a4c8-0xffffff800855a4cb inclusive
// range: 0xffffff800855a4d0-0xffffff800855a597 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800855a110(long param_1,ulong param_2)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  undefined2 uVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  ulong *puVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  ulong *puVar17;
  uint uVar18;
  uint uVar19;
  code *pcVar20;
  long lVar21;
  uint uVar22;
  int local_4;
  
  FUN_ffffff8008014090();
  uVar19 = (uint)(*(byte *)(*(long *)(param_1 + 0xc0) + (ulong)*(ushort *)(param_1 + 0xb2) + 0xc) >>
                 4);
  uVar11 = uVar19 * 4;
  if (0x13 < uVar11) {
    uVar18 = *(uint *)(param_1 + 0x78);
    uVar22 = *(uint *)(param_1 + 0x7c);
    if (uVar18 - uVar22 < uVar11) {
      if (uVar18 < uVar11) {
        return 0xffffffffffffffea;
      }
      lVar14 = FUN_ffffff80084cd3d0(param_1,uVar11 - (uVar18 - uVar22));
      if (lVar14 == 0) {
        return 0xffffffffffffffea;
      }
      uVar18 = *(uint *)(param_1 + 0x78);
      uVar22 = *(uint *)(param_1 + 0x7c);
    }
    uVar19 = uVar18 + uVar19 * -4;
    *(uint *)(param_1 + 0x78) = uVar19;
    if (uVar19 < uVar22) {
                    /* WARNING: Does not return */
      pcVar20 = (code *)SoftwareBreakpoint(0x800,0xffffff800855a4cc);
      (*pcVar20)();
    }
    lVar14 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
    *(long *)(param_1 + 200) = *(long *)(param_1 + 200) + (long)(int)uVar11;
    uVar4 = *(ushort *)(lVar14 + 2);
    uVar22 = (uint)uVar4;
    if (uVar4 < uVar19) {
      if ((((ulong)*(ushort *)(lVar14 + 6) << 0x10 & ((param_2 | 0x40000) ^ 0xffffffffffffffff)) ==
           0) && ((*(long *)(lVar14 + 8) == 0 || (((uint)param_2 >> 6 & 1) != 0)))) {
        puVar13 = (ulong *)0x0;
        uVar9 = 0;
        if (uVar22 != 0) {
          uVar9 = (undefined2)(((uVar4 - 1) + uVar19) / uVar22);
        }
        *(undefined2 *)(lVar14 + 4) = uVar9;
      }
      else {
        bVar10 = *(byte *)(param_1 + 0x89);
        pcVar20 = *(code **)(param_1 + 0x60);
        *(byte *)(param_1 + 0x89) = bVar10 & 0xfb;
        puVar13 = (ulong *)FUN_ffffff80084cefe8(param_1,param_2);
        if (puVar13 < 0xfffffffffffff001) {
          *(byte *)((long)puVar13 + 0x89) =
               *(byte *)((long)puVar13 + 0x89) & 0xf8 |
               *(byte *)((long)puVar13 + 0x89) & 3 | (bVar10 >> 2 & 1) << 2;
          lVar14 = puVar13[0x18] + (ulong)*(uint *)((long)puVar13 + 0xbc);
          if (*(short *)(lVar14 + 2) != 0) {
            uVar22 = uVar22 * *(ushort *)(lVar14 + 4);
          }
          uVar11 = uVar11 + uVar22 + (~uVar18 & 0xffff);
          uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
          lVar2 = *(long *)(param_1 + 0xc0) + (ulong)*(uint *)(param_1 + 0xbc);
          lVar21 = puVar13[0x18] + (ulong)*(ushort *)((long)puVar13 + 0xb2);
          uVar19 = (*(uint *)(lVar21 + 4) & 0xff00ff00) >> 8 |
                   (*(uint *)(lVar21 + 4) & 0xff00ff) << 8;
          uVar19 = uVar19 >> 0x10 | uVar19 << 0x10;
          if (((*(byte *)(lVar2 + 1) >> 1 & 1) != 0) &&
             (iVar3 = *(int *)(lVar2 + 0x18), puVar13 != (ulong *)0x0)) {
            puVar17 = puVar13;
            if ((int)(iVar3 - (uVar22 + uVar19)) < 0) {
LAB_ffffff800855a568:
              *(byte *)(lVar14 + 1) = *(byte *)(lVar14 + 1) | 2;
              *(int *)(puVar17[0x18] + (ulong)*(uint *)((long)puVar17 + 0xbc) + 0x18) = iVar3;
            }
            else {
              iVar16 = (iVar3 - uVar22) - (uVar22 + uVar19);
              while (puVar17 = (ulong *)*puVar17, puVar17 != (ulong *)0x0) {
                if (iVar16 < 0) {
                  lVar14 = puVar17[0x18] + (ulong)*(uint *)((long)puVar17 + 0xbc);
                  goto LAB_ffffff800855a568;
                }
                iVar16 = iVar16 - uVar22;
              }
            }
          }
          uVar11 = (uint)*(ushort *)(lVar21 + 0x10) + (uVar11 >> 0x10 | uVar11 << 0x10);
          uVar11 = (uVar11 >> 0x10 | uVar11 * 0x10000) + uVar11;
          puVar17 = puVar13;
          if (*puVar13 == 0) {
            local_4 = 0;
          }
          else {
            uVar6 = ~(uVar11 >> 0x10);
            bVar10 = *(byte *)(lVar21 + 0xd);
            local_4 = 0;
            do {
              *(short *)(lVar21 + 0x10) = (short)(uVar11 >> 0x10);
              *(byte *)(lVar21 + 0xd) = bVar10 & 0xf6;
              if ((*(byte *)((long)puVar17 + 0x89) & 3) == 3) {
                if ((*(byte *)((long)puVar17 + 0x8b) >> 4 & 1) == 0) {
                  *(uint *)(puVar17 + 10) = uVar6;
                  *(undefined2 *)((long)puVar17 + 0x54) = *(undefined2 *)((long)puVar17 + 0x8c);
                }
              }
              else {
                uVar4 = *(ushort *)((long)puVar17 + 0xb2);
                uVar5 = *(ushort *)((long)puVar17 + 0x54);
                *(ushort *)((long)puVar17 + 0x54) = uVar4;
                uVar15 = puVar17[10];
                *(uint *)(puVar17 + 10) = uVar6;
                uVar12 = FUN_ffffff8008298de8
                                   (puVar17[0x18] + (ulong)uVar4,(uint)uVar5 - (uint)uVar4,
                                    (int)uVar15);
                *(ushort *)(lVar21 + 0x10) =
                     ~(ushort)((uVar12 >> 0x10 | uVar12 << 0x10) + uVar12 >> 0x10);
              }
              if (pcVar20 == FUN_ffffff800854ac18) {
                puVar17[0xc] = *(ulong *)(param_1 + 0x60);
                local_4 = local_4 + (int)puVar17[0x1a];
                puVar17[3] = *(ulong *)(param_1 + 0x18);
              }
              uVar19 = uVar19 + uVar22;
              puVar17 = (ulong *)*puVar17;
              uVar12 = (uVar19 & 0xff00ff00) >> 8 | (uVar19 & 0xff00ff) << 8;
              lVar21 = puVar17[0x18] + (ulong)*(ushort *)((long)puVar17 + 0xb2);
              *(uint *)(lVar21 + 4) = uVar12 >> 0x10 | uVar12 << 0x10;
              bVar10 = *(byte *)(lVar21 + 0xd) & 0x7f;
              *(byte *)(lVar21 + 0xd) = bVar10;
            } while (*puVar17 != 0);
          }
          if (pcVar20 == FUN_ffffff800854ac18) {
            uVar15 = *(ulong *)(param_1 + 0x18);
            *(ulong *)(param_1 + 0x18) = puVar17[3];
            puVar17[3] = uVar15;
            uVar15 = *(ulong *)(param_1 + 0x60);
            *(ulong *)(param_1 + 0x60) = puVar17[0xc];
            puVar17[0xc] = uVar15;
            uVar15 = puVar17[0x1a];
            iVar3 = *(int *)(param_1 + 0xd0);
            piVar1 = (int *)(puVar17[3] + 0x120);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar8) {
                *piVar1 = *piVar1 + ((int)uVar15 - iVar3) + local_4;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
          uVar11 = *(int *)((long)puVar17 + 0x7c) +
                   ((int)puVar17[0x17] - (uint)*(ushort *)((long)puVar17 + 0xb2)) +
                   (~uVar18 & 0xffff);
          uVar11 = (uVar11 & 0xff00ff00) >> 8 | (uVar11 & 0xff00ff) << 8;
          uVar11 = (uint)*(ushort *)(lVar21 + 0x10) + (uVar11 >> 0x10 | uVar11 << 0x10);
          uVar11 = (uVar11 >> 0x10 | uVar11 * 0x10000) + uVar11;
          uVar19 = uVar11 >> 0x10;
          *(short *)(lVar21 + 0x10) = (short)(uVar11 >> 0x10);
          if ((*(byte *)((long)puVar17 + 0x89) & 3) != 3) {
            uVar4 = *(ushort *)((long)puVar17 + 0xb2);
            uVar5 = *(ushort *)((long)puVar17 + 0x54);
            uVar15 = puVar17[10];
            *(ushort *)((long)puVar17 + 0x54) = uVar4;
            *(uint *)(puVar17 + 10) = ~uVar19;
            uVar11 = FUN_ffffff8008298de8
                               (puVar17[0x18] + (ulong)uVar4,(uint)uVar5 - (uint)uVar4,(int)uVar15);
            *(ushort *)(lVar21 + 0x10) =
                 ~(ushort)((uVar11 >> 0x10 | uVar11 << 0x10) + uVar11 >> 0x10);
            return (ulong)puVar13;
          }
          if ((*(byte *)((long)puVar17 + 0x8b) >> 4 & 1) == 0) {
            *(uint *)(puVar17 + 10) = ~uVar19;
            *(undefined2 *)((long)puVar17 + 0x54) = *(undefined2 *)((long)puVar17 + 0x8c);
          }
        }
      }
      return (ulong)puVar13;
    }
  }
  return 0xffffffffffffffea;
}


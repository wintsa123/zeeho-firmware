// 功能：功能未能确认；可见触发软件断点、计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008861ed4
// address: 0xffffff8008861ed4
// body: available
// range: 0xffffff8008861ed4-0xffffff800886282b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff8008861fa0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008861ed4(long *param_1,ulong param_2)

{
  bool bVar1;
  bool bVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  
  uVar5 = *(uint *)(param_1 + 7);
  if ((int)uVar5 < 1) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s_ai_>nr_groups_<__0_ffffff8008794c00);
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
    FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008861f4c);
    (*pcVar3)();
  }
  if (*param_1 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s__ai_>static_size_ffffff8008794c68);
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
    FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008861f90);
    (*pcVar3)();
  }
  if (param_2 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s__base_addr_ffffff8008794ca0);
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
    FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008862024);
    (*pcVar3)();
  }
  if ((param_2 & 0xfff) != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s_offset_in_page_base_addr__ffffff8008794cb0);
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
    FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800886206c);
    (*pcVar3)();
  }
  uVar20 = param_1[2];
  uVar12 = param_1[3];
  if (uVar12 < uVar20 + *param_1 + param_1[1]) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s_ai_>unit_size_<_size_sum_ffffff8008794cd0);
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
    FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80088620c4);
    (*pcVar3)();
  }
  if ((uVar12 & 0xfff) != 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s_offset_in_page_ai_>unit_size__ffffff8008794cf0);
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
    FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800886210c);
    (*pcVar3)();
  }
  if (uVar12 < 0x8000) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s_ai_>unit_size_<_PCPU_MIN_UNIT_SI_ffffff8008794d10);
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
    FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008862158);
    (*pcVar3)();
  }
  if (uVar20 < 0x3000) {
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s_ai_>dyn_size_<_PERCPU_DYNAMIC_EA_ffffff8008794d38);
    FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
    FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80088621a4);
    (*pcVar3)();
  }
  lVar7 = FUN_ffffff8008864fc4
                    (-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3,0,0,0,
                     0xffffffff);
  lVar8 = FUN_ffffff8008864fc4((long)(int)param_1[7] << 3,0,0,0,0xffffffff);
  lVar9 = FUN_ffffff8008864fc4((long)(int)DAT_ffffff80089bda00 << 2,0,0,0,0xffffffff);
  lVar10 = FUN_ffffff8008864fc4((long)(int)DAT_ffffff80089bda00 << 3,0,0,0,0xffffffff);
  for (uVar5 = 0; uVar5 < DAT_ffffff80089bda00; uVar5 = uVar5 + 1) {
    *(undefined4 *)(lVar9 + (ulong)uVar5 * 4) = 0xffffffff;
  }
  uVar12 = 4;
  uVar15 = 4;
  bVar2 = false;
  bVar1 = false;
  iVar17 = 0;
  iVar6 = 0;
  DAT_ffffff80089be8b8 = 4;
  DAT_ffffff80089be8bc = 4;
  do {
    if ((int)param_1[7] <= iVar6) {
      if (bVar1) {
        DAT_ffffff80089be8b8 = (uint)uVar15;
      }
      if (bVar2) {
        DAT_ffffff80089be8bc = (uint)uVar12;
      }
      uVar5 = 0xffffffff;
      DAT_ffffff80089be8a0 = iVar17;
      do {
        uVar5 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(int)(uVar5 + 1));
        if (DAT_ffffff80089bda00 <= uVar5) {
          FUN_ffffff8008157408(&DAT_ffffff8008794dd8,param_1);
          DAT_ffffff80089be88c = (undefined4)param_1[7];
          DAT_ffffff80089be888 = (undefined4)param_1[4];
          DAT_ffffff80089be8a4 = (uint)((ulong)param_1[3] >> 0xc);
          DAT_ffffff80089be86c = DAT_ffffff80089be8a4 << 0xc;
          iVar6 = 0;
          DAT_ffffff80089be880 = (((long)(int)DAT_ffffff80089be8a4 + 0x3fU >> 6) + 0xb) * 8;
          if (DAT_ffffff80089be86c != 0) {
            iVar6 = 0x20 - (int)LZCOUNT(DAT_ffffff80089be86c);
          }
          iVar6 = iVar6 + -3;
          if (iVar6 < 1) {
            iVar6 = 1;
          }
          DAT_ffffff80089be870 = iVar6 + 2;
          DAT_ffffff80089be890 = lVar8;
          DAT_ffffff80089be898 = lVar7;
          DAT_ffffff80089be8a8 = lVar9;
          DAT_ffffff80089be8b0 = lVar10;
          lVar7 = FUN_ffffff8008864fc4
                            (-(ulong)(DAT_ffffff80089be870 >> 0x1f) & 0xfffffff000000000 |
                             (ulong)DAT_ffffff80089be870 << 4,0,0,0,0xffffffff);
          uVar5 = DAT_ffffff80089be870;
          DAT_ffffff80089be878 = lVar7;
          for (iVar6 = 0; iVar6 < (int)uVar5; iVar6 = iVar6 + 1) {
            *(long *)lVar7 = lVar7;
            *(long *)(lVar7 + 8) = lVar7;
            lVar7 = lVar7 + 0x10;
          }
          lVar7 = FUN_ffffff8008864fc4(DAT_ffffff80089be880,0,0,0,0xffffffff);
          uVar5 = DAT_ffffff80089be8a4;
          uVar12 = (ulong)DAT_ffffff80089be8a4;
          *(long *)lVar7 = lVar7;
          *(undefined4 *)(lVar7 + 0x24) = 0x80;
          *(long *)(lVar7 + 0x30) = lVar7 + 0x30;
          *(long *)(lVar7 + 0x38) = lVar7 + 0x30;
          iVar6 = (int)(uVar12 + 0x3f >> 6);
          *(undefined4 **)(lVar7 + 0x28) = &DAT_ffffff8008891488;
          *(undefined1 *)(lVar7 + 0x4c) = 1;
          *(long *)(lVar7 + 8) = lVar7;
          *(ulong *)(lVar7 + 0x18) = param_2;
          lVar8 = FUN_ffffff8008270600(lVar7 + 0x58,0xff,iVar6 * 8 + -8);
          *(ulong *)(lVar8 + (ulong)(iVar6 - 1) * 8) = 0xffffffffffffffff >> ((ulong)-uVar5 & 0x3f);
          *(uint *)(lVar7 + 0x50) = uVar5;
          if (param_1[1] == 0) {
            *(int *)(lVar7 + 0x10) = (int)uVar20;
            uVar20 = 0;
          }
          else {
            *(int *)(lVar7 + 0x10) = (int)param_1[1];
            _DAT_ffffff8008ab1268 = (int)*param_1 + (int)param_1[1];
            _DAT_ffffff8008ab1240 = lVar7;
          }
          *(undefined4 *)(lVar7 + 0x14) = *(undefined4 *)(lVar7 + 0x10);
          **(undefined4 **)(lVar7 + 0x28) = 1;
          *(int *)(*(long *)(lVar7 + 0x28) + 4) = (int)*param_1;
          *(undefined4 *)(lVar7 + 0x20) = 1;
          if (*(int *)(lVar7 + 0x10) != 0) {
            *(undefined4 *)(lVar7 + 0x20) = 2;
            *(int *)(*(long *)(lVar7 + 0x28) + 8) = *(int *)(lVar7 + 0x10) + (int)*param_1;
          }
          lVar8 = (long)*(int *)(lVar7 + 0x20) * 4;
          *(uint *)(*(long *)(lVar7 + 0x28) + lVar8) =
               *(uint *)(*(long *)(lVar7 + 0x28) + lVar8) | 1;
          lVar8 = lVar7;
          if (uVar20 != 0) {
            lVar9 = FUN_ffffff8008864fc4(DAT_ffffff80089be880,0,0,0,0xffffffff);
            uVar5 = DAT_ffffff80089be8a4;
            *(undefined4 **)(lVar9 + 0x28) = &DAT_ffffff8008891688;
            *(long *)lVar9 = lVar9;
            *(long *)(lVar9 + 0x30) = lVar9 + 0x30;
            *(long *)(lVar9 + 0x38) = lVar9 + 0x30;
            *(undefined4 *)(lVar9 + 0x24) = 0x80;
            iVar6 = (int)((ulong)uVar5 + 0x3f >> 6);
            *(undefined1 *)(lVar9 + 0x4c) = 1;
            *(long *)(lVar9 + 8) = lVar9;
            *(ulong *)(lVar9 + 0x18) = param_2;
            lVar10 = FUN_ffffff8008270600(lVar9 + 0x58,0xff,iVar6 * 8 + -8);
            lVar8 = lVar9;
            if (lVar9 == 0) {
              lVar8 = lVar7;
            }
            *(ulong *)(lVar10 + (ulong)(iVar6 - 1) * 8) =
                 0xffffffffffffffff >> ((ulong)-uVar5 & 0x3f);
            *(int *)(lVar9 + 0x10) = (int)uVar20;
            *(int *)(lVar9 + 0x14) = (int)uVar20;
            *(uint *)(lVar9 + 0x50) = uVar5;
            **(undefined4 **)(lVar9 + 0x28) = 1;
            iVar6 = _DAT_ffffff8008ab1268;
            *(int *)(*(long *)(lVar9 + 0x28) + 4) = _DAT_ffffff8008ab1268;
            *(uint *)(*(long *)(lVar9 + 0x28) + 8) = iVar6 + *(int *)(lVar9 + 0x10) | 1;
            *(undefined4 *)(lVar9 + 0x20) = 2;
          }
          _DAT_ffffff8008ab1260 = lVar8;
          iVar6 = FUN_ffffff8008123b18(lVar8,1);
          _DAT_ffffff8008ab1258 = _DAT_ffffff8008ab1258 + iVar6;
          FUN_ffffff8008123bd8(lVar8,0xffffffff);
          DAT_ffffff80089be8c0 = param_2;
          return 0;
        }
      } while (*(int *)(lVar9 + (ulong)uVar5 * 4) != -1);
      FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s_unit_map_cpu_____UINT_MAX_ffffff8008794db8);
      FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
      FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008862518);
      (*pcVar3)();
    }
    lVar11 = (long)iVar6;
    *(long *)(lVar7 + lVar11 * 8) = param_1[lVar11 * 3 + 9];
    *(long *)(lVar8 + lVar11 * 8) = (long)(int)param_1[lVar11 * 3 + 8] * param_1[3];
    for (iVar16 = 0; iVar16 < (int)param_1[lVar11 * 3 + 8]; iVar16 = iVar16 + 1) {
      uVar5 = *(uint *)(param_1[lVar11 * 3 + 10] + (long)iVar16 * 4);
      if (uVar5 != 4) {
        uVar14 = (uint)uVar15;
        uVar4 = (uint)uVar12;
        if (DAT_ffffff80089bda00 <= uVar5) {
          if (bVar1) {
            DAT_ffffff80089be8b8 = uVar14;
          }
          if (bVar2) {
            DAT_ffffff80089be8bc = uVar4;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s_cpu_>__nr_cpu_ids_ffffff8008794d68);
          FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
          FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008862338);
          (*pcVar3)();
        }
        if ((*(ulong *)((long)&DAT_ffffff80089bd8d8 +
                       (-(ulong)((uint)((int)uVar5 / 0x40) >> 0x1f) & 0xfffffff800000000 |
                       (ulong)(uint)((int)uVar5 / 0x40) << 3)) >> ((ulong)uVar5 & 0x3f) & 1) == 0) {
          if (bVar1) {
            DAT_ffffff80089be8b8 = uVar14;
          }
          if (bVar2) {
            DAT_ffffff80089be8bc = uVar4;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s__cpu_possible_cpu__ffffff8008794d80);
          FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
          FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80088623a0);
          (*pcVar3)();
        }
        lVar19 = (ulong)uVar5 * 4;
        if (*(int *)(lVar9 + lVar19) != -1) {
          if (bVar1) {
            DAT_ffffff80089be8b8 = uVar14;
          }
          if (bVar2) {
            DAT_ffffff80089be8bc = uVar4;
          }
          FUN_ffffff80080fcfec(&DAT_ffffff8008794c18,s_unit_map_cpu_____UINT_MAX_ffffff8008794d98);
          FUN_ffffff80080fcfec(&DAT_ffffff8008794c40,DAT_ffffff80089bda00,&DAT_ffffff80089bd8d8);
          FUN_ffffff8008157408(&DAT_ffffff8008782ac8,param_1);
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008862408);
          (*pcVar3)();
        }
        *(int *)(lVar9 + lVar19) = iVar17 + iVar16;
        uVar13 = param_1[lVar11 * 3 + 9] + (long)iVar16 * param_1[3];
        *(ulong *)(lVar10 + (ulong)uVar5 * 8) = uVar13;
        if (uVar14 == 4) {
          bVar1 = true;
          uVar14 = uVar5;
        }
        else if (uVar13 < *(ulong *)(lVar10 + uVar15 * 8)) {
          bVar1 = true;
          uVar14 = uVar5;
        }
        uVar15 = (ulong)uVar14;
        if (uVar4 == 4) {
          uVar12 = (ulong)uVar5;
          bVar2 = true;
        }
        else {
          uVar18 = *(ulong *)(lVar10 + uVar12 * 8);
          if (uVar18 < uVar13) {
            uVar4 = uVar5;
          }
          uVar12 = (ulong)uVar4;
          if (uVar18 < uVar13) {
            bVar2 = true;
          }
        }
      }
    }
    iVar17 = iVar17 + iVar16;
    iVar6 = iVar6 + 1;
  } while( true );
}


// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff8008131c90
// address: 0xffffff8008131c90
// body: available
// range: 0xffffff8008131c90-0xffffff8008131fc3 inclusive
// range: 0xffffff8008131fc8-0xffffff8008132003 inclusive
// range: 0xffffff8008132008-0xffffff8008132013 inclusive
// range: 0xffffff8008132018-0xffffff800813205b inclusive
// range: 0xffffff8008132060-0xffffff80081320d3 inclusive
// range: 0xffffff80081320d8-0xffffff80081320fb inclusive
// range: 0xffffff8008132100-0xffffff80081321a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff8008131c90(long *param_1,ulong param_2)

{
  int *piVar1;
  long *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  undefined8 uVar15;
  ulong *puVar16;
  
  uVar11 = param_2 >> 2 & 0x3f;
  FUN_ffffff8008014090();
  lVar14 = *param_1;
  uVar12 = param_2 >> 8 & 0x3ffffffffffff | uVar11 << 0x39;
  if (0x1d < uVar11) {
    if ((int)uVar11 - 0x1eU < 2) {
      FUN_ffffff8008155448(*(undefined8 *)(lVar14 + 0x40),param_1[3],param_1[1]);
      return 0;
    }
    FUN_ffffff800812f390(lVar14,param_1[1],param_2,0);
    return 2;
  }
  uVar13 = 0;
  puVar9 = (undefined8 *)FUN_ffffff8008146bd8(uVar12);
  if (puVar9 == (undefined8 *)0x0) {
    puVar9 = (undefined8 *)FUN_ffffff8008146f60(uVar12,0x24200ca,lVar14,param_1[1]);
    if (puVar9 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)sp_el0;
      *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
      lVar5 = tpidr_el1;
      plVar2 = (long *)(&DAT_ffffff8008981078 + lVar5);
      do {
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar3) {
          *plVar2 = *plVar2 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      iVar7 = *(int *)(puVar4 + 2);
      uVar13 = 4;
      *(int *)(puVar4 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
      goto LAB_ffffff8008131cec;
    }
    puVar16 = (ulong *)(((*(ulong *)param_1[3] & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                        ((ulong)param_1[1] >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
    lVar14 = ((*(ulong *)param_1[3] >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40 +
             -0x40ffffffd0;
    param_1[5] = lVar14;
    FUN_ffffff8008683b40(lVar14);
    param_1[4] = (long)puVar16;
    uVar12 = *puVar16;
    uVar11 = uVar12 & 0xffffffffffffff7f;
    if ((uVar12 & 0x400000000000001) == 0) {
      uVar11 = uVar12;
    }
    uVar12 = param_2 & 0xffffffffffffff7f;
    if ((param_2 & 0x400000000000001) == 0) {
      uVar12 = param_2;
    }
    uVar13 = (uint)(uVar11 == uVar12);
LAB_ffffff8008131ef8:
    FUN_ffffff8008683fb8(param_1[5]);
  }
  else {
LAB_ffffff8008131cec:
    lVar5 = param_1[2];
    uVar15 = *(undefined8 *)(lVar14 + 0x40);
    puVar4 = puVar9;
    if ((puVar9[4] & 1) != 0) {
      puVar4 = (undefined8 *)(puVar9[4] - 1);
    }
    iVar7 = FUN_ffffff800826f530(0,puVar4);
    if ((iVar7 == 0) || (iVar7 = FUN_ffffff8008102670(puVar9,uVar15,(int)lVar5), iVar7 != 0)) {
      if ((((uint)*puVar9 >> 0x11 & 1) != 0) && (uVar12 == puVar9[6])) {
        lVar5 = ((*(ulong *)param_1[3] >> 0xc & 0xfffffffff) - (DAT_ffffff80087f04b0 >> 0xc)) * 0x40
                + -0x40ffffffd0;
        puVar16 = (ulong *)(((*(ulong *)param_1[3] & 0xfffffffff000) - DAT_ffffff80087f04b0) +
                            ((ulong)param_1[1] >> 0xc & 0x1ff) * 8 | 0xffffffc000000000);
        param_1[5] = lVar5;
        FUN_ffffff8008683b40(lVar5);
        param_1[4] = (long)puVar16;
        uVar10 = *puVar16;
        uVar11 = uVar10 & 0xffffffffffffff7f;
        if ((uVar10 & 0x400000000000001) == 0) {
          uVar11 = uVar10;
        }
        uVar10 = param_2 & 0xffffffffffffff7f;
        if ((param_2 & 0x400000000000001) == 0) {
          uVar10 = param_2;
        }
        if (uVar11 == uVar10) {
          puVar4 = puVar9;
          if ((puVar9[4] & 1) != 0) {
            puVar4 = (undefined8 *)(puVar9[4] - 1);
          }
          if (((uint)*puVar4 >> 3 & 1) != 0) {
            DataMemoryBarrier(2,1);
            lVar5 = sp_el0;
            if (*(long *)(lVar14 + 0x40) == *(long *)(lVar5 + 0x358)) {
              *(int *)(lVar5 + 0x398) = *(int *)(lVar5 + 0x398) + 1;
            }
            else {
              FUN_ffffff800812f828(*(long *)(lVar14 + 0x40),1);
            }
            lVar5 = sp_el0;
            if (*(long *)(lVar14 + 0x40) == *(long *)(lVar5 + 0x358)) {
              *(int *)(lVar5 + 0x39c) = *(int *)(lVar5 + 0x39c) + -1;
            }
            else {
              FUN_ffffff800812f828(*(long *)(lVar14 + 0x40),2,0xffffffff);
            }
            uVar15 = 0;
            uVar11 = *(ulong *)(lVar14 + 0x48) |
                     ((long)(puVar9 + (DAT_ffffff80087f04b0 >> 0xc) * 8 + 0x820000000) >> 6) << 0xc;
            if (((*(uint *)(param_1 + 2) & 1) != 0) &&
               (cVar6 = FUN_ffffff8008148b68(puVar9,0), cVar6 != '\0')) {
              if (((uint)*(undefined8 *)(lVar14 + 0x50) >> 1 & 1) == 0) {
                uVar11 = uVar11 | 0x80000000000000;
              }
              else {
                uVar11 = uVar11 | 0x88000000000000;
              }
              uVar13 = uVar13 | 8;
              uVar15 = 1;
              *(uint *)(param_1 + 2) = *(uint *)(param_1 + 2) & 0xfffffffe;
            }
            puVar16 = (ulong *)param_1[4];
            uVar10 = uVar11;
            if ((uVar11 & 0x400000000000001) != 0) {
              uVar10 = uVar11 | 0x80;
              if (((uVar11 ^ 0xffffffffffffffff) & 0x88000000000000) == 0) {
                uVar10 = uVar11 & 0xffffffffffffff7f;
              }
              if ((uVar10 & 0x140000000000000) == 0) {
                FUN_ffffff800801a9f8(uVar10,param_1[1]);
              }
            }
            *puVar16 = uVar10;
            if ((uVar10 & 0x40000000000041) == 0x40000000000001) {
              DataSynchronizationBarrier(2,2,0);
              InstructionSynchronizationBarrier();
            }
            FUN_ffffff800813cd70(puVar9,lVar14,param_1[1],uVar15);
            FUN_ffffff8008110ab8(puVar9);
            FUN_ffffff80081484b8(uVar12);
            if ((_DAT_ffffff8008ab2d88 * 2 < _DAT_ffffff8008ab2d90) ||
               (((uint)*(undefined8 *)(lVar14 + 0x50) >> 0xd & 1) != 0)) {
LAB_ffffff8008131ee0:
              FUN_ffffff8008148c60(puVar9);
            }
            else {
              puVar4 = puVar9;
              if ((puVar9[4] & 1) != 0) {
                puVar4 = (undefined8 *)(puVar9[4] - 1);
              }
              if (((uint)*puVar4 >> 0x16 & 1) != 0) goto LAB_ffffff8008131ee0;
            }
            FUN_ffffff80080fe170(puVar9);
            if ((*(uint *)(param_1 + 2) & 1) != 0) {
              uVar8 = FUN_ffffff8008130b48(param_1,uVar11);
              uVar13 = uVar13 | uVar8;
              if ((uVar8 & 0x873) != 0) {
                uVar13 = uVar8 & 0x873;
              }
              return uVar13;
            }
            goto LAB_ffffff8008131ef8;
          }
          uVar13 = 2;
        }
        FUN_ffffff8008683fb8(param_1[5]);
      }
      FUN_ffffff80080fe170(puVar9);
    }
    else {
      uVar13 = uVar13 | 0x400;
    }
    if ((puVar9[4] & 1) != 0) {
      puVar9 = (undefined8 *)(puVar9[4] - 1);
    }
    piVar1 = (int *)((long)puVar9 + 0x1c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar7 = *piVar1;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar7 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar7 + -1 == 0) {
      FUN_ffffff8008110880();
      return uVar13;
    }
  }
  return uVar13;
}


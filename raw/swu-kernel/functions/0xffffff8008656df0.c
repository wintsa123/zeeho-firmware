// 功能：功能未能确认；通过 *plVar7 + 0x290 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff8008656df0
// address: 0xffffff8008656df0
// body: available
// range: 0xffffff8008656df0-0xffffff80086571db inclusive
// range: 0xffffff8008657270-0xffffff8008657373 inclusive
// range: 0xffffff8008657378-0xffffff800865738f inclusive
// range: 0xffffff8008657428-0xffffff8008657457 inclusive
// range: 0xffffff80086574f0-0xffffff800865753f inclusive
// range: 0xffffff80086575e0-0xffffff80086575ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008656df0(undefined8 param_1,long param_2)

{
  long lVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  ushort *puVar11;
  ushort *puVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  int local_6c;
  long local_50;
  undefined8 local_48;
  undefined1 auStack_40 [8];
  long local_38;
  long local_30;
  ushort *local_28;
  undefined1 auStack_20 [8];
  ushort *local_18;
  ushort *local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  local_50 = 0;
  local_48 = 0;
  plVar7 = *(long **)(param_2 + 0x30);
  piVar13 = (int *)plVar7[0xd5];
  if ((piVar13 == (int *)0x0) || (*(long *)(*plVar7 + 0x290) == 0)) {
    return -0x5f;
  }
  puVar11 = *(ushort **)(*(long *)(param_2 + 0x20) + 0x5b0);
  if (puVar11 == (ushort *)0x0) {
    FUN_ffffff8008656d38(plVar7);
    if (*(code **)(*plVar7 + 0x290) != (code *)0x0) {
      (**(code **)(*plVar7 + 0x290))(plVar7 + 0x54,0);
    }
    return 0;
  }
  iVar10 = *puVar11 - 4;
  if (iVar10 < 4) {
LAB_ffffff8008656eb8:
    if (*piVar13 < 0) {
      return -0x16;
    }
    lVar8 = 0;
    iVar6 = 0;
  }
  else {
    uVar3 = puVar11[2];
    uVar5 = (uint)uVar3;
    if ((uVar3 < 4) || (iVar10 < (int)(uint)uVar3)) goto LAB_ffffff8008656eb8;
    puVar11 = puVar11 + 2;
    iVar6 = 0;
    do {
      iVar6 = iVar6 + 1;
      uVar5 = uVar5 + 3 & 0xfffffffc;
      iVar10 = iVar10 - uVar5;
      puVar11 = (ushort *)((long)puVar11 + (long)(int)uVar5);
      if ((iVar10 < 4) || (uVar5 = (uint)*puVar11, uVar5 < 4)) break;
    } while ((int)uVar5 <= iVar10);
    if (*piVar13 < iVar6) {
      return -0x16;
    }
    lVar8 = (long)iVar6 * 0x18;
  }
  local_50 = FUN_ffffff8008150d68(lVar8,0x24080c0);
  if (local_50 == 0) {
    return -0xc;
  }
  local_48 = CONCAT44(local_48._4_4_,iVar6);
  puVar11 = *(ushort **)(*(long *)(param_2 + 0x20) + 0x5b0);
  iVar10 = *puVar11 - 4;
  if (3 < iVar10) {
    uVar3 = puVar11[2];
    uVar5 = (uint)uVar3;
    if ((3 < uVar3) && ((int)(uint)uVar3 <= iVar10)) {
      puVar11 = puVar11 + 2;
      local_6c = 0;
      while( true ) {
        lVar8 = local_50;
        lVar16 = plVar7[0xd5];
        iVar6 = FUN_ffffff8008298710(auStack_40,3,puVar11 + 2,uVar5 - 4,&DAT_ffffff8008711258);
        if (iVar6 != 0) break;
        lVar9 = (long)local_6c * 0x18;
        lVar1 = lVar8 + lVar9;
        if (local_38 == 0) {
          iVar6 = *(int *)(lVar8 + lVar9);
        }
        else {
          iVar6 = *(int *)(local_38 + 4);
          *(int *)(lVar8 + lVar9) = iVar6;
        }
        if (*(int *)(lVar16 + 4) < iVar6) {
LAB_ffffff8008657350:
          iVar6 = -0x16;
          break;
        }
        if (local_30 == 0) {
          uVar5 = *(uint *)(lVar1 + 4);
        }
        else {
          uVar5 = *(uint *)(local_30 + 4);
          *(uint *)(lVar1 + 4) = uVar5;
        }
        if ((1 < uVar5) || (local_28 == (ushort *)0x0)) goto LAB_ffffff8008657350;
        iVar6 = *local_28 - 4;
        if (iVar6 < 4) {
LAB_ffffff8008657360:
          if (*(int *)(lVar16 + 8) < 0) goto LAB_ffffff8008657350;
          lVar8 = 0;
          iVar15 = 0;
        }
        else {
          uVar3 = local_28[2];
          uVar5 = (uint)uVar3;
          if ((uVar3 < 4) || (iVar6 < (int)(uint)uVar3)) goto LAB_ffffff8008657360;
          puVar12 = local_28 + 2;
          iVar15 = 0;
          do {
            iVar15 = iVar15 + 1;
            uVar5 = uVar5 + 3 & 0xfffffffc;
            iVar6 = iVar6 - uVar5;
            puVar12 = (ushort *)((long)puVar12 + (long)(int)uVar5);
            if ((iVar6 < 4) || (uVar5 = (uint)*puVar12, uVar5 < 4)) break;
          } while ((int)uVar5 <= iVar6);
          if (*(int *)(lVar16 + 8) < iVar15) goto LAB_ffffff8008657350;
          lVar8 = (long)iVar15 * 0x18;
        }
        lVar8 = FUN_ffffff8008150d68(lVar8,0x24080c0);
        *(long *)(lVar1 + 8) = lVar8;
        if (lVar8 == 0) goto LAB_ffffff8008657388;
        *(int *)(lVar1 + 0x10) = iVar15;
        iVar6 = *local_28 - 4;
        if (3 < iVar6) {
          uVar3 = local_28[2];
          uVar5 = (uint)uVar3;
          if ((3 < uVar3) && ((int)(uint)uVar3 <= iVar6)) {
            puVar12 = local_28 + 2;
            iVar15 = 0;
            do {
              FUN_ffffff8008298710(auStack_20,3,puVar12 + 2,uVar5 - 4,&DAT_ffffff8008711178);
              if ((local_18 == (ushort *)0x0) || (local_10 == (ushort *)0x0))
              goto LAB_ffffff8008657350;
              iVar4 = *local_10 - 4;
              iVar2 = (int)(*local_10 + 3) >> 3;
              if ((iVar2 != *local_18 - 4) ||
                 ((*(int *)(lVar16 + 0xc) < iVar4 || (iVar4 < *(int *)(lVar16 + 0x10)))))
              goto LAB_ffffff8008657350;
              if (local_8 == 0) {
                iVar14 = 0;
              }
              else {
                iVar14 = *(int *)(local_8 + 4);
              }
              if (*(int *)(lVar16 + 0x14) < iVar14) goto LAB_ffffff8008657350;
              lVar9 = (long)iVar15 * 0x18;
              *(int *)(*(long *)(lVar1 + 8) + lVar9 + 0x14) = iVar14;
              lVar8 = FUN_ffffff8008150d68((long)(iVar4 + iVar2),0x24000c0);
              if (lVar8 == 0) goto LAB_ffffff8008657388;
              iVar15 = iVar15 + 1;
              *(long *)(*(long *)(lVar1 + 8) + lVar9) = lVar8;
              FUN_ffffff8008270300(lVar8,local_18 + 2,(long)iVar2);
              lVar8 = lVar8 + iVar2;
              *(long *)(*(long *)(lVar1 + 8) + lVar9 + 8) = lVar8;
              *(int *)(*(long *)(lVar1 + 8) + lVar9 + 0x10) = iVar4;
              FUN_ffffff8008270300(lVar8,local_10 + 2,(long)iVar4);
              uVar5 = *puVar12 + 3 & 0xfffffffc;
              iVar6 = iVar6 - uVar5;
              puVar12 = (ushort *)((long)puVar12 + (long)(int)uVar5);
            } while (((3 < iVar6) && (uVar5 = (uint)*puVar12, 3 < uVar5)) && ((int)uVar5 <= iVar6));
          }
        }
        uVar5 = *puVar11 + 3 & 0xfffffffc;
        iVar10 = iVar10 - uVar5;
        if (iVar10 < 4) goto LAB_ffffff8008657290;
        puVar11 = (ushort *)((long)puVar11 + (long)(int)uVar5);
        uVar5 = (uint)*puVar11;
        if ((uVar5 < 4) || (iVar10 < (int)uVar5)) goto LAB_ffffff8008657290;
        local_6c = local_6c + 1;
      }
      goto LAB_ffffff80086572c4;
    }
  }
LAB_ffffff8008657290:
  if (*(code **)(*plVar7 + 0x290) == (code *)0x0) {
    iVar6 = -0x20c;
  }
  else {
    iVar6 = (**(code **)(*plVar7 + 0x290))(plVar7 + 0x54,&local_50);
  }
  if (iVar6 == 0) {
    lVar8 = FUN_ffffff800811e8e0(&local_50,0x10,0x24000c0);
    if (lVar8 != 0) {
      FUN_ffffff8008656d38(plVar7);
      plVar7[0x45] = lVar8;
      return 0;
    }
LAB_ffffff8008657388:
    iVar6 = -0xc;
  }
LAB_ffffff80086572c4:
  iVar10 = 0;
  if (0 < (int)local_48) {
    do {
      iVar15 = 0;
      lVar8 = local_50 + (long)iVar10 * 0x18;
      if (0 < *(int *)(lVar8 + 0x10)) {
        do {
          lVar16 = (long)iVar15;
          iVar15 = iVar15 + 1;
          FUN_ffffff8008151e68(*(undefined8 *)(*(long *)(lVar8 + 8) + lVar16 * 0x18));
        } while (iVar15 < *(int *)(lVar8 + 0x10));
      }
      iVar10 = iVar10 + 1;
      FUN_ffffff8008151e68(*(undefined8 *)(lVar8 + 8));
    } while (iVar10 < (int)local_48);
  }
  FUN_ffffff8008151e68(local_50);
  return iVar6;
}


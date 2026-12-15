// 功能：功能未能确认；可见将 1 写入 uVar9 偏移 4 处的操作。
// rea decompile_all
// name: FUN_00089030
// address: 0x89030
// body: available
// range: 0x89030-0x89325 inclusive
// range: 0x89344-0x8958b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00089030(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  uint uVar20;
  
  uVar15 = param_2 + 0xb;
  if (uVar15 < 0x17) {
    if (0x10 < param_2) goto LAB_000891ba;
    FUN_00089590();
    uVar16 = 0x10;
    iVar7 = 0x18;
    uVar3 = 2;
LAB_00089050:
    iVar7 = iVar7 + DAT_00089328;
    iVar10 = *(int *)(iVar7 + 4);
    if ((iVar10 != iVar7 + -8) || (iVar10 = *(int *)(iVar7 + 0xc), iVar7 != iVar10)) {
      iVar7 = *(int *)(iVar10 + 0xc);
      iVar8 = (*(uint *)(iVar10 + 4) & 0xfffffffc) + iVar10;
LAB_0008906a:
      iVar14 = *(int *)(iVar10 + 8);
      *(int *)(iVar14 + 0xc) = iVar7;
      *(int *)(iVar7 + 8) = iVar14;
      *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) | 1;
      FUN_0008959c(param_1);
      return (int *)(iVar10 + 8);
    }
    uVar3 = uVar3 + 2;
    iVar7 = *(int *)(DAT_00089328 + 0x10);
    if (iVar7 != DAT_0008933c) goto LAB_000890f0;
LAB_000891ea:
    uVar9 = *(uint *)(DAT_00089328 + 4);
    uVar4 = 1 << ((int)uVar3 >> 2 & 0xffU);
    uVar15 = DAT_00089328;
    iVar10 = DAT_0008933c;
    if (uVar4 <= uVar9) goto LAB_00089146;
  }
  else {
    uVar16 = uVar15 & 0xfffffff8;
    if (((int)uVar16 < 0) || (uVar16 < param_2)) {
LAB_000891ba:
      *param_1 = 0xc;
      return (int *)0x0;
    }
    FUN_00089590();
    if (uVar16 < 0x1f8) {
      uVar3 = uVar15 >> 3;
      iVar7 = uVar16 + 8;
      goto LAB_00089050;
    }
    uVar4 = uVar15 >> 9;
    if (uVar4 == 0) {
      iVar7 = 0x200;
      uVar3 = 0x40;
      uVar4 = 0x3f;
    }
    else if (uVar4 < 5) {
      uVar3 = (uVar15 >> 6) + 0x39;
      uVar4 = (uVar15 >> 6) + 0x38;
      iVar7 = uVar3 * 8;
    }
    else if (uVar4 < 0x15) {
      uVar3 = uVar4 + 0x5c;
      uVar4 = uVar4 + 0x5b;
      iVar7 = uVar3 * 8;
    }
    else if (uVar4 < 0x55) {
      uVar3 = (uVar15 >> 0xc) + 0x6f;
      uVar4 = (uVar15 >> 0xc) + 0x6e;
      iVar7 = uVar3 * 8;
    }
    else if (uVar4 < 0x155) {
      uVar3 = (uVar15 >> 0xf) + 0x78;
      uVar4 = (uVar15 >> 0xf) + 0x77;
      iVar7 = uVar3 * 8;
    }
    else if (uVar4 < 0x555) {
      uVar3 = (uVar15 >> 0x12) + 0x7d;
      uVar4 = (uVar15 >> 0x12) + 0x7c;
      iVar7 = uVar3 * 8;
    }
    else {
      iVar7 = 0x3f8;
      uVar3 = 0x7f;
      uVar4 = 0x7e;
    }
    for (iVar10 = *(int *)(iVar7 + DAT_00089328 + 4); iVar7 + DAT_00089328 + -8 != iVar10;
        iVar10 = *(int *)(iVar10 + 0xc)) {
      uVar15 = *(uint *)(iVar10 + 4) & 0xfffffffc;
      iVar8 = uVar15 - uVar16;
      if (0xf < iVar8) {
        uVar3 = uVar4;
        break;
      }
      if (-1 < iVar8) {
        iVar7 = *(int *)(iVar10 + 0xc);
        iVar8 = uVar15 + iVar10;
        goto LAB_0008906a;
      }
    }
    iVar7 = *(int *)(DAT_00089328 + 0x10);
    if (iVar7 == DAT_0008933c) goto LAB_000891ea;
LAB_000890f0:
    iVar10 = DAT_0008933c;
    uVar15 = DAT_00089328;
    uVar4 = *(uint *)(iVar7 + 4);
    uVar9 = uVar4 & 0xfffffffc;
    uVar11 = uVar9 - uVar16;
    if (0xf < (int)uVar11) {
      iVar8 = iVar7 + uVar16;
      *(uint *)(iVar7 + 4) = uVar16 | 1;
      *(int *)(uVar15 + 0x10) = iVar8;
      *(int *)(uVar15 + 0x14) = iVar8;
      *(int *)(iVar8 + 8) = iVar10;
      *(int *)(iVar8 + 0xc) = iVar10;
      *(uint *)(iVar8 + 4) = uVar11 | 1;
      *(uint *)(iVar7 + uVar9) = uVar11;
      FUN_0008959c(param_1);
      return (int *)(iVar7 + 8);
    }
    *(int *)(DAT_00089328 + 0x10) = DAT_0008933c;
    *(int *)(uVar15 + 0x14) = iVar10;
    if (-1 < (int)uVar11) {
      *(uint *)(uVar9 + iVar7 + 4) = *(uint *)(uVar9 + iVar7 + 4) | 1;
      FUN_0008959c(param_1);
      return (int *)(iVar7 + 8);
    }
    if (uVar9 < 0x200) {
      iVar8 = (uVar4 >> 3) + 1;
      uVar9 = 1 << (uVar4 >> 5 & 0xff) | *(uint *)(uVar15 + 4);
      iVar14 = *(int *)(uVar15 + iVar8 * 8);
      *(int *)(iVar7 + 8) = iVar14;
      *(uint *)(iVar7 + 0xc) = uVar15 + iVar8 * 8 + -8;
      *(uint *)(uVar15 + 4) = uVar9;
      *(int *)(uVar15 + iVar8 * 8) = iVar7;
      *(int *)(iVar14 + 0xc) = iVar7;
    }
    else {
      uVar11 = uVar4 >> 9;
      if (uVar9 < 0xa00) {
        iVar8 = ((uVar4 >> 6) + 0x39) * 8;
        iVar14 = (uVar4 >> 6) + 0x38;
      }
      else if (uVar11 < 0x15) {
        iVar8 = (uVar11 + 0x5c) * 8;
        iVar14 = uVar11 + 0x5b;
      }
      else if (uVar11 < 0x55) {
        iVar8 = ((uVar4 >> 0xc) + 0x6f) * 8;
        iVar14 = (uVar4 >> 0xc) + 0x6e;
      }
      else if (uVar11 < 0x155) {
        iVar8 = ((uVar4 >> 0xf) + 0x78) * 8;
        iVar14 = (uVar4 >> 0xf) + 0x77;
      }
      else if (uVar11 < 0x555) {
        iVar8 = ((uVar4 >> 0x12) + 0x7d) * 8;
        iVar14 = (uVar4 >> 0x12) + 0x7c;
      }
      else {
        iVar8 = 0x3f8;
        iVar14 = 0x7e;
      }
      iVar6 = *(int *)(uVar15 + iVar8);
      iVar8 = uVar15 + iVar8 + -8;
      if (iVar8 == iVar6) {
        uVar9 = 1 << (iVar14 >> 2 & 0xffU) | *(uint *)(uVar15 + 4);
        *(uint *)(uVar15 + 4) = uVar9;
      }
      else {
        do {
          if ((*(uint *)(iVar6 + 4) & 0xfffffffc) <= uVar9) break;
          iVar6 = *(int *)(iVar6 + 8);
        } while (iVar8 != iVar6);
        iVar8 = *(int *)(iVar6 + 0xc);
        uVar9 = *(uint *)(uVar15 + 4);
      }
      *(int *)(iVar7 + 8) = iVar6;
      *(int *)(iVar7 + 0xc) = iVar8;
      *(int *)(iVar8 + 8) = iVar7;
      *(int *)(iVar6 + 0xc) = iVar7;
    }
    uVar4 = 1 << ((int)uVar3 >> 2 & 0xffU);
    if (uVar4 <= uVar9) {
LAB_00089146:
      if ((uVar4 & uVar9) == 0) {
        uVar3 = uVar3 & 0xfffffffc;
        do {
          uVar4 = uVar4 << 1;
          uVar3 = uVar3 + 4;
        } while ((uVar4 & uVar9) == 0);
      }
      do {
        piVar19 = (int *)(uVar15 + uVar3 * 8);
        piVar13 = piVar19;
        uVar9 = uVar3;
        do {
          for (piVar17 = (int *)piVar13[3]; piVar13 != piVar17; piVar17 = (int *)piVar17[3]) {
            uVar11 = piVar17[1] & 0xfffffffc;
            uVar18 = uVar11 - uVar16;
            if (0xf < (int)uVar18) {
              iVar14 = piVar17[2];
              iVar8 = piVar17[3];
              iVar7 = (int)piVar17 + uVar16;
              piVar17[1] = uVar16 | 1;
              *(int *)(iVar14 + 0xc) = iVar8;
              *(int *)(iVar8 + 8) = iVar14;
              *(int *)(uVar15 + 0x10) = iVar7;
              *(int *)(uVar15 + 0x14) = iVar7;
              *(int *)(iVar7 + 8) = iVar10;
              *(int *)(iVar7 + 0xc) = iVar10;
              *(uint *)(iVar7 + 4) = uVar18 | 1;
              *(uint *)((int)piVar17 + uVar11) = uVar18;
              FUN_0008959c(param_1);
              return piVar17 + 2;
            }
            if (-1 < (int)uVar18) {
              iVar7 = piVar17[3];
              *(uint *)((int)piVar17 + uVar11 + 4) = *(uint *)((int)piVar17 + uVar11 + 4) | 1;
              iVar10 = piVar17[2];
              *(int *)(iVar10 + 0xc) = iVar7;
              *(int *)(iVar7 + 8) = iVar10;
              FUN_0008959c(param_1);
              return piVar17 + 2;
            }
          }
          uVar9 = uVar9 + 1;
          piVar13 = piVar13 + 2;
        } while ((uVar9 & 3) != 0);
        do {
          uVar11 = uVar3 & 3;
          uVar3 = uVar3 - 1;
          if (uVar11 == 0) {
            uVar11 = *(uint *)(uVar15 + 4) & ~uVar4;
            *(uint *)(uVar15 + 4) = uVar11;
            goto LAB_0008946e;
          }
          piVar17 = piVar19 + -2;
          piVar13 = (int *)*piVar19;
          piVar19 = piVar17;
        } while (piVar13 == piVar17);
        uVar11 = *(uint *)(uVar15 + 4);
LAB_0008946e:
        uVar4 = uVar4 * 2;
        if ((uVar11 < uVar4) || (uVar3 = uVar9, uVar4 == 0)) break;
        for (; (uVar4 & uVar11) == 0; uVar4 = uVar4 << 1) {
          uVar3 = uVar3 + 4;
        }
      } while( true );
    }
  }
  puVar2 = DAT_00089340;
  uVar3 = *(uint *)(uVar15 + 8);
  uVar4 = *(uint *)(uVar3 + 4) & 0xfffffffc;
  if (uVar16 <= uVar4) {
    uVar11 = uVar4 - uVar16;
    uVar9 = uVar3;
    if (0xf < (int)uVar11) goto LAB_00089300;
  }
  uVar11 = uVar3 + uVar4;
  if (*DAT_00089340 == 0xffffffff) {
    uVar18 = *DAT_0008932c + uVar16 + 0x10;
  }
  else {
    uVar18 = *DAT_0008932c + uVar16 + 0x100f & 0xfffff000;
  }
  uVar9 = FUN_00089d84(param_1,uVar18);
  puVar12 = DAT_0008958c;
  puVar1 = DAT_00089330;
  if (uVar9 == 0xffffffff) {
LAB_00089426:
    uVar9 = *(uint *)(uVar15 + 8);
    uVar18 = *(uint *)(uVar9 + 4);
  }
  else {
    if (uVar11 < uVar9 || uVar11 == uVar9) {
      uVar5 = *DAT_00089330 + uVar18;
      *DAT_00089330 = uVar5;
      puVar12 = puVar1;
      if ((uVar11 != uVar9) || ((uVar11 & 0xfff) != 0)) goto LAB_00089254;
      uVar9 = *(uint *)(uVar15 + 8);
      uVar18 = uVar18 + uVar4 | 1;
      *(uint *)(uVar9 + 4) = uVar18;
    }
    else {
      if (uVar3 != uVar15) goto LAB_00089426;
      uVar5 = *DAT_0008958c + uVar18;
      *DAT_0008958c = uVar5;
LAB_00089254:
      if (*puVar2 == 0xffffffff) {
        *puVar2 = uVar9;
      }
      else {
        *puVar12 = uVar5 + (uVar9 - uVar11);
      }
      uVar11 = uVar9 & 7;
      if (uVar11 == 0) {
        uVar20 = (uVar9 + uVar18) * -0x100000 >> 0x14;
        iVar7 = FUN_00089d84(param_1,uVar20);
        if (iVar7 != -1) goto LAB_0008929c;
        uVar20 = 0;
      }
      else {
        uVar9 = uVar9 + (8 - uVar11);
        uVar20 = (0x1008 - uVar11) - (uVar18 + uVar9) & 0xfff;
        iVar7 = FUN_00089d84(param_1,uVar20);
        if (iVar7 == -1) {
          uVar18 = (uVar18 + uVar9 + (uVar11 - 8)) - uVar9;
          uVar20 = 0;
        }
        else {
LAB_0008929c:
          uVar18 = (iVar7 - uVar9) + uVar20;
        }
      }
      uVar5 = *puVar12;
      *(uint *)(uVar15 + 8) = uVar9;
      uVar18 = uVar18 | 1;
      uVar5 = uVar5 + uVar20;
      *(uint *)(uVar9 + 4) = uVar18;
      *puVar12 = uVar5;
      if (uVar3 != uVar15) {
        if (uVar4 < 0x10) {
          *(undefined4 *)(uVar9 + 4) = 1;
          goto LAB_0008943c;
        }
        uVar4 = uVar4 - 0xc & 0xfffffff8;
        *(uint *)(uVar3 + 4) = *(uint *)(uVar3 + 4) & 1 | uVar4;
        *(undefined4 *)(uVar3 + uVar4 + 4) = 5;
        *(undefined4 *)(uVar3 + uVar4 + 8) = 5;
        if (uVar4 < 0x10) {
          uVar18 = *(uint *)(uVar9 + 4);
        }
        else {
          FUN_00088b78(param_1,uVar3 + 8);
          uVar9 = *(uint *)(uVar15 + 8);
          uVar18 = *(uint *)(uVar9 + 4);
          uVar5 = *puVar12;
        }
      }
    }
    if (*DAT_00089334 < uVar5) {
      *DAT_00089334 = uVar5;
    }
    if (*DAT_00089338 < uVar5) {
      *DAT_00089338 = uVar5;
    }
  }
  uVar11 = (uVar18 & 0xfffffffc) - uVar16;
  if ((uVar16 <= (uVar18 & 0xfffffffc)) && (0xf < (int)uVar11)) {
LAB_00089300:
    *(uint *)(uVar9 + 4) = uVar16 | 1;
    *(uint *)(uVar15 + 8) = uVar9 + uVar16;
    *(uint *)(uVar9 + uVar16 + 4) = uVar11 | 1;
    FUN_0008959c(param_1);
    return (int *)(uVar9 + 8);
  }
LAB_0008943c:
  FUN_0008959c(param_1);
  return (int *)0x0;
}


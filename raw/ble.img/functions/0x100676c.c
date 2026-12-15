// 功能：功能未能确认；通过 DAT_010069b4 + uVar16 * 4 处的函数指针间接调用。
// rea decompile_all
// name: FUN_0100676c
// address: 0x100676c
// body: available
// range: 0x100676c-0x100681d inclusive
// range: 0x100683e-0x1006877 inclusive
// range: 0x100687a-0x100697b inclusive
// range: 0x10069d4-0x1006b6f inclusive
// range: 0x1006b82-0x1006c45 inclusive
// range: 0x1006c50-0x1006d13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0100676c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined8 uVar17;
  
  uVar11 = param_2 & 0xfffff;
  uVar1 = (param_2 & 0x7fffffff) >> 0x14;
  if (uVar1 == 0) {
    if (param_1 == 0 && uVar11 == 0) {
      uVar16 = 4;
      uVar1 = 0;
      param_1 = 0;
      uVar11 = 0;
    }
    else {
      if (uVar11 == 0) {
        iVar3 = FUN_01007eac(param_1);
        iVar8 = iVar3 + 0x15;
        iVar4 = iVar3 + 0x20;
        if (iVar8 < 0x1d) goto LAB_01006906;
        uVar11 = param_1 << (iVar3 - 8U & 0xff);
        param_1 = 0;
      }
      else {
        iVar4 = FUN_01007eac(uVar11);
        iVar8 = iVar4 + -0xb;
LAB_01006906:
        uVar11 = param_1 >> (0x1dU - iVar8 & 0xff) | uVar11 << (iVar4 - 8U & 0xff);
        param_1 = param_1 << (iVar4 - 8U & 0xff);
      }
      uVar1 = DAT_010069d0 - iVar4;
      uVar16 = 0;
    }
  }
  else if (uVar1 == DAT_010069ac) {
    if (param_1 == 0 && uVar11 == 0) {
      uVar16 = 8;
      param_1 = 0;
      uVar11 = 0;
    }
    else {
      uVar16 = 0xc;
    }
  }
  else {
    uVar11 = uVar11 << 3 | param_1 >> 0x1d | 0x800000;
    param_1 = param_1 << 3;
    uVar16 = 0;
    uVar1 = DAT_010069b0 + uVar1;
  }
  uVar12 = param_4 & 0xfffff;
  uVar9 = (param_4 & 0x7fffffff) >> 0x14;
  if (uVar9 == 0) {
    if (param_3 == 0 && uVar12 == 0) {
      uVar16 = uVar16 | 1;
      uVar12 = 0;
      uVar2 = 1;
      param_3 = 0;
    }
    else {
      if (uVar12 == 0) {
        iVar3 = FUN_01007eac();
        iVar8 = iVar3 + 0x15;
        iVar4 = iVar3 + 0x20;
        if (iVar8 < 0x1d) goto LAB_010068ce;
        uVar9 = 0;
        uVar12 = param_3 << (iVar3 - 8U & 0xff);
      }
      else {
        iVar4 = FUN_01007eac(uVar12);
        iVar8 = iVar4 + -0xb;
LAB_010068ce:
        uVar12 = uVar12 << (iVar4 - 8U & 0xff) | param_3 >> (0x1dU - iVar8 & 0xff);
        uVar9 = param_3 << (iVar4 - 8U & 0xff);
      }
      uVar1 = DAT_010069cc + iVar4 + uVar1;
      uVar2 = 0;
      param_3 = uVar9;
    }
  }
  else if (uVar9 == DAT_010069ac) {
    uVar1 = uVar1 + DAT_010069b8;
    if (param_3 == 0 && uVar12 == 0) {
      uVar16 = uVar16 | 2;
      uVar12 = 0;
      uVar2 = 2;
      param_3 = 0;
    }
    else {
      uVar16 = uVar16 | 3;
      uVar2 = 3;
    }
  }
  else {
    uVar1 = uVar1 - (uVar9 + DAT_010069b0);
    uVar12 = uVar12 << 3 | param_3 >> 0x1d | 0x800000;
    param_3 = param_3 << 3;
    uVar2 = 0;
  }
  if (uVar16 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x010067fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar17 = (**(code **)(DAT_010069b4 + uVar16 * 4))(uVar2);
    return uVar17;
  }
  if ((uVar12 < uVar11) || ((uVar12 == uVar11 && (param_3 <= param_1)))) {
    uVar9 = uVar11 << 0x1f;
    uVar11 = uVar11 >> 1;
    uVar16 = param_1 << 0x1f;
    param_1 = uVar9 | param_1 >> 1;
  }
  else {
    uVar16 = 0;
    uVar1 = uVar1 - 1;
  }
  uVar13 = uVar12 << 8 | param_3 >> 0x18;
  uVar9 = param_3 * 0x100;
  uVar10 = uVar12 << 8 & 0xffff | param_3 >> 0x18;
  uVar12 = (uVar12 & 0xffffff) >> 8;
  uVar17 = FUN_01004d50(uVar11);
  iVar8 = (int)uVar17;
  uVar6 = iVar8 * uVar10;
  uVar11 = param_1 >> 0x10 | (int)((ulonglong)uVar17 >> 0x20) << 0x10;
  iVar4 = iVar8;
  if (uVar11 < uVar6) {
    uVar11 = uVar11 + uVar13;
    iVar4 = iVar8 + -1;
    if ((uVar13 <= uVar11) && (uVar11 < uVar6)) {
      iVar4 = iVar8 + -2;
      uVar11 = uVar11 + uVar13;
    }
  }
  uVar17 = FUN_01004d50(uVar11 - uVar6,uVar12);
  uVar6 = (uint)uVar17;
  uVar7 = uVar6 * uVar10;
  uVar5 = param_1 & 0xffff | (int)((ulonglong)uVar17 >> 0x20) << 0x10;
  uVar11 = uVar6;
  if (uVar5 < uVar7) {
    uVar5 = uVar5 + uVar13;
    uVar11 = uVar6 - 1;
    if ((uVar13 <= uVar5) && (uVar5 < uVar7)) {
      uVar11 = uVar6 - 2;
      uVar5 = uVar5 + uVar13;
    }
  }
  uVar6 = iVar4 << 0x10 | uVar11;
  uVar5 = uVar5 - uVar7;
  uVar14 = (param_3 & 0xffffff) >> 8;
  iVar8 = (param_3 & 0xff) * 0x100;
  uVar15 = (uVar6 >> 0x10) * iVar8;
  uVar7 = (uVar11 & 0xffff) * iVar8;
  iVar4 = uVar14 * (uVar6 >> 0x10);
  uVar11 = (uVar7 >> 0x10) + uVar14 * (uVar11 & 0xffff) + uVar15;
  if (uVar11 < uVar15) {
    iVar4 = iVar4 + 0x10000;
  }
  uVar15 = (uVar11 >> 0x10) + iVar4;
  uVar11 = uVar11 * 0x10000 + (uVar7 & 0xffff);
  if ((uVar5 < uVar15) || ((uVar5 == uVar15 && (uVar16 < uVar11)))) {
    uVar16 = uVar16 + uVar9;
    uVar5 = uVar5 + (uVar16 < uVar9) + uVar13;
    if (uVar13 < uVar5) {
LAB_01006bb0:
      if ((uVar5 <= uVar15 && uVar15 != uVar5) || ((uVar15 == uVar5 && (uVar16 < uVar11)))) {
        uVar16 = uVar16 + uVar9;
        uVar5 = uVar5 + (uVar16 < uVar9) + uVar13;
        uVar6 = uVar6 - 2;
        goto LAB_01006a9c;
      }
    }
    else if (uVar13 == uVar5) {
      if (uVar16 < uVar9) {
        uVar6 = uVar6 - 1;
        goto LAB_01006a9c;
      }
      goto LAB_01006bb0;
    }
    uVar6 = uVar6 - 1;
  }
LAB_01006a9c:
  uVar11 = uVar16 - uVar11;
  uVar16 = (uVar5 - uVar15) - (uint)(uVar16 < uVar11);
  uVar5 = DAT_01006d14 + uVar1;
  if (uVar13 == uVar16) {
    if ((int)uVar5 < 1) {
      uVar16 = 0xffffffff;
      goto LAB_01006bfa;
    }
    uVar11 = 0;
    uVar6 = uVar6 + 1;
  }
  else {
    uVar17 = FUN_01004d50(uVar16,uVar12);
    iVar3 = (int)uVar17;
    uVar7 = iVar3 * uVar10;
    uVar16 = uVar11 >> 0x10 | (int)((ulonglong)uVar17 >> 0x20) << 0x10;
    iVar4 = iVar3;
    if (uVar16 < uVar7) {
      uVar16 = uVar16 + uVar13;
      iVar4 = iVar3 + -1;
      if ((uVar13 <= uVar16) && (uVar16 < uVar7)) {
        iVar4 = iVar3 + -2;
        uVar16 = uVar16 + uVar13;
      }
    }
    uVar17 = FUN_01004d50(uVar16 - uVar7,uVar12);
    uVar16 = (uint)uVar17;
    uVar10 = uVar16 * uVar10;
    uVar12 = uVar11 & 0xffff | (int)((ulonglong)uVar17 >> 0x20) << 0x10;
    uVar11 = uVar16;
    if (uVar12 < uVar10) {
      uVar12 = uVar12 + uVar13;
      uVar11 = uVar16 - 1;
      if ((uVar13 <= uVar12) && (uVar12 < uVar10)) {
        uVar11 = uVar16 - 2;
        uVar12 = uVar12 + uVar13;
      }
    }
    uVar16 = iVar4 << 0x10 | uVar11;
    uVar12 = uVar12 - uVar10;
    uVar10 = (uVar11 & 0xffff) * iVar8;
    uVar7 = (uVar16 >> 0x10) * iVar8;
    iVar4 = uVar14 * (uVar16 >> 0x10);
    uVar11 = uVar14 * (uVar11 & 0xffff) + uVar7 + (uVar10 >> 0x10);
    if (uVar11 < uVar7) {
      iVar4 = iVar4 + 0x10000;
    }
    uVar7 = (uVar11 >> 0x10) + iVar4;
    uVar11 = uVar11 * 0x10000 + (uVar10 & 0xffff);
    if (uVar12 < uVar7) {
LAB_01006b58:
      uVar12 = uVar13 + uVar12;
      uVar10 = uVar16 - 1;
      if (uVar12 < uVar13) {
        param_3 = uVar9;
LAB_01006c86:
        uVar9 = param_3;
        if (uVar12 != uVar7) goto LAB_01006b4c;
      }
      else {
        if (uVar12 < uVar7) {
LAB_01006cba:
          param_3 = param_3 << 9;
          uVar10 = uVar16 - 2;
          uVar12 = uVar12 + (param_3 < uVar9) + uVar13;
          goto LAB_01006c86;
        }
        if (uVar12 != uVar7) goto LAB_01006b4c;
        if (uVar9 < uVar11) goto LAB_01006cba;
      }
      uVar16 = uVar10;
      if (uVar9 != uVar11) {
LAB_01006b4c:
        uVar16 = uVar10 | 1;
      }
    }
    else {
      uVar10 = uVar16;
      if (uVar12 != uVar7) goto LAB_01006b4c;
      if (uVar11 != 0) goto LAB_01006b58;
    }
    if ((int)uVar5 < 1) {
LAB_01006bfa:
      uVar11 = 1 - uVar5;
      if (0x38 < (int)uVar11) {
        uVar1 = 0;
        uVar16 = 0;
        uVar11 = 0;
        goto LAB_01006880;
      }
      if ((int)uVar11 < 0x20) {
        uVar9 = uVar6 << (DAT_01006d1c + uVar1 & 0xff) | uVar16 >> (uVar11 & 0xff);
        uVar1 = (uint)(uVar16 << (DAT_01006d1c + uVar1 & 0xff) != 0);
        uVar12 = uVar9 | uVar1;
        uVar6 = uVar6 >> (uVar11 & 0xff);
        if (((uVar9 & 7) != 0 || uVar1 != 0) && ((uVar9 & 0xf | uVar1) != 4)) {
LAB_01006c2e:
          uVar6 = uVar6 + (uVar12 + 4 < uVar12);
          uVar12 = uVar12 + 4;
        }
        if ((int)(uVar6 << 8) < 0) {
          uVar1 = 1;
          uVar16 = 0;
          uVar11 = 0;
          goto LAB_01006880;
        }
LAB_01006cfe:
        uVar11 = uVar6 << 0x1d;
        uVar16 = (uVar6 & 0x7fffff) >> 3;
      }
      else {
        uVar9 = uVar6 >> (-uVar5 - 0x1f & 0xff);
        if (uVar11 != 0x20) {
          uVar16 = uVar16 | uVar6 << (DAT_01006d20 + uVar1 & 0xff);
        }
        uVar1 = (uint)(uVar16 != 0);
        uVar12 = uVar9 | uVar1;
        uVar16 = 0;
        uVar11 = 0;
        if ((uVar9 & 7) != 0 || uVar1 != 0) {
          uVar6 = 0;
          if ((uVar9 & 0xf | uVar1) != 4) goto LAB_01006c2e;
          goto LAB_01006cfe;
        }
      }
      uVar11 = uVar11 | uVar12 >> 3;
      uVar1 = 0;
      goto LAB_01006880;
    }
    if (((uVar16 & 7) == 0) || ((uVar16 & 0xf) == 4)) {
      uVar11 = uVar16 >> 3;
    }
    else {
      uVar11 = uVar16 + 4 >> 3;
      uVar6 = uVar6 + (0xfffffffb < uVar16);
    }
  }
  if ((int)(uVar6 << 7) < 0) {
    uVar6 = uVar6 & DAT_010069c0;
    uVar5 = uVar1 + 0x400;
  }
  if (DAT_010069c4 < (int)uVar5) {
    uVar16 = 0;
    uVar11 = 0;
    uVar1 = DAT_010069ac;
  }
  else {
    uVar11 = uVar11 | uVar6 << 0x1d;
    uVar16 = (uVar6 & 0x7fffff) >> 3;
    uVar1 = uVar5 & 0x7ff;
  }
LAB_01006880:
  return CONCAT44((uVar1 & 0x7ff) << 0x14 | uVar16 & DAT_010069c8 | (param_2 ^ param_4) & 0x80000000
                  ,uVar11);
}


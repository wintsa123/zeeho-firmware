// 功能：功能未能确认；检查 uVar10 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_01006080
// address: 0x1006080
// body: available
// range: 0x1006080-0x10063e7 inclusive
// range: 0x10063f8-0x1006761 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01006080(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  iVar7 = -((int)param_2 >> 0x1f);
  uVar2 = param_1 >> 0x1d;
  uVar3 = uVar2 | (param_2 & 0xfffff) << 3;
  uVar10 = param_3 >> 0x1d;
  uVar11 = uVar10 | (param_4 & 0xfffff) << 3;
  uVar8 = (param_2 & 0x7fffffff) >> 0x14;
  uVar1 = param_1 * 8;
  uVar9 = (param_4 & 0x7fffffff) >> 0x14;
  iVar5 = -((int)param_4 >> 0x1f);
  uVar4 = param_3 * 8;
  if (iVar7 == iVar5) {
    uVar6 = uVar8 - uVar9;
    if (0 < (int)uVar6) {
      if (uVar9 == 0) {
        if (!(uVar11 != 0 || uVar4 != 0)) {
          uVar1 = param_1 & 0x1fffffff | uVar2 << 0x1d;
          uVar2 = param_2 & 0xfffff;
          goto LAB_010062d0;
        }
        uVar9 = uVar6 - 1;
        if (uVar9 != 0) {
          if (uVar6 == DAT_010063e8) goto LAB_010065ac;
          goto LAB_01006218;
        }
        uVar2 = uVar3 + uVar11 + (uint)(uVar1 + uVar4 < uVar1);
LAB_01006554:
        uVar10 = uVar1 + uVar4;
        uVar8 = 1;
        if (-1 < (int)(uVar2 << 8)) goto LAB_010062c0;
        uVar8 = 2;
LAB_010064da:
        uVar10 = uVar10 & 1 | uVar10 >> 1 | (DAT_01006768 & uVar2) << 0x1f;
        uVar2 = (DAT_01006768 & uVar2) >> 1;
        iVar5 = iVar7;
        goto LAB_0100615e;
      }
      if (uVar8 == DAT_010063e8) goto LAB_010063da;
      uVar11 = uVar11 | 0x800000;
      uVar9 = uVar6;
LAB_01006218:
      if ((int)uVar9 < 0x39) {
        if ((int)uVar9 < 0x20) {
          uVar10 = uVar11 << (0x20 - uVar9 & 0xff) | uVar4 >> (uVar9 & 0xff) |
                   (uint)(uVar4 << (0x20 - uVar9 & 0xff) != 0);
          uVar3 = uVar3 + (uVar11 >> (uVar9 & 0xff));
        }
        else {
          if (uVar9 != 0x20) {
            uVar4 = uVar4 | uVar11 << (0x40 - uVar9 & 0xff);
          }
          uVar10 = (uint)(uVar4 != 0) | uVar11 >> (uVar9 - 0x20 & 0xff);
        }
      }
      else {
        uVar10 = (uint)(uVar11 != 0 || uVar4 != 0);
      }
      uVar10 = uVar10 + uVar1;
      uVar2 = (uVar10 < uVar1) + uVar3;
LAB_010064ca:
      if (-1 < (int)(uVar2 << 8)) goto LAB_010062c0;
      uVar8 = uVar8 + 1;
      uVar6 = uVar8;
      if (uVar8 != DAT_01006764) goto LAB_010064da;
LAB_010062e2:
      uVar2 = 0;
      uVar9 = 0;
      goto LAB_0100619a;
    }
    if (uVar6 == 0) {
      uVar6 = uVar8 + 1;
      if ((uVar6 & DAT_010063f4) == 0) {
        if (uVar8 != 0) {
          if (uVar3 == 0 && uVar1 == 0) {
            uVar1 = uVar10 << 0x1d | param_3 & 0x1fffffff;
            uVar2 = param_4 & 0xfffff;
            iVar5 = iVar7;
          }
          else {
            uVar1 = param_1 & 0x1fffffff | uVar2 << 0x1d;
            if (uVar11 == 0 && uVar4 == 0) goto LAB_010066ec;
            uVar2 = param_2 & 0xfffff;
            if (((param_2 & 0x80000) != 0) && ((param_4 & 0x80000) == 0)) {
              uVar1 = uVar10 << 0x1d | param_3 & 0x1fffffff;
              uVar2 = param_4 & 0xfffff;
            }
            iVar5 = iVar7;
          }
          goto LAB_0100632a;
        }
        if (uVar3 == 0 && uVar1 == 0) {
          uVar2 = param_4 & 0xfffff;
          uVar9 = uVar10 << 0x1d | param_3 & 0x1fffffff;
        }
        else {
          if (uVar11 != 0 || uVar4 != 0) {
            uVar10 = uVar1 + uVar4;
            uVar2 = uVar3 + uVar11 + (uint)(uVar10 < uVar1);
            if ((int)(uVar2 * 0x100) < 0) {
              uVar2 = uVar2 & DAT_01006768;
              uVar8 = 1;
            }
            goto LAB_010062c0;
          }
          uVar9 = param_1 & 0x1fffffff | uVar2 << 0x1d;
          uVar2 = param_2 & 0xfffff;
        }
        goto LAB_010062d6;
      }
      if (uVar6 == DAT_010063e8) {
        uVar2 = 0;
        uVar9 = 0;
        goto LAB_0100619a;
      }
      uVar2 = uVar3 + uVar11 + (uint)(uVar1 + uVar4 < uVar1);
      uVar10 = uVar2 * -0x80000000 | uVar1 + uVar4 >> 1;
      uVar2 = uVar2 >> 1;
      uVar8 = uVar6;
LAB_010062c0:
      uVar6 = uVar8;
      uVar1 = uVar10;
      if ((uVar10 & 7) != 0) goto LAB_01006162;
LAB_010062c6:
      uVar1 = uVar10 >> 3 | uVar2 << 0x1d;
      uVar2 = uVar2 >> 3;
      goto LAB_010062d0;
    }
    uVar6 = uVar9 - uVar8;
    if (uVar8 == 0) {
      if (uVar3 == 0 && uVar1 == 0) {
        uVar1 = param_3 & 0x1fffffff | uVar10 << 0x1d;
        uVar2 = param_4 & 0xfffff;
        goto LAB_010062d0;
      }
      if (uVar6 - 1 == 0) {
        uVar2 = uVar3 + uVar11 + (uint)(uVar1 + uVar4 < uVar4);
        goto LAB_01006554;
      }
      if (uVar6 != DAT_01006764) {
        uVar6 = uVar6 - 1;
        goto LAB_01006412;
      }
    }
    else if (uVar9 != DAT_01006764) {
      uVar3 = uVar3 | 0x800000;
LAB_01006412:
      if ((int)uVar6 < 0x39) {
        if ((int)uVar6 < 0x20) {
          uVar10 = uVar3 << (0x20 - uVar6 & 0xff) | uVar1 >> (uVar6 & 0xff) |
                   (uint)(uVar1 << (0x20 - uVar6 & 0xff) != 0);
          uVar11 = uVar11 + (uVar3 >> (uVar6 & 0xff));
        }
        else {
          if (uVar6 != 0x20) {
            uVar1 = uVar1 | uVar3 << (0x40 - uVar6 & 0xff);
          }
          uVar10 = (uint)(uVar1 != 0) | uVar3 >> (uVar6 - 0x20 & 0xff);
        }
      }
      else {
        uVar10 = (uint)(uVar3 != 0 || uVar1 != 0);
      }
      uVar10 = uVar10 + uVar4;
      uVar2 = (uVar10 < uVar4) + uVar11;
      uVar8 = uVar9;
      goto LAB_010064ca;
    }
    uVar1 = param_3 & 0x1fffffff | uVar10 << 0x1d;
    uVar2 = param_4 & 0xfffff;
    iVar5 = iVar7;
LAB_0100632a:
    uVar9 = uVar1;
    if (uVar1 == 0 && uVar2 == 0) {
      uVar9 = 0;
      uVar2 = 0;
      iVar7 = iVar5;
      uVar6 = DAT_01006764;
      goto LAB_0100619a;
    }
  }
  else {
    uVar6 = uVar8 - uVar9;
    if (0 < (int)uVar6) {
      if (uVar9 != 0) {
        if (uVar8 == DAT_010063e8) {
LAB_010063da:
          uVar1 = uVar2 << 0x1d | param_1 & 0x1fffffff;
          uVar2 = param_2 & 0xfffff;
          iVar5 = iVar7;
          goto LAB_0100632a;
        }
        uVar11 = uVar11 | 0x800000;
LAB_010060d2:
        if ((int)uVar6 < 0x39) {
          if ((int)uVar6 < 0x20) {
            uVar3 = uVar3 - (uVar11 >> (uVar6 & 0xff));
            uVar10 = (uint)(uVar4 << (0x20 - uVar6 & 0xff) != 0) |
                     uVar11 << (0x20 - uVar6 & 0xff) | uVar4 >> (uVar6 & 0xff);
          }
          else {
            if (uVar6 != 0x20) {
              uVar4 = uVar4 | uVar11 << (0x40 - uVar6 & 0xff);
            }
            uVar10 = (uint)(uVar4 != 0) | uVar11 >> (uVar6 - 0x20 & 0xff);
          }
        }
        else {
          uVar10 = (uint)(uVar11 != 0 || uVar4 != 0);
        }
        uVar10 = uVar1 - uVar10;
        uVar2 = uVar3 - (uVar1 < uVar10);
        goto LAB_0100610a;
      }
      if (!(uVar11 == 0 && uVar4 == 0)) {
        if (uVar6 - 1 == 0) {
          uVar10 = uVar1 + param_3 * -8;
          uVar2 = (uVar3 - uVar11) - (uint)(uVar1 < uVar10);
          uVar8 = 1;
          goto LAB_0100610a;
        }
        if (uVar6 == DAT_010063e8) {
LAB_010065ac:
          uVar1 = param_1 & 0x1fffffff | uVar2 << 0x1d;
          uVar2 = param_2 & 0xfffff;
          iVar5 = iVar7;
          goto LAB_0100632a;
        }
        uVar6 = uVar6 - 1;
        goto LAB_010060d2;
      }
      uVar1 = param_1 & 0x1fffffff | uVar2 << 0x1d;
      uVar2 = param_2 & 0xfffff;
LAB_010062d0:
      iVar5 = iVar7;
      uVar8 = uVar6;
      uVar9 = uVar1;
      if (uVar6 != DAT_010063e8) {
LAB_010062d6:
        uVar2 = uVar2 & 0xfffff;
        uVar6 = uVar8 & 0x7ff;
        goto LAB_0100619a;
      }
      goto LAB_0100632a;
    }
    if (uVar6 != 0) {
      uVar6 = uVar9 - uVar8;
      if (uVar8 == 0) {
        if (uVar3 == 0 && uVar1 == 0) {
          uVar1 = param_3 & 0x1fffffff | uVar10 << 0x1d;
          uVar2 = param_4 & 0xfffff;
          iVar7 = iVar5;
          goto LAB_010062d0;
        }
        uVar8 = uVar6 - 1;
        if (uVar8 == 0) {
          uVar10 = uVar4 + param_1 * -8;
          uVar2 = (uVar11 - uVar3) - (uint)(uVar4 < uVar10);
          uVar8 = 1;
          iVar7 = iVar5;
          goto LAB_0100610a;
        }
        if (uVar6 == DAT_010063e8) {
          uVar1 = uVar10 << 0x1d | param_3 & 0x1fffffff;
          uVar2 = param_4 & 0xfffff;
          goto LAB_0100632a;
        }
      }
      else {
        if (uVar9 == DAT_01006764) {
LAB_0100659c:
          uVar1 = param_3 & 0x1fffffff | uVar10 << 0x1d;
          uVar2 = param_4 & 0xfffff;
          goto LAB_0100632a;
        }
        uVar3 = uVar3 | 0x800000;
        uVar8 = uVar6;
      }
      if ((int)uVar8 < 0x39) {
        if ((int)uVar8 < 0x20) {
          uVar10 = (uint)(uVar1 << (0x20 - uVar8 & 0xff) != 0) |
                   uVar3 << (0x20 - uVar8 & 0xff) | uVar1 >> (uVar8 & 0xff);
          uVar11 = uVar11 - (uVar3 >> (uVar8 & 0xff));
        }
        else {
          if (uVar8 != 0x20) {
            uVar1 = uVar1 | uVar3 << (0x40 - uVar8 & 0xff);
          }
          uVar10 = (uint)(uVar1 != 0) | uVar3 >> (uVar8 - 0x20 & 0xff);
        }
      }
      else {
        uVar10 = (uint)(uVar3 != 0 || uVar1 != 0);
      }
      uVar10 = uVar4 - uVar10;
      uVar2 = uVar11 - (uVar4 < uVar10);
      iVar7 = iVar5;
      uVar8 = uVar9;
LAB_0100610a:
      if (-1 < (int)(uVar2 << 8)) goto LAB_010062c0;
      uVar2 = uVar2 & 0x7fffff;
      iVar5 = iVar7;
LAB_01006114:
      if (uVar2 == 0) {
        iVar7 = FUN_01007eac(uVar10);
        uVar1 = iVar7 + 0x18;
        if ((int)uVar1 < 0x20) goto LAB_01006124;
        uVar3 = uVar10 << (iVar7 - 8U & 0xff);
        uVar10 = 0;
      }
      else {
        iVar7 = FUN_01007eac(uVar2);
        uVar1 = iVar7 - 8;
LAB_01006124:
        uVar3 = uVar10 >> (0x20 - uVar1 & 0xff);
        uVar10 = uVar10 << (uVar1 & 0xff);
        uVar3 = uVar2 << (uVar1 & 0xff) | uVar3;
      }
      if ((int)uVar1 < (int)uVar8) {
        uVar8 = uVar8 - uVar1;
        uVar2 = DAT_010063ec & uVar3;
      }
      else {
        uVar11 = (uVar1 - uVar8) + 1;
        if (0x1f < (int)uVar11) {
          if (uVar11 != 0x20) {
            uVar10 = uVar10 | uVar3 << (0x40 - uVar11 & 0xff);
          }
          uVar2 = 0;
          uVar10 = (uint)(uVar10 != 0) | uVar3 >> ((uVar1 - uVar8) - 0x1f & 0xff);
          uVar8 = 0;
          iVar7 = iVar5;
          goto LAB_010062c0;
        }
        uVar2 = uVar3 >> (uVar11 & 0xff);
        uVar8 = 0;
        uVar10 = (uint)(uVar10 << (0x20 - uVar11 & 0xff) != 0) |
                 uVar3 << (0x20 - uVar11 & 0xff) | uVar10 >> (uVar11 & 0xff);
      }
LAB_0100615e:
      iVar7 = iVar5;
      uVar1 = uVar10;
      if ((uVar10 & 7) != 0) {
LAB_01006162:
        uVar10 = uVar1;
        if ((uVar1 & 0xf) != 4) {
          uVar10 = uVar1 + 4;
          uVar2 = uVar2 + (uVar10 < uVar1);
        }
      }
      uVar6 = uVar8;
      if (-1 < (int)(uVar2 << 8)) goto LAB_010062c6;
      uVar8 = uVar8 + 1;
      uVar6 = uVar8 & 0x7ff;
      if (uVar8 != DAT_010063e8) {
        uVar9 = (DAT_010063ec & uVar2) << 0x1d | uVar10 >> 3;
        uVar2 = (DAT_010063ec & uVar2 & 0x7fffff) >> 3;
        goto LAB_0100619a;
      }
      uVar6 = uVar8;
      goto LAB_010062e2;
    }
    if ((uVar8 + 1 & DAT_010063f4) != 0) {
      uVar10 = uVar1 + param_3 * -8;
      uVar2 = (uVar3 - uVar11) - (uint)(uVar1 < uVar10);
      if ((int)(uVar2 * 0x100) < 0) {
        uVar10 = uVar4 + param_1 * -8;
        uVar2 = (uVar11 - uVar3) - (uint)(uVar4 < uVar10);
      }
      else {
        iVar5 = iVar7;
        if (uVar10 == 0 && uVar2 == 0) {
          uVar2 = 0;
          uVar8 = 0;
          uVar9 = 0;
          iVar7 = 0;
          goto LAB_010062d6;
        }
      }
      goto LAB_01006114;
    }
    uVar9 = uVar11 | uVar4;
    if (uVar8 == 0) {
      if (uVar3 == 0 && uVar1 == 0) {
        if (uVar9 == 0) {
LAB_010066a6:
          uVar2 = 0;
          iVar7 = 0;
        }
        else {
          uVar9 = param_3 & 0x1fffffff | uVar10 << 0x1d;
          uVar2 = param_4 & 0xfffff;
          iVar7 = iVar5;
        }
      }
      else {
        if (uVar9 != 0) {
          uVar10 = uVar1 + param_3 * -8;
          uVar2 = (uVar3 - uVar11) - (uint)(uVar1 < uVar10);
          if (-1 < (int)(uVar2 * 0x100)) {
            uVar9 = 0;
            if (uVar10 != 0 || uVar2 != 0) goto LAB_010062c0;
            goto LAB_010066a6;
          }
          uVar10 = uVar4 + param_1 * -8;
          uVar2 = (uVar11 - uVar3) - (uint)(uVar4 < uVar10);
          goto LAB_0100615e;
        }
        uVar9 = uVar2 << 0x1d | param_1 & 0x1fffffff;
        uVar2 = param_2 & 0xfffff;
      }
      goto LAB_010062d6;
    }
    if (uVar3 != 0 || uVar1 != 0) {
      uVar1 = param_1 & 0x1fffffff | uVar2 << 0x1d;
      if (uVar9 == 0) {
LAB_010066ec:
        uVar2 = param_2 & 0xfffff;
        iVar5 = iVar7;
      }
      else {
        uVar2 = param_2 & 0xfffff;
        if ((param_2 & 0x80000) != 0) {
          if ((param_4 & 0x80000) == 0) {
            uVar1 = uVar10 << 0x1d | param_3 & 0x1fffffff;
            uVar2 = param_4 & 0xfffff;
            iVar7 = iVar5;
          }
        }
        iVar5 = iVar7;
      }
      goto LAB_0100632a;
    }
    if (uVar9 != 0) goto LAB_0100659c;
    iVar5 = 0;
    uVar2 = 0x80000;
  }
  uVar2 = uVar2 & 0xfffff | 0x80000;
  iVar7 = iVar5;
  uVar6 = DAT_010063e8;
LAB_0100619a:
  return CONCAT44(DAT_010063f0 & uVar2 | (uVar6 & 0x7ff) << 0x14 | iVar7 << 0x1f,uVar9);
}


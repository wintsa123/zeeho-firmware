// 功能：功能未能确认；可见对 LZCOUNT、CARRY4 的调用。
// rea decompile_all
// name: FUN_100280a4
// address: 0x100280a4
// body: available
// range: 0x100280a4-0x10028373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x1002833c) */

undefined8 FUN_100280a4(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  code *pcVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  
  if (param_4 == 0) {
    if (param_2 < param_3) {
      iVar6 = LZCOUNT(param_3);
      uVar8 = param_3;
      if (iVar6 != 0) {
        uVar8 = param_3 << iVar6;
        param_2 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
        param_1 = param_1 << iVar6;
      }
      uVar13 = uVar8 >> 0x10;
      uVar9 = param_2 / uVar13;
      uVar11 = uVar9 * (uVar8 & 0xffff);
      uVar7 = param_1 >> 0x10 | (param_2 - uVar13 * uVar9) * 0x10000;
      uVar4 = uVar9;
      if (uVar7 < uVar11) {
        bVar14 = CARRY4(uVar8,uVar7);
        uVar7 = uVar8 + uVar7;
        uVar4 = uVar9 - 1;
        if ((!bVar14) && (uVar7 < uVar11)) {
          uVar4 = uVar9 - 2;
          uVar7 = uVar7 + uVar8;
        }
      }
      uVar3 = (uVar7 - uVar11) / uVar13;
      uVar5 = uVar3 * (uVar8 & 0xffff);
      uVar9 = param_1 & 0xffff | ((uVar7 - uVar11) - uVar13 * uVar3) * 0x10000;
      uVar7 = uVar3;
      if (uVar9 < uVar5) {
        bVar14 = CARRY4(uVar8,uVar9);
        uVar9 = uVar8 + uVar9;
        uVar7 = uVar3 - 1;
        if ((!bVar14) && (uVar9 < uVar5)) {
          uVar7 = uVar3 - 2;
          uVar9 = uVar9 + uVar8;
        }
      }
      uVar7 = uVar7 | uVar4 << 0x10;
      puVar10 = (uint *)0x0;
      uVar9 = uVar9 - uVar5;
    }
    else {
      if (param_3 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x100281fa);
        (*pcVar1)();
      }
      iVar6 = LZCOUNT(param_3);
      if (iVar6 == 0) {
        puVar10 = (uint *)0x1;
        param_2 = param_2 - param_3;
        uVar13 = param_3 >> 0x10;
        uVar3 = param_3 & 0xffff;
        uVar8 = param_3;
      }
      else {
        uVar8 = param_3 << iVar6;
        uVar7 = param_2 >> (0x20U - iVar6 & 0xff);
        uVar13 = uVar8 >> 0x10;
        uVar11 = uVar7 / uVar13;
        uVar3 = uVar8 & 0xffff;
        uVar5 = uVar11 * uVar3;
        uVar9 = param_1 >> (0x20U - iVar6 & 0xff) | param_2 << iVar6;
        uVar4 = uVar9 >> 0x10 | (uVar7 - uVar13 * uVar11) * 0x10000;
        param_1 = param_1 << iVar6;
        uVar7 = uVar11;
        if (uVar4 < uVar5) {
          bVar14 = CARRY4(uVar8,uVar4);
          uVar4 = uVar8 + uVar4;
          uVar7 = uVar11 - 1;
          if ((!bVar14) && (uVar4 < uVar5)) {
            uVar7 = uVar11 - 2;
            uVar4 = uVar4 + uVar8;
          }
        }
        uVar12 = (uVar4 - uVar5) / uVar13;
        uVar11 = uVar12 * uVar3;
        param_2 = uVar9 & 0xffff | ((uVar4 - uVar5) - uVar13 * uVar12) * 0x10000;
        uVar4 = uVar12;
        if (param_2 < uVar11) {
          bVar14 = CARRY4(uVar8,param_2);
          param_2 = uVar8 + param_2;
          uVar4 = uVar12 - 1;
          if ((!bVar14) && (param_2 < uVar11)) {
            uVar4 = uVar12 - 2;
            param_2 = param_2 + uVar8;
          }
        }
        param_2 = param_2 - uVar11;
        puVar10 = (uint *)(uVar4 | uVar7 << 0x10);
      }
      uVar11 = param_2 / uVar13;
      uVar7 = uVar3 * uVar11;
      uVar9 = param_1 >> 0x10 | (param_2 - uVar13 * uVar11) * 0x10000;
      uVar4 = uVar11;
      if (uVar9 < uVar7) {
        bVar14 = CARRY4(uVar8,uVar9);
        uVar9 = uVar8 + uVar9;
        uVar4 = uVar11 - 1;
        if ((!bVar14) && (uVar9 < uVar7)) {
          uVar4 = uVar11 - 2;
          uVar9 = uVar9 + uVar8;
        }
      }
      uVar11 = (uVar9 - uVar7) / uVar13;
      uVar3 = uVar3 * uVar11;
      uVar9 = param_1 & 0xffff | ((uVar9 - uVar7) - uVar13 * uVar11) * 0x10000;
      uVar7 = uVar11;
      if (uVar9 < uVar3) {
        bVar14 = CARRY4(uVar8,uVar9);
        uVar9 = uVar8 + uVar9;
        uVar7 = uVar11 - 1;
        if ((!bVar14) && (uVar9 < uVar3)) {
          uVar7 = uVar11 - 2;
          uVar9 = uVar9 + uVar8;
        }
      }
      uVar9 = uVar9 - uVar3;
      uVar7 = uVar7 | uVar4 << 0x10;
    }
    if (param_5 != (uint *)0x0) {
      *param_5 = uVar9 >> LZCOUNT(param_3);
      param_5[1] = 0;
    }
  }
  else {
    puVar10 = param_5;
    if (param_2 < param_4) {
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = param_2;
        return 0;
      }
      uVar7 = 0;
    }
    else {
      iVar6 = LZCOUNT(param_4);
      if (iVar6 == 0) {
        if ((param_4 < param_2) || (param_3 <= param_1)) {
          bVar14 = param_1 < param_3;
          param_1 = param_1 - param_3;
          param_2 = (param_2 - param_4) - (uint)bVar14;
          uVar7 = 1;
        }
        else {
          uVar7 = 0;
        }
        puVar10 = (uint *)0x0;
        if (param_5 != (uint *)0x0) {
          *param_5 = param_1;
          param_5[1] = param_2;
        }
      }
      else {
        uVar9 = 0x20 - iVar6;
        uVar3 = param_3 >> (uVar9 & 0xff) | param_4 << iVar6;
        uVar8 = param_2 >> (uVar9 & 0xff);
        uVar5 = uVar3 >> 0x10;
        uVar11 = uVar8 / uVar5;
        uVar13 = uVar11 * (uVar3 & 0xffff);
        uVar7 = param_2 << iVar6 | param_1 >> (uVar9 & 0xff);
        uVar4 = uVar7 >> 0x10 | (uVar8 - uVar5 * uVar11) * 0x10000;
        param_1 = param_1 << iVar6;
        uVar8 = uVar11;
        if (uVar4 < uVar13) {
          bVar14 = CARRY4(uVar3,uVar4);
          uVar4 = uVar3 + uVar4;
          uVar8 = uVar11 - 1;
          if ((!bVar14) && (uVar4 < uVar13)) {
            uVar8 = uVar11 - 2;
            uVar4 = uVar4 + uVar3;
          }
        }
        uVar11 = (uVar4 - uVar13) / uVar5;
        uVar12 = uVar11 * (uVar3 & 0xffff);
        uVar4 = uVar7 & 0xffff | ((uVar4 - uVar13) - uVar5 * uVar11) * 0x10000;
        uVar7 = uVar11;
        if (uVar4 < uVar12) {
          bVar14 = CARRY4(uVar3,uVar4);
          uVar4 = uVar3 + uVar4;
          uVar7 = uVar11 - 1;
          if ((!bVar14) && (uVar4 < uVar12)) {
            uVar7 = uVar11 - 2;
            uVar4 = uVar4 + uVar3;
          }
        }
        uVar7 = uVar7 | uVar8 << 0x10;
        uVar2 = (ulonglong)uVar7 * (ulonglong)(param_3 << iVar6);
        if (CONCAT44(uVar4 - uVar12,param_1) < uVar2) {
          uVar2 = uVar2 - CONCAT44(uVar3,param_3 << iVar6);
          uVar7 = uVar7 - 1;
        }
        if (param_5 != (uint *)0x0) {
          uVar8 = ((uVar4 - uVar12) - (int)(uVar2 >> 0x20)) - (uint)(param_1 < (uint)uVar2);
          *param_5 = uVar8 << (uVar9 & 0xff) | param_1 - (uint)uVar2 >> iVar6;
          param_5[1] = uVar8 >> iVar6;
          puVar10 = (uint *)0x0;
        }
      }
    }
  }
  return CONCAT44(puVar10,uVar7);
}


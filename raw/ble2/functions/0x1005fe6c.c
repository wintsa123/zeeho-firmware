// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_1005fe6c
// address: 0x1005fe6c
// body: available
// range: 0x1005fe6c-0x1005fe77 inclusive
// range: 0x1005fe7e-0x1005fecf inclusive
// range: 0x1005fed4-0x1005ff9b inclusive
// range: 0x1005ffa4-0x10060019 inclusive
// range: 0x100603cc-0x10060525 inclusive
// range: 0x10060528-0x1006068d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1005fec0 to 0x100612e8 FUN_100612e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005ff2e to 0x1005f92c FUN_1005f92c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1005ff94 to 0x100606f4 FUN_100606f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10060006 to 0x100606f4 FUN_100606f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10060014 to 0x1005f92c FUN_1005f92c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005fe6c(undefined4 param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  ushort *puVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined2 *puVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  undefined4 uVar17;
  bool bVar18;
  int iVar19;
  ushort uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  
  switch(param_3) {
  case 0:
    bVar18 = false;
    goto LAB_1005fe88;
  case 1:
    bVar18 = true;
LAB_1005fe88:
    param_2 = param_2 & 0xff;
    iVar19 = *(int *)(DAT_1005ff9c + param_2 * 4);
    if (iVar19 == 0) {
      return;
    }
    thunk_EXT_FUN_1ffff1e8(iVar19,1);
    if (*(char *)(iVar19 + 0x93) == '\x02') {
      if ((int)((uint)*(byte *)(iVar19 + 0x86) << 0x18) < 0) {
        uVar9 = 0x3d;
      }
      else {
        uVar9 = 0x16;
      }
      FUN_1005f92c(param_2,1,uVar9);
      return;
    }
    uVar9 = FUN_10064860();
    iVar23 = DAT_1005ffa0;
    uVar10 = (uint)*(ushort *)(iVar19 + 0x86);
    iVar15 = 0x17;
    if ((((-1 < (int)(uVar10 << 0x1e)) || ((int)(uVar10 << 0x1d) < 0)) ||
        ((int)(uVar10 << 0x1c) < 0)) || (*(char *)(iVar19 + 0x4a) == '\x01')) {
      iVar15 = 0x18;
    }
    *(uint *)(iVar19 + 0x4c) = *(int *)(iVar19 + 0x68) + *(int *)(iVar19 + 0x4c) & 0xfffffff;
    *(short *)(iVar19 + 0x7e) = *(short *)(iVar19 + 0x7e) + 1;
    if (bVar18) {
      uVar10 = FUN_1003b3d0();
      cVar7 = (char)(uVar10 % 4) + *(char *)(iVar19 + 0x1a) + *(char *)(iVar23 + iVar15 * 2 + 1);
    }
    else {
      cVar7 = *(char *)(iVar23 + iVar15 * 2);
    }
    *(char *)(iVar19 + 0x1a) = cVar7;
    if (((int)((uint)*(ushort *)(iVar19 + 0x86) << 0x17) < 0) &&
       (*(int *)(iVar19 + 0x54) != *(int *)(iVar19 + 0x5c))) {
      uVar17 = 1;
    }
    else {
      uVar17 = 0;
    }
    FUN_100606f4(param_2,uVar9,uVar17);
    return;
  case 2:
    param_2 = param_2 & 0xff;
    if (*(int *)(DAT_1005fed0 + param_2 * 4) != 0) {
      iVar19 = *(int *)(DAT_10060690 + param_2 * 4);
      *(ushort *)(iVar19 + 0x86) = *(ushort *)(iVar19 + 0x86) & 0xfffb;
      iVar23 = param_2 * 0x100 + 4;
      do {
        iVar15 = FUN_10064b8c(param_2);
        if (iVar15 == 0) {
          return;
        }
        uVar11 = (uint)*(byte *)(DAT_10060694 + 0xe1);
        iVar15 = DAT_1006069c + (uint)*DAT_10060698 + uVar11 * 0x24;
        uVar1 = *(ushort *)(iVar15 + 2);
        uVar21 = (uint)uVar1;
        uVar4 = *(ushort *)(iVar15 + 4);
        uVar2 = *(ushort *)(iVar15 + 6);
        uVar22 = uVar4 & 3;
        uVar8 = (undefined1)uVar2;
        uVar10 = 0;
        bVar18 = false;
        if ((uVar1 & 1) == 0) {
          uVar20 = *(ushort *)(iVar19 + 0x86);
          if ((uVar20 & 1) != 0) {
            uVar10 = *(uint *)(iVar15 + 8);
            *(uint *)(iVar19 + 0x54) = uVar10;
          }
          if (-1 < (int)((uint)uVar20 << 0x17)) {
            *(ushort *)(iVar19 + 0x86) = uVar20 | 0x100;
            *(undefined2 *)(iVar19 + 0x80) = *(undefined2 *)(iVar19 + 0x7c);
            if ((*(char *)(iVar19 + 0x4a) == '\x03') && (*(char *)(iVar19 + 0x3a) != '\0')) {
              *(undefined1 *)(iVar19 + 0x3a) = 0;
              FUN_10062eec(param_2);
            }
            if ((*(byte *)(iVar19 + 0x86) & 1) == 0) {
              *(undefined4 *)(iVar19 + 0x54) = *(undefined4 *)(iVar19 + 0x4c);
              *(undefined4 *)(iVar19 + 0x58) = *(undefined4 *)(iVar19 + 0x4c);
LAB_1006050c:
              if (-1 < (int)((uint)*(ushort *)(iVar19 + 0x86) << 0x1e)) {
                *(ushort *)(iVar19 + 0x86) = *(ushort *)(iVar19 + 0x86) | 2;
              }
            }
            else {
              uVar16 = *(uint *)(iVar19 + 0x68);
              uVar12 = *(uint *)(iVar19 + 0x58);
              for (sVar5 = (0x270 - (*(ushort *)
                                      (DAT_1006069c + (uint)*DAT_10060698 + uVar11 * 0x24 + 0xc) &
                                    0x3ff)) +
                           *(short *)(DAT_100606a0 + (uint)*(byte *)(iVar19 + 0x97) * 2) * -2;
                  sVar5 < 0; sVar5 = sVar5 + 0x271) {
                uVar10 = uVar10 - 1 & 0xfffffff;
              }
              if ((*(char *)(iVar19 + 0x4a) == '\x01') && (*(char *)(iVar19 + 0x46) != '\0')) {
                *(undefined1 *)(iVar19 + 0x47) = 1;
                FUN_10062eec(param_2);
              }
              *(short *)(iVar19 + 0x72) = sVar5;
              *(uint *)(iVar19 + 0x4c) = uVar10;
              *(uint *)(iVar19 + 0x58) = uVar10;
              iVar15 = uVar10 - *(uint *)(iVar19 + 0x68) * (uVar10 / *(uint *)(iVar19 + 0x68));
              if ((-1 < (int)((uint)*(byte *)(iVar19 + 0x86) << 0x1e)) ||
                 (iVar15 != uVar12 - uVar16 * (uVar12 / uVar16))) {
                puVar13 = (undefined2 *)FUN_100489c0(0x213,iVar23,0xff,2);
                *puVar13 = (short)iVar15;
                FUN_10048a00();
                goto LAB_1006050c;
              }
            }
            uVar20 = *(ushort *)(iVar19 + 0x86);
            if (((-1 < (int)((uint)uVar20 << 0x15)) && ((int)((uint)uVar20 << 0x1e) < 0)) &&
               ((int)((uint)uVar4 << 0x1d) < 0)) {
              *(ushort *)(iVar19 + 0x86) = uVar20 | 0x400;
            }
          }
          if (-1 < (int)(uVar21 << 0x1c)) {
            *(undefined4 *)(iVar19 + 0x5c) = *(undefined4 *)(iVar19 + 0x54);
            bVar18 = true;
            if ((uVar1 & 0x46) == 0) {
              if ((int)(uVar21 << 0x1b) < 0) {
                *(ushort *)(iVar19 + 0x86) = *(ushort *)(iVar19 + 0x86) | 0x80;
                *(undefined1 *)(iVar19 + 0x93) = 2;
              }
              else if ((int)(uVar21 << 0x1a) < 0) {
                iVar15 = DAT_1006069c + (uint)*DAT_100606a4 + param_2 * 0x94;
                *(ushort *)(iVar15 + 0x1a) =
                     *(ushort *)(iVar15 + 0x1a) & 0xefff |
                     (ushort)(((*(ushort *)(iVar15 + 0x1a) & 0x1fff) >> 0xc ^ 1) << 0xc);
              }
              else {
                uVar1 = *(ushort *)(iVar19 + 0x86);
                uVar20 = uVar4 >> 8;
                *(ushort *)(iVar19 + 0x86) = uVar1 | 0x8000;
                iVar15 = DAT_1006069c;
                puVar6 = DAT_10060698;
                if ((uVar20 != 0) && ((uVar4 & 3) != 0)) {
                  if ((4 < uVar20) && ((int)((uint)uVar1 << 0x1a) < 0)) {
                    uVar20 = uVar20 - 4;
                  }
                  uVar3 = *(undefined2 *)((uint)*DAT_10060698 + uVar11 * 0x24 + DAT_1006069c + 0x14)
                  ;
                  if (uVar22 == 3) {
                    puVar13 = (undefined2 *)FUN_100489c0(0x20b,iVar23,0xff,uVar20 + 6);
                    *(char *)(puVar13 + 1) = (char)uVar20;
                    puVar13[2] = uVar3;
                    *puVar13 = *(undefined2 *)(iVar19 + 0x7c);
                    FUN_10048a00();
                    *(ushort *)(iVar19 + 0x86) = *(ushort *)(iVar19 + 0x86) | 4;
                  }
                  else {
                    if ((uVar22 != 1) && (uVar22 != 2)) goto LAB_10060642;
                    puVar13 = (undefined2 *)FUN_100489c0(0x20d,iVar23,0xff,6);
                    *puVar13 = uVar3;
                    puVar13[1] = uVar20;
                    *(char *)(puVar13 + 2) = (char)uVar22;
                    FUN_10048a00();
                    *(ushort *)(iVar19 + 0x86) = *(ushort *)(iVar19 + 0x86) | 4;
                  }
                  *(undefined2 *)((uint)*puVar6 + uVar11 * 0x24 + iVar15 + 0x14) = 0;
                }
              }
            }
          }
        }
LAB_10060642:
        uVar9 = FUN_10064860();
        iVar15 = DAT_100606a8;
        if (bVar18) {
          uVar8 = (**(code **)(DAT_100606a8 + 0x1c))(uVar8);
          *(undefined1 *)(iVar19 + 0x99) = uVar8;
          uVar17 = 1;
LAB_10060672:
          FUN_1005f8b8((uVar2 & 0x3fff) >> 8,uVar17,uVar9);
        }
        else {
          iVar14 = (**(code **)(DAT_100606a8 + 0x1c))(uVar8);
          if (*(char *)(iVar15 + 0x31) < iVar14) {
            uVar17 = 0;
            goto LAB_10060672;
          }
        }
        FUN_10064bc8();
      } while( true );
    }
    break;
  case 3:
    param_2 = param_2 & 0xff;
    if (*(int *)(DAT_1005fed0 + param_2 * 4) != 0) {
      FUN_10061040(param_2);
      FUN_100612e8(param_2);
      return;
    }
    break;
  case 4:
    iVar19 = *(int *)(DAT_1006001c + (param_2 & 0xff) * 4);
    if (iVar19 == 0) {
      return;
    }
    uVar9 = FUN_10064860();
    thunk_EXT_FUN_1ffff1e8(iVar19,1);
    if (*(char *)(iVar19 + 0x93) == '\x02') {
      FUN_1005f92c(param_2 & 0xff,1,0x16);
      return;
    }
    *(uint *)(iVar19 + 0x4c) = *(int *)(iVar19 + 0x68) + *(int *)(iVar19 + 0x4c) & 0xfffffff;
    *(short *)(iVar19 + 0x7e) = *(short *)(iVar19 + 0x7e) + 1;
    uVar10 = FUN_1003b3d0();
    *(char *)(iVar19 + 0x1a) =
         (char)uVar10 + (char)(uVar10 / 4) * -4 +
         *(char *)(iVar19 + 0x1a) + *(char *)(DAT_10060020 + 0x2f);
    FUN_100606f4(*(undefined1 *)(iVar19 + 0x92),uVar9,0);
    return;
  }
  return;
}


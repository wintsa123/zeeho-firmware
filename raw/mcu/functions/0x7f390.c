// 功能：功能未能确认；可见将 1 写入 *DAT_0007f694 的操作。
// rea decompile_all
// name: FUN_0007f390
// address: 0x7f390
// body: available
// range: 0x7f390-0x7f517 inclusive
// range: 0x7f544-0x7f681 inclusive
// range: 0x7f6b0-0x7f7f9 inclusive
// range: 0x7f810-0x7f877 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007f390(void)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint uVar14;
  undefined1 *puVar15;
  bool bVar16;
  bool bVar17;
  
  iVar9 = FUN_0001a898();
  iVar10 = FUN_0005ed60();
  if (iVar10 == 0) {
    cVar2 = *DAT_0007f684;
    if (*DAT_0007f688 == '\0') {
      bVar16 = false;
      if (cVar2 != '\0') {
        bVar16 = true;
      }
    }
    else {
      bVar16 = false;
    }
    uVar12 = 0;
    puVar15 = DAT_0007f68c;
    bVar6 = false;
    bVar7 = false;
    do {
      uVar14 = uVar12 & 0xff;
      switch(uVar14) {
      case 0:
        iVar10 = FUN_0005b328(6);
        bVar13 = iVar10 == 0;
        break;
      case 1:
        iVar10 = FUN_0005b328(4);
        bVar13 = iVar10 == 0;
        break;
      case 2:
        iVar10 = FUN_0005b328(7);
        bVar13 = iVar10 == 0;
        break;
      case 3:
        iVar10 = FUN_0005b328(0);
        bVar13 = iVar10 == 0;
        break;
      case 4:
        iVar10 = FUN_0005b328(3);
        bVar13 = iVar10 == 0;
        break;
      case 5:
        iVar10 = FUN_0005b328(1);
        bVar13 = iVar10 == 0;
        break;
      case 6:
        iVar10 = FUN_0005b328(10);
        bVar13 = iVar10 == 0;
        break;
      case 7:
        iVar10 = FUN_0005b328(5);
        bVar13 = iVar10 == 0;
        break;
      case 8:
        iVar10 = FUN_0005b328(0x10);
        bVar13 = iVar10 == 0;
        break;
      case 9:
        iVar10 = FUN_0005b328(8);
        bVar13 = iVar10 == 0;
        break;
      case 10:
        iVar10 = FUN_0005b328(9);
        bVar13 = iVar10 == 0;
        break;
      default:
        goto switchD_0007f514_default;
      }
      if (bVar13 == false) {
switchD_0007f514_default:
        if (uVar12 == 1) {
          bVar13 = false;
          goto LAB_0007f572;
        }
        if (uVar12 != 10) {
          bVar13 = false;
          goto LAB_0007f48e;
        }
        bVar13 = false;
LAB_0007f57a:
        *DAT_0007f698 = bVar13;
        iVar10 = FUN_00041c10();
        if ((iVar10 != 0x12) && (iVar10 = FUN_00041c30(), iVar10 != 0x12)) goto LAB_0007f59a;
LAB_0007f4a2:
        if (uVar12 == 10) {
          bVar17 = true;
        }
        else {
          bVar17 = false;
        }
      }
      else {
        if (uVar12 == 1) {
          if (*DAT_0007f690 == '\0') {
            *DAT_0007f694 = 1;
            FUN_00046a30(0x117);
          }
LAB_0007f572:
          *DAT_0007f690 = bVar13;
        }
        else if (uVar12 == 10) {
          if (*DAT_0007f698 == '\0') {
            *DAT_0007f694 = 2;
            FUN_00046a30(0x117);
          }
          goto LAB_0007f57a;
        }
LAB_0007f48e:
        iVar10 = FUN_00041c10();
        if ((iVar10 == 0x12) || (iVar10 = FUN_00041c30(), iVar10 == 0x12)) {
          if (uVar12 == 6) {
            bVar17 = true;
          }
          else {
            if (uVar12 != 1) goto LAB_0007f4a2;
            bVar17 = true;
          }
        }
        else {
LAB_0007f59a:
          bVar17 = uVar12 == 6;
        }
      }
      if (uVar14 == 0) {
        bVar3 = false;
      }
      else if ((uVar14 - 7 & 0xff) < 2) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      bVar4 = bVar7;
      bVar5 = bVar6;
      if (((!bVar16) || (bVar17)) || (!bVar3)) {
LAB_0007f5ce:
        if (puVar15[0xd] == '\0') {
          if (cVar2 == '\0') goto LAB_0007f4ec;
        }
        else {
          if (bVar13 == false) goto LAB_0007f4e0;
          if (cVar2 != '\0') goto LAB_0007f4fa;
LAB_0007f4ec:
          if ((!bVar17) || (puVar15[0xd] != '\0')) goto LAB_0007f4fa;
        }
LAB_0007f818:
        if (bVar13 == false) goto LAB_0007f4fa;
        bVar5 = bVar13;
        if (uVar12 == 6) {
          bVar4 = bVar13;
          if (cVar2 == '\0') {
            iVar10 = FUN_0007cd1c();
            bVar4 = bVar7;
            if (iVar10 != 0) {
              iVar10 = FUN_0007cc9c();
              if (iVar10 == 1) {
                FUN_00040c88(3,DAT_0007f6a4,DAT_0007f6a0,0x7d1,DAT_0007f6a8);
                bVar5 = bVar6;
              }
            }
          }
LAB_0007f832:
          iVar10 = DAT_0007f878;
          if (*(char *)(DAT_0007f878 + uVar12 * 0x10 + 0xc) != '\0') goto LAB_0007f500;
          if (29999 < (uint)(iVar9 - *(int *)(DAT_0007f878 + uVar12 * 0x10 + 8))) {
            *(undefined1 *)(DAT_0007f878 + uVar12 * 0x10 + 0xc) = 1;
            *(undefined1 *)(iVar10 + uVar12 * 0x10) = 5;
            FUN_0007e590(uVar14,6);
            goto LAB_0007f62a;
          }
          goto LAB_0007f7da;
        }
        if (uVar12 == 0) goto LAB_0007f832;
        bVar4 = bVar13;
        if (uVar14 < 0xb) goto LAB_0007f832;
      }
      else {
        if (bVar13 != false) {
          puVar15[0xd] = 1;
          FUN_00040c88(2,DAT_0007f6a4,DAT_0007f6a0,0x7ba,DAT_0007f69c,uVar12);
          goto LAB_0007f5ce;
        }
        if (puVar15[0xd] != '\0') {
LAB_0007f4e0:
          puVar15[0xd] = 0;
          if (cVar2 != '\0') goto LAB_0007f818;
          goto LAB_0007f4ec;
        }
        if (cVar2 == '\0') goto LAB_0007f4ec;
LAB_0007f4fa:
        if (uVar14 < 0xb) {
          *(int *)(puVar15 + 8) = iVar9;
          bVar13 = false;
          if (puVar15[0xc] != '\0') {
            bVar13 = false;
            puVar15[0xc] = 0;
            *puVar15 = 0;
            FUN_0007e590(uVar14,7);
LAB_0007f62a:
            if (DAT_0007f68c[uVar12 * 0x10 + 0xc] != '\0') goto LAB_0007f500;
          }
LAB_0007f7da:
          puVar8 = DAT_0007f68c;
          cVar1 = *(char *)(DAT_0007f878 + uVar12 * 0x10);
          if (cVar1 == '\0') {
            if (bVar13 != false) {
              *(int *)(DAT_0007f68c + uVar12 * 0x10 + 4) = iVar9;
              puVar8[uVar12 * 0x10] = 1;
              if (*(char *)(DAT_0007f6ac + uVar12 * 0x10) == '\0') {
                FUN_0007e590(uVar14);
              }
            }
          }
          else {
            uVar11 = iVar9 - *(int *)(DAT_0007f878 + uVar12 * 0x10 + 4);
            switch(cVar1) {
            case '\x01':
              if (bVar13 == false) {
                cVar1 = *(char *)(DAT_0007f6ac + uVar12 * 0x10);
                if (cVar1 == '\0') {
                  FUN_0007e590(uVar14,2);
                  *(undefined1 *)(DAT_0007f878 + uVar12 * 0x10) = 0;
                }
                else if (cVar1 == '\x01') {
                  FUN_0007e590(uVar14,3);
                  *(undefined1 *)(DAT_0007f878 + uVar12 * 0x10) = 0;
                }
                else {
                  *(int *)(DAT_0007f68c + uVar12 * 0x10 + 4) = iVar9;
                  puVar8[uVar12 * 0x10] = 2;
                }
              }
              else if ((*(byte *)(DAT_0007f87c + uVar12 * 0x10) & 0xfd) == 1) {
                if (*(ushort *)(DAT_0007f87c + uVar12 * 0x10 + 2) <= uVar11) {
                  FUN_0007e590(uVar14,4);
                  *(undefined1 *)(DAT_0007f878 + uVar12 * 0x10) = 4;
                }
              }
              break;
            case '\x02':
              if (bVar13 == false) {
                if (*(ushort *)(DAT_0007f87c + uVar12 * 0x10 + 4) <= uVar11) {
                  FUN_0007e590(uVar14,3);
                  *(undefined1 *)(DAT_0007f878 + uVar12 * 0x10) = 0;
                }
              }
              else {
                *(undefined1 *)(DAT_0007f878 + uVar12 * 0x10) = 3;
              }
              break;
            case '\x03':
              if (bVar13 == false) {
                FUN_0007e590(uVar14,5);
                *(undefined1 *)(DAT_0007f878 + uVar12 * 0x10) = 0;
              }
              break;
            case '\x04':
              if (bVar13 == false) {
                *(undefined1 *)(DAT_0007f878 + uVar12 * 0x10) = 0;
              }
              break;
            default:
              *(undefined1 *)(DAT_0007f878 + uVar12 * 0x10) = 0;
            }
          }
        }
      }
LAB_0007f500:
      uVar12 = uVar12 + 1;
      puVar15 = puVar15 + 0x10;
      bVar6 = bVar5;
      bVar7 = bVar4;
    } while (uVar12 != 0xb);
    *(bool *)DAT_0007f880 = cVar2 != '\0';
    if ((bool)*DAT_0007f884 != bVar5) {
      FUN_00040c88(3,DAT_0007f894,DAT_0007f890,0x7ea,DAT_0007f88c,bVar5,*DAT_0007f884);
      FUN_00068c94(bVar5);
      *DAT_0007f884 = bVar5;
    }
    if ((bool)*DAT_0007f888 != bVar4) {
      FUN_00040c88(3,DAT_0007f894,DAT_0007f890,0x7f2,DAT_0007f898,bVar4,*DAT_0007f888);
      FUN_00068ca4(bVar4);
      *DAT_0007f888 = bVar4;
    }
  }
  FUN_0007f2b8();
  return;
}


// 功能：功能未能确认；可见将 0 写入 *DAT_0007c5f0 的操作。
// rea decompile_all
// name: FUN_0007c340
// address: 0x7c340
// body: available
// range: 0x7c340-0x7c34f inclusive
// range: 0x7c35a-0x7c5d9 inclusive
// range: 0x7c624-0x7c8dd inclusive
// range: 0x7c920-0x7c9b1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007c340(void)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 uVar7;
  
  uVar7 = *DAT_0007c5dc;
  switch(uVar7) {
  case 0:
    iVar6 = FUN_0001a898();
    puVar1 = DAT_0007c5e0;
    DAT_0007c5e0[2] = iVar6 + 0x32;
    iVar6 = FUN_0001a898();
    puVar1[3] = iVar6 + 10000;
    iVar6 = FUN_0005d6f0();
    if (iVar6 == 0) {
      iVar6 = FUN_0005df00();
    }
    else {
      iVar6 = 6;
    }
    if (*DAT_0007c5e4 == '\0') {
      *DAT_0007c5e4 = '\x01';
      iVar2 = FUN_0001a898();
      *DAT_0007c5ec = iVar2;
    }
    uVar3 = *DAT_0007c5e0;
    uVar4 = FUN_0001a898();
    if (uVar3 < uVar4) {
      if (((*(byte *)(DAT_0007c5e8 + 0xdd) & 3) == 2) && (*(char *)(DAT_0007c5e8 + 0xdc) == '\x01'))
      {
        if ((iVar6 - 4U & 0xff) < 3) {
          *DAT_0007c5e4 = '\0';
          FUN_00040c88(3,DAT_0007c5fc,DAT_0007c5f8,0x1ce,DAT_0007c604);
          *DAT_0007c600 = '\0';
          uVar7 = 1;
        }
        else {
          iVar2 = FUN_0001a898();
          if (4999 < (uint)(iVar2 - *DAT_0007c5ec)) {
            *DAT_0007c5e4 = '\0';
            *DAT_0007c5f0 = 0;
            FUN_00040c88(3,DAT_0007c5fc,DAT_0007c5f8,0x1d6,DAT_0007c5f4,iVar6);
            *DAT_0007c600 = '\0';
            uVar7 = 4;
          }
        }
      }
      else {
        iVar6 = FUN_0005b328(0x1a);
        if (iVar6 == 0) {
          uVar3 = DAT_0007c5e0[1];
          uVar4 = FUN_0001a898();
          uVar7 = 0;
          if (uVar3 < uVar4) {
            uVar4 = FUN_0005d668(2);
            if (uVar4 < 10000) {
              if (*DAT_0007c600 == '\0') {
                FUN_000824b8(0,4);
                FUN_00040c88(3,DAT_0007c5fc,DAT_0007c5f8,0x1e5,DAT_0007c608);
                *DAT_0007c600 = '\x01';
                uVar7 = 0;
              }
              else if (*DAT_0007c600 == '\x01') {
                *DAT_0007c600 = '\x03';
              }
            }
            else {
              FUN_00040c88(3,DAT_0007c5fc,DAT_0007c5f8,0x1f5,DAT_0007c604);
              *DAT_0007c600 = '\0';
              uVar7 = 1;
            }
          }
        }
        else {
          FUN_00040c88(3,DAT_0007c5fc,DAT_0007c5f8,0x1fd,DAT_0007c604);
          uVar7 = 1;
        }
      }
    }
    *DAT_0007c5dc = uVar7;
    break;
  case 1:
    uVar4 = FUN_0001a898();
    uVar3 = FUN_0007ba2c();
    FUN_0007c094();
    if (DAT_0007c5e0[2] <= uVar4) {
      if (DAT_0007c5e0[3] < uVar4) {
        if (uVar3 == 0) {
          *DAT_0007c8e0 = 0;
          FUN_0007b568(4);
          iVar6 = FUN_0001a898();
          *(int *)(DAT_0007c8e4 + 0x18) = iVar6 + 100;
          FUN_00040c88(3,DAT_0007c8f0,DAT_0007c8ec,0x2b5,DAT_0007c8e8);
          uVar7 = 4;
        }
        else {
          *DAT_0007c610 = 0;
          FUN_00040c88(3,DAT_0007c5fc,DAT_0007c5f8,699,DAT_0007c620);
          iVar6 = FUN_0001a898();
          DAT_0007c5e0[3] = iVar6 + 10000;
        }
      }
      else if (*DAT_0007c5f0 != 0) {
        iVar6 = FUN_0007bb68(uVar3);
        if (iVar6 == 1) {
          iVar6 = FUN_0007bbe0();
          if (iVar6 == 1) {
            *DAT_0007c610 = 0;
            *DAT_0007c614 = 0;
            FUN_0007b568(2);
            iVar6 = FUN_0001a898();
            DAT_0007c5e0[4] = iVar6 + 100;
            FUN_00040c88(3,DAT_0007c5fc,DAT_0007c5f8,0x291,DAT_0007c618);
            uVar7 = 2;
          }
          else {
            uVar7 = 1;
          }
        }
        else if ((((((uVar3 & 1) == 0) ||
                   (((iVar6 = FUN_0005f234(), iVar6 != 1 && (iVar6 = FUN_0005fdf8(), iVar6 != 1)) &&
                    (iVar6 = FUN_00041d7c(), iVar6 != 1)))) &&
                  (((uVar3 & 0x10) == 0 || (iVar6 = FUN_00041d7c(), iVar6 != 1)))) &&
                 (((uVar3 & 0x400) == 0 || (iVar6 = FUN_00041d7c(), iVar6 != 1)))) &&
                ((uVar3 & 0x7b8e) == 0)) {
          FUN_00040c88(3,DAT_0007c5fc,DAT_0007c5f8,0x2a9,DAT_0007c60c);
        }
        else {
          *DAT_0007c610 = 0;
          FUN_0007b568(3);
          iVar6 = FUN_0001a898();
          DAT_0007c5e0[5] = iVar6 + 15000;
          FUN_00040c88(3,DAT_0007c5fc,DAT_0007c5f8,0x29b,DAT_0007c61c);
          uVar7 = 3;
        }
      }
    }
    *DAT_0007c5dc = uVar7;
    break;
  case 2:
    uVar4 = FUN_0001a898();
    FUN_0007ba2c();
    FUN_0007c094();
    if ((*(uint *)(DAT_0007c9b4 + 0x10) <= uVar4) && ((*DAT_0007c9b8 & 0x415) == 0)) {
      *DAT_0007c9c0 = 0;
      FUN_0005a01c(7,1);
      FUN_0008230c(2);
      FUN_0007b568(3);
      iVar6 = FUN_0001a898();
      *(int *)(DAT_0007c9b4 + 0x14) = iVar6 + 15000;
      FUN_00040c88(3,DAT_0007c9cc,DAT_0007c9c8,0x2d5,DAT_0007c9c4);
      FUN_0005d378();
      uVar7 = 3;
    }
    *DAT_0007c9bc = uVar7;
    break;
  case 3:
    uVar4 = FUN_0001a898();
    uVar5 = FUN_0007ba2c();
    FUN_0007ba2c();
    FUN_0007c094();
    if ((*DAT_0007c8f4 == '\x01') && (iVar6 = FUN_00042730(), iVar6 == 1)) {
      FUN_00046c50();
      *DAT_0007c8f4 = '\0';
      FUN_00040c88(3,DAT_0007c8f0,DAT_0007c8ec,0x2ef,DAT_0007c904);
    }
    if (uVar4 < *(uint *)(DAT_0007c8e4 + 0x14)) {
      iVar6 = FUN_0007bb68(uVar5);
      if (iVar6 == 1) {
        iVar6 = FUN_0007bbe0();
        if (iVar6 == 1) {
          *DAT_0007c8e0 = 0;
          *DAT_0007c8fc = 0;
          FUN_0007b568(2);
          iVar6 = FUN_0001a898();
          *(int *)(DAT_0007c8e4 + 0x10) = iVar6 + 100;
          FUN_00040c88(3,DAT_0007c8f0,DAT_0007c8ec,0x352,DAT_0007c900);
          uVar7 = 2;
        }
      }
      else {
        iVar6 = FUN_0007bbc4();
        if ((iVar6 == 1) && (iVar6 = FUN_0007bbe0(), iVar6 == 1)) {
          FUN_00079578(8);
          *DAT_0007c8e0 = 0;
          *DAT_0007c8fc = 0;
          FUN_0007b568(2);
          iVar6 = FUN_0001a898();
          *(int *)(DAT_0007c8e4 + 0x10) = iVar6 + 100;
          FUN_00040c88(3,DAT_0007c8f0,DAT_0007c8ec,0x362,DAT_0007c900);
          uVar7 = 2;
        }
      }
    }
    else {
      iVar6 = FUN_0005fdf8();
      if (iVar6 == 1) {
        uVar4 = 0x414;
      }
      else {
        iVar6 = FUN_0005f234();
        uVar4 = 0x414;
        if (iVar6 != 1) {
          uVar4 = 0x415;
        }
      }
      iVar6 = FUN_00041d7c();
      if (iVar6 == 1) {
        uVar4 = 0;
      }
      if (((((uVar4 | 0x698e) & *DAT_0007c8f8) == 0) && (*DAT_0007c8fc != 0)) &&
         (iVar6 = FUN_0007b9a4(), iVar6 == 0)) {
        iVar6 = FUN_0005fdf8();
        if (iVar6 == 1) {
          FUN_0007bff0(0);
          FUN_0005f240(0);
          FUN_00040c88(3,DAT_0007c8f0,DAT_0007c8ec,0x2fe,DAT_0007c90c);
        }
        else {
          iVar6 = FUN_0005f234();
          if (iVar6 == 1) {
            FUN_0007bff0(0);
            FUN_00040c88(3,DAT_0007c8f0,DAT_0007c8ec,0x303,DAT_0007c910);
          }
          else {
            iVar6 = FUN_00041d7c();
            if (iVar6 == 1) {
              *DAT_0007c8f8 = *DAT_0007c8f8 & 0xfffffbea;
              FUN_00040c88(3,DAT_0007c8f0,DAT_0007c8ec,0x30d,DAT_0007c914);
            }
          }
        }
        *DAT_0007c8e0 = 0;
        FUN_0007b568(1);
        FUN_00040c88(3,DAT_0007c8f0,DAT_0007c8ec,0x311,DAT_0007c908);
        uVar7 = 1;
      }
      else {
        iVar6 = FUN_00041d7c();
        if ((iVar6 == 1) && ((*DAT_0007c8f8 & 0x415) != 0)) {
          *DAT_0007c8f8 = *DAT_0007c8f8 & 0xfffffbea;
          *DAT_0007c8e0 = 0;
          FUN_0007b568(1);
          FUN_00040c88(3,DAT_0007c8f0,DAT_0007c8ec,0x324,DAT_0007c918);
          uVar7 = 1;
        }
        else {
          iVar6 = FUN_0007bb68(uVar5);
          if (iVar6 == 1) {
            iVar6 = FUN_0007bbe0();
            if (iVar6 == 1) {
              *DAT_0007c8e0 = 0;
              *DAT_0007c8fc = 0;
              FUN_0007b568(2);
              iVar6 = FUN_0001a898();
              *(int *)(DAT_0007c8e4 + 0x10) = iVar6 + 100;
              FUN_00040c88(3,DAT_0007c8f0,DAT_0007c8ec,0x331,DAT_0007c900);
              uVar7 = 2;
            }
          }
          else {
            iVar6 = FUN_0007bbc4();
            if ((iVar6 == 1) && (iVar6 = FUN_0007bbe0(), iVar6 == 1)) {
              FUN_00079578(8);
              *DAT_0007c8e0 = 0;
              *DAT_0007c8fc = 0;
              FUN_0007b568(2);
              iVar6 = FUN_0001a898();
              *(int *)(DAT_0007c8e4 + 0x10) = iVar6 + 100;
              FUN_00040c88(3,DAT_0007c8f0,DAT_0007c8ec,0x341,DAT_0007c900);
              uVar7 = 2;
            }
          }
        }
      }
    }
    *DAT_0007c91c = uVar7;
    break;
  case 4:
    if (*DAT_0007c9b8 != 0) {
      *DAT_0007c9c0 = 0;
      FUN_00040c88(3,DAT_0007c9cc,DAT_0007c9c8,0x372,DAT_0007c9d0);
      uVar7 = 1;
    }
    *DAT_0007c9bc = uVar7;
  }
  return;
}


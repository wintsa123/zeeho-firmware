// 功能：功能未能确认；可见将 0 写入 *DAT_0007ea2c 的操作。
// rea decompile_all
// name: FUN_0007e730
// address: 0x7e730
// body: available
// range: 0x7e730-0x7e7a1 inclusive
// range: 0x7e820-0x7ea11 inclusive
// range: 0x7ea68-0x7ecfb inclusive
// range: 0x7ed5c-0x7ed6f inclusive
// range: 0x7edec-0x7f0dd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007e730(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (*(char *)(DAT_0007ea14 + 0xdc) == '\v') {
    if (param_1 == 3) {
      iVar2 = FUN_000416d8();
      uVar6 = FUN_00041c10();
      switch(uVar6) {
      case 0:
        *DAT_0007ea2c = 0;
        FUN_00046a30(0xe2);
        break;
      case 1:
        *DAT_0007ea2c = 1;
        FUN_00046a30(0xe2);
        break;
      case 2:
        *DAT_0007ea2c = 2;
        FUN_00046a30(0xe2);
        break;
      case 7:
        if ((*DAT_0007ea30 & 0xf0) == 0xb0) {
          if ((*(byte *)(DAT_0007ea34 + 3) & 0x20) == 0) {
            if (*DAT_0007ea40 == '\0') {
              FUN_0006bb10(4,1);
            }
            else if (*DAT_0007ea40 == '\x01') {
              FUN_0006bb10(4,0);
            }
            else {
              *DAT_0007ea44 = *DAT_0007ea44 & 0xfc | 2;
              FUN_00046a30(0xeb);
            }
          }
        }
        else if ((*DAT_0007ea30 & 0xf0) == 0xc0) {
          if ((*(byte *)(DAT_0007ea34 + 4) & 0x20) == 0) {
            if (*DAT_0007ea48 == '\0') {
              FUN_0006bfb4(4,1);
            }
            else if (*DAT_0007ea48 == '\x01') {
              FUN_0006bfb4(4,0);
            }
            else {
              *DAT_0007ea4c = *DAT_0007ea4c & 0xfc | 2;
              FUN_00046a30(0xec);
            }
          }
        }
        else if ((*(byte *)(DAT_0007ea34 + 1) & 0x10) == 0) {
          if (*DAT_0007ea38 == '\0') {
            FUN_0006990c(4,1);
          }
          else if (*DAT_0007ea38 == '\x01') {
            FUN_0006990c(4,0);
          }
          else {
            *DAT_0007ea3c = *DAT_0007ea3c & 0xfc | 2;
            FUN_00046a30(0xe4);
          }
        }
        break;
      case 9:
        *DAT_0007ea2c = 9;
        FUN_00046a30(0xe2);
        break;
      case 10:
        *DAT_0007ea50 = *DAT_0007ea50 & 0xfc | 1;
        FUN_00046a30(0xe8);
        break;
      case 0xb:
        *DAT_0007ea2c = 0xb;
        FUN_00046a30(0xe2);
        break;
      case 0xc:
        if (*DAT_0007ea54 == '\0') {
          FUN_00069244(4,1);
        }
        else if (*DAT_0007ea54 == '\x01') {
          FUN_00069244(4,0);
        }
        break;
      case 0xd:
        if ((*DAT_0007ea30 & 0xf0) == 0xb0) {
          if (-1 < *(char *)(DAT_0007ea34 + 2)) {
            cVar1 = *DAT_0007ea60;
            if (cVar1 == '\0') {
              FUN_0006b7a4(4,1);
            }
            else if (cVar1 == '\x01') {
              FUN_0006b7a4(4,2);
            }
            else if (cVar1 == '\x02') {
              FUN_0006b7a4(4,3);
            }
            else if (cVar1 == '\x03') {
              FUN_0006b7a4(4);
            }
            else if (cVar1 == '\x04') {
              FUN_0006b7a4(4,0);
            }
            else {
              *DAT_0007ea64 = *DAT_0007ea64 & 0xf8 | 5;
              FUN_00046a30(0xed);
            }
          }
        }
        else if ((*DAT_0007ea30 & 0xf0) == 0xc0) {
          if (-1 < *(char *)(DAT_0007ecfc + 3)) {
            cVar1 = *DAT_0007ed00;
            if (cVar1 == '\0') {
              FUN_0006bc40(4,1);
            }
            else if (cVar1 == '\x01') {
              FUN_0006bc40(4,2);
            }
            else if (cVar1 == '\x02') {
              FUN_0006bc40(4,3);
            }
            else if (cVar1 == '\x03') {
              FUN_0006bc40(4);
            }
            else if (cVar1 == '\x04') {
              FUN_0006bc40(4,0);
            }
            else {
              *DAT_0007ed04 = *DAT_0007ed04 & 0xf8 | 5;
              FUN_00046a30(0xee);
            }
          }
        }
        else if ((*(byte *)(DAT_0007ea34 + 1) & 2) == 0) {
          cVar1 = *DAT_0007ea58;
          if (cVar1 == '\0') {
            FUN_000696a8(4,1);
          }
          else if (cVar1 == '\x01') {
            FUN_000696a8(4,2);
          }
          else if (cVar1 == '\x02') {
            FUN_000696a8(4,0);
          }
          else {
            *DAT_0007ea5c = *DAT_0007ea5c | 3;
            FUN_00046a30(0xe5);
          }
        }
        break;
      case 0x12:
        FUN_000824b8(0xff,2);
        break;
      case 0x13:
        if ((*(byte *)(DAT_0007ecfc + 1) & 8) == 0) {
          if (*DAT_0007ed08 == '\0') {
            FUN_00069864(4,1);
          }
          else if (*DAT_0007ed08 == '\x01') {
            FUN_00069864(4,0);
          }
          else {
            *DAT_0007ed0c = *DAT_0007ed0c & 0xfc | 2;
            FUN_00046a30(0xe6);
          }
        }
        break;
      case 0x17:
        if (*DAT_0007ed10 == '\x01') {
          FUN_00069f00(4,0);
        }
        else if (*DAT_0007ed10 == '\0') {
          FUN_00069f00(4,1);
        }
        break;
      case 0x1a:
        if (iVar2 == 0) {
          cVar1 = *DAT_0007ed14;
          *DAT_0007ed18 = cVar1 == '\0';
          uVar6 = DAT_0007ed1c;
          if (cVar1 != '\0') {
            uVar6 = DAT_0007ed20;
          }
          FUN_00040c88(3,DAT_0007ed2c,DAT_0007ed28,0x44f,DAT_0007ed24,uVar6);
        }
        else {
          FUN_00040c88(3,DAT_0007ed2c,DAT_0007ed28,0x453,DAT_0007ed30);
        }
        break;
      case 0x1b:
        *DAT_0007ed34 = 0x1b;
        FUN_00046a30(0xe2);
        break;
      case 0x1d:
        *DAT_0007ed34 = 0x1d;
        FUN_00046a30(0xe2);
        break;
      case 0x1e:
        *DAT_0007ed34 = 0x1e;
        FUN_00046a30(0xe2);
      }
    }
    else if (param_1 == 4) {
      iVar2 = FUN_000416d8();
      iVar3 = FUN_00041c10();
      if (iVar3 == 0x1a) {
        uVar6 = DAT_0007ea18;
        if (iVar2 != 0) {
          uVar6 = DAT_0007ea1c;
        }
        FUN_00040c88(3,DAT_0007ea28,DAT_0007ea24,0x46f,DAT_0007ea20,uVar6);
        FUN_0006abac(iVar2 == 0);
      }
    }
  }
  else if (param_1 == 3) {
    iVar4 = FUN_000416d8();
    iVar5 = FUN_000416e8();
    iVar2 = iVar4;
    iVar3 = iVar5;
    FUN_00040c88(3,DAT_0007ed2c,DAT_0007ed28,0x84,DAT_0007ed38,iVar4,iVar5);
    if (iVar4 == 0) {
      if (iVar5 == 0) {
        *DAT_0007ed3c = '\0';
        FUN_00040c88(3,DAT_0007ed2c,DAT_0007ed28,0x95,DAT_0007ed4c,iVar2,iVar3);
      }
      else {
        *DAT_0007ed3c = '\x01';
        FUN_00040c88(3,DAT_0007ed2c,DAT_0007ed28,0x90,DAT_0007ed40,iVar2,iVar3);
      }
    }
    else {
      *DAT_0007ed3c = '\x02';
      FUN_00040c88(3,DAT_0007ed2c,DAT_0007ed28,0x89,DAT_0007ed48,iVar2,iVar3);
    }
    cVar1 = *DAT_0007ed3c;
    if (cVar1 == '\x01') {
      FUN_00068b94(0);
      FUN_0006abac(1);
      *DAT_0007ed18 = 0;
      FUN_00040c88(3,DAT_0007ed2c,DAT_0007ed28,0xb0,DAT_0007ed54,0,*DAT_0007ed14);
      *DAT_0007ed3c = '\x02';
    }
    else if (cVar1 == '\x02') {
      FUN_0006abac(0);
      FUN_00068b94(0);
      *DAT_0007ed14 = '\0';
      *DAT_0007ed18 = 0;
      FUN_00040c88(3,DAT_0007ed2c,DAT_0007ed28,0xba,DAT_0007ed58,0,0);
      *DAT_0007ed3c = '\0';
    }
    else if (cVar1 == '\0') {
      FUN_0006abac(0);
      FUN_00068b94(1);
      if (*DAT_0007ed14 == '\0') {
        *DAT_0007ed18 = 1;
      }
      else if (*DAT_0007ed14 == '\x01') {
        FUN_00040c88(3,DAT_0007ed2c,DAT_0007ed28,0xa5,DAT_0007ed50);
      }
      FUN_00040c88(3,DAT_0007ed2c,DAT_0007ed28,0xa8,DAT_0007ed44,*DAT_0007ed18,*DAT_0007ed14);
      *DAT_0007ed3c = '\x01';
    }
  }
  else if (param_1 == 4) {
    FUN_000416d8();
    uVar6 = FUN_00041c10();
    switch(uVar6) {
    case 0:
      *DAT_0007f0e0 = 0;
      FUN_00046a30(0xe2);
      break;
    case 1:
      *DAT_0007f0e0 = 1;
      FUN_00046a30(0xe2);
      break;
    case 2:
      *DAT_0007f0e0 = 2;
      FUN_00046a30(0xe2);
      break;
    case 7:
      if ((*DAT_0007f0e4 & 0xf0) == 0xb0) {
        if (*DAT_0007f0f0 == '\0') {
          FUN_0006bb10(4,1);
        }
        else if (*DAT_0007f0f0 == '\x01') {
          FUN_0006bb10(4,0);
        }
        else {
          *DAT_0007f0f4 = *DAT_0007f0f4 & 0xfc | 2;
          FUN_00046a30(0xeb);
        }
      }
      else if ((*DAT_0007f0e4 & 0xf0) == 0xc0) {
        if (*DAT_0007f0f8 == '\0') {
          FUN_0006bfb4(4,1);
        }
        else if (*DAT_0007f0f8 == '\x01') {
          FUN_0006bfb4(4,0);
        }
        else {
          *DAT_0007f0fc = *DAT_0007f0fc & 0xfc | 2;
          FUN_00046a30(0xec);
        }
      }
      else if (*DAT_0007f0e8 == '\0') {
        FUN_0006990c(4,1);
      }
      else if (*DAT_0007f0e8 == '\x01') {
        FUN_0006990c(4,0);
      }
      else {
        *DAT_0007f0ec = *DAT_0007f0ec & 0xfc | 2;
        FUN_00046a30(0xe4);
      }
      break;
    case 9:
      *DAT_0007f0e0 = 9;
      FUN_00046a30(0xe2);
      break;
    case 10:
      *DAT_0007f100 = *DAT_0007f100 & 0xfc | 1;
      FUN_00046a30(0xe8);
      break;
    case 0xb:
      *DAT_0007f0e0 = 0xb;
      FUN_00046a30(0xe2);
      break;
    case 0xc:
      if (*DAT_0007f104 == '\0') {
        FUN_00069244(4,1);
      }
      else if (*DAT_0007f104 == '\x01') {
        FUN_00069244(4,0);
      }
      break;
    case 0xd:
      if ((*DAT_0007f0e4 & 0xf0) == 0xb0) {
        cVar1 = *DAT_0007f110;
        if (cVar1 == '\0') {
          FUN_0006b7a4(4,1);
        }
        else if (cVar1 == '\x01') {
          FUN_0006b7a4(4,2);
        }
        else if (cVar1 == '\x02') {
          FUN_0006b7a4(4,3);
        }
        else if (cVar1 == '\x03') {
          FUN_0006b7a4(4);
        }
        else if (cVar1 == '\x04') {
          FUN_0006b7a4(4,0);
        }
        else {
          *DAT_0007f114 = *DAT_0007f114 & 0xf8 | 5;
          FUN_00046a30(0xed);
        }
      }
      else if ((*DAT_0007f0e4 & 0xf0) == 0xc0) {
        cVar1 = *DAT_0007f118;
        if (cVar1 == '\0') {
          FUN_0006bc40(4,1);
        }
        else if (cVar1 == '\x01') {
          FUN_0006bc40(4,2);
        }
        else if (cVar1 == '\x02') {
          FUN_0006bc40(4,3);
        }
        else if (cVar1 == '\x03') {
          FUN_0006bc40(4);
        }
        else if (cVar1 == '\x04') {
          FUN_0006bc40(4,0);
        }
        else {
          *DAT_0007f11c = *DAT_0007f11c & 0xf8 | 5;
          FUN_00046a30(0xee);
        }
      }
      else {
        cVar1 = *DAT_0007f108;
        if (cVar1 == '\0') {
          FUN_000696a8(4,1);
        }
        else if (cVar1 == '\x01') {
          FUN_000696a8(4,2);
        }
        else if (cVar1 == '\x02') {
          FUN_000696a8(4,0);
        }
        else {
          *DAT_0007f10c = *DAT_0007f10c | 3;
          FUN_00046a30(0xe5);
        }
      }
      break;
    case 0x11:
      *DAT_0007f0e0 = 0x11;
      FUN_00046a30(0xe2);
      break;
    case 0x12:
      FUN_000824b8(0xff,2);
      break;
    case 0x13:
      if (*DAT_0007f120 == '\0') {
        FUN_00069864(4,1);
      }
      else if (*DAT_0007f120 == '\x01') {
        FUN_00069864(4,0);
      }
      else {
        *DAT_0007f124 = *DAT_0007f124 & 0xfc | 2;
        FUN_00046a30(0xe6);
      }
      break;
    case 0x17:
      if (*DAT_0007f128 == '\x01') {
        FUN_00069f00(4,0);
      }
      else if (*DAT_0007f128 == '\0') {
        FUN_00069f00(4,1);
      }
      break;
    case 0x1b:
      *DAT_0007f0e0 = 0x1b;
      FUN_00046a30(0xe2);
      break;
    case 0x1d:
      *DAT_0007f0e0 = 0x1d;
      FUN_00046a30(0xe2);
      break;
    case 0x1e:
      *DAT_0007f0e0 = 0x1e;
      FUN_00046a30(0xe2);
    }
  }
  return;
}


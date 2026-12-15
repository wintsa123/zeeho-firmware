// 功能：功能未能确认；根据 bVar2 分派处理分支。
// rea decompile_all
// name: FUN_1003f130
// address: 0x1003f130
// body: available
// range: 0x1003f130-0x1003f16f inclusive
// range: 0x1003f17a-0x1003f2d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003f2c6 to 0x1003f2dc FUN_1003f2dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003f130(int param_1,uint param_2,ushort *param_3,uint param_4)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  code *pcVar10;
  ushort *puVar11;
  uint local_2c;
  
  puVar11 = param_3;
  local_2c = param_4;
  iVar4 = FUN_10045190();
  iVar6 = DAT_1003f2d4;
  if (param_1 != 0xc35) {
    *(char *)(DAT_1003f2d4 + 0x21) = *(char *)(DAT_1003f2d4 + 0x21) + -1;
  }
  iVar1 = DAT_1003f2d8;
  if (iVar4 == 0) {
    param_3 = (ushort *)0x0;
    uVar8 = 1;
    iVar4 = 0;
    goto LAB_1003f2c0;
  }
  if (*(char *)(iVar6 + 0x21) < '\0') {
    param_3 = (ushort *)0x0;
    uVar8 = 7;
    goto LAB_1003f2c0;
  }
  uVar9 = 0xff;
  bVar2 = *(byte *)(iVar4 + 2) & 0xf;
  switch(bVar2) {
  case 0:
  case 4:
    uVar9 = 0;
    break;
  case 1:
  case 3:
  case 5:
  case 6:
    if (bVar2 == 6) {
      if (5 < param_2) {
        iVar6 = 0;
        do {
          iVar7 = iVar6 * 7 + iVar1;
          if ((*(char *)(iVar7 + 0x26) != '\0') &&
             (iVar7 = FUN_100381c6(param_3,iVar7 + 0x27,6), iVar7 == 0)) {
            uVar3 = (short)iVar6 * 0x100 + 1;
            goto LAB_1003f206;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < 5);
        goto LAB_1003f208;
      }
    }
    else {
      if (1 < param_2) {
        uVar5 = (uint)*param_3;
        if ((uVar5 < 0xe) && (*(char *)(DAT_1003f2d8 + uVar5 + 0x18) != '\0')) {
          uVar9 = uVar5 * 0x100 + 4 & 0xffff;
        }
        uVar5 = uVar5 & 0xfffffcff;
        if ((uVar5 - 0x80 < 5) && (*(char *)(DAT_1003f2d8 + uVar5 * 7 + -0x35a) == '\x02')) {
          uVar3 = (short)uVar5 * 0x100 + 0x8001;
LAB_1003f206:
          uVar9 = (uint)uVar3;
        }
LAB_1003f208:
        if (uVar9 != 0xff) break;
      }
      if (bVar2 == 3) {
        uVar8 = 2;
        goto LAB_1003f2c0;
      }
    }
    uVar8 = 1;
LAB_1003f2c0:
    FUN_1003f2dc(iVar4,param_1,uVar8,param_3);
    return;
  case 2:
    uVar9 = 3;
    break;
  case 7:
    uVar9 = 2;
    break;
  case 8:
    uVar9 = 5;
    break;
  default:
    goto LAB_1003f2a4;
  }
  local_2c = local_2c & 0xffff0000;
  if ((param_2 == 0) || (pcVar10 = *(code **)(iVar4 + 4), pcVar10 == (code *)0x0)) {
LAB_1003f25e:
    iVar6 = FUN_100489c0(0x1105,uVar9,param_1,local_2c & 0xffff);
    if (iVar6 != 0) {
      if (((short)local_2c != 0) && (pcVar10 = *(code **)(iVar4 + 4), pcVar10 != (code *)0x0)) {
        if ((int)((uint)*(byte *)(iVar4 + 2) << 0x19) < 0) {
          (*pcVar10)(iVar6,param_3,&local_2c,param_2);
        }
        else {
          FUN_1003b8ae(iVar6,param_3,&local_2c,param_2,pcVar10);
        }
      }
      FUN_10048a00(iVar6);
      return;
    }
    uVar8 = 7;
  }
  else {
    if ((int)((uint)*(byte *)(iVar4 + 2) << 0x19) < 0) {
      bVar2 = (*pcVar10)(0,param_3,&local_2c,param_2,puVar11);
      uVar5 = (uint)bVar2;
    }
    else {
      uVar5 = FUN_1003b8ae(0,param_3,&local_2c,param_2,pcVar10);
    }
    if (uVar5 != 1) goto LAB_1003f25e;
    uVar8 = 0x12;
  }
  FUN_1003f2dc(iVar4,param_1,uVar8,0);
LAB_1003f2a4:
  return;
}


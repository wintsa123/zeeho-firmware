// 功能：功能未能确认；检查条件 param_4 == 0。
// rea decompile_all
// name: FUN_0101bb34
// address: 0x101bb34
// body: available
// range: 0x101bb34-0x101bc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0101bb34(undefined4 *param_1,byte *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  int extraout_r1;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *local_24;
  
  pbVar8 = param_2;
  do {
    pbVar3 = pbVar8;
    uVar7 = (uint)*pbVar3;
    pbVar8 = pbVar3 + 1;
    bVar5 = *(byte *)(DAT_0101bc34 + uVar7) & 8;
  } while ((*(byte *)(DAT_0101bc34 + uVar7) & 8) != 0);
  if (uVar7 == 0x2d) {
    uVar7 = (uint)*pbVar8;
    bVar5 = bVar5 + 1;
    pbVar8 = pbVar3 + 2;
  }
  else if (uVar7 == 0x2b) {
    uVar7 = (uint)*pbVar8;
    pbVar8 = pbVar3 + 2;
  }
  if (param_4 == 0) {
    if (uVar7 != 0x30) {
      param_4 = 10;
      goto LAB_0101bb7e;
    }
  }
  else if ((param_4 != 0x10) || (uVar7 != 0x30)) goto LAB_0101bb7e;
  if ((*pbVar8 & 0xdf) == 0x58) {
    param_4 = 0x10;
    uVar7 = (uint)pbVar8[1];
    pbVar8 = pbVar8 + 2;
  }
  else {
    uVar7 = 0x30;
    if (param_4 == 0) {
      param_4 = 8;
    }
  }
LAB_0101bb7e:
  uVar1 = FUN_01004c44(0xffffffff,param_4);
  FUN_01004d50(0xffffffff,param_4);
  iVar6 = 0;
  uVar2 = 0;
  do {
    uVar4 = uVar7 - 0x30;
    if (9 < uVar4) {
      if (uVar7 - 0x41 < 0x1a) {
        uVar4 = uVar7 - 0x37;
      }
      else {
        if (0x19 < uVar7 - 0x61) break;
        uVar4 = uVar7 - 0x57;
      }
    }
    if (param_4 <= (int)uVar4) break;
    if (iVar6 < 0) {
      iVar6 = -1;
    }
    else {
      iVar6 = -1;
      if ((uVar2 <= uVar1) && ((uVar1 != uVar2 || (iVar6 = -1, (int)uVar4 <= extraout_r1)))) {
        iVar6 = 1;
        uVar2 = uVar4 + param_4 * uVar2;
      }
    }
    uVar7 = (uint)*pbVar8;
    pbVar8 = pbVar8 + 1;
  } while( true );
  if (iVar6 < 0) {
    uVar2 = 0xffffffff;
    *param_1 = 0x22;
    if (param_3 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    if (bVar5 != 0) {
      uVar2 = -uVar2;
    }
    if (param_3 == (undefined4 *)0x0) {
      return uVar2;
    }
    local_24 = param_2;
    if (iVar6 == 0) goto LAB_0101bc1c;
  }
  local_24 = pbVar8 + -1;
LAB_0101bc1c:
  *param_3 = local_24;
  return uVar2;
}


// 功能：功能未能确认；检查条件 param_3 == 0x3e。
// rea decompile_all
// name: FUN_0003bc22
// address: 0x3bc22
// body: available
// range: 0x3bc22-0x3bf2d inclusive
// range: 0x3bf54-0x3bfa5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003bc22(undefined4 param_1,byte *param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  byte *pbVar6;
  byte local_1c [10];
  byte abStack_12 [6];
  
  if (param_3 == 0x3e) {
    if ((byte)(param_2[0x1d] - 1) < 2) {
      FUN_00040c88(4,DAT_0003bf38,DAT_0003bf34,0xd73,DAT_0003bf30,param_2[0x1d],*param_2,
                   *(undefined2 *)(param_2 + 0x15),param_2[0x17],param_2[0x18],param_2[0x19],
                   param_2[0x1a],param_2[0x1b],param_2[0x1c]);
      if (param_2[0x1d] == 1) {
        *(byte *)(DAT_0003bf3c + 3) = *(byte *)(DAT_0003bf3c + 3) | 0x40;
        pcVar1 = DAT_0003bf4c;
        *DAT_0003bf4c = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = (char)param_1;
        if (*param_2 < 5) {
          FUN_0006b814(param_1);
          *DAT_0003bf4c = *DAT_0003bf4c + '\x01';
        }
        pbVar4 = local_1c;
        pbVar6 = param_2;
        do {
          if (100 < pbVar6[2]) goto LAB_0003bdfa;
          pbVar3 = pbVar4 + 1;
          *pbVar4 = pbVar6[2];
          pbVar6 = pbVar6 + 2;
          pbVar4 = pbVar3;
        } while (abStack_12 != pbVar3);
        FUN_00040c88(4,DAT_0003bf38,DAT_0003bf34,0xd91,DAT_0003bf44,local_1c[0],local_1c[1],
                     local_1c[2],local_1c[3],local_1c[4],local_1c[5],local_1c[6],local_1c[7],
                     local_1c[8],local_1c[9]);
        FUN_0006b924(param_1,local_1c);
        *DAT_0003bf4c = *DAT_0003bf4c + '\x01';
LAB_0003bdfa:
        bVar5 = *(byte *)(DAT_0003bf48 + 0xdd) & 0x3c;
        if (bVar5 == 0x10) {
          if (*(ushort *)(param_2 + 0x15) < 1000) {
            FUN_0006b99c(param_1);
            *DAT_0003bf4c = *DAT_0003bf4c + '\x01';
          }
        }
        else if ((bVar5 == 0x18) && (param_2[0x17] < 0x65)) {
          FUN_0006ba14(param_1);
          *DAT_0003bf4c = *DAT_0003bf4c + '\x01';
        }
        if (param_2[0x18] < 6) {
          FUN_0006ba8c(param_1);
          *DAT_0003bf4c = *DAT_0003bf4c + '\x01';
        }
        if (param_2[0x19] < 2) {
          FUN_0006bb08(param_1);
          *DAT_0003bf4c = *DAT_0003bf4c + '\x01';
        }
        if (param_2[0x1b] < 2) {
          FUN_0006bb84(param_1);
          *DAT_0003bf4c = *DAT_0003bf4c + '\x01';
        }
        if (param_2[0x1e] != 0) {
          FUN_0006b79c(param_1,param_2 + 0x1e);
          *DAT_0003bf4c = *DAT_0003bf4c + '\x01';
        }
        uVar2 = DAT_0003bf50;
        if (*DAT_0003bf4c == '\0') {
          *(byte *)(DAT_0003bf3c + 3) = *(byte *)(DAT_0003bf3c + 3) & 0xbf;
          FUN_00077024(param_1,1);
        }
        else {
          FUN_0002d684(DAT_0003bf50);
          FUN_0002d61c(uVar2,2000);
        }
      }
      else {
        *(byte *)(DAT_0003bf3c + 4) = *(byte *)(DAT_0003bf3c + 4) | 0x40;
        pcVar1 = DAT_0003bf40;
        *DAT_0003bf40 = '\0';
        pcVar1[1] = '\0';
        pcVar1[2] = '\0';
        pcVar1[3] = (char)param_1;
        if (*param_2 < 5) {
          FUN_0006bcb4(param_1);
          *DAT_0003bf40 = *DAT_0003bf40 + '\x01';
        }
        pbVar4 = local_1c;
        pbVar6 = param_2;
        do {
          if (100 < pbVar6[2]) goto LAB_0003bd12;
          pbVar3 = pbVar4 + 1;
          *pbVar4 = pbVar6[2];
          pbVar6 = pbVar6 + 2;
          pbVar4 = pbVar3;
        } while (pbVar3 != abStack_12);
        FUN_00040c88(4,DAT_0003bf38,DAT_0003bf34,0xde7,DAT_0003bf44,local_1c[0],local_1c[1],
                     local_1c[2],local_1c[3],local_1c[4],local_1c[5],local_1c[6],local_1c[7],
                     local_1c[8],local_1c[9]);
        FUN_0006bdc8(param_1,local_1c);
        *DAT_0003bf40 = *DAT_0003bf40 + '\x01';
LAB_0003bd12:
        bVar5 = *(byte *)(DAT_0003bf48 + 0xdd) & 0x3c;
        if (bVar5 == 0x10) {
          if (*(ushort *)(param_2 + 0x15) < 1000) {
            FUN_0006be40(param_1);
            *DAT_0003bf40 = *DAT_0003bf40 + '\x01';
          }
        }
        else if ((bVar5 == 0x18) && (param_2[0x17] < 0x65)) {
          FUN_0006beb8(param_1);
          *DAT_0003bf40 = *DAT_0003bf40 + '\x01';
        }
        if (param_2[0x18] < 6) {
          FUN_0006bf30(param_1);
          *DAT_0003bf40 = *DAT_0003bf40 + '\x01';
        }
        if (param_2[0x19] < 2) {
          FUN_0006bfac(param_1);
          *DAT_0003bfa8 = *DAT_0003bfa8 + '\x01';
        }
        if (param_2[0x1b] < 2) {
          FUN_0006c028(param_1);
          *DAT_0003bfa8 = *DAT_0003bfa8 + '\x01';
        }
        if (param_2[0x1e] != 0) {
          FUN_0006bc38(param_1,param_2 + 0x1e);
          *DAT_0003bfa8 = *DAT_0003bfa8 + '\x01';
        }
        uVar2 = DAT_0003bfac;
        if (*DAT_0003bf40 == '\0') {
          *(byte *)(DAT_0003bf3c + 4) = *(byte *)(DAT_0003bf3c + 4) & 0xbf;
          FUN_00077024(param_1,1);
        }
        else {
          FUN_0002d684(DAT_0003bfac);
          FUN_0002d61c(uVar2,2000);
        }
      }
    }
    else {
      FUN_00077024(param_1,0x79);
    }
  }
  else {
    FUN_00077024(param_1,0x78);
  }
  return;
}


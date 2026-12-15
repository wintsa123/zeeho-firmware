// 功能：功能未能确认；函数体调用了 FUN_0102a67a、FUN_0102a7c2。
// rea decompile_all
// name: FUN_0102c388
// address: 0x102c388
// body: available
// range: 0x102c388-0x102c755 inclusive
// range: 0x102c75c-0x102c8ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102c388(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 auStack_124 [9];
  uint auStack_100 [9];
  undefined1 auStack_dc [12];
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined1 auStack_b8 [12];
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  undefined1 auStack_94 [12];
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  undefined1 auStack_70 [12];
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined1 auStack_4c [12];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  if (((((((*param_2 == 0 && param_2[1] == 0) && param_2[2] == 0) && param_2[3] == 0) &&
        param_2[4] == 0) && param_2[5] == 0) && param_2[6] == 0) && param_2[7] == 0) {
    *param_1 = 1;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 1;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
  }
  else {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
    param_1[4] = param_3[4];
    param_1[5] = param_3[5];
    param_1[6] = param_3[6];
    param_1[7] = param_3[7];
    param_1[8] = param_3[8];
    param_1[9] = param_3[9];
    param_1[10] = param_3[10];
    param_1[0xb] = param_3[0xb];
    param_1[0xc] = param_3[0xc];
    param_1[0xd] = param_3[0xd];
    param_1[0xe] = param_3[0xe];
    param_1[0xf] = param_3[0xf];
    param_1[0x10] = param_3[0x10];
    param_1[0x11] = param_3[0x11];
    param_1[0x12] = 1;
    param_1[0x13] = 0;
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    if ((*param_2 != 1) ||
       ((((((param_2[1] != 0 || param_2[2] != 0) || param_2[3] != 0) || param_2[4] != 0) ||
         param_2[5] != 0) || param_2[6] != 0) || param_2[7] != 0)) {
      FUN_0102a67a(auStack_100,param_2);
      FUN_0102a7c2(auStack_100,param_2);
      iVar1 = FUN_0102c360(auStack_100);
      uVar4 = iVar1 - 2;
      FUN_0102a914(auStack_124,DAT_0102c758,param_3 + 9);
      do {
        uVar5 = uVar4 >> 5;
        uVar6 = 1 << (uVar4 & 0x1f);
        uVar4 = uVar4 - 1;
        puVar7 = param_1 + 9;
        FUN_0102a67a(auStack_4c,puVar7);
        if ((local_2c != 0) ||
           ((local_30 == -1 &&
            ((((local_34 != 0 || (local_38 != 0)) || (local_3c != 0)) || (local_40 != 0)))))) {
          FUN_0102a914(auStack_4c,auStack_4c,DAT_0102c758);
        }
        puVar2 = param_1 + 0x12;
        FUN_0102a9f0(auStack_70,puVar2,puVar2);
        FUN_0102a9f0(puVar2,puVar2,auStack_4c);
        iVar1 = FUN_0102a72c(param_1,auStack_70);
        if (iVar1 == 0) {
          FUN_0102a914(auStack_94,DAT_0102c758,auStack_70);
          FUN_0102a7c2(auStack_94,param_1);
        }
        else {
          FUN_0102a914(auStack_94,param_1,auStack_70);
        }
        FUN_0102a7c2(auStack_70,param_1);
        if ((local_50 != 0) ||
           ((local_54 == -1 &&
            (((local_58 != 0 || (local_5c != 0)) || ((local_60 != 0 || (local_64 != 0)))))))) {
          FUN_0102a914(auStack_70,auStack_70,DAT_0102c758);
        }
        FUN_0102a9f0(auStack_70,auStack_70,auStack_94);
        FUN_0102a67a(auStack_94,auStack_70);
        if ((local_74 != 0) ||
           ((local_78 == -1 &&
            (((local_7c != 0 || (local_80 != 0)) || ((local_84 != 0 || (local_88 != 0)))))))) {
          FUN_0102a914(auStack_94,auStack_94,DAT_0102c758);
        }
        FUN_0102a7c2(auStack_70,auStack_94);
        if ((local_50 != 0) ||
           ((local_54 == -1 &&
            ((((local_58 != 0 || (local_5c != 0)) || (local_60 != 0)) || (local_64 != 0)))))) {
          FUN_0102a914(auStack_70,auStack_70,DAT_0102c758);
        }
        FUN_0102a9f0(auStack_94,auStack_70);
        FUN_0102a9f0(auStack_4c,auStack_4c,puVar7);
        FUN_0102a67a(auStack_b8,auStack_4c);
        if ((local_98 != 0) ||
           ((local_9c == -1 &&
            (((local_a0 != 0 || (local_a4 != 0)) || ((local_a8 != 0 || (local_ac != 0)))))))) {
          FUN_0102a914(auStack_b8,auStack_b8,DAT_0102c758);
        }
        FUN_0102a9f0(auStack_4c,auStack_4c,auStack_b8);
        FUN_0102a9f0(auStack_b8,auStack_b8,param_1);
        FUN_0102a67a(auStack_dc,auStack_b8);
        if ((local_bc != 0) ||
           ((local_c0 == -1 &&
            (((local_c4 != 0 || (local_c8 != 0)) || ((local_cc != 0 || (local_d0 != 0)))))))) {
          FUN_0102a914(auStack_dc,auStack_dc,DAT_0102c758);
        }
        iVar1 = FUN_0102a72c(auStack_94,auStack_dc);
        if (iVar1 == 0) {
          FUN_0102a914(param_1,DAT_0102c758,auStack_dc);
          FUN_0102a7c2(param_1,auStack_94);
        }
        else {
          FUN_0102a914(param_1,auStack_94,auStack_dc);
        }
        iVar1 = FUN_0102a72c(auStack_b8,param_1);
        if (iVar1 == 0) {
          FUN_0102a880(auStack_b8);
        }
        FUN_0102a914(auStack_b8,auStack_b8,param_1);
        FUN_0102a9f0(auStack_b8,auStack_b8,auStack_70);
        iVar1 = FUN_0102a72c(auStack_b8,auStack_4c);
        if (iVar1 == 0) {
          FUN_0102a914(puVar7,DAT_0102c758,auStack_4c);
          FUN_0102a7c2(puVar7,auStack_b8);
        }
        else {
          FUN_0102a914(puVar7,auStack_b8,auStack_4c);
        }
        uVar3 = auStack_100[uVar5] & uVar6;
        if ((uVar6 & param_2[uVar5]) != uVar3) {
          FUN_0102a9f0(auStack_70,puVar2,puVar2);
          FUN_0102a9f0(auStack_b8,param_3,auStack_70);
          iVar1 = FUN_0102a72c(auStack_b8,param_1);
          if (iVar1 == 0) {
            FUN_0102a880(auStack_b8);
          }
          FUN_0102a914(auStack_b8,auStack_b8,param_1);
          FUN_0102a9f0(auStack_4c,puVar2,auStack_70);
          FUN_0102a9f0(puVar2,puVar2,auStack_b8);
          if (uVar3 == 0) {
            puVar2 = auStack_124;
          }
          else {
            puVar2 = param_3 + 9;
          }
          FUN_0102a9f0(auStack_94,puVar2,auStack_4c);
          FUN_0102a9f0(auStack_4c,auStack_b8);
          FUN_0102a9f0(auStack_70,auStack_4c,auStack_b8);
          FUN_0102a9f0(auStack_4c,auStack_4c,param_1);
          iVar1 = FUN_0102a72c(auStack_94,puVar7);
          if (iVar1 == 0) {
            FUN_0102a914(auStack_dc,DAT_0102c900,puVar7);
            FUN_0102a7c2(auStack_dc,auStack_94);
          }
          else {
            FUN_0102a914(auStack_dc,auStack_94,puVar7);
          }
          FUN_0102a9f0(auStack_94,auStack_dc);
          FUN_0102a67a(auStack_b8,auStack_4c);
          if ((local_98 != 0) ||
             ((local_9c == -1 &&
              ((((local_a0 != 0 || (local_a4 != 0)) || (local_a8 != 0)) || (local_ac != 0)))))) {
            FUN_0102a914(auStack_b8,auStack_b8,DAT_0102c900);
          }
          FUN_0102a7c2(auStack_b8,auStack_70);
          if ((local_98 != 0) ||
             ((local_9c == -1 &&
              (((local_a0 != 0 || (local_a4 != 0)) || ((local_a8 != 0 || (local_ac != 0)))))))) {
            FUN_0102a914(auStack_b8,auStack_b8,DAT_0102c900);
          }
          iVar1 = FUN_0102a72c(auStack_94,auStack_b8);
          if (iVar1 == 0) {
            FUN_0102a914(param_1,DAT_0102c900,auStack_b8);
            FUN_0102a7c2(param_1,auStack_94);
          }
          else {
            FUN_0102a914(param_1,auStack_94,auStack_b8);
          }
          iVar1 = FUN_0102a72c(auStack_4c,param_1);
          if (iVar1 == 0) {
            FUN_0102a880(auStack_4c);
          }
          FUN_0102a914(auStack_4c,auStack_4c,param_1);
          FUN_0102a9f0(auStack_4c,auStack_4c,auStack_dc);
          FUN_0102a9f0(auStack_70,auStack_70,puVar7);
          iVar1 = FUN_0102a72c(auStack_4c,auStack_70);
          if (iVar1 == 0) {
            FUN_0102a914(puVar7,DAT_0102c900,auStack_70);
            FUN_0102a7c2(puVar7,auStack_4c);
          }
          else {
            FUN_0102a914(puVar7,auStack_4c,auStack_70);
          }
        }
      } while (uVar4 != 0);
    }
  }
  return;
}


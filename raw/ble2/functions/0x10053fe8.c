// 功能：功能未能确认；可见将 1 写入 iVar13 偏移 0x9e 处的操作。
// rea decompile_all
// name: FUN_10053fe8
// address: 0x10053fe8
// body: available
// range: 0x10053fe8-0x100541b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053fe8(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  short *psVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;
  uint local_2c;
  
  iVar13 = *(int *)(DAT_100541b8 + param_1 * 4);
  local_2c = param_4;
  do {
    if (1 < *(byte *)(iVar13 + 0xa5)) {
LAB_10054050:
      if ((*(char *)(iVar13 + 0xa5) != '\0') && (*(char *)(iVar13 + 0x9e) == '\0')) {
        *(undefined1 *)(iVar13 + 0x9e) = 1;
      }
      return;
    }
    cVar5 = *(char *)(iVar13 + 0xa4) + *(char *)(iVar13 + 0x92) * '\x02';
    iVar7 = FUN_1003b2c2(iVar13 + 0x44);
    if (iVar7 == 0) {
      bVar15 = *(char *)(iVar13 + 0x95) == '\x04';
      do {
        if (bVar15) goto LAB_10054050;
        puVar8 = *(undefined2 **)(iVar13 + 0xe0);
        uVar14 = 1;
        if ((puVar8 != (undefined2 *)0x0) && (*(char *)(puVar8 + 5) == '\0')) {
          cVar2 = *(char *)(puVar8 + 1);
          if ((cVar2 == '\x05') || (((cVar2 == '\x06' || (cVar2 == '\a')) || (cVar2 == '\b'))))
          goto LAB_10054050;
          uVar3 = *puVar8;
          FUN_1003dc40(cVar5,*(byte *)((int)puVar8 + 7) & 0xf);
          FUN_1003dcd8(cVar5,0,uVar3,1,1);
          FUN_1003dac4(cVar5,*(undefined2 *)(*(int *)(iVar13 + 0xe0) + 8));
          goto LAB_100540c8;
        }
        if (*(char *)(iVar13 + 0xa2) == '\0') goto LAB_10054050;
        sVar6 = *(short *)(iVar13 + 0x8a);
        if (sVar6 != 0) break;
        while (iVar7 = FUN_1003b2c2(iVar13 + 0x4c), iVar7 != 0) {
          if ((*(ushort *)(iVar13 + 0x7e) == 0) || (iVar9 = *(int *)(iVar7 + 4), iVar9 == -1)) {
LAB_1005412e:
            uVar4 = *(ushort *)(iVar7 + 10);
            if (*(int *)(iVar13 + 0x84) == 0) {
              *(int *)(iVar13 + 0x84) = iVar7;
            }
            else {
              *(int *)(iVar13 + 0x80) = iVar7;
            }
            *(ushort *)(iVar13 + 0x8a) = uVar4 & 0x3ff;
            *(undefined2 *)(iVar13 + 0x88) = *(undefined2 *)(iVar7 + 8);
            if ((uVar4 & 0x3fff) >> 0xc != 1) {
              uVar14 = 2;
            }
            break;
          }
          uVar12 = param_2 - iVar9 & 0xfffffff;
          if (0x8000000 < uVar12) {
            uVar12 = -(iVar9 - param_2 & 0xfffffffU);
          }
          if ((int)uVar12 < (int)((uint)*(ushort *)(iVar13 + 0x7e) * 2)) goto LAB_1005412e;
          puVar10 = (undefined1 *)FUN_100489c0(0x628,param_1 * 0x100 + 1,0xff,1);
          *puVar10 = 1;
          FUN_10048a00();
          FUN_1003ace8(*(undefined2 *)(iVar7 + 8));
        }
        sVar6 = *(short *)(iVar13 + 0x8a);
        bVar15 = true;
      } while (sVar6 == 0);
      uVar11 = FUN_10053f60(param_1,sVar6,&local_2c);
      FUN_1003dc40(cVar5,uVar11);
      FUN_1003dcd8(cVar5,0,local_2c & 0xffff,1,uVar14);
      psVar1 = (short *)(iVar13 + 0x88);
      FUN_1003dac4(cVar5,*psVar1);
      FUN_1003de28(cVar5,0);
      *(short *)(iVar13 + 0x8a) = *(short *)(iVar13 + 0x8a) - (short)local_2c;
      *psVar1 = (short)local_2c + *psVar1;
      cVar5 = *(char *)(iVar13 + 0xa4);
    }
    else {
      FUN_1003dc40(cVar5,3);
      FUN_1003dcd8(cVar5,0,*(undefined1 *)(iVar7 + 6),1,3);
      FUN_1003dc84(cVar5,*(undefined2 *)(iVar7 + 4));
LAB_100540c8:
      FUN_1003de28(cVar5,0);
      cVar5 = *(char *)(iVar13 + 0xa4);
    }
    *(bool *)(iVar13 + 0xa4) = cVar5 == '\0';
    *(char *)(iVar13 + 0xa5) = *(char *)(iVar13 + 0xa5) + '\x01';
  } while( true );
}


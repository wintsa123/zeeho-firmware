// 功能：功能未能确认；可见将 0 写入 iVar7 偏移 0x8a 处的操作。
// rea decompile_all
// name: FUN_10050abc
// address: 0x10050abc
// body: available
// range: 0x10050abc-0x10050c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10050abc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  
  bVar9 = 0xff;
  iVar7 = *(int *)(DAT_10050c24 + param_1 * 4);
  if ((*(int *)(iVar7 + 0x84) != 0) && (iVar3 = *(int *)(*(int *)(iVar7 + 0x84) + 4), iVar3 != -1))
  {
    uVar6 = param_2 - iVar3 & 0xfffffff;
    if (0x8000000 < uVar6) {
      uVar6 = -(iVar3 - param_2 & 0xfffffffU);
    }
    if ((int)((uint)*(ushort *)(iVar7 + 0x7e) * 2) <= (int)uVar6) {
      bVar8 = 0;
      do {
        cVar2 = bVar8 + *(char *)(iVar7 + 0x92) * '\x02';
        uVar6 = FUN_1003daa8();
        if (uVar6 == 0) {
          iVar3 = FUN_1003dc68(cVar2);
          if (iVar3 != 0) {
            bVar9 = bVar8;
          }
        }
        else {
          if ((*(ushort *)(*(int *)(iVar7 + 0x84) + 8) == uVar6) ||
             ((*(int *)(iVar7 + 0x80) != 0 && (*(ushort *)(*(int *)(iVar7 + 0x80) + 8) == uVar6))))
          {
            puVar4 = (undefined1 *)FUN_100489c0(0x628,param_1 * 0x100 + 1,0xff,1,param_4);
            *puVar4 = 1;
            FUN_10048a00();
            FUN_1003ace8(uVar6);
          }
          FUN_1003dd7c(cVar2,0);
          FUN_1003de28(cVar2,1);
          FUN_1003dc40(cVar2,0);
          *(char *)(iVar7 + 0xa5) = *(char *)(iVar7 + 0xa5) + -1;
          *(bool *)(iVar7 + 0xa4) = *(char *)(iVar7 + 0xa4) == '\0';
          FUN_1003dac4(cVar2,0);
        }
        bVar8 = bVar8 + 1;
      } while (bVar8 < 2);
      if (bVar9 != 0xff) {
        *(byte *)(iVar7 + 0xa4) = bVar9;
        cVar2 = bVar9 + *(char *)(iVar7 + 0x92) * '\x02';
        uVar1 = FUN_1003dd5c(cVar2);
        uVar5 = FUN_1003dc68(cVar2);
        FUN_1003dc84(cVar2,0);
        FUN_1003dc40(cVar2,0);
        FUN_1003dd7c(cVar2,0);
        FUN_1003de28(cVar2,1);
        cVar2 = (bVar9 == 0) + *(char *)(iVar7 + 0x92) * '\x02';
        FUN_1003dc40(cVar2,3);
        FUN_1003dcd8(cVar2,0,uVar1,1,3);
        FUN_1003dc84(cVar2,uVar5);
        FUN_1003de28(cVar2,0);
      }
      *(undefined2 *)(iVar7 + 0x8a) = 0;
      *(undefined4 *)(iVar7 + 0x84) = 0;
      *(undefined4 *)(iVar7 + 0x80) = 0;
    }
  }
  return;
}


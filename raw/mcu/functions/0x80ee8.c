// 功能：功能未能确认；可见将 0 写入 *DAT_000810d0 的操作。
// rea decompile_all
// name: FUN_00080ee8
// address: 0x80ee8
// body: available
// range: 0x80ee8-0x8109d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00080ee8(void)

{
  byte bVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  byte bVar7;
  
  puVar2 = DAT_000810a4;
  if (*DAT_000810a0 != '\0') {
    FUN_0005b304(0,*DAT_000810a4);
    FUN_0005b304(1,puVar2[1]);
    FUN_0005b304(2,puVar2[2]);
    FUN_0005b304(3,puVar2[3]);
    FUN_0005b304(4,puVar2[4]);
    FUN_0005b304(6,puVar2[5]);
    FUN_0005b304(5,puVar2[6]);
    FUN_0005b304(0xf,puVar2[7]);
    FUN_0005b304(0xd,puVar2[8]);
    return;
  }
  FUN_00080bac();
  FUN_00080d9c();
  if (*DAT_000810a8 != '\0') {
    bVar1 = *DAT_000810ac;
    bVar7 = bVar1 & 3;
    if (*DAT_000810b0 != bVar7) {
      *DAT_000810b0 = bVar1 & 3;
      FUN_00040c88(3,DAT_000810c0,DAT_000810bc,0x88c,DAT_000810b8,bVar7);
      if (bVar7 == 1) {
        FUN_0008092c(8,1);
      }
      else if ((bVar1 & 3) == 0) {
        FUN_0008092c(8,0);
      }
    }
  }
  FUN_000802dc();
  FUN_000802a0();
  if (*(char *)(DAT_000810b4 + 0xdc) != '\v') {
    FUN_000806b0();
    return;
  }
  iVar6 = FUN_000416d8();
  cVar3 = FUN_00041c10();
  cVar4 = FUN_00041c30();
  if (*DAT_000810a8 == '\0') {
    *DAT_000810d0 = 0;
    *(undefined1 *)(DAT_000810d8 + 4) = 0;
    *DAT_000810c4 = '\0';
    goto LAB_00081082;
  }
  if (*DAT_000810c4 == '\0') {
    *DAT_000810d0 = 0;
    FUN_00040c88(3,DAT_000810c0,DAT_000810bc,0x4f9,DAT_000810dc);
  }
  if (*DAT_000810c8 == '\x1a') {
    if (cVar3 == '\x1a') {
      *DAT_000810cc = cVar4;
    }
    else {
      if (*DAT_000810cc != '\x1a') {
        *DAT_000810c8 = cVar3;
        *DAT_000810cc = cVar4;
        goto LAB_00080fe8;
      }
      if (cVar4 != '\x1a') {
        *DAT_000810c8 = cVar3;
        *DAT_000810cc = cVar4;
        goto LAB_00080fec;
      }
      *DAT_000810c8 = cVar3;
      *DAT_000810cc = '\x1a';
    }
  }
  else {
    *DAT_000810c8 = cVar3;
    *DAT_000810cc = cVar4;
    if (cVar3 != '\x1a') {
LAB_00080fe8:
      if (cVar4 != '\x1a') {
LAB_00080fec:
        *DAT_000810d0 = 0;
      }
    }
  }
  if (iVar6 == 0) {
    uVar5 = *DAT_000810d0;
  }
  else if (*DAT_000810d4 == '\x02') {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  *(undefined1 *)(DAT_000810d8 + 4) = uVar5;
  FUN_00080640(uVar5,iVar6 != 0);
  cVar3 = *DAT_000810a8;
  *DAT_000810c4 = cVar3;
  if (cVar3 != '\0') {
    iVar6 = FUN_0005e20c();
    FUN_0008092c(7,iVar6 == 1);
    return;
  }
LAB_00081082:
  FUN_0008092c(7,0);
  return;
}


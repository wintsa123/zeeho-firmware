// 功能：功能未能确认；可见将 0 写入 *DAT_000467f8 的操作。
// rea decompile_all
// name: FUN_000465cc
// address: 0x465cc
// body: available
// range: 0x465cc-0x467f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000465cc(void)

{
  ushort uVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  ushort *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  
  if (*DAT_000467f8 < 1000) {
    *DAT_000467f8 = *DAT_000467f8 + 1;
  }
  else {
    *DAT_000467f8 = 0;
  }
  pcVar5 = DAT_00046800;
  uVar4 = DAT_000467fc;
  pcVar10 = DAT_00046800 + 4;
  while( true ) {
    uVar8 = FUN_000304e2(uVar4);
    if (uVar8 < *DAT_0004680c) break;
    iVar9 = FUN_000306a2(uVar4,pcVar5,0xc);
    if ((((iVar9 == 0) && (*pcVar5 == -2)) && (pcVar5[1] == 'Z')) &&
       ((pcVar5[2] == -0x56 && (pcVar5[3] == -0x5b)))) {
      if (((pcVar5[5] & 0xcU) == 0) || ((pcVar5[5] & 0xcU) == 0xc)) {
        uVar1 = *(ushort *)(pcVar5 + 10);
        *DAT_00046804 = uVar1;
        puVar6 = DAT_00046808;
        if (uVar1 < 0x1f1) {
          *DAT_00046808 = uVar1 + 0x10;
          *DAT_0004680c = uVar1 + 0x10;
          iVar9 = FUN_0001a88c();
          *DAT_00046824 = iVar9 + 0x32;
          uVar8 = FUN_000304e2(uVar4);
          if ((*puVar6 <= uVar8) && (iVar9 = FUN_000306a2(uVar4,pcVar5), iVar9 == 0)) {
            uVar1 = *DAT_00046804;
            uVar8 = FUN_0004649c(pcVar10,uVar1 + 8 & 0xffff);
            if ((byte)pcVar5[uVar1 + 0xc] == uVar8) {
              bVar2 = pcVar5[4];
              iVar9 = (uint)(byte)pcVar5[7] * 0x10000 + (uint)(byte)pcVar5[6] * 0x1000000 +
                      (uint)(byte)pcVar5[9] + (uint)(byte)pcVar5[8] * 0x100;
              uVar3 = *(undefined2 *)(pcVar5 + 4);
              if ((bVar2 & 0x80) == 0) {
                *DAT_00046828 = *DAT_00046828 + 1;
                if (((bVar2 & 0x50) == 0x10) || ((bVar2 & 0x70) == 0x20)) {
                  iVar7 = FUN_00042730();
                  if (iVar7 != 1) {
                    FUN_0004273c(1);
                    FUN_00040c88(3,DAT_00046818,DAT_00046814,0x135,DAT_00046810);
                  }
                  FUN_000462f8(uVar3,iVar9,*DAT_00046804,pcVar5 + 0xc);
                  if ((bVar2 & 0xf) == 1) {
                    FUN_00046544(iVar9,pcVar5[4],pcVar5[5]);
                  }
                }
                else if ((bVar2 & 0x70) == 0x40) {
                  FUN_0004273c(1);
                  FUN_00040c88(3,DAT_00046818,DAT_00046814,0x149,DAT_0004682c);
                  FUN_000462f8(uVar3,iVar9,0,pcVar5 + 0xc);
                  FUN_00046544(iVar9,pcVar5[4],pcVar5[5]);
                }
              }
              else {
                FUN_000462f8(uVar3,iVar9,0,pcVar5 + 0xc);
              }
              FUN_000306f6(uVar4,*DAT_00046808);
              *DAT_0004680c = 0xc;
            }
            else {
              FUN_00040d64(4,DAT_0004681c,pcVar5,*DAT_00046808,DAT_00046814,0x161);
              FUN_000306f6(uVar4,4);
              *DAT_0004680c = 0xc;
              *DAT_00046820 = *DAT_00046820 + '\x01';
            }
          }
        }
        else {
          FUN_000306f6(uVar4,4);
        }
      }
      else {
        FUN_000306f6(uVar4,4);
      }
    }
    else {
      FUN_000306f6(uVar4,1);
    }
  }
  FUN_00046518(2);
  if (0xc < *DAT_0004680c) {
    uVar8 = FUN_0001a88c();
    if (*DAT_00046824 <= uVar8) {
      FUN_000306f6(DAT_000467fc,4);
      *DAT_0004680c = 0xc;
    }
  }
  return;
}


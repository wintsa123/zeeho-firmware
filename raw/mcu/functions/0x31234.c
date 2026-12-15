// 功能：功能未能确认；检查 bVar7 与掩码 5 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00031234
// address: 0x31234
// body: available
// range: 0x31234-0x31499 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00031234(uint param_1)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  undefined1 local_30;
  byte local_2f;
  ushort local_2e;
  int local_2c;
  
  if (param_1 == 2) {
    FUN_00073c54(5);
  }
  else if (3 < param_1) {
    return;
  }
  iVar4 = DAT_000314c4;
  iVar3 = DAT_000314a0;
  iVar8 = param_1 * 0x219;
  pcVar9 = (char *)(DAT_0003149c + iVar8);
  iVar11 = iVar8 + 4 + DAT_0003149c;
  iVar10 = iVar8 + 0xc + DAT_0003149c;
  iVar8 = DAT_0003149c + iVar8 + 0xf;
  while (uVar5 = FUN_00030f10(param_1), *(ushort *)(iVar3 + param_1 * 2) <= uVar5) {
    iVar6 = FUN_00030ed4(param_1,pcVar9,0xf);
    if ((((iVar6 == 0) && (*pcVar9 == 'C')) && (pcVar9[1] == 'F')) &&
       ((pcVar9[2] == 'D' && (pcVar9[3] == 'L')))) {
      bVar7 = pcVar9[8];
      if ((bVar7 & 7) < 6) {
        bVar1 = pcVar9[6];
        uVar2 = *(ushort *)(pcVar9 + 0xd);
        *(ushort *)(iVar4 + param_1 * 2) = uVar2;
        if (uVar2 < 0x209) {
          *(ushort *)(DAT_000314b4 + param_1 * 2) = uVar2 + 0x11;
          *(ushort *)(iVar3 + param_1 * 2) = uVar2 + 0x11;
          iVar6 = FUN_0001a88c();
          *(int *)(DAT_000314bc + param_1 * 4) = iVar6 + 0x32;
          uVar5 = FUN_00030f10(param_1);
          if ((*(ushort *)(DAT_000314b4 + param_1 * 2) <= uVar5) &&
             (iVar6 = FUN_00030ed4(param_1,pcVar9), iVar6 == 0)) {
            uVar5 = FUN_00030f78(iVar11,*(short *)(iVar4 + param_1 * 2) + 0xb);
            if (uVar5 == *(ushort *)(pcVar9 + *(ushort *)(iVar4 + param_1 * 2) + 0xf)) {
              local_2f = pcVar9[5];
              local_2c = (uint)(byte)pcVar9[0xb] * 0x10000 + (uint)(byte)pcVar9[0xc] * 0x1000000 +
                         (uint)(byte)pcVar9[9] + (uint)(byte)pcVar9[10] * 0x100;
              local_30 = (undefined1)param_1;
              local_2e = (ushort)bVar1;
              if ((bVar7 & 5) == 0) {
                if ((bVar1 & 2) == 0) {
                  bVar7 = local_2f & 0x70;
                  if ((bVar7 == 0x10) || (bVar7 == 0x20)) {
                    if (*(char *)(DAT_000314a4 + param_1) != '\x01') {
                      *(undefined1 *)(DAT_000314a4 + param_1) = 1;
                      FUN_00040c88(3,DAT_000314b0,DAT_000314ac,0x180,DAT_000314a8);
                    }
                    FUN_00030d80(&local_30,*(undefined2 *)(iVar4 + param_1 * 2),iVar8);
                    if ((bVar1 & 1) != 0) {
                      FUN_0003118c(param_1,pcVar9);
                    }
                  }
                  else if (bVar7 == 0x40) {
                    *(undefined1 *)(DAT_000314a4 + param_1) = 1;
                    FUN_00040c88(3,DAT_000314b0,DAT_000314ac,0x196,DAT_000314c0);
                    FUN_00030d80(&local_30,0,iVar10);
                    FUN_0003118c(param_1,pcVar9);
                  }
                }
                else {
                  FUN_00030d80(&local_30,0,iVar10);
                }
              }
              else {
                FUN_0003105c(param_1,pcVar9,*(undefined2 *)(DAT_000314b4 + param_1 * 2));
              }
              FUN_00030f44(param_1,*(undefined2 *)(DAT_000314b4 + param_1 * 2));
              *(undefined2 *)(iVar3 + param_1 * 2) = 0xf;
            }
            else {
              FUN_00030f44(param_1,4);
              *(undefined2 *)(iVar3 + param_1 * 2) = 0xf;
              *(char *)(DAT_000314b8 + param_1) = *(char *)(DAT_000314b8 + param_1) + '\x01';
            }
          }
        }
        else {
          FUN_00030f44(param_1,4);
        }
      }
      else {
        FUN_00030f44(param_1,4);
      }
    }
    else {
      FUN_00030f44(param_1,1);
    }
  }
  FUN_00031150(param_1);
  if ((0xf < *(ushort *)(DAT_000314a0 + param_1 * 2)) &&
     (uVar5 = FUN_0001a88c(), *(uint *)(DAT_000314bc + param_1 * 4) <= uVar5)) {
    FUN_00030f44(param_1,4);
    *(undefined2 *)(DAT_000314a0 + param_1 * 2) = 0xf;
  }
  if (param_1 == 0) {
    FUN_00058dec(5);
  }
  else if (param_1 == 1) {
    FUN_00058e50(5);
  }
  else if (param_1 == 2) {
    FUN_00073a50(5);
  }
  return;
}


// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 1 处的操作。
// rea decompile_all
// name: FUN_000802dc
// address: 0x802dc
// body: available
// range: 0x802dc-0x80555 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000802dc(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  char *pcVar7;
  code *pcVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  uint uVar13;
  
  uVar3 = DAT_00080574;
  uVar2 = DAT_00080570;
  puVar10 = (undefined2 *)(DAT_00080558 + 0x1c);
  puVar11 = (undefined2 *)(DAT_00080558 + 0x1a8);
  do {
    if (*(char **)(puVar10 + 4) == (char *)0x0) {
      FUN_0005b6d0(*(undefined1 *)(puVar10 + -10));
LAB_000804c6:
      cVar6 = **(char **)(puVar10 + -8);
      if (cVar6 != '\0') {
        **(char **)(puVar10 + -8) = '\0';
        *puVar10 = 0;
        *(undefined1 *)(puVar10 + 1) = 0;
        FUN_00040c88(4,uVar3,uVar2,0x44f,DAT_0008055c,*(undefined4 *)(puVar10 + -0xc),cVar6);
      }
    }
    else {
      cVar6 = **(char **)(puVar10 + 4);
      iVar4 = FUN_0005b6d0(*(undefined1 *)(puVar10 + -10));
      if (cVar6 == '\0') goto LAB_000804c6;
      if (iVar4 != 0) {
        uVar5 = FUN_0005d64c(*(undefined1 *)((int)puVar10 + -0x13));
        uVar13 = (uint)*(byte *)(puVar10 + -0xe);
        if (uVar13 < 9) {
          pcVar7 = *(char **)(uVar13 * 0x2c + DAT_00080558 + 0xc);
          cVar6 = *pcVar7;
          if (cVar6 != '\x03') {
            if (*(ushort *)(uVar13 * 0x2c + DAT_00080558 + 0x14) < uVar5) {
              if (uVar5 == 0xffffffff) {
LAB_00080378:
                if (*(ushort *)(uVar13 * 0x2c + DAT_00080558 + 0x16) <= uVar5) goto LAB_00080364;
                iVar4 = uVar13 * 0x2c + DAT_00080558;
                *(undefined1 *)(iVar4 + 0x1c) = 0;
                *(undefined1 *)(iVar4 + 0x1d) = 0;
                if (*(byte *)(iVar4 + 0x1e) < 0xb) {
                  *(byte *)(uVar13 * 0x2c + DAT_00080558 + 0x1e) = *(byte *)(iVar4 + 0x1e) + 1;
                }
                else if (cVar6 != '\x01') {
                  *pcVar7 = '\x01';
                }
              }
              else {
                iVar4 = uVar13 * 0x2c + DAT_00080558;
                *(undefined1 *)(iVar4 + 0x1d) = 0;
                *(undefined1 *)(iVar4 + 0x1e) = 0;
                if (*(byte *)(iVar4 + 0x1c) < 6) {
                  *(byte *)(uVar13 * 0x2c + DAT_00080558 + 0x1c) = *(byte *)(iVar4 + 0x1c) + 1;
                }
                else {
                  cVar6 = '\x03';
LAB_00080444:
                  *pcVar7 = cVar6;
                  pcVar8 = *(code **)(uVar13 * 0x2c + DAT_00080558 + 0x20);
                  if (pcVar8 != (code *)0x0) {
                    (*pcVar8)(uVar13);
                  }
                }
              }
            }
            else if (uVar5 < *(ushort *)(uVar13 * 0x2c + DAT_00080558 + 0x1a)) {
              iVar4 = uVar13 * 0x2c + DAT_00080558;
              *(undefined1 *)(iVar4 + 0x1c) = 0;
              *(undefined1 *)(iVar4 + 0x1e) = 0;
              if (cVar6 != '\x02') {
                bVar1 = *(byte *)(uVar13 * 0x2c + DAT_00080558 + 0x1d);
                if (10 < bVar1) {
                  cVar6 = '\x02';
                  goto LAB_00080444;
                }
                *(byte *)(uVar13 * 0x2c + DAT_00080558 + 0x1d) = bVar1 + 1;
              }
            }
            else {
              if (*(ushort *)(uVar13 * 0x2c + DAT_00080558 + 0x18) < uVar5) goto LAB_00080378;
LAB_00080364:
              iVar12 = uVar13 * 0x2c + 0x1c;
              iVar4 = DAT_00080558 + iVar12;
              *(undefined2 *)(DAT_00080558 + iVar12) = 0;
              *(undefined1 *)(iVar4 + 2) = 0;
            }
            cVar6 = **(char **)(uVar13 * 0x2c + DAT_00080558 + 0xc);
            if (*(char *)(DAT_0008056c + uVar13) != cVar6) {
              *(char *)(DAT_0008056c + uVar13) = cVar6;
              puVar9 = *(undefined2 **)(uVar13 * 0x2c + DAT_00080558 + 0x10);
              if (puVar9 != (undefined2 *)0x0) {
                *puVar9 = (short)uVar5;
              }
            }
            goto LAB_00080484;
          }
        }
        else {
LAB_00080484:
          uVar13 = (uint)*(byte *)(puVar10 + -0xe);
          cVar6 = **(char **)(uVar13 * 0x2c + DAT_00080558 + 0xc);
          if (1 < (byte)(cVar6 - 2U)) {
            if (cVar6 == '\x01') {
              if (*(char *)(DAT_00080560 + uVar13 * 2) == '\x01') {
                cVar6 = *(char *)(DAT_00080560 + uVar13 * 2 + 1);
                if ((cVar6 == -1) ||
                   (*(char *)(DAT_00080560 + uVar13 * 2 + 1) = cVar6 + '\x01',
                   2 < (byte)(cVar6 + 1U))) {
                  iVar4 = DAT_00080560;
                  *(undefined1 *)(DAT_00080560 + uVar13 * 2) = 0;
                  *(undefined1 *)(iVar4 + uVar13 * 2 + 1) = 0;
                  FUN_0007fd84(uVar13,3,0);
                  FUN_0007fd84(uVar13,2,0);
                  FUN_00040c88(3,uVar3,uVar2,0x428,DAT_00080568,uVar13);
                }
              }
              else {
                *(undefined1 *)(DAT_00080560 + uVar13 * 2 + 1) = 0;
              }
            }
            goto LAB_000804d2;
          }
        }
        iVar4 = DAT_00080560;
        *(undefined1 *)(DAT_00080560 + uVar13 * 2 + 1) = 0;
        if (*(char *)(iVar4 + uVar13 * 2) == '\0') {
          *(undefined1 *)(DAT_00080560 + uVar13 * 2) = 1;
          FUN_0007fd84(uVar13,cVar6,1);
          FUN_00040c88(1,uVar3,uVar2,0x415,DAT_00080564,uVar13);
        }
      }
    }
LAB_000804d2:
    puVar10 = puVar10 + 0x16;
    if (puVar10 == puVar11) {
      return;
    }
  } while( true );
}


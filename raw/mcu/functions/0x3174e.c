// 功能：功能未能确认；函数体调用了 FUN_000314d4、FUN_000314e0。
// rea decompile_all
// name: FUN_0003174e
// address: 0x3174e
// body: available
// range: 0x3174e-0x318d1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0003174e(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  short *psVar9;
  uint uVar10;
  int iVar11;
  undefined1 auStack_2e [2];
  undefined4 local_2c [2];
  
  iVar4 = FUN_000314d4();
  if (iVar4 == 1) {
    if (*(char *)(DAT_000318d4 + param_1) == '\0') {
      *(undefined1 *)(DAT_000318d4 + param_1) = 1;
      piVar5 = *(int **)(DAT_000318d8 + param_1 * 4);
      uVar10 = 0;
      if (*piVar5 != -1) {
        do {
          uVar10 = uVar10 + 1 & 0xff;
        } while (piVar5[uVar10 * 2] != -1);
        if (uVar10 != 0) {
          FUN_000314e0(param_1,DAT_000318dc,piVar5,uVar10 << 3);
        }
      }
    }
  }
  iVar4 = FUN_000314d4(param_1);
  uVar10 = DAT_00031908;
  if (iVar4 == 1) {
    iVar4 = DAT_000318e0 + param_1 * 0x24;
    psVar8 = (short *)(DAT_000318e4 + param_1 * 0x140);
    psVar9 = psVar8 + 0xa0;
    do {
      if (*psVar8 == 1) {
        iVar6 = *(int *)(psVar8 + 6);
        *(uint *)(psVar8 + 6) = iVar6 + 1U;
        if ((((uint)((ulonglong)uVar10 * (ulonglong)*(uint *)(psVar8 + 4) >> 0x22) <= iVar6 + 1U) &&
            (iVar6 = FUN_00030e94(iVar4,local_2c), iVar6 == 0)) &&
           (iVar6 = FUN_00030df8(iVar4,local_2c), iVar6 == 0)) {
          psVar8[6] = 0;
          psVar8[7] = 0;
        }
      }
      iVar11 = DAT_000318ec;
      iVar6 = DAT_000318e8;
      psVar8 = psVar8 + 8;
    } while (psVar8 != psVar9);
    if (*(char *)(DAT_000318e8 + param_1) != *(char *)(DAT_000318ec + param_1)) {
      iVar4 = *(int *)(DAT_000318f0 + param_1 * 4);
      while( true ) {
        iVar3 = DAT_000318f4;
        cVar1 = *(char *)(iVar6 + param_1);
        iVar7 = (int)cVar1;
        if (*(int *)(iVar4 + iVar7 * 8) == -1) break;
        *(char *)(iVar6 + param_1) = cVar1 + '\x01';
        if (*(char *)(iVar11 + param_1) != '\0') {
          *(undefined1 *)(iVar11 + param_1) = 0;
        }
      }
      if (iVar7 != 0) {
        *(short *)(DAT_000318f4 + param_1 * 2) = *(short *)(DAT_000318f4 + param_1 * 2) + 1;
        iVar6 = DAT_000318ec;
        uVar2 = DAT_000318dc;
        if (0 < iVar7) {
          iVar11 = param_1 * 0x24 + DAT_000318f8;
          uVar10 = 0;
          do {
            if (*(int *)(iVar4 + uVar10 * 8 + 4) == (uint)*(ushort *)(iVar3 + param_1 * 2) * 5) {
              *(char *)(iVar6 + param_1) = *(char *)(iVar6 + param_1) + '\x01';
              iVar7 = FUN_00040b60(uVar2,*(undefined4 *)(iVar4 + uVar10 * 8),auStack_2e);
              if (iVar7 == 0) {
                local_2c[0] = *(undefined4 *)(iVar4 + uVar10 * 8);
                iVar7 = FUN_00030e94(iVar11,local_2c);
                if ((iVar7 == 0) && (iVar7 = FUN_00030df8(iVar11,local_2c), iVar7 != 0)) {
                  FUN_00040c88(1,DAT_00031904,DAT_00031900,0x13c,DAT_000318fc);
                }
              }
            }
            uVar10 = uVar10 + 1 & 0xff;
          } while ((int)uVar10 < (int)*(char *)(DAT_000318e8 + param_1));
        }
      }
    }
  }
  return;
}


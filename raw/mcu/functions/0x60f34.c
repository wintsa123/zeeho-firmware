// 功能：功能未能确认；函数体调用了 FUN_000192a8、FUN_00040c88。
// rea decompile_all
// name: FUN_00060f34
// address: 0x60f34
// body: available
// range: 0x60f34-0x6112b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00060f34(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_000192a8(param_1,DAT_0006112c);
  if (iVar1 == 0) {
    if ((*(byte *)(DAT_00061130 + 0x3ca) & 1) != 0) {
      *(byte *)(DAT_00061130 + 0x3ca) = *(byte *)(DAT_00061130 + 0x3ca) & 0xfe;
      FUN_00040c88(3,DAT_0006113c,DAT_00061138,99,DAT_00061134);
    }
  }
  else {
    iVar1 = FUN_000192a8(param_1,DAT_00061140);
    if (iVar1 == 0) {
      if ((*(byte *)(DAT_00061130 + 0x3ca) & 2) != 0) {
        *(byte *)(DAT_00061130 + 0x3ca) = *(byte *)(DAT_00061130 + 0x3ca) & 0xfd;
        FUN_00040c88(3,DAT_0006113c,DAT_00061138,0x6b,DAT_00061144);
      }
    }
    else {
      iVar1 = FUN_000192a8(param_1,DAT_00061148);
      if (iVar1 == 0) {
        if ((*(byte *)(DAT_00061130 + 0x3ca) & 4) != 0) {
          *(byte *)(DAT_00061130 + 0x3ca) = *(byte *)(DAT_00061130 + 0x3ca) & 0xfb;
          FUN_00040c88(3,DAT_0006113c,DAT_00061138,0x73,DAT_0006114c);
        }
      }
      else {
        iVar1 = FUN_000192a8(param_1,DAT_00061150);
        if (iVar1 == 0) {
          if ((*(byte *)(DAT_00061130 + 0x3ca) & 8) != 0) {
            *(byte *)(DAT_00061130 + 0x3ca) = *(byte *)(DAT_00061130 + 0x3ca) & 0xf7;
            FUN_00040c88(3,DAT_0006113c,DAT_00061138,0x7b,DAT_00061154);
          }
        }
        else {
          iVar1 = FUN_000192a8(param_1,DAT_00061158);
          if (iVar1 == 0) {
            if ((*(byte *)(DAT_00061130 + 0x3ca) & 0x10) != 0) {
              *(byte *)(DAT_00061130 + 0x3ca) = *(byte *)(DAT_00061130 + 0x3ca) & 0xef;
              FUN_00040c88(3,DAT_0006113c,DAT_00061138,0x83,DAT_0006115c);
            }
          }
          else {
            iVar1 = FUN_000192a8(param_1,DAT_00061160);
            if (iVar1 == 0) {
              if ((*(byte *)(DAT_00061130 + 0x3ca) & 0x20) != 0) {
                *(byte *)(DAT_00061130 + 0x3ca) = *(byte *)(DAT_00061130 + 0x3ca) & 0xdf;
                FUN_00040c88(3,DAT_0006113c,DAT_00061138,0x8b,DAT_00061164);
              }
            }
            else {
              iVar1 = FUN_000192a8(param_1,DAT_00061168);
              if (iVar1 == 0) {
                if ((*(byte *)(DAT_00061130 + 0x3ca) & 0x40) != 0) {
                  *(byte *)(DAT_00061130 + 0x3ca) = *(byte *)(DAT_00061130 + 0x3ca) & 0xbf;
                  FUN_00040c88(3,DAT_0006113c,DAT_00061138,0x93,DAT_0006116c);
                }
              }
              else {
                iVar1 = FUN_000192a8(param_1,DAT_00061170);
                if (iVar1 == 0) {
                  if (*(char *)(DAT_00061130 + 0x3ca) < '\0') {
                    *(byte *)(DAT_00061130 + 0x3ca) = *(byte *)(DAT_00061130 + 0x3ca) & 0x7f;
                    FUN_00040c88(3,DAT_0006113c,DAT_00061138,0x9b,DAT_00061174);
                  }
                }
                else {
                  iVar1 = FUN_000192a8(param_1,DAT_00061178);
                  if ((iVar1 == 0) && ((*(byte *)(DAT_00061130 + 0x3cb) & 1) != 0)) {
                    *(byte *)(DAT_00061130 + 0x3cb) = *(byte *)(DAT_00061130 + 0x3cb) & 0xfe;
                    FUN_00040c88(3,DAT_0006113c,DAT_00061138,0xa3,DAT_0006117c);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


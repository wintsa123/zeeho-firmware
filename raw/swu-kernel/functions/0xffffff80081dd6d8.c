// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80081dd6d8
// address: 0xffffff80081dd6d8
// body: available
// range: 0xffffff80081dd6d8-0xffffff80081dd7cb inclusive
// range: 0xffffff80081dd7d0-0xffffff80081dd91b inclusive
// range: 0xffffff80081dd920-0xffffff80081dd953 inclusive
// range: 0xffffff80081dd958-0xffffff80081dd963 inclusive
// range: 0xffffff80081dd968-0xffffff80081dd99f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081dd6d8(undefined8 param_1,long param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar6 = *(long *)(param_2 + 0x78);
  if ((*(uint *)(lVar6 + 0x40) >> 7 & 1) != 0) {
    return -1;
  }
  lVar3 = *(long *)(param_2 + 0x18);
  lVar7 = lVar3 + 0x58;
  FUN_ffffff8008683b40(lVar7);
  if (*(long *)(lVar3 + 0x10) == 0) {
    FUN_ffffff8008683fb8(lVar7);
  }
  else {
    if ((*(uint *)(*(long *)(lVar3 + 0x78) + 0x40) >> 5 & 1) == 0) {
      lVar3 = FUN_ffffff80081df568();
    }
    else {
      lVar3 = FUN_ffffff80081df568
                        (*(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x78) + 0x38) + 0x10));
    }
    FUN_ffffff8008683fb8(lVar7);
    if (lVar3 != 0) goto LAB_ffffff80081dd748;
  }
  lVar3 = 0;
LAB_ffffff80081dd748:
  lVar7 = *(long *)(lVar3 + 0x60);
  if (lVar7 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081dd984);
    (*pcVar1)();
  }
  if (*(long *)(lVar3 + 0x40) == 0) {
    iVar2 = -0x16;
    FUN_ffffff80081df2a0(lVar3);
  }
  else {
    if (*(undefined8 **)(lVar7 + 0x40) == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80081dd988);
      (*pcVar1)();
    }
    uVar8 = **(undefined8 **)(lVar7 + 0x40);
    while( true ) {
      FUN_ffffff8008681820(&DAT_ffffff80089ec3c8);
      FUN_ffffff8008683b40(0xffffff8008abc418);
      if (*(int *)(lVar6 + 4) != 0) break;
      iVar2 = FUN_ffffff80081dd030(*(undefined8 *)(param_2 + 0x78),&local_8);
      if (iVar2 == 0) {
        FUN_ffffff8008683fb8(0xffffff8008abc418);
        lVar4 = 0;
        FUN_ffffff8008681908(&DAT_ffffff80089ec3c8);
        FUN_ffffff8008683b40(param_2 + 0x58);
        if (*(long *)(param_2 + 0x10) != 0) {
          if ((*(uint *)(*(long *)(param_2 + 0x78) + 0x40) >> 5 & 1) == 0) {
            lVar4 = FUN_ffffff80081df568();
          }
          else {
            lVar4 = FUN_ffffff80081df568
                              (*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x78) + 0x38) + 0x10));
          }
        }
        FUN_ffffff8008683fb8(param_2 + 0x58);
        FUN_ffffff80081df2a0(lVar3);
        if (*(undefined8 **)(lVar4 + 0x40) == (undefined8 *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = **(undefined8 **)(lVar4 + 0x40);
        }
        if ((*(uint *)(lVar6 + 0x40) >> 6 & 1) == 0) {
          FUN_ffffff80081dd358(*(undefined8 *)(lVar4 + 0x48));
          FUN_ffffff80081dd498(*(undefined8 *)(lVar4 + 0x48));
          FUN_ffffff8008681820(lVar7 + 0x88);
          FUN_ffffff80081dd200(lVar3,lVar4);
          FUN_ffffff80081dc6a0(lVar4);
        }
        else {
          FUN_ffffff80081dd698(lVar4);
          FUN_ffffff8008681820(lVar7 + 0x88);
          FUN_ffffff80081dd200(lVar3,lVar4);
          FUN_ffffff80081dc6f8(lVar4);
        }
        FUN_ffffff80081dd258(lVar3,lVar4);
        FUN_ffffff8008681908(lVar7 + 0x88);
        FUN_ffffff80081df2a0(lVar4);
        FUN_ffffff80080ac0f8(uVar5);
        FUN_ffffff80080ac0f8(uVar8);
        return 0;
      }
      FUN_ffffff80081dd120(*(undefined8 *)(param_2 + 0x78));
      FUN_ffffff8008683fb8(0xffffff8008abc418);
      FUN_ffffff8008681908(&DAT_ffffff80089ec3c8);
      if (iVar2 != -0xb) goto LAB_ffffff80081dd7a0;
      FUN_ffffff8008681dc8(*(long *)(local_8 + 0x30) + 0xa0);
      FUN_ffffff8008071a58(*(long *)(local_8 + 0x30) + 0xa0);
      FUN_ffffff8008173cd8(local_8);
    }
    iVar2 = -0x10;
    FUN_ffffff8008683fb8(0xffffff8008abc418);
    FUN_ffffff8008681908(&DAT_ffffff80089ec3c8);
LAB_ffffff80081dd7a0:
    FUN_ffffff80081df2a0(lVar3);
  }
  return iVar2;
}


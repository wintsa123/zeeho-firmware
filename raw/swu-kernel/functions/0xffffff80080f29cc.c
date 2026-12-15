// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080f29cc
// address: 0xffffff80080f29cc
// body: available
// range: 0xffffff80080f29cc-0xffffff80080f2a63 inclusive
// range: 0xffffff80080f2a68-0xffffff80080f2a73 inclusive
// range: 0xffffff80080f2a78-0xffffff80080f2a9b inclusive
// range: 0xffffff80080f2aa0-0xffffff80080f2ba3 inclusive
// range: 0xffffff80080f2ba8-0xffffff80080f2c53 inclusive
// range: 0xffffff80080f2c58-0xffffff80080f2c7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80080f29cc(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  
  uVar1 = *(uint *)(param_1 + 0x80);
  param_3 = uVar1 | 4 | param_3;
  *(uint *)(param_1 + 0x80) = param_3;
  if (*(long *)(param_1 + 0x98) != 0) {
    if (uVar1 == 0) {
      *(long *)(param_2 + 0xe8) = param_1;
      param_3 = *(uint *)(param_1 + 0x80);
    }
    else if ((param_1 != *(long *)(param_2 + 0xe8)) && (DAT_ffffff8008a8b5c7 == '\0')) {
      DAT_ffffff8008a8b5c7 = 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f2a30);
      (*pcVar4)();
    }
  }
  uVar1 = uVar1 ^ param_3;
  if ((uVar1 >> 2 & 1) != 0) {
    uVar6 = FUN_ffffff80080a3b20();
    *(undefined8 *)(param_1 + 0xa8) = uVar6;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    for (plVar8 = *(long **)(param_1 + 0x48); (long *)(param_1 + 0x48) != plVar8;
        plVar8 = (long *)*plVar8) {
      lVar10 = (long)(plVar8 + -2);
      if (((-1 < *(int *)(plVar8 + 0xf)) &&
          ((*(int *)((long)plVar8 + 0x25c) == -1 ||
           (lVar2 = tpidr_el1,
           *(int *)((long)plVar8 + 0x25c) == *(int *)(&DAT_ffffff8008978018 + lVar2))))) &&
         ((*(code **)(plVar8[0xd] + 0x100) == (code *)0x0 ||
          (iVar5 = (**(code **)(plVar8[0xd] + 0x100))(lVar10), iVar5 != 0)))) {
        for (plVar9 = (long *)plVar8[2]; plVar8 + 2 != plVar9; plVar9 = (long *)*plVar9) {
          if ((*(code **)(plVar9[0xd] + 0x100) != (code *)0x0) &&
             (iVar5 = (**(code **)(plVar9[0xd] + 0x100))(plVar9 + -2), iVar5 == 0))
          goto LAB_ffffff80080f2ab0;
        }
        if (((*(uint *)(plVar8 + 0xb) & 1) != 0) ||
           ((*(int *)(param_2 + 0xf4) == 0 &&
            (((*(byte *)(plVar8 + 0x1d) >> 3 & 1) == 0 || (*(int *)(param_2 + 0xf0) == 0)))))) {
          FUN_ffffff80080f2810(lVar10,param_2,param_1);
        }
        if (*(int *)(plVar8 + 0xf) == 0) {
          FUN_ffffff80080ebc50(lVar10);
          *(undefined4 *)(plVar8 + 0xf) = 0xfffffffe;
        }
      }
LAB_ffffff80080f2ab0:
    }
  }
  if ((uVar1 & 1) != 0) {
    plVar9 = (long *)(param_1 + 0x58);
    plVar8 = (long *)*plVar9;
    if (plVar9 != plVar8) {
      bVar3 = true;
      do {
        if (((-1 < (int)plVar8[0xf]) &&
            ((*(int *)((long)plVar8 + 0x25c) == -1 ||
             (lVar10 = tpidr_el1,
             *(int *)((long)plVar8 + 0x25c) == *(int *)(&DAT_ffffff8008978018 + lVar10))))) &&
           ((*(code **)(plVar8[0xd] + 0x100) == (code *)0x0 ||
            (iVar5 = (**(code **)(plVar8[0xd] + 0x100))(plVar8 + -2), iVar5 != 0)))) {
          for (plVar7 = (long *)plVar8[2]; plVar8 + 2 != plVar7; plVar7 = (long *)*plVar7) {
            if ((*(code **)(plVar7[0xd] + 0x100) != (code *)0x0) &&
               (iVar5 = (**(code **)(plVar7[0xd] + 0x100))(plVar7 + -2), iVar5 == 0))
            goto LAB_ffffff80080f2bb8;
          }
          if ((*(uint *)(plVar8 + 0xb) & 1) == 0) {
            if ((*(int *)(param_2 + 0xf4) == 0) &&
               (((*(byte *)(plVar8 + 0x1d) >> 3 & 1) == 0 || (*(int *)(param_2 + 0xf0) == 0)))) {
              if (bVar3) goto LAB_ffffff80080f2c38;
              bVar3 = false;
            }
          }
          else {
LAB_ffffff80080f2c38:
            iVar5 = FUN_ffffff80080f2810(plVar8 + -2,param_2,param_1);
            if (iVar5 != 0) {
              bVar3 = false;
            }
          }
        }
LAB_ffffff80080f2bb8:
        plVar8 = (long *)*plVar8;
      } while (plVar9 != plVar8);
    }
  }
  return;
}


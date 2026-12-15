// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085451d8
// address: 0xffffff80085451d8
// body: available
// range: 0xffffff80085451d8-0xffffff8008545397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085451d8(long param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  long *plVar7;
  
  FUN_ffffff8008014090();
  uVar2 = FUN_ffffff800854ba08(param_1);
  plVar7 = *(long **)(param_1 + 0x130);
  uVar4 = *(uint *)(param_1 + 0x658);
  if ((plVar7 == (long *)(param_1 + 0x130)) || (plVar7 == *(long **)(param_1 + 0x248))) {
    *(undefined8 *)(param_1 + 0x668) = 0;
  }
  else {
    do {
      if (*(ushort *)(plVar7 + 6) == 1) {
        uVar3 = *(uint *)(plVar7 + 0xf);
      }
      else {
        uVar3 = (uint)*(ushort *)((long)plVar7 + 0x32);
      }
      if ((uVar2 < uVar3) && (bVar1 = *(byte *)((long)plVar7 + 0x35), (bVar1 & 1) == 0)) {
        if ((bVar1 >> 1 & 1) != 0) {
          *(byte *)((long)plVar7 + 0x35) = bVar1 & 0xfd;
          *(uint *)(param_1 + 0x5c4) = *(int *)(param_1 + 0x5c4) - (uint)*(ushort *)(plVar7 + 6);
        }
        FUN_ffffff8008545110(param_1,plVar7);
      }
      plVar7 = (long *)*plVar7;
    } while ((plVar7 != (long *)(param_1 + 0x130)) && (plVar7 != (long *)*(long *)(param_1 + 0x248))
            );
    uVar2 = *(uint *)(param_1 + 0x658);
    *(undefined8 *)(param_1 + 0x668) = 0;
    if (uVar4 != uVar2) {
      if ((*(byte *)(param_1 + 0x5f4) & 0xf0) == 0) {
        uVar3 = *(uint *)(param_1 + 0x5c0);
        uVar4 = uVar2;
        if (uVar2 == 0) {
          uVar4 = 1;
        }
        iVar5 = *(int *)(param_1 + 0x65c);
        if (uVar3 < uVar4) {
          uVar4 = uVar3;
        }
        if (uVar3 < uVar4 + iVar5) {
          iVar5 = uVar3 - uVar4;
          *(int *)(param_1 + 0x65c) = iVar5;
        }
      }
      else {
        uVar3 = *(uint *)(param_1 + 0x5c0);
        iVar5 = *(int *)(param_1 + 0x65c);
      }
      if (uVar3 < uVar2 + iVar5) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0x800,0xffffff8008545398);
        (*pcVar6)();
      }
      if ((*(byte *)(param_1 + 0x438) & 0x3f) != 4) {
        *(undefined4 *)(param_1 + 0x6e4) = *(undefined4 *)(param_1 + 0x4ec);
        if ((1 << (ulong)(*(byte *)(param_1 + 0x438) & 0x1f) & 0xcU) == 0) {
          uVar4 = (*(uint *)(param_1 + 0x604) >> 2) + (*(uint *)(param_1 + 0x604) >> 1);
          if (uVar4 < *(uint *)(param_1 + 0x600)) {
            uVar4 = *(uint *)(param_1 + 0x600);
          }
        }
        else {
          uVar4 = *(uint *)(param_1 + 0x600);
        }
        *(uint *)(param_1 + 0x600) = uVar4;
        *(undefined4 *)(param_1 + 0x6e0) = 0;
        *(undefined4 *)(param_1 + 0x6ec) = 0;
        pcVar6 = *(code **)(*(long *)(param_1 + 0x420) + 0x38);
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)(param_1,4);
        }
        *(byte *)(param_1 + 0x438) = *(byte *)(param_1 + 0x438) & 0xc0 | 4;
      }
      FUN_ffffff800854f498(param_1);
    }
  }
  return;
}


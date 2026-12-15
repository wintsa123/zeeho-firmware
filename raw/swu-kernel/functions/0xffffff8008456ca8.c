// 功能：功能未能确认；函数体调用了 FUN_ffffff8008456c00、FUN_ffffff8008681820。
// rea decompile_all
// name: FUN_ffffff8008456ca8
// address: 0xffffff8008456ca8
// body: available
// range: 0xffffff8008456ca8-0xffffff8008456cfb inclusive
// range: 0xffffff8008456d00-0xffffff8008456e03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008456ca8(long param_1)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  code *pcVar5;
  long *plVar6;
  long *plVar7;
  undefined1 auStack_4 [4];
  
  FUN_ffffff8008014090();
  lVar4 = FUN_ffffff8008456c00(param_1);
  if (lVar4 != 0) {
    FUN_ffffff8008681820(&DAT_ffffff8008a63c10);
    plVar7 = (long *)(lVar4 + 0x28);
    for (plVar6 = (long *)*plVar7; plVar7 != plVar6; plVar6 = (long *)*plVar6) {
      if (param_1 == plVar6[2]) {
        FUN_ffffff8008681908(&DAT_ffffff8008a63c10);
        if (plVar6 == (long *)0x0) {
          return;
        }
        FUN_ffffff800836fee0(*(undefined8 *)(lVar4 + 0x18),plVar6 + 3);
        pcVar5 = *(code **)(*(long *)(param_1 + 800) + 0x58);
        if ((pcVar5 != (code *)0x0) && (iVar3 = (*pcVar5)(param_1,auStack_4), iVar3 == 0)) {
          FUN_ffffff800836fee0(*(undefined8 *)(lVar4 + 0x18),plVar6 + 9);
        }
        FUN_ffffff8008681820(&DAT_ffffff8008a63c10);
        lVar1 = *plVar6;
        plVar2 = (long *)plVar6[1];
        *(long **)(lVar1 + 8) = plVar2;
        *plVar2 = lVar1;
        *plVar6 = (long)&DAT_dead000000000100;
        plVar6[1] = (long)&DAT_dead000000000200;
        FUN_ffffff8008151e68(plVar6);
        if (plVar7 == *(long **)(lVar4 + 0x28)) {
          lVar1 = *(long *)(lVar4 + 0x38);
          plVar6 = *(long **)(lVar4 + 0x40);
          *(long **)(lVar1 + 8) = plVar6;
          *plVar6 = lVar1;
          *(undefined1 **)(lVar4 + 0x38) = &DAT_dead000000000100;
          *(undefined1 **)(lVar4 + 0x40) = &DAT_dead000000000200;
          FUN_ffffff8008681908(&DAT_ffffff8008a63c10);
          FUN_ffffff800836fee0
                    (*(undefined8 *)(lVar4 + 0x18),
                     &PTR_s_state_init_ffffff8008821210_8_ffffff8008a63c48);
          FUN_ffffff8008450a28(*(undefined8 *)(lVar4 + 0x18));
          FUN_ffffff8008151e68(lVar4);
          return;
        }
        break;
      }
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a63c10);
  }
  return;
}


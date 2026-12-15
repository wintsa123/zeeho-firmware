// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008311830。
// rea decompile_all
// name: FUN_ffffff80083124a0
// address: 0xffffff80083124a0
// body: available
// range: 0xffffff80083124a0-0xffffff8008312543 inclusive
// range: 0xffffff8008312548-0xffffff8008312563 inclusive
// range: 0xffffff8008312568-0xffffff800831258b inclusive
// range: 0xffffff8008312590-0xffffff80083125cb inclusive
// range: 0xffffff80083125d0-0xffffff80083125fb inclusive
// range: 0xffffff8008312600-0xffffff800831260f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff80083124a0(long *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long *plVar2;
  undefined8 *puVar3;
  
  FUN_ffffff8008014090();
  if (param_1 == (long *)0x0) {
    return (long *)0xffffffffffffffea;
  }
  FUN_ffffff8008681820(&DAT_ffffff8008a338f0);
  if ((undefined8 **)DAT_ffffff8008a33918 == &DAT_ffffff8008a33918) {
    plVar2 = (long *)0xfffffffffffffdfb;
  }
  else {
    plVar2 = (long *)0xfffffffffffffdfb;
    puVar3 = DAT_ffffff8008a33918;
    do {
      if (puVar3[2] == *param_1) {
        if ((code *)puVar3[4] == (code *)0x0) {
          plVar2 = (long *)(*(code *)puVar3[3])(param_1,puVar3[5]);
          if (plVar2 < (long *)0xfffffffffffff001) {
            if (plVar2 != (long *)0x0) {
              plVar2 = *(long **)(*plVar2 + 0x10);
              goto LAB_ffffff80083125a8;
            }
          }
          else if (plVar2 != (long *)0x0) goto LAB_ffffff800831257c;
        }
        else {
          plVar2 = (long *)(*(code *)puVar3[4])(param_1,puVar3[5]);
LAB_ffffff80083125a8:
          if (plVar2 != (long *)0x0) {
            if (plVar2 < (long *)0xfffffffffffff001) {
              plVar2 = (long *)FUN_ffffff8008311830(plVar2,param_2,param_3);
              goto LAB_ffffff8008312508;
            }
            goto LAB_ffffff800831257c;
          }
        }
        plVar2 = (long *)0x0;
LAB_ffffff8008312510:
        iVar1 = FUN_ffffff8008312310(plVar2);
        if (iVar1 == 0) {
          FUN_ffffff8008311ad8(plVar2);
          plVar2 = (long *)0xfffffffffffffffe;
        }
        break;
      }
LAB_ffffff8008312508:
      if (plVar2 < (long *)0xfffffffffffff001) goto LAB_ffffff8008312510;
LAB_ffffff800831257c:
      puVar3 = (undefined8 *)*puVar3;
    } while ((undefined8 **)puVar3 != &DAT_ffffff8008a33918);
  }
  FUN_ffffff8008681908(&DAT_ffffff8008a338f0);
  return plVar2;
}


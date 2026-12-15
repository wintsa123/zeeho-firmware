// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80082a08c8
// address: 0xffffff80082a08c8
// body: available
// range: 0xffffff80082a08c8-0xffffff80082a09bb inclusive
// range: 0xffffff80082a09c0-0xffffff80082a09e3 inclusive
// range: 0xffffff80082a09e8-0xffffff80082a0a2f inclusive
// range: 0xffffff80082a0a58-0xffffff80082a0a6b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082a08c8(long param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  undefined8 *puVar10;
  uint local_c;
  long local_8;
  
  iVar9 = 0;
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_1 + 0x80);
  puVar10 = *(undefined8 **)(*(long *)(lVar8 + 0x10) + 0x18);
  FUN_ffffff8008681820(lVar8 + 0x68);
  iVar2 = (*(code *)*puVar10)(lVar8);
  FUN_ffffff8008184d80(param_1,s_registered_pin_groups__ffffff80087a74b0);
  if (iVar2 != 0) {
    do {
      local_c = 0;
      local_8 = 0;
      uVar4 = (*(code *)puVar10[1])(lVar8,iVar9);
      if (((code *)puVar10[2] == (code *)0x0) ||
         (iVar3 = (*(code *)puVar10[2])(lVar8,iVar9,&local_8,&local_c), iVar3 == 0)) {
        uVar6 = 0;
        FUN_ffffff8008184a18(param_1,s_group___s_ffffff80087a74e8,uVar4);
        if (local_c != 0) {
          do {
            lVar7 = (long)(int)uVar6;
            uVar6 = uVar6 + 1;
            lVar5 = FUN_ffffff80082a0870(lVar8,*(undefined4 *)(local_8 + lVar7 * 4));
            if (lVar5 == 0) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80082a0a30);
              (*pcVar1)();
            }
            FUN_ffffff8008184a18
                      (param_1,s_pin__d___s__ffffff80087a74f8,*(undefined4 *)(local_8 + lVar7 * 4),
                       lVar5);
          } while (uVar6 < local_c);
        }
        FUN_ffffff8008184d80(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
      }
      else {
        FUN_ffffff8008184a18(param_1,s__s__ERROR_GETTING_PINS__ffffff80087a74c8,uVar4);
      }
      iVar9 = iVar9 + 1;
    } while (iVar2 != iVar9);
  }
  FUN_ffffff8008681908(lVar8 + 0x68);
  return 0;
}


// 功能：功能未能确认；可见将 0x140 写入 plVar9 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80082f8908
// address: 0xffffff80082f8908
// body: available
// range: 0xffffff80082f8908-0xffffff80082f8b87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f8908(uint param_1,long param_2)

{
  long lVar1;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  long *plVar9;
  uint uVar10;
  code *local_8;
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff80082f1de8(param_1);
  uVar4 = FUN_ffffff80082f1d98(param_1);
  if (uVar4 != 0) {
    plVar9 = (long *)((ulong)param_1 * 0x360 + -0x7ff75385b8);
    uVar10 = 0;
    local_8 = FUN_ffffff80082f8540;
    do {
      iVar5 = FUN_ffffff80082f2a88(param_1,uVar10);
      iVar6 = FUN_ffffff80082f2b20(param_1);
      iVar7 = FUN_ffffff80082f2688(param_1,uVar10,0);
      if (iVar7 != 0) {
        lVar1 = param_2 + ((ulong)(iVar5 + 8) & 0x7fff) * 0x20000 + 0x5000;
        if (uVar10 < uVar3) {
          *(undefined4 *)(plVar9 + 2) = 0x140;
          *(undefined4 *)(plVar9 + 0x10) = 1;
          lVar8 = FUN_ffffff80082f6040(0x140,plVar9,iVar6);
          plVar9[1] = lVar8;
          if (lVar8 == 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_fbd_atw_init_ffffff80086db498,0x1a9);
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087af510,param_1,uVar10,
                       *(undefined4 *)
                        ((ulong)param_1 * 0x360 + (ulong)uVar10 * 0x90 + -0x7ff75385a8));
            return 0xffffffff;
          }
          *(undefined4 *)(plVar9 + 3) = 2;
          plVar9[4] = *plVar9;
          plVar9[5] = lVar8;
          *(undefined4 *)(plVar9 + 6) = 0x5c;
          plVar9[7] = lVar1;
          plVar9[0xb] = lVar8 + 0x100;
          *(undefined4 *)(plVar9 + 0xc) = 0x40;
          plVar9[0xd] = lVar1 + 0x100;
          plVar9[10] = *plVar9 + 0x100;
        }
        else {
          *(undefined4 *)(plVar9 + 2) = 0x58;
          *(undefined4 *)(plVar9 + 0x10) = 2;
          lVar8 = FUN_ffffff80082f6040(0x58,plVar9,iVar6);
          plVar9[1] = lVar8;
          if (lVar8 == 0) {
            FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_de_fbd_atw_init_ffffff80086db498,0x1c2);
            FUN_ffffff80080fcfec
                      (&DAT_ffffff80087af510,param_1,uVar10,
                       *(undefined4 *)
                        ((ulong)param_1 * 0x360 + (ulong)uVar10 * 0x90 + -0x7ff75385a8));
            return 0xffffffff;
          }
          *(undefined4 *)(plVar9 + 3) = 1;
          plVar9[4] = *plVar9;
          plVar9[5] = lVar8;
          *(undefined4 *)(plVar9 + 6) = 0x58;
          plVar9[7] = lVar1;
        }
        pcVar2 = FUN_ffffff80082f80e0;
        if (iVar6 != 0) {
          pcVar2 = local_8;
        }
        plVar9[0x11] = (long)pcVar2;
      }
      uVar10 = uVar10 + 1;
      plVar9 = plVar9 + 0x12;
    } while (uVar4 != uVar10);
  }
  return 0;
}


// 功能：功能未能确认；函数体调用了 FUN_ffffff800846c6d0、FUN_ffffff800846b6f8。
// rea decompile_all
// name: FUN_ffffff800846e688
// address: 0xffffff800846e688
// body: available
// range: 0xffffff800846e688-0xffffff800846e7a3 inclusive
// range: 0xffffff800846e7a8-0xffffff800846e7c3 inclusive
// range: 0xffffff800846e7c8-0xffffff800846e873 inclusive
// range: 0xffffff800846e878-0xffffff800846e89f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800846e688(code *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  _DAT_ffffff8008ad4b88 = FUN_ffffff800846c6d0(s__aliases_ffffff80087da6b0,0);
  _DAT_ffffff8008ad4ba8 = FUN_ffffff800846c6d0(s__chosen_ffffff80087da6c0,0);
  if (((_DAT_ffffff8008ad4ba8 != 0) ||
      (_DAT_ffffff8008ad4ba8 = FUN_ffffff800846c6d0(s__chosen_0_ffffff80087da6c8,0),
      _DAT_ffffff8008ad4ba8 != 0)) &&
     (((lVar3 = FUN_ffffff800846b6f8(_DAT_ffffff8008ad4ba8,s_stdout_path_ffffff80087da6d8,0),
       lVar3 != 0 && (lVar3 = *(long *)(lVar3 + 0x10), lVar3 != 0)) ||
      ((lVar3 = FUN_ffffff800846b6f8(_DAT_ffffff8008ad4ba8,s_linux_stdout_path_ffffff80087da6e8,0),
       lVar3 != 0 && (lVar3 = *(long *)(lVar3 + 0x10), lVar3 != 0)))))) {
    _DAT_ffffff8008ad4b90 = FUN_ffffff800846c6d0(lVar3,&DAT_ffffff8008ad4b98);
  }
  if (_DAT_ffffff8008ad4b88 != 0) {
    for (puVar7 = *(ulong **)(_DAT_ffffff8008ad4b88 + 0x30); puVar7 != (ulong *)0x0;
        puVar7 = (ulong *)puVar7[3]) {
      uVar6 = *puVar7;
      lVar3 = FUN_ffffff8008270990(uVar6);
      iVar2 = FUN_ffffff8008270830(uVar6,&LAB_ffffff80087a1218);
      if ((((iVar2 != 0) &&
           (iVar2 = FUN_ffffff8008270830(uVar6,s_phandle_ffffff80087da700), iVar2 != 0)) &&
          (iVar2 = FUN_ffffff8008270830(uVar6,s_linux_phandle_ffffff80087da708), iVar2 != 0)) &&
         (lVar4 = FUN_ffffff800846c6d0(puVar7[2],0), lVar4 != 0)) {
        for (uVar8 = uVar6 + lVar3; *(byte *)(uVar8 - 1) - 0x30 < 10 && uVar6 < uVar8;
            uVar8 = uVar8 - 1) {
        }
        iVar2 = FUN_ffffff800828abe0(uVar8,10,&local_4);
        if (-1 < iVar2) {
          lVar3 = (long)((int)uVar8 - (int)uVar6);
          puVar5 = (undefined8 *)(*param_1)(lVar3 + 0x29,8);
          if (puVar5 != (undefined8 *)0x0) {
            FUN_ffffff8008270600(puVar5,0,lVar3 + 0x29);
            puVar5[2] = uVar6;
            puVar5[3] = lVar4;
            *(undefined4 *)(puVar5 + 4) = local_4;
            FUN_ffffff8008278580((long)puVar5 + 0x24,uVar6,lVar3);
            *(undefined1 *)((long)puVar5 + lVar3 + 0x24) = 0;
            puVar1 = DAT_ffffff8008a65b30;
            DAT_ffffff8008a65b30 = puVar5;
            *puVar5 = &DAT_ffffff8008a65b28;
            puVar5[1] = puVar1;
            *puVar1 = puVar5;
          }
        }
      }
    }
  }
  return;
}


// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x60 处的操作。
// rea decompile_all
// name: FUN_ffffff8008188118
// address: 0xffffff8008188118
// body: available
// range: 0xffffff8008188118-0xffffff80081881e3 inclusive
// range: 0xffffff80081881e8-0xffffff80081882e3 inclusive
// range: 0xffffff80081882e8-0xffffff800818830b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008188118(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined2 *puVar1;
  long lVar2;
  ushort *puVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 auVar7 [16];
  
  FUN_ffffff8008014090();
  *(undefined8 *)(param_1 + 0x60) = param_2;
  *(undefined1 *)(param_1 + 0x14) = 0xc;
  *(undefined8 *)(param_1 + 0x18) = 0x1000;
  *(undefined **)(param_1 + 0x30) = &DAT_ffffff80086a9f00;
  *(undefined4 *)(param_1 + 0x468) = 1;
  puVar1 = (undefined2 *)FUN_ffffff800817aef0(param_1);
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined8 *)(puVar1 + 0x1c) = 1;
    *puVar1 = 0x41ed;
    auVar7 = FUN_ffffff8008179398();
    *(undefined1 (*) [16])(puVar1 + 0x38) = auVar7;
    *(undefined1 (*) [16])(puVar1 + 0x30) = auVar7;
    *(undefined1 (*) [16])(puVar1 + 0x28) = auVar7;
    *(undefined **)(puVar1 + 0x10) = &DAT_ffffff80086aa000;
    *(undefined **)(puVar1 + 0xa8) = &DAT_ffffff80086aa100;
    FUN_ffffff8008179510(puVar1,2);
    lVar2 = FUN_ffffff8008176ab0(puVar1);
    if (lVar2 != 0) {
      iVar6 = 0;
      do {
        if ((char *)*param_3 != (char *)0x0) {
          if (*(char *)*param_3 == '\0') {
            *(long *)(param_1 + 0x68) = lVar2;
            return 0;
          }
          if (iVar6 == 1) {
            FUN_ffffff80080fcfec
                      (&DAT_ffffff8008798670,s_simple_fill_super_ffffff80086aa1f0,
                       **(undefined8 **)(param_1 + 0x28));
            lVar4 = FUN_ffffff8008176a30(lVar2,*param_3);
          }
          else {
            lVar4 = FUN_ffffff8008176a30(lVar2);
          }
          if (lVar4 == 0) {
            FUN_ffffff8008174990(lVar2);
            FUN_ffffff80081748c0(lVar2);
            FUN_ffffff8008173cd8(lVar2);
            return 0xfffffff4;
          }
          puVar3 = (ushort *)FUN_ffffff800817aef0(param_1);
          if (puVar3 == (ushort *)0x0) {
            FUN_ffffff8008173cd8(lVar4);
            FUN_ffffff8008174990(lVar2);
            FUN_ffffff80081748c0(lVar2);
            FUN_ffffff8008173cd8(lVar2);
            return 0xfffffff4;
          }
          *puVar3 = (ushort)*(undefined4 *)(param_3 + 2) | 0x8000;
          auVar7 = FUN_ffffff8008179398();
          *(undefined1 (*) [16])(puVar3 + 0x38) = auVar7;
          *(undefined1 (*) [16])(puVar3 + 0x30) = auVar7;
          *(undefined1 (*) [16])(puVar3 + 0x28) = auVar7;
          uVar5 = param_3[1];
          *(long *)(puVar3 + 0x1c) = (long)iVar6;
          *(undefined8 *)(puVar3 + 0xa8) = uVar5;
          FUN_ffffff8008175070(lVar4,puVar3);
        }
        iVar6 = iVar6 + 1;
        param_3 = param_3 + 3;
      } while( true );
    }
  }
  return 0xfffffff4;
}


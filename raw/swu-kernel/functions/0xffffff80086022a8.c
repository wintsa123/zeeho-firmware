// 功能：功能未能确认；可见将 0 写入 puVar4 偏移 2 处的操作。
// rea decompile_all
// name: FUN_ffffff80086022a8
// address: 0xffffff80086022a8
// body: available
// range: 0xffffff80086022a8-0xffffff80086023e3 inclusive
// range: 0xffffff80086023e8-0xffffff8008602413 inclusive
// range: 0xffffff8008602418-0xffffff800860245b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80086022a8(long param_1,byte param_2)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  char local_8 [8];
  
  lVar1 = param_1 + 0x10;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  lVar3 = FUN_ffffff8008627580(3,0x3e,param_1);
  puVar4 = *(undefined8 **)(param_1 + 0xf58);
  puVar8 = (undefined8 *)*puVar4;
  if (puVar4 == (undefined8 *)(param_1 + 0xf58)) {
LAB_ffffff8008602380:
    if (lVar3 != 0) {
      local_8[0] = **(char **)(lVar3 + 0x18);
      if (param_2 == 0) {
        FUN_ffffff8008627400
                  (*(undefined8 *)(lVar3 + 0x28),*(undefined2 *)(lVar3 + 0x14),
                   *(undefined2 *)(lVar3 + 0x10),0,local_8,1);
        FUN_ffffff8008627878(lVar3);
        FUN_ffffff8008681908(lVar1);
        return;
      }
      uVar6 = 3;
      if (param_2 < 0x3d) {
        uVar6 = (&DAT_ffffff800870cea0)[(int)(uint)param_2];
      }
      FUN_ffffff80086272a8
                (*(undefined8 *)(lVar3 + 0x28),*(undefined2 *)(lVar3 + 0x14),
                 *(undefined2 *)(lVar3 + 0x10),uVar6);
      FUN_ffffff8008627878(lVar3);
    }
    FUN_ffffff8008681908(lVar1);
    return;
  }
  do {
    if (*(char *)(puVar4 + 2) == '\0') {
LAB_ffffff800860230c:
      puVar5 = (undefined8 *)*puVar8;
    }
    else {
      if (param_2 == 0) {
        *(undefined1 *)(puVar4 + 2) = 0;
        goto LAB_ffffff800860230c;
      }
      cVar2 = *(char *)((long)puVar4 + 0x11);
      if ((*(char *)(param_1 + 0xf6c) == cVar2) && (*(short *)(param_1 + 0xf6e) != 0)) {
        *(undefined2 *)(param_1 + 0xf6e) = 0;
        FUN_ffffff800803d568(param_1 + 0xf70);
        FUN_ffffff80085f45f8(param_1,cVar2);
        if (lVar3 == 0) goto LAB_ffffff800860240c;
LAB_ffffff800860234c:
        uVar7 = *(undefined8 *)(lVar3 + 0x28);
      }
      else {
        FUN_ffffff80085f45f8(param_1,cVar2);
        if (lVar3 != 0) goto LAB_ffffff800860234c;
LAB_ffffff800860240c:
        uVar7 = 0;
      }
      local_8[0] = cVar2;
      FUN_ffffff8008627188(0x24,param_1,3,local_8,1,0,uVar7);
      puVar5 = (undefined8 *)*puVar8;
    }
    if (puVar8 == (undefined8 *)(param_1 + 0xf58)) goto LAB_ffffff8008602380;
    puVar4 = puVar8;
    puVar8 = puVar5;
  } while( true );
}


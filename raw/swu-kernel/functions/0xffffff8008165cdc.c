// 功能：功能未能确认；可见将 1 写入 lVar3 偏移 0x4c 处的操作。
// rea decompile_all
// name: FUN_ffffff8008165cdc
// address: 0xffffff8008165cdc
// body: available
// range: 0xffffff8008165cdc-0xffffff8008165cdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008165cdc(ulong *param_1,uint param_2)

{
  undefined2 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  puVar1 = (undefined2 *)FUN_ffffff800817ae90(*(undefined8 *)(DAT_ffffff80089be928 + 8));
  if (puVar1 != (undefined2 *)0x0) {
    uVar2 = FUN_ffffff80081786e0();
    *(ulong *)(puVar1 + 0x1c) = uVar2 & 0xffffffff;
    lVar3 = FUN_ffffff8008165630();
    if (lVar3 != 0) {
      *(long *)(puVar1 + 0x104) = lVar3;
      *(undefined4 *)(lVar3 + 0x4c) = 1;
      *(undefined4 *)(lVar3 + 0x50) = 1;
      *(undefined4 *)(lVar3 + 0x54) = 2;
      *puVar1 = 0x1180;
      *(undefined8 *)(puVar1 + 0x4c) = 7;
      *(undefined **)(puVar1 + 0xa8) = &DAT_ffffff80086a96c8;
      lVar3 = sp_el0;
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(*(long *)(lVar3 + 0x5c0) + 0x1c);
      *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(*(long *)(lVar3 + 0x5c0) + 0x20);
      auVar5 = FUN_ffffff8008179398(puVar1);
      *(undefined1 (*) [16])(puVar1 + 0x38) = auVar5;
      *(undefined1 (*) [16])(puVar1 + 0x30) = auVar5;
      *(undefined1 (*) [16])(puVar1 + 0x28) = auVar5;
      lStack_8 = FUN_ffffff8008176a78
                           (*(undefined8 *)(DAT_ffffff80089be928 + 8),&DAT_ffffff80089e7270);
      if (lStack_8 == 0) {
        FUN_ffffff8008165800(*(undefined8 *)(puVar1 + 0x104));
        FUN_ffffff8008179be0(puVar1);
        return 0xfffffff4;
      }
      uStack_10 = FUN_ffffff800817e378(DAT_ffffff80089be928);
      FUN_ffffff8008175dd8(lStack_8,puVar1);
      uVar2 = FUN_ffffff800815da90(&uStack_10,2,&DAT_ffffff80086a96c8);
      if (uVar2 < 0xfffffffffffff001) {
        *(uint *)(uVar2 + 0x40) = param_2 & 0x10800 | 1;
        *(undefined8 *)(uVar2 + 200) = *(undefined8 *)(puVar1 + 0x104);
        uVar4 = FUN_ffffff800815da90(&uStack_10,1,&DAT_ffffff80086a96c8);
        *param_1 = uVar4;
        if (uVar4 < 0xfffffffffffff001) {
          FUN_ffffff8008166888(&uStack_10);
          *(undefined8 *)(*param_1 + 200) = *(undefined8 *)(puVar1 + 0x104);
          *(uint *)(*param_1 + 0x40) = param_2 & 0x800;
          param_1[1] = uVar2;
          return 0;
        }
        FUN_ffffff800815dbc0(uVar2);
        uVar2 = uVar4;
      }
      FUN_ffffff8008165800(*(undefined8 *)(puVar1 + 0x104));
      FUN_ffffff8008166990(&uStack_10);
      return uVar2 & 0xffffffff;
    }
    FUN_ffffff8008179be0(puVar1);
  }
  return 0xffffffe9;
}


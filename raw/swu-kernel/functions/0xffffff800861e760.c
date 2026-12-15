// 功能：功能未能确认；函数体调用了 FUN_ffffff800861d888、FUN_ffffff800861e5e8。
// rea decompile_all
// name: FUN_ffffff800861e760
// address: 0xffffff800861e760
// body: available
// range: 0xffffff800861e760-0xffffff800861e86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800861e760(long *param_1)

{
  char cVar1;
  long lVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 local_38;
  undefined1 local_36;
  undefined2 local_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined1 local_2a;
  undefined2 local_28;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined1 local_22;
  undefined1 auStack_20 [16];
  ulong local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  lVar2 = *(long *)*param_1;
  local_28 = (undefined2)*(undefined4 *)(lVar2 + 0x29);
  local_2a = *(undefined1 *)(lVar2 + 0x28);
  local_22 = *(undefined1 *)(lVar2 + 0x2f);
  local_30 = (undefined2)*(undefined4 *)(lVar2 + 0x22);
  uStack_2e = (undefined2)*(undefined4 *)(lVar2 + 0x24);
  uStack_2c = (undefined2)((uint)*(undefined4 *)(lVar2 + 0x24) >> 0x10);
  uStack_26 = (undefined2)*(undefined4 *)(lVar2 + 0x2b);
  uStack_24 = (undefined2)((uint)*(undefined4 *)(lVar2 + 0x2b) >> 0x10);
  if (*(char *)(lVar2 + 0x37) == '\0') {
    local_38 = (undefined2)param_1[0xf];
    puVar4 = &local_30;
    local_36 = *(undefined1 *)((long)param_1 + 0x7a);
    puVar3 = &local_28;
  }
  else {
    local_38 = *(undefined2 *)((long)param_1 + 0x71);
    puVar4 = &local_28;
    local_36 = *(undefined1 *)((long)param_1 + 0x73);
    puVar3 = &local_30;
  }
  cVar1 = (char)param_1[0x26];
  local_10 = 0;
  uStack_8 = 0;
  if (cVar1 == '\x02' || cVar1 == '\x05') {
    local_10 = (ulong)*(uint *)(lVar2 + 0x60);
  }
  if (cVar1 == '\x04') {
    local_10 = *(ulong *)((long)param_1 + 0xbe);
    uStack_8 = *(undefined8 *)((long)param_1 + 0xc6);
  }
  FUN_ffffff800861d888
            (param_1[0x42],(long)param_1 + 0x1f2,(long)param_1 + 0x7e,(long)param_1 + 0x8e,&local_10
             ,&local_38,puVar3,puVar4,auStack_20);
  FUN_ffffff800861e5e8(*(undefined8 *)(*param_1 + 0x118),0xd,0x10,auStack_20);
  return;
}


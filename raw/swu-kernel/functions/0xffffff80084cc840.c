// 功能：功能未能确认；可见发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80084cc840
// address: 0xffffff80084cc840
// body: available
// range: 0xffffff80084cc840-0xffffff80084cc97b inclusive
// range: 0xffffff80084cc990-0xffffff80084cc99b inclusive
// range: 0xffffff80084cc9a0-0xffffff80084cc9b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff80084cc840(int param_1,uint param_2,ulong param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  char local_1;
  
  FUN_ffffff8008014090();
  if ((param_3 & 1) == 0) {
    uVar6 = DAT_ffffff80089bf858;
  }
  else {
    uVar6 = DAT_ffffff80089bf860;
  }
  puVar3 = (undefined8 *)FUN_ffffff8008150870(uVar6,param_2 & 0xfffffffe);
  puVar5 = puVar3;
  if (puVar3 != (undefined8 *)0x0) {
    Hint_Prefetch(puVar3,2,0,0);
    lVar4 = FUN_ffffff80084cc7a0((param_1 + 0x7fU & 0xffffff80) + 0x180,param_2,&local_1);
    if (lVar4 == 0) {
      puVar5 = (undefined8 *)0x0;
      FUN_ffffff80081518f0(uVar6,puVar3);
    }
    else {
      iVar2 = FUN_ffffff800814c338();
      puVar1 = (undefined8 *)(lVar4 + (ulong)(iVar2 - 0x180U));
      Hint_Prefetch(puVar1,2,0,0);
      puVar3[0x16] = 0;
      puVar3[0x10] = 0;
      puVar3[0x11] = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 0;
      puVar3[9] = 0;
      puVar3[10] = 0;
      puVar3[0xb] = 0;
      puVar3[0xc] = 0;
      puVar3[0xd] = 0;
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
      puVar3[0x12] = 0;
      puVar3[0x13] = 0;
      puVar3[0x14] = 0;
      puVar3[0x15] = 0;
      *(char *)((long)puVar3 + 0x86) = local_1 << 7;
      *(undefined4 *)(puVar3 + 0x17) = 0;
      *(uint *)((long)puVar3 + 0xbc) = iVar2 - 0x180U;
      puVar3[0x18] = lVar4;
      puVar3[0x19] = lVar4;
      *(int *)(puVar3 + 0x1a) = iVar2 + 0x100;
      *(undefined4 *)((long)puVar3 + 0xd4) = 1;
      *(undefined2 *)((long)puVar3 + 0xb6) = 0xffff;
      *(undefined2 *)((long)puVar3 + 0xb2) = 0xffff;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      *(undefined4 *)(puVar1 + 4) = 1;
      if ((param_3 & 1) != 0) {
        *(undefined4 *)(puVar3 + 0x36) = 1;
        *(byte *)((long)puVar3 + 0x86) =
             *(byte *)((long)puVar3 + 0x86) & 0xf0 | *(byte *)((long)puVar3 + 0x86) & 3 | 4;
        *(byte *)((long)puVar3 + 0x15e) =
             *(byte *)((long)puVar3 + 0x15e) & 0x70 | *(byte *)((long)puVar3 + 0x15e) & 3 | 8 |
             local_1 << 7;
      }
    }
  }
  return puVar5;
}


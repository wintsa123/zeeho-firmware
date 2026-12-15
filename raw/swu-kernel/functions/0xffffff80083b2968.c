// 功能：功能未能确认；可见对 SUB83 的调用。
// rea decompile_all
// name: FUN_ffffff80083b2968
// address: 0xffffff80083b2968
// body: available
// range: 0xffffff80083b2968-0xffffff80083b2a5b inclusive
// range: 0xffffff80083b2a60-0xffffff80083b2b23 inclusive
// range: 0xffffff80083b2b28-0xffffff80083b2b37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff80083b2968
          (long param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5,int param_6,
          undefined4 param_7,undefined4 param_8,long param_9,undefined8 param_10)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined8 local_10;
  undefined2 local_8;
  
  FUN_ffffff8008014090();
  local_8 = 0;
  local_10 = (ulong)(byte)(param_3 != 0 | (param_2 != 0) << 4) << 8;
  if ((*(byte *)(param_1 + 0x132) & 1) == 0) {
    if (0xff < param_6) {
      return 0xffffffea;
    }
    if (0xff < *(ushort *)(param_9 + 4)) {
      return 0xffffffea;
    }
    if ((*(byte *)(param_9 + 9) & 1) != 0) {
      return 0xffffffea;
    }
    iVar9 = param_6 + 4;
    puVar8 = (undefined1 *)FUN_ffffff8008150d68((long)iVar9,0x24000c0);
    if (puVar8 == (undefined1 *)0x0) {
      return 0xfffffff4;
    }
    FUN_ffffff8008270300(puVar8 + 4,param_5,(long)param_6);
    lVar5 = local_10;
    *puVar8 = 0;
    uVar2 = *(undefined1 *)(param_9 + 7);
    uVar4 = *(undefined2 *)(param_9 + 4);
    puVar8[1] = *(undefined1 *)(param_9 + 6);
    puVar8[2] = uVar2;
    puVar8[3] = (char)uVar4;
    local_10 = CONCAT71(local_10._1_7_,0x15);
    uVar6 = local_10;
    local_10._5_3_ = SUB83(lVar5,5);
    local_10._0_5_ = CONCAT14((char)iVar9,(int)uVar6);
  }
  else {
    if (0xffff < param_6) {
      return 0xffffffea;
    }
    iVar9 = param_6 + 8;
    puVar8 = (undefined1 *)FUN_ffffff8008150d68((long)iVar9,0x24000c0);
    if (puVar8 == (undefined1 *)0x0) {
      return 0xfffffff4;
    }
    FUN_ffffff8008270300(puVar8 + 8,param_5,(long)param_6);
    *puVar8 = 0;
    uVar4 = *(undefined2 *)(param_9 + 4);
    bVar1 = *(byte *)(param_9 + 9);
    uVar2 = *(undefined1 *)(param_9 + 6);
    uVar3 = *(undefined1 *)(param_9 + 7);
    puVar8[7] = (char)uVar4;
    puVar8[1] = 0;
    puVar8[6] = (char)((ushort)uVar4 >> 8);
    puVar8[2] = uVar2;
    puVar8[3] = uVar3;
    puVar8[4] = bVar1 & 1;
    puVar8[5] = 0;
    local_10 = CONCAT71(local_10._1_7_,0x55);
    local_10 = CONCAT17((char)((uint)iVar9 >> 8),(undefined7)local_10);
    local_8 = CONCAT11(local_8._1_1_,(char)iVar9);
  }
  uVar7 = FUN_ffffff80083b22d0(param_1,&local_10,1,puVar8,iVar9,param_10,param_7,param_8,0,0);
  FUN_ffffff8008151e68(puVar8);
  return uVar7;
}


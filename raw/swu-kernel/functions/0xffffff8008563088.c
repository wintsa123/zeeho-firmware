// 功能：功能未能确认；可见将 param_4 写入 lVar3 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_ffffff8008563088
// address: 0xffffff8008563088
// body: available
// range: 0xffffff8008563088-0xffffff800856324f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008563088
               (uint param_1,undefined4 param_2,undefined4 param_3,long param_4,undefined4 param_5,
               long param_6,long param_7,long param_8)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  ushort *puVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  iVar2 = ((uint)*(ushort *)(param_4 + 0x246) + (uint)*(ushort *)(param_4 + 0x24a) & 0xfffffff0) +
          0x10;
  lVar3 = FUN_ffffff80084cc840
                    (iVar2 + (*(byte *)(param_4 + 0x26f) + 8) * 2 +
                     (uint)*(ushort *)(param_4 + 0x24c),0x2080020,0,0xffffffff);
  lVar7 = lVar3;
  if (lVar3 != 0) {
    lVar5 = *(long *)(lVar3 + 200) + (long)iVar2;
    *(long *)(lVar3 + 200) = lVar5;
    *(int *)(lVar3 + 0xb8) = *(int *)(lVar3 + 0xb8) + iVar2;
    *(short *)(lVar3 + 0xb4) = (short)lVar5 - (short)*(undefined8 *)(lVar3 + 0xc0);
    puVar4 = (ushort *)FUN_ffffff80084cdec8(lVar3,(*(byte *)(param_4 + 0x26f) + 8) * 2);
    *(long *)(lVar3 + 0x20) = param_4;
    *(undefined2 *)(lVar3 + 0xb0) = 0x608;
    if (param_7 == 0) {
      param_7 = *(long *)(param_4 + 0x318);
    }
    if (param_6 == 0) {
      param_6 = param_4 + 0x358;
    }
    if (((*(undefined8 **)(param_4 + 0x228) == (undefined8 *)0x0) ||
        (pcVar6 = (code *)**(undefined8 **)(param_4 + 0x228), pcVar6 == (code *)0x0)) ||
       (iVar2 = (*pcVar6)(lVar3,param_4,param_2,param_6,param_7,*(undefined4 *)(lVar3 + 0x78)),
       -1 < iVar2)) {
      *puVar4 = *(ushort *)(param_4 + 0x244) >> 8 | *(ushort *)(param_4 + 0x244) << 8;
      puVar4[1] = 8;
      uVar1 = *(undefined1 *)(param_4 + 0x26f);
      *(undefined1 *)((long)puVar4 + 5) = 4;
      *(undefined1 *)(puVar4 + 2) = uVar1;
      puVar4[3] = (ushort)(param_1 >> 8) & 0xff | (ushort)((param_1 & 0xff00ff) << 8);
      lVar5 = FUN_ffffff8008270300(puVar4 + 4,param_7,*(undefined1 *)(param_4 + 0x26f));
      lVar3 = lVar5 + (ulong)*(byte *)(param_4 + 0x26f) + 4;
      *(undefined4 *)(lVar5 + (ulong)*(byte *)(param_4 + 0x26f)) = param_5;
      if (param_8 == 0) {
        FUN_ffffff8008270600(lVar3,0,*(undefined1 *)(param_4 + 0x26f));
      }
      else {
        FUN_ffffff8008270300(lVar3,param_8);
      }
      *(undefined4 *)(lVar3 + (ulong)*(byte *)(param_4 + 0x26f)) = param_3;
    }
    else {
      lVar7 = 0;
      FUN_ffffff80084c9b70(lVar3);
    }
  }
  return lVar7;
}


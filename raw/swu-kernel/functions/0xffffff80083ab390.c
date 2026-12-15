// 功能：功能未能确认；检查条件 param_2[0x1b] == 0。
// rea decompile_all
// name: FUN_ffffff80083ab390
// address: 0xffffff80083ab390
// body: available
// range: 0xffffff80083ab390-0xffffff80083ab4c3 inclusive
// range: 0xffffff80083ab4c8-0xffffff80083ab4d3 inclusive
// range: 0xffffff80083ab4d8-0xffffff80083ab4df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083ab390(long param_1,long *param_2)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 unaff_x30;
  undefined1 auStack_e0 [128];
  undefined4 local_c;
  long local_8;
  
  lVar4 = tpidr_el1;
  lVar1 = *(long *)(param_1 + 0x78);
  uVar2 = *(ushort *)((long)param_2 + 0xac);
  if ((*(long *)(param_1 + 0x80) != 0) || (*(long *)(lVar1 + lVar4) != 0)) {
    iVar3 = (uVar2 + 0x3b & 0xfffffff8) - 4;
    lVar6 = FUN_ffffff80080e1060(iVar3,&local_8,&local_c);
    if (lVar6 != 0) {
      *(undefined1 **)(local_8 + 0xe8) = auStack_e0 + 0x80;
      *(undefined1 **)(local_8 + 0xf8) = auStack_e0 + 0x80;
      *(undefined8 *)(local_8 + 0x100) = unaff_x30;
      *(undefined8 *)(local_8 + 0x108) = 5;
      *(uint *)(lVar6 + 0x2c) = (uint)uVar2 << 0x10 | 0x30;
      *(undefined4 *)(lVar6 + 8) = *(undefined4 *)(*(long *)*param_2 + 0x158);
      *(undefined4 *)(lVar6 + 0xc) = *(undefined4 *)(*param_2 + 0x84);
      *(undefined4 *)(lVar6 + 0x10) = *(undefined4 *)(*param_2 + 0x80);
      *(int *)(lVar6 + 0x14) = (int)*(undefined8 *)(*param_2 + 0x88);
      *(uint *)(lVar6 + 0x18) = (uint)*(byte *)param_2[0x17];
      *(uint *)(lVar6 + 0x1c) = (uint)*(ushort *)((long)param_2 + 0xac);
      *(int *)(lVar6 + 0x20) = (int)param_2[0x19];
      if (param_2[0x1b] == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(param_2[0x1b] + 8);
      }
      *(undefined4 *)(lVar6 + 0x24) = uVar5;
      *(char *)(lVar6 + 0x28) = (char)param_2[0x15];
      FUN_ffffff8008270300(lVar6 + 0x30,param_2[0x17],*(undefined2 *)((long)param_2 + 0xac));
      FUN_ffffff80080f7888(lVar6,iVar3,local_c,param_1,1,local_8,lVar1 + lVar4,0);
    }
  }
  return;
}


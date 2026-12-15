// 功能：功能未能确认；检查 uVar1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800851c380
// address: 0xffffff800851c380
// body: available
// range: 0xffffff800851c380-0xffffff800851c4f3 inclusive
// range: 0xffffff800851c4f8-0xffffff800851c503 inclusive
// range: 0xffffff800851c508-0xffffff800851c54b inclusive
// range: 0xffffff800851c550-0xffffff800851c573 inclusive
// range: 0xffffff800851c578-0xffffff800851c58b inclusive
// range: 0xffffff800851c590-0xffffff800851c5a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800851c380(undefined8 param_1,long param_2)

{
  uint uVar1;
  ushort uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined2 *puVar7;
  undefined *puVar8;
  
  FUN_ffffff8008014090();
  if (*(long *)(param_2 + 0x80) == 0) {
    FUN_ffffff8008184a18(param_1,&DAT_ffffff80087e5da8);
  }
  else {
    if (*(long *)(param_2 + 0x70) == 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = (*(long *)(param_2 + 0x78) - DAT_ffffff80089b6a80) / 0xfa;
    }
    FUN_ffffff8008184a18(param_1,s___8s__u___8s__u__ld_ffffff80087e5c90 + 0x10,lVar5);
  }
  FUN_ffffff8008184a18
            (param_1,s_l3proto____u_proto__u_ffffff80087e5db0,*(undefined2 *)(param_2 + 0x22),
             *(undefined1 *)(param_2 + 0x36));
  uVar2 = *(ushort *)(param_2 + 0x22);
  if (uVar2 < 0x2b) {
    puVar8 = (undefined *)(&DAT_ffffff80089c0db8)[(int)(uint)uVar2];
  }
  else {
    puVar8 = &DAT_ffffff80089c0f10;
  }
  uVar3 = FUN_ffffff800851e270(uVar2,*(undefined1 *)(param_2 + 0x36));
  FUN_ffffff800851b080(param_1,param_2 + 0x10,puVar8,uVar3);
  uVar1 = *(uint *)(param_2 + 0x9c);
  if ((uVar1 & 1) == 0) {
    puVar6 = &DAT_ffffff800879ae00;
  }
  else {
    FUN_ffffff8008184a18(param_1,s_PERMANENT_ffffff80087e5dc8);
    uVar1 = *(uint *)(param_2 + 0x9c);
    puVar6 = &DAT_ffffff80087b44e8;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    FUN_ffffff8008184a18(param_1,s__sINACTIVE_ffffff80087e5dd8,puVar6);
    uVar1 = *(uint *)(param_2 + 0x9c);
    puVar6 = &DAT_ffffff80087b44e8;
  }
  if ((uVar1 >> 2 & 1) == 0) {
    lVar5 = *(long *)(*(long *)(param_2 + 0x60) + 0xb0);
  }
  else {
    FUN_ffffff8008184a18(param_1,s__sUSERSPACE_ffffff80087e5de8,puVar6);
    lVar5 = *(long *)(*(long *)(param_2 + 0x60) + 0xb0);
  }
  if (lVar5 == 0) {
    plVar4 = (long *)0x0;
  }
  else {
    plVar4 = (long *)(lVar5 + (ulong)*(ushort *)(lVar5 + 0x10));
    if (*(ushort *)(lVar5 + 0x10) == 0) {
      plVar4 = (long *)0x0;
    }
  }
  lVar5 = *plVar4;
  if (lVar5 != 0) {
    if (*(int *)(param_2 + 0x9c) == 0) {
      puVar7 = (undefined2 *)&DAT_ffffff800879ae00;
    }
    else {
      puVar7 = &DAT_ffffff80087bfeb8;
    }
    FUN_ffffff8008184a18(param_1,s_pin__d___s____s__s_s_ffffff80087a7998 + 0x10,puVar7,lVar5 + 0x10)
    ;
    lVar5 = *(long *)(lVar5 + 0x28) + (ulong)*(uint *)(param_2 + 0xa0) * 0x18;
    if (*(char *)(lVar5 + 8) != '\0') {
      FUN_ffffff8008184a18(param_1,&DAT_ffffff80087e5df8,lVar5 + 8);
    }
  }
  FUN_ffffff8008183af8(param_1,10);
  return 0;
}


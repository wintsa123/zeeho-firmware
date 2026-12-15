// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008243ae8
// address: 0xffffff8008243ae8
// body: available
// range: 0xffffff8008243ae8-0xffffff8008243b53 inclusive
// range: 0xffffff8008243b58-0xffffff8008243cf3 inclusive
// range: 0xffffff8008243d00-0xffffff8008243d13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_ffffff8008243ae8(uint param_1,uint param_2,long param_3)

{
  code *pcVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    if (0x400 < (int)param_2) {
      return (undefined8 *)0x0;
    }
    puVar5 = (undefined8 *)FUN_ffffff8008150d68(((long)(int)param_2 + 7) * 0x10,param_1);
    if (puVar5 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    *(undefined4 *)((long)puVar5 + 0x44) = 1;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    *(undefined4 *)((long)puVar5 + 0x5c) = 1;
  }
  else {
    if (*(long *)(param_3 + 0x18) == 0 && 0 < (int)param_2) {
      if (DAT_ffffff8008a8b647 == '\0') {
        DAT_ffffff8008a8b647 = 1;
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff8008243cf4);
        (*pcVar1)();
      }
      return (undefined8 *)0x0;
    }
    lVar3 = sp_el0;
    plVar2 = *(long **)(lVar3 + 0x6b0);
    if ((plVar2 == (long *)0x0) || ((*plVar2 == 0 && (plVar2[2] == 0)))) {
      lVar3 = FUN_ffffff8008102d48(*(undefined8 *)(param_3 + 0x10),param_1);
      uVar6 = param_1;
    }
    else {
      uVar6 = param_1 & 0xffbfffff;
      lVar3 = FUN_ffffff8008102d48(*(undefined8 *)(param_3 + 0x10),uVar6);
      if (lVar3 == 0 && param_1 != uVar6) {
        FUN_ffffff8008242048(param_3);
        lVar3 = FUN_ffffff8008102d48(*(undefined8 *)(param_3 + 0x10),param_1);
        uVar6 = param_1;
      }
    }
    if (lVar3 == 0) {
      return (undefined8 *)0x0;
    }
    puVar5 = (undefined8 *)(lVar3 + (ulong)*(uint *)(param_3 + 8));
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    *(undefined4 *)((long)puVar5 + 0x44) = 1;
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    *(undefined4 *)((long)puVar5 + 0x5c) = 1;
    if (4 < param_2) {
      local_8 = 0;
      puVar4 = (undefined8 *)
               FUN_ffffff80082439a8(uVar6,param_2,&local_8,*(undefined8 *)(param_3 + 0x18));
      if (puVar4 == (undefined8 *)0x0 && uVar6 != param_1) {
        FUN_ffffff8008242048(param_3);
        puVar4 = (undefined8 *)
                 FUN_ffffff80082439a8(param_1,param_2,&local_8,*(undefined8 *)(param_3 + 0x18));
      }
      if (puVar4 == (undefined8 *)0x0) {
        FUN_ffffff80081032d0(lVar3,*(undefined8 *)(param_3 + 0x10));
        return (undefined8 *)0x0;
      }
      *(ushort *)((long)puVar5 + 0x1c) =
           *(ushort *)((long)puVar5 + 0x1c) | (ushort)((int)local_8 << 0xc);
      goto LAB_ffffff8008243bd4;
    }
  }
  puVar4 = puVar5 + 0xe;
  if (param_2 == 0) {
    puVar4 = (undefined8 *)0x0;
  }
LAB_ffffff8008243bd4:
  puVar5[0xc] = puVar4;
  puVar5[0xd] = param_3;
  *(short *)((long)puVar5 + 0x5a) = (short)param_2;
  return puVar5;
}


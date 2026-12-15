// 功能：功能未能确认；通过 lVar4 + 8 处的函数指针间接调用。
// rea decompile_all
// name: FUN_ffffff80081eb038
// address: 0xffffff80081eb038
// body: available
// range: 0xffffff80081eb038-0xffffff80081eb12b inclusive
// range: 0xffffff80081eb130-0xffffff80081eb19b inclusive
// range: 0xffffff80081eb1a0-0xffffff80081eb203 inclusive
// range: 0xffffff80081eb208-0xffffff80081eb22f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081eb038(long param_1,int *param_2,int param_3)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  int local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x28);
  puVar6 = *(undefined8 **)(*(long *)(lVar5 + 0x458) + 0x128);
  if ((param_3 < 2) || (*(ulong *)(*(long *)(lVar5 + 0x458) + 0x30) <= (ulong)(long)param_3)) {
    iVar3 = param_2[6];
    param_2[2] = 0;
    param_2[3] = 0;
    if (0 < iVar3) {
      if (*(long *)(param_2 + 8) != 0) {
        FUN_ffffff8008196a50();
        iVar3 = param_2[6];
      }
      if ((1 < iVar3) && (*(long *)(param_2 + 10) != 0)) {
        FUN_ffffff8008196a50();
      }
    }
    param_2[6] = 0;
    param_2[8] = 0;
    param_2[9] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0;
    param_2[0xc] = 0;
    param_2[0xd] = 0;
    FUN_ffffff8008227d60(lVar5,1,s_invalid_access_to_FAT__entry_0x__ffffff800879c840,param_3);
    return 0xfffffffb;
  }
  *param_2 = param_3;
  param_2[2] = 0;
  param_2[3] = 0;
  (*(code *)*puVar6)(lVar5,param_3,&local_c,&local_8);
  iVar3 = param_2[6];
  if (iVar3 == 0) {
    param_2[2] = 0;
    param_2[3] = 0;
  }
  else {
    lVar1 = *(long *)(param_2 + 8);
    if (local_8 == *(long *)(lVar1 + 0x18)) {
      lVar4 = *(long *)(*(long *)(lVar5 + 0x458) + 0x128);
      if (*(char *)(*(long *)(lVar5 + 0x458) + 9) == '\f') {
        if ((ulong)(long)(local_c + 1) < *(ulong *)(lVar5 + 0x18)) {
          if (iVar3 == 2) {
            if (*(long *)(param_2 + 10) != 0) {
              FUN_ffffff8008196a50();
            }
            param_2[6] = 1;
          }
        }
        else {
          if (iVar3 != 2) goto LAB_ffffff80081eb0bc;
          if (*(long *)(*(long *)(param_2 + 10) + 0x18) != local_8 + 1) {
            param_2[2] = 0;
            param_2[3] = 0;
            if (lVar1 != 0) goto LAB_ffffff80081eb0cc;
            goto LAB_ffffff80081eb0dc;
          }
        }
      }
      (**(code **)(lVar4 + 8))(param_2,local_c);
      goto LAB_ffffff80081eb110;
    }
LAB_ffffff80081eb0bc:
    param_2[2] = 0;
    param_2[3] = 0;
    if (0 < iVar3) {
      if (lVar1 != 0) {
LAB_ffffff80081eb0cc:
        FUN_ffffff8008196a50();
        iVar3 = param_2[6];
      }
      if (1 < iVar3) {
LAB_ffffff80081eb0dc:
        if (*(long *)(param_2 + 10) != 0) {
          FUN_ffffff8008196a50();
        }
      }
    }
  }
  param_2[6] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  uVar2 = (*(code *)puVar6[2])(lVar5,param_2,local_c,local_8);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
LAB_ffffff80081eb110:
  uVar2 = (*(code *)puVar6[3])(param_2);
  return uVar2;
}


// 功能：功能未能确认；可见将 param_2 写入 lVar1 偏移 8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008610f88
// address: 0xffffff8008610f88
// body: available
// range: 0xffffff8008610f88-0xffffff800861107b inclusive
// range: 0xffffff8008611080-0xffffff80086111ab inclusive
// range: 0xffffff80086111b0-0xffffff80086111cf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008610f88(long param_1,undefined8 *param_2,byte *param_3)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  bVar3 = *param_3 >> 4 & 3;
  if (bVar3 == 2) {
    lVar5 = *(long *)(param_1 + 0xd8);
    if (lVar5 != 0) {
      lVar1 = *(long *)(lVar5 + 0xc0) + (ulong)*(uint *)(lVar5 + 0xbc);
      if (*(long *)(lVar1 + 8) == 0) {
        *(undefined8 **)(lVar1 + 8) = param_2;
      }
      *param_2 = 0;
      **(undefined8 **)(param_1 + 0xe0) = param_2;
      *(undefined8 **)(param_1 + 0xe0) = param_2;
      *(int *)(lVar5 + 0x78) = *(int *)(lVar5 + 0x78) + *(int *)(param_2 + 0xf);
      *(int *)(lVar5 + 0x7c) = *(int *)(lVar5 + 0x7c) + *(int *)(param_2 + 0xf);
      *(int *)(lVar5 + 0xd0) = *(int *)(lVar5 + 0xd0) + *(int *)(param_2 + 0x1a);
      if (*(uint *)(*(long *)(param_1 + 0xd8) + 0x78) == (uint)*(ushort *)(param_1 + 0xd0)) {
        iVar4 = (**(code **)(*(long *)(param_1 + 0x310) + 0x10))(param_1);
        if (iVar4 == 0) {
          *(undefined2 *)(param_1 + 0xd0) = 0;
          *(undefined8 *)(param_1 + 0xd8) = 0;
          *(undefined8 *)(param_1 + 0xe0) = 0;
          return 0;
        }
        param_2 = (undefined8 *)0x0;
        goto LAB_ffffff8008611050;
      }
LAB_ffffff80086110ec:
      iVar4 = -0x16;
      param_2 = (undefined8 *)0x0;
      goto LAB_ffffff8008611050;
    }
  }
  else if (bVar3 < 3) {
    if (bVar3 == 1) {
      if (*(long *)(param_1 + 0xd8) == 0) {
        uVar2 = *(uint *)(param_2 + 0xf) - *(int *)((long)param_2 + 0x7c);
        if ((1 < uVar2) ||
           ((1 < *(uint *)(param_2 + 0xf) &&
            (lVar5 = FUN_ffffff80084cd3d0(param_2,2 - uVar2), lVar5 != 0)))) {
          *(undefined2 *)(param_1 + 0xd0) = *(undefined2 *)param_2[0x19];
          FUN_ffffff80084cc610(param_2,2);
          if ((uint)*(ushort *)(param_1 + 0x38) < (uint)*(ushort *)(param_1 + 0xd0)) {
            iVar4 = -0x5a;
            goto LAB_ffffff8008611050;
          }
          if (*(uint *)(param_2 + 0xf) < (uint)*(ushort *)(param_1 + 0xd0)) {
            *(undefined8 **)(param_1 + 0xd8) = param_2;
            *(undefined8 **)(param_1 + 0xe0) = param_2;
            return 0;
          }
        }
      }
    }
    else if (*(long *)(param_1 + 0xd8) == 0) {
      iVar4 = (**(code **)(*(long *)(param_1 + 0x310) + 0x10))(param_1,param_2);
      if (iVar4 == 0) {
        return 0;
      }
      goto LAB_ffffff8008611050;
    }
  }
  else {
    lVar5 = *(long *)(param_1 + 0xd8);
    if (lVar5 != 0) {
      lVar1 = *(long *)(lVar5 + 0xc0) + (ulong)*(uint *)(lVar5 + 0xbc);
      if (*(long *)(lVar1 + 8) == 0) {
        *(undefined8 **)(lVar1 + 8) = param_2;
      }
      *param_2 = 0;
      **(undefined8 **)(param_1 + 0xe0) = param_2;
      *(undefined8 **)(param_1 + 0xe0) = param_2;
      *(int *)(lVar5 + 0x78) = *(int *)(lVar5 + 0x78) + *(int *)(param_2 + 0xf);
      *(int *)(lVar5 + 0x7c) = *(int *)(lVar5 + 0x7c) + *(int *)(param_2 + 0xf);
      *(int *)(lVar5 + 0xd0) = *(int *)(lVar5 + 0xd0) + *(int *)(param_2 + 0x1a);
      if (*(uint *)(*(long *)(param_1 + 0xd8) + 0x78) < (uint)*(ushort *)(param_1 + 0xd0)) {
        return 0;
      }
      goto LAB_ffffff80086110ec;
    }
  }
  iVar4 = -0x16;
LAB_ffffff8008611050:
  FUN_ffffff80084c9b70(param_2);
  FUN_ffffff80084c9b70(*(undefined8 *)(param_1 + 0xd8));
  *(undefined2 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  return iVar4;
}


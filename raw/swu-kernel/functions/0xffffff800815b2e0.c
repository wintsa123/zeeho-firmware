// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff800815b2e0
// address: 0xffffff800815b2e0
// body: available
// range: 0xffffff800815b2e0-0xffffff800815b4cb inclusive
// range: 0xffffff800815b4d0-0xffffff800815b52b inclusive
// range: 0xffffff800815b530-0xffffff800815b53f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800815b2e0
               (int param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined8 param_5,
               undefined4 param_6)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ushort *puVar5;
  undefined1 *local_b0;
  undefined1 auStack_a8 [16];
  long local_98;
  undefined1 auStack_80 [128];
  
  FUN_ffffff8008014090();
  local_b0 = auStack_80;
  iVar3 = FUN_ffffff8008284d20(param_1,param_3,param_4,8,&local_b0,auStack_a8);
  lVar4 = (long)iVar3;
  if (lVar4 < 0) {
    return lVar4;
  }
  if (local_98 != 0) {
    iVar3 = FUN_ffffff800815ae40(param_1,param_2,param_5);
    lVar4 = (long)iVar3;
    if (-1 < lVar4) {
      if (param_1 == 0) {
        if (*(long *)(*(long *)(param_2 + 0x28) + 0x20) != 0) goto LAB_ffffff800815b3b4;
LAB_ffffff800815b4ac:
        lVar4 = FUN_ffffff800815a358(param_2,auStack_a8,param_5,param_1,param_6);
      }
      else {
        if ((**(ushort **)(param_2 + 0x20) & 0xf000) == 0x8000) {
          FUN_ffffff800815e360(*(undefined8 *)(*(ushort **)(param_2 + 0x20) + 0x14),1,1);
        }
        if ((param_1 != 1) || (*(long *)(*(long *)(param_2 + 0x28) + 0x28) == 0))
        goto LAB_ffffff800815b4ac;
LAB_ffffff800815b3b4:
        lVar4 = FUN_ffffff8008159c80(param_2,auStack_a8,param_5,param_1,param_6);
      }
      if (param_1 != 0) {
        if ((**(ushort **)(param_2 + 0x20) & 0xf000) == 0x8000) {
          FUN_ffffff800815e2c8(*(undefined8 *)(*(ushort **)(param_2 + 0x20) + 0x14),1);
        }
        FUN_ffffff8008151e68(local_b0);
        if (lVar4 < 1) {
          return lVar4;
        }
        goto LAB_ffffff800815b3f8;
      }
      FUN_ffffff8008151e68(local_b0);
      if (lVar4 + 1 < 1) {
        return lVar4;
      }
      goto LAB_ffffff800815b364;
    }
  }
  FUN_ffffff8008151e68(local_b0);
  lVar1 = lVar4;
  if (param_1 == 0) {
    lVar1 = lVar4 + 1;
  }
  if (lVar1 < 1) {
    return lVar4;
  }
  if (param_1 != 0) {
LAB_ffffff800815b3f8:
    puVar5 = *(ushort **)(*(long *)(param_2 + 0x18) + 0x30);
    uVar2 = 2;
    if ((*puVar5 & 0xf000) == 0x4000) {
      uVar2 = 0x40000002;
    }
    if ((*(uint *)(param_2 + 0x44) >> 0x1a & 1) == 0) {
      FUN_ffffff80081a3df0(param_2 + 0x10,*(long *)(param_2 + 0x18),uVar2);
      FUN_ffffff80081a3920(puVar5,uVar2,param_2 + 0x10,1,0,0);
      return lVar4;
    }
    return lVar4;
  }
LAB_ffffff800815b364:
  puVar5 = *(ushort **)(*(long *)(param_2 + 0x18) + 0x30);
  uVar2 = 1;
  if ((*puVar5 & 0xf000) == 0x4000) {
    uVar2 = 0x40000001;
  }
  if ((*(uint *)(param_2 + 0x44) >> 0x1a & 1) == 0) {
    FUN_ffffff80081a3df0(param_2 + 0x10,*(long *)(param_2 + 0x18),uVar2);
    FUN_ffffff80081a3920(puVar5,uVar2,param_2 + 0x10,1,0,0);
  }
  return lVar4;
}


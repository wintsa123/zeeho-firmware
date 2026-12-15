// 功能：功能未能确认；函数体调用了 FUN_ffffff80082858d0、FUN_ffffff8008111380。
// rea decompile_all
// name: FUN_ffffff8008117140
// address: 0xffffff8008117140
// body: available
// range: 0xffffff8008117140-0xffffff80081174e7 inclusive
// range: 0xffffff80081175bc-0xffffff8008117643 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff8008117140(undefined8 param_1,long param_2,long param_3,int param_4)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  ulong *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  undefined *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long local_40;
  long local_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  undefined8 *******local_10;
  undefined8 *******local_8;
  
  FUN_ffffff8008014090();
  local_38 = 0;
  local_30 = 0;
  iVar8 = *(int *)(param_3 + 0x24);
  bVar1 = param_4 - 2U < 2;
  local_10 = &local_10;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  if (-1 < iVar8) {
    lVar2 = param_2 + -0x1488;
    local_8 = local_10;
    do {
      lVar13 = param_2 + (long)iVar8 * 0x680;
      if (*(long *)(lVar13 + -0x1438) != 0) {
        uVar15 = (ulong)((uint)bVar1 * 2 + 1);
        iVar7 = -1;
        lVar14 = *(long *)(lVar2 + (uVar15 + (long)iVar8 * 0xd0 + 0xc0) * 8);
        while (iVar7 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar7 + 1)),
              iVar7 < DAT_ffffff80089bda00) {
          lVar14 = lVar14 + *(char *)((&DAT_ffffff80089be8c8)[iVar7] + *(long *)(lVar13 + -0x1448) +
                                      uVar15 + 0x41);
        }
        if (0x1f < lVar14) {
          puVar6 = (ulong *)sp_el0;
          goto LAB_ffffff8008117298;
        }
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != -1);
  }
  return 0;
LAB_ffffff8008117298:
  if ((*(uint *)((long)puVar6 + 0x2c) >> 0x12 & 1) != 0) {
LAB_ffffff80081172e4:
    FUN_ffffff8008111380();
    lVar13 = param_2 + -8;
    uVar5 = (uint)((*(byte *)(param_3 + 0x28) & 2) == 0) << 1;
    uVar3 = uVar5 | 1;
    if ((*(byte *)(param_3 + 0x28) & 1) != 0) {
      uVar3 = uVar5;
    }
    FUN_ffffff8008683ba8(lVar13);
    lVar9 = FUN_ffffff8008115648
                      (param_1,param_2,&local_10,&local_40,param_3 + 0xc,param_3 + 0x24,uVar3,
                       param_4);
    FUN_ffffff800811fc40(lVar2,bVar1 + '\x05',lVar9);
    lVar14 = param_2 + (ulong)bVar1 * 8;
    *(long *)(lVar14 + 0x60) = *(long *)(lVar14 + 0x60) + lVar9;
    FUN_ffffff800811fc40(lVar2,7,local_40);
    lVar14 = sp_el0;
    if ((*(uint *)(lVar14 + 0x2c) >> 0x12 & 1) == 0) {
      puVar10 = &DAT_ffffff80089810a8;
    }
    else {
      puVar10 = &DAT_ffffff80089810a0;
    }
    lVar14 = tpidr_el1;
    *(long *)(puVar10 + lVar14) = *(long *)(puVar10 + lVar14) + local_40;
    FUN_ffffff8008684060(lVar13);
    if (lVar9 == 0) {
      return 0;
    }
    lVar11 = FUN_ffffff8008116070
                       (&local_10,lVar2,param_3,1,&local_38,&local_28,&local_30,&local_20,&local_18,
                        0);
    FUN_ffffff8008683ba8(lVar13);
    lVar14 = sp_el0;
    if ((*(uint *)(lVar14 + 0x2c) >> 0x12 & 1) == 0) {
      puVar10 = &DAT_ffffff8008981098;
    }
    else {
      puVar10 = &DAT_ffffff8008981090;
    }
    lVar14 = tpidr_el1;
    *(long *)(puVar10 + lVar14) = *(long *)(puVar10 + lVar14) + lVar11;
    FUN_ffffff8008116e30(param_2,&local_10);
    FUN_ffffff800811fc40(lVar2,bVar1 + '\x05',-lVar9);
    FUN_ffffff8008684060(lVar13);
    FUN_ffffff8008107b78(&local_10,1);
    if (lVar9 == local_20 && local_20 != 0) {
      FUN_ffffff800826f480(2,param_2 + 0x80);
    }
    if ((local_38 != 0) && (local_38 == local_30)) {
      FUN_ffffff800826f480(0,param_2 + 0x80);
    }
    if (lVar9 == local_28) {
      FUN_ffffff800826f480(1,param_2 + 0x80);
    }
    if ((local_18 != 0) && (iVar8 = FUN_ffffff8008114238(), iVar8 != 0)) {
      FUN_ffffff8008122f40(0,0x19);
    }
    if ((((*(byte *)(param_3 + 0x28) >> 4 & 1) == 0) &&
        (lVar13 = sp_el0, (*(uint *)(lVar13 + 0x2c) >> 0x12 & 1) == 0)) &&
       (iVar8 = FUN_ffffff8008114238(), iVar8 != 0)) {
      FUN_ffffff80081230a0(lVar2,0,0x19);
    }
    return lVar11;
  }
  if (param_4 - 2U < 2) {
    uVar15 = DAT_ffffff80089b8490;
    if ((long)DAT_ffffff80089b8490 < 0) {
      uVar15 = 0;
    }
    uVar12 = DAT_ffffff80089b84b0;
    if ((long)DAT_ffffff80089b84b0 < 0) {
      uVar12 = 0;
    }
  }
  else {
    uVar15 = DAT_ffffff80089b8480;
    if ((long)DAT_ffffff80089b8480 < 0) {
      uVar15 = 0;
    }
    uVar12 = DAT_ffffff80089b84a8;
    if ((long)DAT_ffffff80089b84a8 < 0) {
      uVar12 = 0;
    }
  }
  uVar4 = uVar15 >> 3;
  if ((*(uint *)(param_3 + 8) & 0xc0) != 0xc0) {
    uVar4 = uVar15;
  }
  if (uVar12 <= uVar4) goto LAB_ffffff80081172e4;
  FUN_ffffff8008122f40(0,0x19);
  if (((*puVar6 & 1) != 0) && (((uint)puVar6[0xc9] >> 8 & 1) != 0)) {
    return 0x20;
  }
  goto LAB_ffffff8008117298;
}


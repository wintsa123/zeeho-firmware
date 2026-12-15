// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008509e48
// address: 0xffffff8008509e48
// body: available
// range: 0xffffff8008509e48-0xffffff800850a143 inclusive
// range: 0xffffff800850a148-0xffffff800850a1cb inclusive
// range: 0xffffff800850a1d0-0xffffff800850a23b inclusive
// range: 0xffffff800850a240-0xffffff800850a263 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008509e48(long param_1,undefined8 param_2,long *param_3,int param_4)

{
  ulong uVar1;
  ulong uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  uint *puVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  long *plVar16;
  
  FUN_ffffff8008014090();
  if ((*(ulong *)(param_1 + 0x40) < 0xc) ||
     (puVar8 = *(uint **)(param_1 + 0x38), puVar8 == (uint *)0x0)) {
    return 0xffffffea;
  }
  lVar6 = sp_el0;
  bVar7 = (uint *)0xfffffffffffffffb < puVar8;
  puVar3 = puVar8 + 1;
  uVar14 = 0;
  if (!bVar7 || puVar3 == (uint *)0x0) {
    uVar14 = *(ulong *)(lVar6 + 8);
  }
  if (bVar7) {
    puVar3 = (uint *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)puVar3,~uVar14) && !CARRY8((long)puVar3 + ~uVar14,(ulong)bVar7) ||
      puVar3 == (uint *)(uVar14 + !bVar7)) {
    uVar14 = 0;
    do {
      puVar3 = puVar8;
      if (((ulong)puVar8 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (uint *)0x0;
      }
      uVar5 = *puVar3;
      if (uVar5 < 0xc) {
        return 0xffffffea;
      }
      uVar14 = uVar14 + ((ulong)uVar5 + 0xb & 0xfffffffffffffff8);
      lVar12 = (long)puVar8 - *(long *)(param_1 + 0x38);
      puVar8 = (uint *)((long)puVar8 + (long)(int)(uVar5 + 3 & 0xfffffffc));
      if (*(ulong *)(param_1 + 0x40) - lVar12 < (ulong)uVar5) {
        return 0xffffffea;
      }
      if ((*(ulong *)(param_1 + 0x40) < (ulong)((long)puVar8 + (1 - *(long *)(param_1 + 0x38)))) ||
         (puVar8 == (uint *)0x0)) {
        if (uVar14 == 0) {
          return 0xffffffea;
        }
        plVar11 = param_3;
        if ((ulong)(long)param_4 < uVar14) {
          plVar11 = (long *)FUN_ffffff80084c5038(param_2,uVar14 & 0xffffffff,0x24000c0);
        }
        if (plVar11 == (long *)0x0) {
          return 0xffffff97;
        }
        FUN_ffffff8008270600(plVar11,0,uVar14);
        if ((*(ulong *)(param_1 + 0x40) < 0xc) ||
           (puVar8 = *(uint **)(param_1 + 0x38), puVar8 == (uint *)0x0)) goto LAB_ffffff800850a1a8;
        lVar6 = sp_el0;
        bVar7 = (uint *)0xfffffffffffffffb < puVar8;
        puVar3 = puVar8 + 1;
        uVar9 = 0;
        if (!bVar7 || puVar3 == (uint *)0x0) {
          uVar9 = *(ulong *)(lVar6 + 8);
        }
        if (bVar7) {
          puVar3 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar3,~uVar9) || CARRY8((long)puVar3 + ~uVar9,(ulong)bVar7)) &&
            puVar3 != (uint *)(uVar9 + !bVar7)) goto LAB_ffffff800850a108;
        plVar16 = plVar11;
        goto LAB_ffffff8008509f98;
      }
      bVar7 = (uint *)0xfffffffffffffffb < puVar8;
      puVar3 = puVar8 + 1;
      uVar9 = 0;
      if (!bVar7 || puVar3 == (uint *)0x0) {
        uVar9 = *(ulong *)(lVar6 + 8);
      }
      if (bVar7) {
        puVar3 = (uint *)0xffffffffffffffff;
      }
    } while (!CARRY8((ulong)puVar3,~uVar9) && !CARRY8((long)puVar3 + ~uVar9,(ulong)bVar7) ||
             puVar3 == (uint *)(uVar9 + !bVar7));
  }
  return 0xfffffff2;
LAB_ffffff8008509f98:
  do {
    puVar3 = puVar8;
    if (((ulong)puVar8 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar5 = *puVar3;
    if ((uVar5 < 0xc) ||
       (uVar9 = (ulong)uVar5,
       (ulong)(*(long *)(param_1 + 0x40) - ((long)puVar8 - *(long *)(param_1 + 0x38))) < uVar9)) {
LAB_ffffff800850a24c:
      uVar13 = 0xffffffea;
      goto LAB_ffffff800850a10c;
    }
    uVar15 = uVar9 + 0xb & 0xfffffffffffffff8;
    if ((long)plVar11 + (uVar14 - (long)plVar16) < uVar15) goto LAB_ffffff800850a24c;
    *plVar16 = uVar9 + 4;
    puVar3 = puVar8 + 1;
    bVar7 = (uint *)0xfffffffffffffffb < puVar3;
    puVar4 = puVar8 + 2;
    uVar1 = 0;
    if (!bVar7 || puVar4 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      puVar4 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar7)) &&
        puVar4 != (uint *)(uVar1 + !bVar7)) {
      uVar13 = 0xfffffff2;
      *(undefined4 *)(plVar16 + 1) = 0;
      goto LAB_ffffff800850a10c;
    }
    if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    *(uint *)(plVar16 + 1) = *puVar3;
    puVar3 = puVar8 + 2;
    bVar7 = (uint *)0xfffffffffffffffb < puVar3;
    puVar4 = puVar8 + 3;
    uVar1 = 0;
    if (!bVar7 || puVar4 == (uint *)0x0) {
      uVar1 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      puVar4 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar7)) &&
        puVar4 != (uint *)(uVar1 + !bVar7)) {
      uVar13 = 0xfffffff2;
      *(undefined4 *)((long)plVar16 + 0xc) = 0;
      goto LAB_ffffff800850a10c;
    }
    if (((ulong)puVar3 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    *(uint *)((long)plVar16 + 0xc) = *puVar3;
    puVar3 = puVar8 + 3;
    uVar9 = uVar9 - 0xc;
    bVar7 = CARRY8((ulong)puVar3,uVar9);
    uVar1 = (long)puVar3 + uVar9;
    uVar2 = 0;
    if (!bVar7 || uVar1 == 0) {
      uVar2 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar10 = uVar9;
    if (!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar7) || uVar1 == uVar2 + !bVar7) {
      uVar10 = FUN_ffffff800826f680(plVar16 + 2,puVar3,uVar9);
    }
    if (uVar10 != 0) {
      uVar13 = 0xfffffff2;
      FUN_ffffff8008270600((long)(plVar16 + 2) + (uVar9 - uVar10),0,uVar10);
      goto LAB_ffffff800850a10c;
    }
    plVar16 = (long *)((long)plVar16 + uVar15);
    puVar8 = (uint *)((long)puVar8 + (long)(int)(uVar5 + 3 & 0xfffffffc));
    if ((*(ulong *)(param_1 + 0x40) < (ulong)((long)puVar8 + (1 - *(long *)(param_1 + 0x38)))) ||
       (puVar8 == (uint *)0x0)) {
LAB_ffffff800850a1a8:
      *(long **)(param_1 + 0x38) = plVar11;
      *(ulong *)(param_1 + 0x40) = uVar14;
      return 0;
    }
    bVar7 = (uint *)0xfffffffffffffffb < puVar8;
    puVar3 = puVar8 + 1;
    uVar9 = 0;
    if (!bVar7 || puVar3 == (uint *)0x0) {
      uVar9 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
  } while (!CARRY8((ulong)puVar3,~uVar9) && !CARRY8((long)puVar3 + ~uVar9,(ulong)bVar7) ||
           puVar3 == (uint *)(uVar9 + !bVar7));
LAB_ffffff800850a108:
  uVar13 = 0xfffffff2;
LAB_ffffff800850a10c:
  if (plVar11 == param_3) {
    return uVar13;
  }
  FUN_ffffff80084c4fc0(param_2,plVar11,uVar14 & 0xffffffff);
  return uVar13;
}


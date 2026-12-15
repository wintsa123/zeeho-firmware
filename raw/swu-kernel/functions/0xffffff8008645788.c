// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008270300。
// rea decompile_all
// name: FUN_ffffff8008645788
// address: 0xffffff8008645788
// body: available
// range: 0xffffff8008645788-0xffffff8008645953 inclusive
// range: 0xffffff8008645958-0xffffff80086459db inclusive
// range: 0xffffff80086459e0-0xffffff80086459f3 inclusive
// range: 0xffffff80086459f8-0xffffff8008645a3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008645788(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  undefined8 uVar6;
  uint *puVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  uint local_2c;
  undefined8 local_28;
  undefined2 uStack_20;
  undefined6 uStack_1e;
  undefined2 local_18;
  undefined6 uStack_16;
  undefined2 uStack_10;
  undefined6 local_e;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  FUN_ffffff8008014090();
  lVar8 = *(long *)(param_2 + 0x20);
  lVar1 = *(long *)(param_2 + 0x30);
  lVar2 = *(long *)(param_2 + 0x38);
  local_18 = 0;
  uStack_16 = 0;
  uStack_10 = 0;
  local_e = 0;
  uStack_8 = 0;
  uStack_6 = 0;
  lVar10 = *(long *)(lVar2 + 0x300);
  local_28 = 0;
  uStack_20 = 0;
  uStack_1e = 0;
  uVar9 = *(uint *)(lVar10 + 8);
  if (*(long *)(lVar8 + 0x28) == 0) {
    bVar5 = false;
  }
  else {
    uVar3 = *(uint *)(*(long *)(lVar8 + 0x28) + 4);
    bVar5 = uVar9 != uVar3;
    uVar9 = uVar3;
    if (0xc < uVar3) {
      return 0xffffffea;
    }
  }
  if (*(long *)(lVar8 + 0xc0) != 0) {
    if (uVar9 != 7) {
      return 0xffffffea;
    }
    if ((*(ulong *)(lVar2 + 0x48) & 1) != 0) {
      return 0xfffffff0;
    }
    FUN_ffffff8008681820(lVar10 + 0x48);
    cVar4 = (char)**(undefined2 **)(*(long *)(param_2 + 0x20) + 0xc0) + -4;
    *(char *)(lVar10 + 0x9c) = cVar4;
    FUN_ffffff8008270300(lVar10 + 0x7a,*(long *)(*(long *)(param_2 + 0x20) + 0xc0) + 4,cVar4);
    FUN_ffffff8008681908(lVar10 + 0x48);
    lVar8 = *(long *)(param_2 + 0x20);
  }
  if (*(long *)(lVar8 + 0x298) == 0) {
    local_28 = CONCAT44(local_28._4_4_,0xffffffff);
  }
  else {
    cVar4 = *(char *)(*(long *)(lVar8 + 0x298) + 4);
    local_28 = CONCAT44(local_28._4_4_,(uint)(cVar4 != '\0'));
    if (cVar4 == '\0') {
      if ((lVar2 != 0) && ((*(uint *)(lVar2 + 0x234) >> 9 & 1) != 0)) {
        return 0xfffffff0;
      }
    }
    else {
      uVar6 = FUN_ffffff8008645718(lVar1 + 0x2d4,uVar9);
      if ((int)uVar6 != 0) {
        return uVar6;
      }
    }
    bVar5 = true;
  }
  if (*(long *)(lVar8 + 0xb8) == 0) {
    puVar7 = (uint *)0x0;
  }
  else {
    if (uVar9 != 6) {
      return 0xffffffea;
    }
    uVar6 = FUN_ffffff8008642fd8(*(long *)(lVar8 + 0xb8),&local_2c);
    if ((int)uVar6 != 0) {
      return uVar6;
    }
    lVar8 = *(long *)(param_2 + 0x20);
    puVar7 = &local_2c;
    bVar5 = true;
  }
  lVar10 = *(long *)(lVar8 + 0x738);
  if (lVar10 == 0) {
    lVar8 = *(long *)(lVar8 + 0x740);
    if (lVar8 != 0) {
      if ((*(byte *)(lVar1 + 0x2e0) >> 2 & 1) == 0) {
        return 0xffffffa1;
      }
      goto LAB_ffffff80086458e4;
    }
    if ((puVar7 != (uint *)0x0) && ((*puVar7 >> 6 & 1) != 0)) goto LAB_ffffff8008645a30;
joined_r0xffffff8008645980:
    if (!bVar5) goto LAB_ffffff80086459a4;
  }
  else {
    if ((*(byte *)(lVar1 + 0x2e0) >> 2 & 1) == 0) {
      return 0xffffffa1;
    }
    if ((*(char *)(lVar10 + 4) < '\0') || ((*(byte *)(lVar10 + 0x1b) & 1) != 0)) {
      return 0xffffffea;
    }
    lVar8 = *(long *)(lVar8 + 0x740);
    uStack_1e = (undefined6)*(undefined8 *)(lVar10 + 4);
    local_18 = (undefined2)((ulong)*(undefined8 *)(lVar10 + 4) >> 0x30);
    uStack_16 = (undefined6)*(undefined8 *)(lVar10 + 0xc);
    uStack_10 = (undefined2)((ulong)*(undefined8 *)(lVar10 + 0xc) >> 0x30);
    local_e = (undefined6)*(undefined8 *)(lVar10 + 0x14);
    uStack_8 = (undefined2)((ulong)*(undefined8 *)(lVar10 + 0x14) >> 0x30);
    if (lVar8 == 0) {
      if ((puVar7 != (uint *)0x0) && (bVar5 = true, (*puVar7 >> 6 & 1) != 0)) {
LAB_ffffff8008645a30:
        if ((*(uint *)(lVar1 + 0x2dc) >> 0x11 & 1) == 0) {
          return 0xffffffa1;
        }
        goto joined_r0xffffff8008645980;
      }
    }
    else {
LAB_ffffff80086458e4:
      FUN_ffffff8008298888((long)&local_28 + 4,lVar8,6);
      if (((puVar7 != (uint *)0x0) && ((*puVar7 >> 6 & 1) != 0)) &&
         ((*(uint *)(lVar1 + 0x2dc) >> 0x11 & 1) == 0)) {
        return 0xffffffa1;
      }
    }
  }
  uVar6 = FUN_ffffff8008634740(lVar1,lVar2,uVar9,puVar7,&local_28);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
LAB_ffffff80086459a4:
  if ((int)local_28 == -1) {
    return 0;
  }
  *(bool *)(*(long *)(lVar2 + 0x300) + 0x70) = (int)local_28 != 0;
  return 0;
}


// 功能：功能未能确认；检查 uVar2 与掩码 0x300 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008259b20
// address: 0xffffff8008259b20
// body: available
// range: 0xffffff8008259b20-0xffffff8008259e13 inclusive
// range: 0xffffff8008259e18-0xffffff8008259e63 inclusive
// range: 0xffffff8008259e68-0xffffff8008259e9b inclusive
// range: 0xffffff8008259ea0-0xffffff8008259ed3 inclusive
// range: 0xffffff8008259ed8-0xffffff8008259eef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff8008259b20(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  long *plVar13;
  long lVar14;
  long local_48 [2];
  undefined4 local_34;
  long *local_30;
  long local_28;
  undefined8 local_20;
  long *local_18;
  undefined8 uStack_10;
  undefined1 local_8;
  
  local_48[0] = param_2;
  FUN_ffffff8008014090();
  local_34 = 0;
  local_30 = (long *)0x0;
  uVar2 = *(uint *)(local_48[0] + 0x18);
  uVar11 = uVar2 >> 3 & 1;
  if (uVar2 >> 0x1d == 0) {
    uVar11 = 1;
  }
  FUN_ffffff80082651e0(param_1,local_48);
  FUN_ffffff80082534c0(param_1,local_48,*(undefined8 *)(param_1 + 0x7a0));
  if ((uVar2 & 0x300) == 0) {
    if ((((uint)*(undefined8 *)(param_1 + 0x440) >> 8 & 1) == 0) &&
       (cVar4 = FUN_ffffff800824d890(param_1,local_48[0],&local_34,&local_30), cVar4 != '\0')) {
      return 0xffffffff;
    }
    plVar6 = (long *)FUN_ffffff8008256470(param_1,local_48[0],&local_28);
    lVar10 = local_28;
    lVar8 = local_48[0];
    if (plVar6 == (long *)0x0) {
      return 0xffffffff;
    }
    lVar14 = sp_el0;
    lVar14 = *(long *)(lVar14 + 0x6b8);
    uVar12 = *(uint *)(plVar6 + 0x1d) | *(int *)(local_28 + 0x14c) << 0x10;
    if ((lVar14 == 0) || (((uint)*(undefined8 *)(param_1 + 0x440) >> 8 & 1) != 0)) {
      uVar9 = *(ulong *)(local_28 + 0xb0);
      if ((uVar11 != 0) && (((uint)uVar9 >> 4 & 1) == 0)) {
        FUN_ffffff800824e228(plVar6,local_48[0]);
        FUN_ffffff800824d228(plVar6,1);
        if (lVar14 == 0) goto LAB_ffffff8008259cf0;
        goto LAB_ffffff8008259cb0;
      }
    }
    else {
      uVar9 = *(ulong *)(local_28 + 0xb0);
      if (((uint)uVar9 >> 4 & 1) == 0) {
        FUN_ffffff800824e228(plVar6,local_48[0]);
        FUN_ffffff800824d228(plVar6,1);
LAB_ffffff8008259cb0:
        plVar13 = local_30;
        if (local_30 != (long *)0x0) {
          if (lVar14 + 0x10 == *(long *)(lVar14 + 0x10)) {
            plVar13 = (long *)0x0;
          }
          else {
            lVar8 = *local_30;
            plVar1 = (long *)local_30[1];
            *(long **)(lVar8 + 8) = plVar1;
            *plVar1 = lVar8;
            *local_30 = (long)local_30;
            local_30[1] = (long)local_30;
          }
        }
        puVar7 = *(undefined8 **)(lVar14 + 0x18);
        *(long **)(lVar14 + 0x18) = plVar6;
        *plVar6 = lVar14 + 0x10;
        plVar6[1] = (long)puVar7;
        *puVar7 = plVar6;
        plVar6 = plVar13;
LAB_ffffff8008259cf0:
        puVar7 = (undefined8 *)sp_el0;
        iVar3 = *(int *)(puVar7 + 2);
        *(int *)(puVar7 + 2) = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
          FUN_ffffff800867ff68();
        }
        if (plVar6 == (long *)0x0) {
          return uVar12;
        }
        if ((*(ulong *)(local_28 + 0x18) & 1) == 0) {
          lVar8 = plVar6[6];
          uVar11 = *(uint *)(plVar6 + 0x1d);
          lVar10 = *(long *)(*(long *)(lVar8 + 0xe8) +
                            (ulong)*(uint *)(*(long *)(lVar8 + 0xd0) +
                                            (long)*(int *)(plVar6[7] + 0x80) * 4) * 8);
          local_8 = 1;
          uStack_10 = 0;
          iVar3 = *(int *)(lVar10 + 0x14c);
          local_18 = plVar6;
          iVar5 = (*(code *)**(undefined8 **)(lVar8 + 200))(lVar10,&local_18);
          if (iVar5 == 0) {
            return uVar11 | iVar3 << 0x10;
          }
          FUN_ffffff80082567e0(plVar6);
          if (iVar5 == 2) {
            *(undefined4 *)((long)plVar6 + 0xec) = 0xfffffffb;
            FUN_ffffff8008257268(plVar6,0xfffffffb);
            return 0xffffffff;
          }
        }
        FUN_ffffff8008259a98(plVar6,0,1);
        return uVar12;
      }
    }
    if ((((uVar9 & 1) == 0) ||
        (lVar14 = *(long *)(local_28 + 0xb8), ((uint)*(undefined8 *)(lVar14 + 0x440) >> 8 & 1) != 0)
        ) || ((*(uint *)(local_48[0] + 0x18) & 0x100e300) != 0)) {
      FUN_ffffff800824e228(plVar6,local_48[0]);
      FUN_ffffff800824d228(plVar6,1);
      FUN_ffffff8008683b40(local_20);
    }
    else {
      FUN_ffffff8008683b40(local_20);
      cVar4 = FUN_ffffff8008256a08(lVar14,local_20,lVar8);
      if (cVar4 != '\0') {
        FUN_ffffff8008683fb8(local_20);
        FUN_ffffff8008256330(lVar10,local_20,plVar6);
        goto LAB_ffffff8008259c48;
      }
      FUN_ffffff800824e228(plVar6,lVar8);
      FUN_ffffff800824d228(plVar6,1);
    }
    FUN_ffffff8008256d48(lVar10,plVar6,0);
    FUN_ffffff8008683fb8(local_20);
  }
  else {
    lVar8 = FUN_ffffff8008256470(param_1,local_48[0],&local_28);
    if (lVar8 == 0) {
      return 0xffffffff;
    }
    uVar12 = *(uint *)(lVar8 + 0xe8) | *(int *)(local_28 + 0x14c) << 0x10;
    FUN_ffffff800824e228(lVar8,local_48[0]);
    FUN_ffffff800824d228(lVar8,1);
    FUN_ffffff8008250c88(lVar8);
  }
  FUN_ffffff80082584e8(local_28,(uint)((uVar2 & 0x300) != 0) | uVar11 ^ 1);
LAB_ffffff8008259c48:
  puVar7 = (undefined8 *)sp_el0;
  iVar3 = *(int *)(puVar7 + 2);
  *(int *)(puVar7 + 2) = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (((uint)*puVar7 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return uVar12;
}


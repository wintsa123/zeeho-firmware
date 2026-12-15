// 功能：功能未能确认；可见使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff800818d630
// address: 0xffffff800818d630
// body: available
// range: 0xffffff800818d630-0xffffff800818d793 inclusive
// range: 0xffffff800818d798-0xffffff800818d7a3 inclusive
// range: 0xffffff800818d7a8-0xffffff800818d917 inclusive
// range: 0xffffff800818d9a4-0xffffff800818da37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff800818d630(long param_1,long param_2,ulong *param_3)

{
  long lVar1;
  ulong uVar2;
  byte bVar3;
  undefined8 *puVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong local_28;
  long local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar1 = param_2 + 0x58;
  FUN_ffffff8008014090();
  lVar5 = DAT_ffffff80089b6a80;
  bVar3 = *(byte *)((long)param_3 + 0x1c);
  lVar10 = 0;
  local_18 = 0;
  local_10 = 0x7fffffffffffffff;
  local_28 = 0;
  local_20 = 0;
  local_8._0_5_ =
       CONCAT14(bVar3 >> 1 & 1 | (bVar3 >> 3 & 1) << 1 | (bVar3 & 1) << 2 | (bVar3 >> 2 & 1) << 4 |
                (bVar3 >> 4 & 1) << 5,(int)param_3[3]);
  local_8 = (ulong)(uint5)local_8;
LAB_ffffff800818d6c8:
  if (param_2 + 0x28 == *(long *)(param_2 + 0x28)) {
    return lVar10;
  }
  do {
    lVar12 = *(long *)(param_2 + 0x30);
    lVar11 = lVar12 + -0xe8;
    if (*(long *)(lVar12 + -0xc0) == param_1) {
      lVar7 = lVar12 + -0x68;
      FUN_ffffff8008683b40();
      if ((*(ulong *)(lVar12 + -0x50) & 0x38) == 0) break;
      FUN_ffffff8008683fb8(lVar7);
    }
    else if (param_3[1] == 0) {
      return lVar10;
    }
    FUN_ffffff800818cc58(lVar11,param_2);
    if (param_2 + 0x28 == *(long *)(param_2 + 0x28)) {
      return lVar10;
    }
  } while( true );
  if ((((uint)*(ulong *)(lVar12 + -0x50) >> 7 & 1) != 0) && ((int)local_8 != 1)) {
    FUN_ffffff8008683fb8(lVar7);
    FUN_ffffff800818cbb0(lVar11,param_2,param_2 + 0x38);
    goto LAB_ffffff800818d6c8;
  }
  FUN_ffffff8008683fb8(lVar1);
  if (((uint)*(ulong *)(lVar12 + -0x50) >> 7 & 1) != 0) {
    FUN_ffffff800818c460(lVar11);
    FUN_ffffff8008683b40(lVar1);
    goto LAB_ffffff800818d6c8;
  }
  *(ulong *)(lVar12 + -0x50) = *(ulong *)(lVar12 + -0x50) | 0x80;
  FUN_ffffff8008683fb8(lVar7);
  if ((int)param_3[3] == 1) {
    uVar9 = 0x7fffffffffffffff;
  }
  else {
    uVar9 = 0x7fffffffffffffff;
    if ((*(byte *)((long)param_3 + 0x1c) & 1) == 0) {
      uVar9 = *(ulong *)(param_2 + 0x128) >> 1;
      if (_DAT_ffffff8008ab1110 >> 3 < uVar9) {
        uVar9 = _DAT_ffffff8008ab1110 >> 3;
      }
      uVar2 = *param_3;
      if ((long)uVar9 < (long)*param_3) {
        uVar2 = uVar9;
      }
      uVar9 = uVar2 + 0x400 & 0xfffffffffffffc00;
    }
  }
  local_20 = 0;
  local_28 = uVar9;
  FUN_ffffff800818d170(lVar11,&local_28);
  lVar10 = lVar10 + (uVar9 - local_28);
  *param_3 = *param_3 - (uVar9 - local_28);
  puVar4 = (undefined8 *)sp_el0;
  if ((((uint)*puVar4 >> 1 & 1) != 0) && (puVar4[0xd7] != 0)) {
    FUN_ffffff800824e2a8(puVar4[0xd7],0);
  }
  lVar8 = FUN_ffffff8008189c08(lVar11);
  FUN_ffffff8008683b40(lVar7);
  uVar9 = *(ulong *)(lVar12 + -0x50);
  if ((uVar9 & 0x807) == 0) {
    lVar10 = lVar10 + 1;
  }
  if (((uint)uVar9 >> 5 & 1) != 0) goto LAB_ffffff800818d8bc;
  if (((uVar9 & 7) != 0) && (((int)local_8 == 1 || ((local_8._4_1_ >> 2 & 1) != 0)))) {
    *(long *)(lVar12 + -0x20) = DAT_ffffff80089b6a80;
  }
  if (local_20 == 0) {
    iVar6 = FUN_ffffff800810c078(*(undefined8 *)(lVar12 + -0xb8),0);
    if (iVar6 == 0) {
      if ((*(ulong *)(lVar12 + -0x50) & 7) == 0) {
        if (((uint)*(ulong *)(lVar12 + -0x50) >> 0xb & 1) == 0) {
          FUN_ffffff800818c960(lVar11,lVar8);
          uVar9 = *(ulong *)(lVar12 + -0x50);
        }
        else {
          *(long *)(lVar12 + -0x20) = DAT_ffffff80089b6a80;
          FUN_ffffff800818cbb0(lVar11,lVar8,lVar8 + 0x48);
          uVar9 = *(ulong *)(lVar12 + -0x50);
        }
        goto LAB_ffffff800818d8bc;
      }
    }
    else if ((long)local_28 < 1) {
      FUN_ffffff800818cbb0(lVar11,lVar8,lVar8 + 0x38);
      uVar9 = *(ulong *)(lVar12 + -0x50);
      goto LAB_ffffff800818d8bc;
    }
  }
  FUN_ffffff800818cc58(lVar11,lVar8);
  uVar9 = *(ulong *)(lVar12 + -0x50);
LAB_ffffff800818d8bc:
  *(ulong *)(lVar12 + -0x50) = uVar9 & 0xffffffffffffff7f;
  FUN_ffffff800817ac88(lVar11);
  DataMemoryBarrier(2,3);
  FUN_ffffff800806e170(lVar12 + -0x50,7);
  FUN_ffffff8008683fb8(lVar7);
  if (param_2 != lVar8) {
    FUN_ffffff8008683fb8(lVar8 + 0x58);
    FUN_ffffff8008683b40(lVar1);
  }
  if (lVar10 != 0) {
    if ((lVar5 - DAT_ffffff80089b6a80) + 0x19 < 0) {
      return lVar10;
    }
    if ((long)*param_3 < 1) {
      return lVar10;
    }
  }
  goto LAB_ffffff800818d6c8;
}


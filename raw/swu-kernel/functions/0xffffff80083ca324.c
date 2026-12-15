// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff80083ca324
// address: 0xffffff80083ca324
// body: available
// range: 0xffffff80083ca324-0xffffff80083ca4e3 inclusive
// range: 0xffffff80083ca4e8-0xffffff80083ca523 inclusive
// range: 0xffffff80083ca528-0xffffff80083ca55b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083ca324(long param_1,ulong param_2,ulong param_3,ulong *param_4)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  ulong local_50;
  long local_48;
  undefined4 local_40 [2];
  ulong local_38;
  long local_30;
  undefined4 local_18;
  long local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  plVar10 = *(long **)(param_1 + 200);
  uVar4 = *param_4;
  lVar11 = *plVar10;
  uVar7 = *(ulong *)(lVar11 + 8);
  if (uVar4 < uVar7) {
    lVar12 = 0;
    uVar9 = uVar7 - uVar4;
    if (param_3 + uVar4 <= uVar7) {
      uVar9 = param_3;
    }
    if (uVar9 != 0) {
      local_50 = param_3;
      lVar5 = FUN_ffffff80083c5de8(lVar11,&local_50);
      if (lVar5 != 0) {
        lVar1 = sp_el0;
        while( true ) {
          uVar4 = local_50;
          if (uVar9 < local_50) {
            uVar4 = uVar9;
          }
          uVar8 = (ulong)(int)uVar4;
          bVar2 = CARRY8(param_2,uVar8);
          uVar4 = param_2 + uVar8;
          uVar7 = 0;
          if (!bVar2 || uVar4 == 0) {
            uVar7 = *(ulong *)(lVar1 + 8);
          }
          if (bVar2) {
            uVar4 = 0xffffffffffffffff;
          }
          uVar6 = uVar8;
          if (!CARRY8(uVar4,~uVar7) && !CARRY8(uVar4 + ~uVar7,(ulong)bVar2) ||
              uVar4 == uVar7 + !bVar2) {
            uVar6 = FUN_ffffff800826f680(lVar5,param_2,uVar8);
          }
          if (uVar6 != 0) {
            FUN_ffffff8008270600(lVar5 + (uVar8 - uVar6),0,uVar6);
            FUN_ffffff8008151e68(lVar5);
            return -0xe;
          }
          iVar3 = (int)plVar10[1];
          if (iVar3 == 2) {
            iVar3 = FUN_ffffff80083c48b8(lVar11,*param_4,uVar8,&local_48,lVar5);
          }
          else if (iVar3 == 3) {
            local_40[0] = 2;
            local_18 = 0;
            uStack_8 = 0;
            local_38 = uVar8;
            local_10 = lVar5;
            iVar3 = FUN_ffffff80083c4688(lVar11,*param_4,local_40);
            local_48 = local_30;
          }
          else {
            if (iVar3 == 1) {
              FUN_ffffff8008151e68(lVar5);
              return -0x1e;
            }
            iVar3 = FUN_ffffff80083c4530(lVar11,*param_4,uVar8,&local_48,lVar5);
          }
          if (iVar3 == -0x1c && lVar12 != 0) goto LAB_ffffff80083ca468;
          if (iVar3 != 0) break;
          uVar9 = uVar9 - local_48;
          lVar12 = lVar12 + local_48;
          param_2 = param_2 + local_48;
          *param_4 = *param_4 + local_48;
          if (uVar9 == 0) {
LAB_ffffff80083ca468:
            FUN_ffffff8008151e68(lVar5);
            return lVar12;
          }
        }
        lVar12 = (long)iVar3;
        goto LAB_ffffff80083ca468;
      }
      lVar12 = -0xc;
    }
  }
  else {
    lVar12 = -0x1c;
  }
  return lVar12;
}


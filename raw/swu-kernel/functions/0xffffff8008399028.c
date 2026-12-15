// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008399028
// address: 0xffffff8008399028
// body: available
// range: 0xffffff8008399028-0xffffff800839921b inclusive
// range: 0xffffff8008399220-0xffffff8008399263 inclusive
// range: 0xffffff8008399268-0xffffff80083992bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008399028
                (long param_1,uint param_2,uint param_3,ulong param_4,ulong param_5,long *param_6)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined4 local_c;
  long local_8;
  
  FUN_ffffff8008014090();
  local_8 = *param_6;
  if ((param_5 != 0 && local_8 < 0) != (param_5 == 0)) {
    return 0xffffffffffffffea;
  }
  lVar9 = FUN_ffffff8008150d68(param_5,0x24000c0);
  if (lVar9 == 0) {
    return 0xfffffffffffffff4;
  }
  if (*(int *)(param_1 + 0x118) == 0) {
    iVar8 = FUN_ffffff800827cb48(0,0,&DAT_ffffff8008790070,*(undefined4 *)(param_1 + 0x158));
    *(int *)(param_1 + 0x110) = iVar8;
    iVar6 = (int)*(undefined8 *)(param_1 + 0x70) * 2;
    *(int *)(param_1 + 0x114) = iVar6;
    *(int *)(param_1 + 0x118) = iVar6 + 3 + iVar8;
  }
  uVar7 = param_2;
  if (param_2 == 0) {
    uVar7 = FUN_ffffff8008398de8(param_1,0,*param_6,&local_8);
  }
  if (param_3 < uVar7) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    do {
      cVar5 = FUN_ffffff8008393970(param_1,uVar7);
      if (((cVar5 != '\0') || (cVar5 = FUN_ffffff80083938e0(param_1,uVar7), cVar5 != '\0')) &&
         (cVar5 = FUN_ffffff8008393d80(param_1,uVar7), cVar5 == '\0')) {
        if (*param_6 <= local_8) {
          if (param_5 < *(uint *)(param_1 + 0x118) + uVar11) break;
          FUN_ffffff800827cb48
                    (lVar9 + uVar11,param_5 - uVar11,s____x__ffffff80087baa40,
                     *(undefined4 *)(param_1 + 0x110),uVar7 - param_2);
          lVar1 = (*(int *)(param_1 + 0x110) + 2) + uVar11;
          iVar6 = FUN_ffffff8008393ba8(param_1,uVar7,&local_c);
          if (iVar6 == 0) {
            FUN_ffffff800827cb48
                      (lVar9 + lVar1,param_5 - lVar1,&DAT_ffffff80087baa48,
                       *(undefined4 *)(param_1 + 0x114),local_c);
          }
          else {
            FUN_ffffff8008270600(lVar9 + lVar1,0x58,*(undefined4 *)(param_1 + 0x114));
          }
          lVar1 = lVar1 + *(long *)(param_1 + 0x70) * 2;
          uVar11 = lVar1 + 1;
          *(undefined1 *)(lVar9 + lVar1) = 10;
        }
        local_8 = (ulong)*(uint *)(param_1 + 0x118) + local_8;
      }
      uVar7 = uVar7 + *(int *)(param_1 + 0x1d4);
    } while (uVar7 <= param_3);
  }
  lVar1 = sp_el0;
  bVar4 = CARRY8(param_4,uVar11);
  uVar2 = param_4 + uVar11;
  uVar3 = 0;
  if (!bVar4 || uVar2 == 0) {
    uVar3 = *(ulong *)(lVar1 + 8);
  }
  if (bVar4) {
    uVar2 = 0xffffffffffffffff;
  }
  uVar10 = uVar11;
  if (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar4) || uVar2 == uVar3 + !bVar4) {
    uVar10 = FUN_ffffff800826fd00(param_4,lVar9,uVar11);
  }
  if (uVar10 == 0) {
    *param_6 = *param_6 + uVar11;
  }
  else {
    uVar11 = 0xfffffffffffffff2;
  }
  FUN_ffffff8008151e68(lVar9);
  return uVar11;
}


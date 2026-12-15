// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008320e10
// address: 0xffffff8008320e10
// body: available
// range: 0xffffff8008320e10-0xffffff8008320fab inclusive
// range: 0xffffff8008320fb0-0xffffff8008320fcb inclusive
// range: 0xffffff8008320fd0-0xffffff8008321033 inclusive
// range: 0xffffff8008321038-0xffffff800832104b inclusive
// range: 0xffffff8008321050-0xffffff800832106b inclusive
// range: 0xffffff8008321070-0xffffff80083210e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff8008320e10(undefined8 param_1,int param_2,ulong param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  
  lVar12 = sp_el0;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(_DAT_ffffff8008acd028 + 0x12);
  puVar3 = _DAT_ffffff8008acd028;
  bVar4 = 0xffffffffffffffaf < param_3;
  uVar6 = param_3 + 0x50;
  uVar1 = 0;
  if (!bVar4 || uVar6 == 0) {
    uVar1 = *(ulong *)(lVar12 + 8);
  }
  if (bVar4) {
    uVar6 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar6,~uVar1) || CARRY8(uVar6 + ~uVar1,(ulong)bVar4)) && uVar6 != uVar1 + !bVar4) {
    lVar8 = 0;
    lVar5 = 0x50;
  }
  else {
    lVar5 = FUN_ffffff800826f680(_DAT_ffffff8008acd028,param_3,0x50);
    puVar10 = _DAT_ffffff8008acd028;
    if (lVar5 == 0) {
      *(int *)(_DAT_ffffff8008acd028 + 0x18) = param_2;
      if (param_2 == 0x5601) {
        FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,puVar10 + 10);
        FUN_ffffff8008680900(_DAT_ffffff8008acd028 + 0xe);
        if (*(int *)((long)_DAT_ffffff8008acd028 + 0xc4) == 0) {
          uVar9 = _DAT_ffffff8008acd028[9];
          uVar11 = (ulong)*(uint *)(_DAT_ffffff8008acd028 + 8);
          bVar4 = CARRY8(uVar9,uVar11);
          uVar6 = uVar9 + uVar11;
          uVar1 = 0;
          if (!bVar4 || uVar6 == 0) {
            uVar1 = *(ulong *)(lVar12 + 8);
          }
          if (bVar4) {
            uVar6 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar6,~uVar1) && !CARRY8(uVar6 + ~uVar1,(ulong)bVar4) ||
              uVar6 == uVar1 + !bVar4) {
            uVar11 = FUN_ffffff800826fd00
                               (uVar9,_DAT_ffffff8008acd028[0x17] +
                                      (ulong)*(uint *)((long)_DAT_ffffff8008acd028 + 0x44));
          }
          if (uVar11 == 0) {
            lVar12 = 0;
            puVar10 = _DAT_ffffff8008acd028;
          }
          else {
            lVar12 = -0xe;
            FUN_ffffff80080fcfec(&DAT_ffffff80087b1558,0xfffffff2);
            puVar10 = _DAT_ffffff8008acd028;
          }
        }
        else {
          lVar12 = (long)*(int *)((long)_DAT_ffffff8008acd028 + 0xc4);
          puVar10 = _DAT_ffffff8008acd028;
        }
      }
      else if (param_2 == 0x5602) {
        uVar9 = puVar10[9];
        uVar11 = (ulong)*(uint *)(puVar10 + 8);
        lVar5 = puVar10[0x17];
        bVar4 = CARRY8(uVar9,uVar11);
        uVar6 = uVar9 + uVar11;
        uVar1 = 0;
        if (!bVar4 || uVar6 == 0) {
          uVar1 = *(ulong *)(lVar12 + 8);
        }
        if (bVar4) {
          uVar6 = 0xffffffffffffffff;
        }
        uVar7 = uVar11;
        puVar3 = _DAT_ffffff8008acd028;
        if (!CARRY8(uVar6,~uVar1) && !CARRY8(uVar6 + ~uVar1,(ulong)bVar4) || uVar6 == uVar1 + !bVar4
           ) {
          uVar7 = FUN_ffffff800826f680(lVar5,uVar9,uVar11);
          puVar3 = _DAT_ffffff8008acd028;
        }
        _DAT_ffffff8008acd028 = puVar3;
        if (uVar7 == 0) {
          lVar12 = FUN_ffffff8008278568(0xffffff8008acd030,puVar3);
          uVar2 = *(undefined4 *)((long)puVar3 + 0x44);
          uVar6 = puVar3[0x17];
          *(undefined4 *)(lVar12 + 0x40) = *(undefined4 *)(puVar3 + 8);
          *(undefined4 *)(lVar12 + 0x44) = uVar2;
          if ((uVar6 >> 0x26 & 1) == 0) {
            _DAT_ffffff8008acd078 = uVar6 - DAT_ffffff80087f04c0;
          }
          else {
            _DAT_ffffff8008acd078 = (uVar6 & 0x3fffffffff) + DAT_ffffff80087f04b0;
          }
          FUN_ffffff800803bec0(4,DAT_ffffff80089bd8f0,puVar3 + 10);
          FUN_ffffff8008680900(_DAT_ffffff8008acd028 + 0xe);
          lVar12 = (long)*(int *)((long)_DAT_ffffff8008acd028 + 0xc4);
          puVar10 = _DAT_ffffff8008acd028;
        }
        else {
          lVar12 = -0xe;
          FUN_ffffff8008270600(lVar5 + (uVar11 - uVar7),0,uVar7);
          FUN_ffffff80080fcfec(&DAT_ffffff80087b1570,0xfffffff2);
          puVar10 = _DAT_ffffff8008acd028;
        }
      }
      else {
        lVar12 = 0;
        FUN_ffffff80080fcfec(&DAT_ffffff80087b1590,param_2);
        puVar10 = _DAT_ffffff8008acd028;
      }
      goto LAB_ffffff8008320e8c;
    }
    lVar8 = 0x50 - lVar5;
  }
  puVar10 = _DAT_ffffff8008acd028;
  lVar12 = -0xe;
  FUN_ffffff8008270600((long)puVar3 + lVar8,0,lVar5);
LAB_ffffff8008320e8c:
  FUN_ffffff8008270600(puVar10[0x17],0,0x1000);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  puVar10[3] = 0;
  *(undefined4 *)(puVar10 + 0x18) = 0xffffffff;
  puVar10[4] = 0;
  puVar10[5] = 0;
  puVar10[6] = 0;
  puVar10[7] = 0;
  puVar10[8] = 0;
  puVar10[9] = 0;
  FUN_ffffff8008681908(puVar10 + 0x12);
  return lVar12;
}


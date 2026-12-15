// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800855ef58
// address: 0xffffff800855ef58
// body: available
// range: 0xffffff800855ef58-0xffffff800855f093 inclusive
// range: 0xffffff800855f098-0xffffff800855f0cb inclusive
// range: 0xffffff800855f0d0-0xffffff800855f0f3 inclusive
// range: 0xffffff800855f0f8-0xffffff800855f11b inclusive
// range: 0xffffff800855f120-0xffffff800855f16b inclusive
// range: 0xffffff800855f170-0xffffff800855f1af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff800855ef58
          (long param_1,undefined8 param_2,int param_3,int *param_4,uint param_5,code *param_6)

{
  ulong uVar1;
  int *piVar2;
  long lVar3;
  bool bVar4;
  undefined2 uVar5;
  int iVar6;
  undefined8 uVar7;
  
  FUN_ffffff8008014090();
  if (param_5 < 4) {
    uVar7 = 0xffffffea;
  }
  else {
    lVar3 = sp_el0;
    bVar4 = (int *)0xfffffffffffffffb < param_4;
    piVar2 = param_4 + 1;
    uVar1 = 0;
    if (!bVar4 || piVar2 == (int *)0x0) {
      uVar1 = *(ulong *)(lVar3 + 8);
    }
    if (bVar4) {
      piVar2 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar2,~uVar1) && !CARRY8((long)piVar2 + ~uVar1,(ulong)bVar4) ||
        piVar2 == (int *)(uVar1 + !bVar4)) {
      if (((ulong)param_4 & (*(ulong *)(lVar3 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_4 = (int *)0x0;
      }
      iVar6 = *param_4;
      bVar4 = iVar6 != 0;
      if (param_3 == 0xb) {
        if (*(char *)(param_1 + 0x370) != '\0') {
          uVar5 = 8;
          if (!bVar4 || 7 < iVar6) {
            if (0xffff < iVar6) {
              iVar6 = 0xffff;
            }
            uVar5 = (undefined2)iVar6;
          }
          *(undefined2 *)(param_1 + 0x36e) = uVar5;
          *(byte *)(param_1 + 0x370) = *(byte *)(param_1 + 0x370) | 4;
          return 0;
        }
      }
      else if (param_3 < 0xc) {
        if (param_3 == 1) {
          if (iVar6 == 0) {
            *(undefined4 *)(param_1 + 0x364) = 0;
            FUN_ffffff80084c5920(param_1,0);
            (*param_6)(param_1);
            FUN_ffffff80084c63a8(param_1);
            return 0;
          }
          *(undefined4 *)(param_1 + 0x364) = 1;
          return 0;
        }
        if ((param_3 == 10) && (*(char *)(param_1 + 0x370) != '\0')) {
          uVar5 = 8;
          if (!bVar4 || 7 < iVar6) {
            if (0xffff < iVar6) {
              iVar6 = 0xffff;
            }
            uVar5 = (undefined2)iVar6;
          }
          *(undefined2 *)(param_1 + 0x36c) = uVar5;
          *(byte *)(param_1 + 0x370) = *(byte *)(param_1 + 0x370) | 2;
          return 0;
        }
      }
      else {
        if (param_3 == 0x65) {
          *(byte *)(param_1 + 0x369) = *(byte *)(param_1 + 0x369) & 0xfe | bVar4;
          return 0;
        }
        if (param_3 == 0x66) {
          *(byte *)(param_1 + 0x369) =
               *(byte *)(param_1 + 0x369) & 0xfc | *(byte *)(param_1 + 0x369) & 1 | bVar4 << 1;
          return 0;
        }
        if ((param_3 == 100) && (-1 < iVar6)) {
          if (iVar6 < 3) {
            *(code **)(param_1 + 0x378) = FUN_ffffff800858c1c8;
          }
          else if (iVar6 != 3) {
            return 0xffffffa4;
          }
          *(char *)(param_1 + 0x368) = (char)iVar6;
          FUN_ffffff800855ef00();
          return 0;
        }
      }
      return 0xffffffa4;
    }
    uVar7 = 0xfffffff2;
  }
  return uVar7;
}


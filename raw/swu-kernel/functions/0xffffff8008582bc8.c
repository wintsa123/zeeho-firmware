// 功能：功能未能确认；可见对 SUB81、Hint_Prefetch 的调用。
// rea decompile_all
// name: FUN_ffffff8008582bc8
// address: 0xffffff8008582bc8
// body: available
// range: 0xffffff8008582bc8-0xffffff8008582cfb inclusive
// range: 0xffffff8008582d00-0xffffff8008582d23 inclusive
// range: 0xffffff8008582d28-0xffffff8008582d47 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008582bc8(undefined4 *param_1,undefined8 param_2,ulong param_3,uint *param_4)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined2 local_38;
  undefined2 local_36;
  int local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  FUN_ffffff80084c5920(param_1,0);
  uVar8 = local_8;
  local_18 = CONCAT62(2,*(undefined2 *)(param_1 + 0xae));
  local_8._7_1_ = SUB81(uVar8,7);
  local_8._0_7_ =
       CONCAT16(*(undefined1 *)((long)param_1 + 0x149),
                CONCAT24(*(undefined2 *)(param_1 + 3),(undefined4)local_8));
  local_28 = CONCAT44(local_28._4_4_,param_1[1]);
  local_18 = CONCAT44(*param_1,(undefined4)local_18);
  FUN_ffffff80084c63a8(param_1);
  if (local_8._6_1_ == '\x06' || local_8._6_1_ == -0x7c) {
    if (*param_4 < 0x10) {
      uVar8 = 0xffffffea;
    }
    else {
      lVar6 = FUN_ffffff8008519d30(*(undefined8 *)(param_1 + 0xc),&DAT_ffffff80087048c8,&local_28);
      if (lVar6 == 0) {
        uVar8 = 0xfffffffe;
      }
      else {
        local_38 = 2;
        local_30 = 0;
        piVar7 = (int *)(lVar6 - ((ulong)*(byte *)(lVar6 + 0x37) * 0x38 + 0x10));
        local_36 = (undefined2)piVar7[0x11];
        local_34 = piVar7[0xd];
        if (piVar7 != (int *)0x0) {
          Hint_Prefetch(piVar7,2,0,1);
          do {
            iVar3 = *piVar7;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar7,0x10);
            if (bVar5) {
              *piVar7 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar3 + -1 == 0) {
            FUN_ffffff8008515508();
          }
        }
        lVar6 = sp_el0;
        bVar5 = 0xffffffffffffffef < param_3;
        uVar1 = param_3 + 0x10;
        uVar2 = 0;
        if (!bVar5 || uVar1 == 0) {
          uVar2 = *(ulong *)(lVar6 + 8);
        }
        if (bVar5) {
          uVar1 = 0xffffffffffffffff;
        }
        if ((!CARRY8(uVar1,~uVar2) && !CARRY8(uVar1 + ~uVar2,(ulong)bVar5) ||
             uVar1 == uVar2 + !bVar5) &&
           (lVar6 = FUN_ffffff800826fd00(param_3,&local_38,0x10), lVar6 == 0)) {
          return 0;
        }
        uVar8 = 0xfffffff2;
      }
    }
  }
  else {
    uVar8 = 0xffffffa4;
  }
  return uVar8;
}


// 功能：功能未能确认；可见将 0xfffffff0 写入 _DAT_ffffff8008ad0088 的操作。
// rea decompile_all
// name: FUN_ffffff80083853d8
// address: 0xffffff80083853d8
// body: available
// range: 0xffffff80083853d8-0xffffff80083854c3 inclusive
// range: 0xffffff80083854c8-0xffffff8008385503 inclusive
// range: 0xffffff8008385508-0xffffff800838552b inclusive
// range: 0xffffff8008385530-0xffffff8008385563 inclusive
// range: 0xffffff8008385568-0xffffff80083855a3 inclusive
// range: 0xffffff80083855a8-0xffffff8008385663 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80083853d8(long param_1,int param_2,undefined1 param_3)

{
  char cVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined1 local_1;
  
  FUN_ffffff8008014090();
  local_1 = param_3;
  FUN_ffffff80083705d8(param_1,&local_1,FUN_ffffff8008384708);
  if (_DAT_ffffff8008ad0088 == 0) {
    cVar1 = FUN_ffffff80083896e0();
    if (cVar1 != '\0') {
      _DAT_ffffff8008ad0088 = 0xfffffff0;
      FUN_ffffff800806e848(param_1 + 200);
      return 0;
    }
    if (((*(byte *)(param_1 + 0xf0) >> 1 & 1) == 0) && ((*(byte *)(param_1 + 0xad) & 1) == 0)) {
      lVar3 = *(long *)(param_1 + 0x1c8);
      if (lVar3 == 0) {
        if ((*(long *)(param_1 + 0x58) == 0) ||
           (lVar3 = *(long *)(*(long *)(param_1 + 0x58) + 0x28), lVar3 == 0)) {
          if ((*(long *)(param_1 + 0x280) == 0) ||
             (lVar3 = *(long *)(*(long *)(param_1 + 0x280) + 0x70), lVar3 == 0)) {
            if ((*(long *)(param_1 + 0x88) == 0) ||
               (lVar3 = *(long *)(*(long *)(param_1 + 0x88) + 0x80), lVar3 == 0)) {
              pcVar4 = (char *)0x0;
              goto LAB_ffffff800838547c;
            }
            if (param_2 == 2) {
              lVar3 = *(long *)(lVar3 + 0x70);
              pcVar4 = s_noirq_bus_ffffff80087b9570;
            }
            else {
              if (param_2 != 0x10) {
                pcVar4 = s_noirq_bus_ffffff80087b9570;
                goto LAB_ffffff800838547c;
              }
              lVar3 = *(long *)(lVar3 + 0x78);
              pcVar4 = s_noirq_bus_ffffff80087b9570;
            }
          }
          else if (param_2 == 2) {
            lVar3 = *(long *)(lVar3 + 0x70);
            pcVar4 = s_noirq_class_ffffff80087b9560;
          }
          else {
            if (param_2 != 0x10) {
              pcVar4 = s_noirq_class_ffffff80087b9560;
              goto LAB_ffffff800838547c;
            }
            lVar3 = *(long *)(lVar3 + 0x78);
            pcVar4 = s_noirq_class_ffffff80087b9560;
          }
        }
        else if (param_2 == 2) {
          lVar3 = *(long *)(lVar3 + 0x70);
          pcVar4 = s_noirq_type_ffffff80087b9550;
        }
        else {
          if (param_2 != 0x10) {
            pcVar4 = s_noirq_type_ffffff80087b9550;
            goto LAB_ffffff800838547c;
          }
          lVar3 = *(long *)(lVar3 + 0x78);
          pcVar4 = s_noirq_type_ffffff80087b9550;
        }
joined_r0xffffff8008385634:
        if (lVar3 == 0) goto LAB_ffffff800838547c;
      }
      else {
        if (param_2 == 2) {
          lVar3 = *(long *)(lVar3 + 0x70);
          pcVar4 = s_noirq_power_domain_ffffff80087b9538;
          if (lVar3 != 0) goto LAB_ffffff80083854a8;
        }
        else {
          if (param_2 == 0x10) {
            lVar3 = *(long *)(lVar3 + 0x78);
            pcVar4 = s_noirq_power_domain_ffffff80087b9538;
            goto joined_r0xffffff8008385634;
          }
          pcVar4 = s_noirq_power_domain_ffffff80087b9538;
        }
LAB_ffffff800838547c:
        if ((*(long *)(param_1 + 0x90) == 0) ||
           (lVar3 = *(long *)(*(long *)(param_1 + 0x90) + 0x68), lVar3 == 0)) {
          lVar3 = 0;
        }
        else if (param_2 == 2) {
          lVar3 = *(long *)(lVar3 + 0x70);
          pcVar4 = s_noirq_driver_ffffff80087b9580;
        }
        else if (param_2 == 0x10) {
          lVar3 = *(long *)(lVar3 + 0x78);
          pcVar4 = s_noirq_driver_ffffff80087b9580;
        }
        else {
          lVar3 = 0;
          pcVar4 = s_noirq_driver_ffffff80087b9580;
        }
      }
LAB_ffffff80083854a8:
      iVar2 = FUN_ffffff8008384930(lVar3,param_1,param_2,pcVar4);
      if (iVar2 == 0) {
        *(byte *)(param_1 + 0xac) = *(byte *)(param_1 + 0xac) | 0x10;
      }
      else {
        _DAT_ffffff8008ad0088 = iVar2;
      }
      goto LAB_ffffff8008385424;
    }
  }
  iVar2 = 0;
LAB_ffffff8008385424:
  FUN_ffffff800806e848(param_1 + 200);
  return iVar2;
}


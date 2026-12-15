// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800886ea9c
// address: 0xffffff800886ea9c
// body: available
// range: 0xffffff800886ea9c-0xffffff800886ece7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff800886ea9c(long param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  
  lVar3 = param_1 + 0x20;
  if (param_1 == 0) {
    lVar3 = 0;
  }
  lVar3 = FUN_ffffff8008083928(lVar3,1,1,0,&DAT_ffffff80089d3700,0);
  if (lVar3 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a6a08);
    iVar2 = -0xc;
  }
  else {
    iVar2 = FUN_ffffff8008082590
                      (lVar3,1,2,s_sunxi_nmi_ffffff80087a6a40,FUN_ffffff8008080a68,0x1c00,0);
    if (iVar2 == 0) {
      iVar2 = FUN_ffffff8008471c58(param_1,0);
      if (iVar2 == 0) {
        iVar2 = -0x16;
        FUN_ffffff80080fcfec(&DAT_ffffff80087a6a90);
      }
      else {
        lVar4 = FUN_ffffff8008082768(lVar3,0);
        if (param_1 == 0) {
          pcVar6 = s_<no_node>_ffffff800878b5b0;
        }
        else {
          pcVar6 = *(char **)(param_1 + 0x18);
        }
        uVar5 = FUN_ffffff80084712e0(param_1,0,pcVar6);
        *(ulong *)(lVar4 + 8) = uVar5;
        if (uVar5 < 0xfffffffffffff001) {
          *(undefined4 *)(lVar4 + 0x1d0) = 0xc;
          *(code **)(lVar4 + 0xb8) = FUN_ffffff8008082210;
          *(code **)(lVar4 + 200) = FUN_ffffff8008082170;
          *(code **)(lVar4 + 0xd0) = FUN_ffffff80080822b0;
          *(code **)(lVar4 + 0xe8) = FUN_ffffff800829aef8;
          *(undefined8 *)(lVar4 + 0x188) = 0x42;
          *(ulong *)(lVar4 + 0x1a8) = (ulong)param_2[1];
          *(ulong *)(lVar4 + 0x1a0) = (ulong)param_2[2];
          uVar1 = *param_2;
          *(code **)(lVar4 + 0x228) = FUN_ffffff8008082170;
          *(ulong *)(lVar4 + 0x1b8) = (ulong)uVar1;
          *(undefined4 *)(lVar4 + 0x330) = 3;
          *(undefined8 *)(lVar4 + 0x1e8) = *(undefined8 *)(lVar4 + 0x88);
          *(code **)(lVar4 + 0x210) = FUN_ffffff80080822b0;
          *(code **)(lVar4 + 0x218) = FUN_ffffff8008082210;
          *(code **)(lVar4 + 0x248) = FUN_ffffff800829aef8;
          *(ulong *)(lVar4 + 0x308) = (ulong)param_2[1];
          *(ulong *)(lVar4 + 0x300) = (ulong)param_2[2];
          uVar1 = *param_2;
          *(code **)(lVar4 + 0x328) = FUN_ffffff80080808c0;
          *(ulong *)(lVar4 + 0x318) = (ulong)uVar1;
          if (*(code **)(lVar4 + 0x18) == (code *)0x0) {
            DataSynchronizationBarrier(3,2,0);
            *(undefined4 *)(*(long *)(lVar4 + 8) + (long)(int)param_2[2]) = 0;
          }
          else {
            (**(code **)(lVar4 + 0x18))(0,uVar5 + (long)(int)param_2[2]);
          }
          if (*(code **)(lVar4 + 0x18) == (code *)0x0) {
            DataSynchronizationBarrier(3,2,0);
            *(undefined4 *)(*(long *)(lVar4 + 8) + (long)(int)param_2[1]) = 1;
          }
          else {
            (**(code **)(lVar4 + 0x18))(1,*(long *)(lVar4 + 8) + (long)(int)param_2[1]);
          }
          FUN_ffffff80080810f8(iVar2,FUN_ffffff800829ae38,lVar3);
          return 0;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087a6ab8);
        iVar2 = *(int *)(lVar4 + 8);
      }
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087a6a50);
    }
    FUN_ffffff8008083ab8(lVar3);
  }
  return iVar2;
}


// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff800886e7b8
// address: 0xffffff800886e7b8
// body: available
// range: 0xffffff800886e7b8-0xffffff800886e9e7 inclusive
// range: 0xffffff800886e9f4-0xffffff800886ea57 inclusive
// range: 0xffffff800886ea64-0xffffff800886ea9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800886e7b8(long param_1)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  ulong uVar9;
  char *pcVar10;
  undefined4 local_4;
  
  lVar5 = param_1 + 0x20;
  if (param_1 == 0) {
    lVar5 = 0;
  }
  lVar5 = FUN_ffffff8008083928(lVar5,1,1,0,&DAT_ffffff80089d3700,0);
  if (lVar5 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087a68e0);
    iVar3 = -0xc;
  }
  else {
    iVar3 = FUN_ffffff8008082590
                      (lVar5,1,2,s_sunxi_8i_nmi_ffffff80087a6918,FUN_ffffff8008080a68,0x1c00,0);
    if (iVar3 == 0) {
      iVar3 = FUN_ffffff8008471c58(param_1,0);
      if (iVar3 == 0) {
        iVar3 = -0x16;
        FUN_ffffff80080fcfec(&DAT_ffffff80087a6968);
      }
      else {
        lVar6 = FUN_ffffff8008082768(lVar5,0);
        if (param_1 == 0) {
          pcVar10 = s_<no_node>_ffffff800878b5b0;
        }
        else {
          pcVar10 = *(char **)(param_1 + 0x18);
        }
        uVar7 = FUN_ffffff80084712e0(param_1,0,pcVar10);
        *(ulong *)(lVar6 + 8) = uVar7;
        if (uVar7 < 0xfffffffffffff001) {
          *(undefined4 *)(lVar6 + 0x1d0) = 0xc;
          *(code **)(lVar6 + 0x328) = FUN_ffffff80080808c0;
          *(code **)(lVar6 + 0xe8) = FUN_ffffff800829aca8;
          *(code **)(lVar6 + 0x248) = FUN_ffffff800829aca8;
          uVar2 = DAT_ffffff80089f1a28;
          uVar9 = (ulong)DAT_ffffff80089f1a24;
          *(code **)(lVar6 + 200) = FUN_ffffff8008082170;
          *(code **)(lVar6 + 0xd0) = FUN_ffffff80080822b0;
          *(code **)(lVar6 + 0x228) = FUN_ffffff8008082170;
          *(ulong *)(lVar6 + 0x1a0) = (ulong)uVar2;
          *(ulong *)(lVar6 + 0x1a8) = uVar9;
          *(ulong *)(lVar6 + 0x308) = uVar9;
          uVar9 = (ulong)DAT_ffffff80089f1a20;
          *(code **)(lVar6 + 0xb8) = FUN_ffffff8008082210;
          *(ulong *)(lVar6 + 0x1b8) = uVar9;
          *(ulong *)(lVar6 + 0x318) = uVar9;
          *(code **)(lVar6 + 0x218) = FUN_ffffff8008082210;
          *(ulong *)(lVar6 + 0x300) = (ulong)uVar2;
          *(undefined8 *)(lVar6 + 0x188) = 0x52;
          *(code **)(lVar6 + 0x210) = FUN_ffffff80080822b0;
          *(undefined4 *)(lVar6 + 0x330) = 3;
          *(undefined8 *)(lVar6 + 0x1e8) = *(undefined8 *)(lVar6 + 0x88);
          if (*(code **)(lVar6 + 0x18) == (code *)0x0) {
            DataSynchronizationBarrier(3,2,0);
            *(undefined4 *)(*(long *)(lVar6 + 8) + (long)(int)uVar2) = 0;
          }
          else {
            (**(code **)(lVar6 + 0x18))(0,uVar7 + (long)(int)uVar2);
          }
          if (*(code **)(lVar6 + 0x18) == (code *)0x0) {
            DataSynchronizationBarrier(3,2,0);
            *(undefined4 *)(*(long *)(lVar6 + 8) + (long)(int)DAT_ffffff80089f1a24) = 1;
          }
          else {
            (**(code **)(lVar6 + 0x18))(1,*(long *)(lVar6 + 8) + (long)(int)DAT_ffffff80089f1a24);
          }
          iVar4 = FUN_ffffff800846bb20(param_1,s_pad_control_v1_ffffff80087a69b8,&local_4,1,0);
          if (-1 < iVar4) {
            uVar1 = 0xe8000000000f07;
            if ((_DAT_ffffff8008a9f4a8 & 0x10000) == 0) {
              uVar1 = 0xe8000000000707;
            }
            puVar8 = (uint *)FUN_ffffff800801ab98(local_4,4,uVar1);
            *puVar8 = *puVar8 & 0xfffffffe;
            FUN_ffffff800801abe8();
          }
          _DAT_ffffff8008abdc40 = &DAT_ffffff80089f1a20;
          _DAT_ffffff8008abdc38 = lVar6;
          FUN_ffffff8008375be8(&DAT_ffffff80089f1a30);
          FUN_ffffff80080810f8(iVar3,FUN_ffffff800829abe8,lVar5);
          return 0;
        }
        FUN_ffffff80080fcfec(&DAT_ffffff80087a6990);
        iVar3 = *(int *)(lVar6 + 8);
      }
    }
    else {
      FUN_ffffff80080fcfec(&DAT_ffffff80087a6928);
    }
    FUN_ffffff8008083ab8(lVar5);
  }
  return iVar3;
}


// 功能：功能未能确认；检查 bVar6 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80085c5688
// address: 0xffffff80085c5688
// body: available
// range: 0xffffff80085c5688-0xffffff80085c57c3 inclusive
// range: 0xffffff80085c57c8-0xffffff80085c589b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085c5688
               (long param_1,uint param_2,char param_3,undefined1 param_4,int param_5,uint param_6)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  byte bVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined4 local_4;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683c80(0xffffff8008adb9d8);
  lVar5 = (long)(int)(param_2 & 0xff) * 8;
  if ((*(long *)(lVar5 + -0x7ff7524620) == 0) ||
     (lVar5 = *(long *)(lVar5 + -0x7ff7524620) + -0x68, lVar5 == 0)) {
LAB_ffffff80085c579c:
    FUN_ffffff8008684100(0xffffff8008adb9d8);
    return;
  }
  lVar1 = *(long *)(param_1 + 200) + 8;
  lVar2 = *(long *)(param_1 + 200) + 0x18;
  uVar8 = *(undefined8 *)(*(long *)(param_1 + 0x20) + 0x498);
  uVar3 = (param_6 & 0xff00ff00) >> 8 | (param_6 & 0xff00ff) << 8;
LAB_ffffff80085c571c:
  lVar5 = FUN_ffffff80085c38a8
                    (uVar8,lVar5,(short)param_2,lVar1,lVar2,*(undefined4 *)(param_1 + 0x28));
  if (lVar5 != 0) {
    do {
      lVar9 = 0;
      if ((1 << (ulong)(*(byte *)(lVar5 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
        lVar9 = *(long *)(lVar5 + 0x2a8);
      }
      if (((*(byte *)(lVar9 + 0x46) & 1) == 0) && (*(char *)(lVar5 + 0x12) != '\x01')) {
LAB_ffffff80085c5770:
        lVar5 = *(long *)(lVar5 + 0x68);
      }
      else {
        uVar4 = FUN_ffffff80085c6228(param_3,param_4,&local_4);
        if (param_3 == '\x02') {
          FUN_ffffff80085b6590(param_1,lVar5,param_6);
          bVar6 = *(byte *)(lVar9 + 0x46);
          uVar4 = (uint)((bVar6 & 0x38) == 0x10);
        }
        else {
          if (param_3 == -0x77) {
            FUN_ffffff80085b6a60(param_1,lVar5);
            goto LAB_ffffff80085c5770;
          }
          bVar6 = *(byte *)(lVar9 + 0x46);
        }
        if ((bVar6 & 1) != 0) {
          lVar7 = *(long *)(param_1 + 200);
          if ((*(byte *)(lVar5 + 0x2d0) >> 3 & 1) == 0) {
            lVar7 = lVar7 + param_5;
          }
          FUN_ffffff80085d3b90(lVar5,param_1,local_4,0,uVar3 >> 0x10 | uVar3 << 0x10,lVar7);
          bVar6 = *(byte *)(lVar9 + 0x46);
        }
        if (uVar4 == 0 && (bVar6 & 1) == 0) goto LAB_ffffff80085c5770;
        *(undefined4 *)(lVar5 + 0x1ac) = local_4;
        (**(code **)(lVar5 + 0x278))(lVar5);
        lVar5 = *(long *)(lVar5 + 0x68);
      }
      if (lVar5 == 0) goto LAB_ffffff80085c5860;
      lVar5 = FUN_ffffff80085c38a8
                        (uVar8,lVar5 + -0x68,(short)param_2,lVar1,lVar2,
                         *(undefined4 *)(param_1 + 0x28));
      if (lVar5 == 0) break;
    } while( true );
  }
  goto LAB_ffffff80085c579c;
LAB_ffffff80085c5860:
  lVar5 = 0;
  goto LAB_ffffff80085c571c;
}


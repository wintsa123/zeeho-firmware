// 功能：功能未能确认；可见将 3 写入 _DAT_ffffff8008aaaef0 的操作。
// rea decompile_all
// name: FUN_ffffff8008085df0
// address: 0xffffff8008085df0
// body: available
// range: 0xffffff8008085df0-0xffffff8008085ebb inclusive
// range: 0xffffff8008085ec0-0xffffff8008085f43 inclusive
// range: 0xffffff8008085f48-0xffffff8008085fd3 inclusive
// range: 0xffffff8008085fd8-0xffffff8008086113 inclusive
// range: 0xffffff8008086118-0xffffff8008086153 inclusive
// range: 0xffffff8008086158-0xffffff80080861b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008085df0(undefined8 param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  uint uVar9;
  undefined *puVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  uVar11 = *param_2;
  uVar5 = 0;
  iVar3 = (int)uVar11;
  if (iVar3 <= DAT_ffffff80089d3238) {
    if (iVar3 == DAT_ffffff80089d3238) {
      uVar5 = FUN_ffffff8008004d10(param_1,_DAT_ffffff8008aaaef0);
    }
    else {
      if (iVar3 == 0) {
        _DAT_ffffff8008aaaef0 = 3;
        if (DAT_ffffff80089d3238 < 1000) {
          iVar3 = 0xb;
        }
        else {
          iVar3 = 1000;
          iVar1 = 4;
          do {
            _DAT_ffffff8008aaaef0 = iVar1;
            iVar3 = iVar3 * 10;
            iVar1 = _DAT_ffffff8008aaaef0 + 1;
          } while (_DAT_ffffff8008aaaef0 < 10 && iVar3 <= DAT_ffffff80089d3238);
          iVar3 = _DAT_ffffff8008aaaef0 + 8;
        }
        iVar1 = -1;
        FUN_ffffff8008184a18(param_1,&DAT_ffffff800878b6d0,iVar3,&DAT_ffffff800879ae00);
        while (iVar1 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar1 + 1)),
              iVar1 < DAT_ffffff80089bda00) {
          FUN_ffffff8008184a18(param_1,s_CPU__8d_ffffff800878b6d8,iVar1);
        }
        uVar5 = FUN_ffffff8008183af8(param_1,10);
      }
      FUN_ffffff800807c000(uVar5);
      lVar6 = FUN_ffffff800807b958(uVar11 & 0xffffffff);
      if (lVar6 != 0) {
        iVar3 = -1;
        uVar9 = 0;
        uVar5 = FUN_ffffff8008683c10();
        while (iVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar3 + 1)),
              iVar3 < DAT_ffffff80089bda00) {
          uVar2 = FUN_ffffff800807c418(uVar11 & 0xffffffff,iVar3);
          uVar9 = uVar9 | uVar2;
        }
        puVar10 = *(undefined **)(lVar6 + 0x68);
        if ((puVar10 == (undefined *)0x0 || puVar10 == &DAT_ffffff80089d3400) && (uVar9 == 0)) {
          FUN_ffffff8008684008(lVar6 + 0x9c,uVar5);
        }
        else {
          iVar3 = -1;
          FUN_ffffff8008184a18
                    (param_1,s___d__ffffff800878b6e0,_DAT_ffffff8008aaaef0,uVar11 & 0xffffffff);
          while (iVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(iVar3 + 1)),
                iVar3 < DAT_ffffff80089bda00) {
            uVar4 = FUN_ffffff800807c418(uVar11 & 0xffffffff,iVar3);
            FUN_ffffff8008184a18(param_1,s__10u_ffffff8008784708,uVar4);
          }
          lVar7 = *(long *)(lVar6 + 0x38);
          if (lVar7 == 0) {
            FUN_ffffff8008184a18(param_1,&DAT_ffffff800878b6e8,&LAB_ffffff800878b6f0);
          }
          else if (*(code **)(lVar7 + 0xb8) == (code *)0x0) {
            if (*(long *)(lVar7 + 8) == 0) {
              FUN_ffffff8008184a18(param_1,&DAT_ffffff800878b6e8,s_security__ffffff80087da560 + 8);
            }
            else {
              FUN_ffffff8008184a18(param_1,&DAT_ffffff800878b6e8);
            }
          }
          else {
            (**(code **)(lVar7 + 0xb8))(lVar6 + 0x20,param_1);
          }
          if (*(long *)(lVar6 + 0x40) != 0) {
            FUN_ffffff8008184a18
                      (param_1,&DAT_ffffff800878b6f8,_DAT_ffffff8008aaaef0,
                       *(undefined4 *)(lVar6 + 0x28));
          }
          if ((**(uint **)(lVar6 + 0x30) >> 0xd & 1) == 0) {
            pcVar8 = &LAB_ffffff800878b6c8;
          }
          else {
            pcVar8 = s_Level_ffffff800878b6c0;
          }
          FUN_ffffff8008184a18(param_1,s___8s_ffffff800878b700,pcVar8);
          if (*(long *)(lVar6 + 0x160) != 0) {
            FUN_ffffff8008184a18(param_1,s____8s_ffffff800878b708);
          }
          if (puVar10 != (undefined *)0x0) {
            FUN_ffffff8008184a18
                      (param_1,s_0x_016lx_0x_08x__s_ffffff80087b61d0 + 0x10,
                       *(undefined8 *)(puVar10 + 0x50));
            for (lVar7 = *(long *)(puVar10 + 0x18); lVar7 != 0; lVar7 = *(long *)(lVar7 + 0x18)) {
              FUN_ffffff8008184a18(param_1,&DAT_ffffff800878b710,*(undefined8 *)(lVar7 + 0x50));
            }
          }
          FUN_ffffff8008183af8(param_1,10);
          FUN_ffffff8008684008(lVar6 + 0x9c,uVar5);
        }
      }
      FUN_ffffff800807c028();
      uVar5 = 0;
    }
  }
  return uVar5;
}


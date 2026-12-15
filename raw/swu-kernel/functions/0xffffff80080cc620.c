// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80080cc620
// address: 0xffffff80080cc620
// body: available
// range: 0xffffff80080cc620-0xffffff80080cc83b inclusive
// range: 0xffffff80080cc840-0xffffff80080cc873 inclusive
// range: 0xffffff80080cc878-0xffffff80080cc8a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_ffffff80080cc620(undefined8 param_1,long param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *******local_10;
  undefined8 *******local_8;
  
  uVar3 = ctr_el0;
  uVar6 = 0x1df;
  if ((uVar3 >> 0x18 & 0xf) != 0) {
    uVar6 = (long)(4 << (ulong)((uint)(uVar3 >> 0x18) & 0xf)) + 0x15f;
  }
  uVar3 = ctr_el0;
  uVar7 = uVar3 >> 0x18 & 0xf;
  uVar3 = uVar6 & 0xffffffffffffff80;
  if ((int)uVar7 != 0) {
    uVar3 = -(long)(4 << uVar7) & uVar6;
  }
  puVar4 = (undefined4 *)FUN_ffffff8008150d68(uVar3,0x24080c0);
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined4 **)(puVar4 + 0x36) = puVar4 + 0x36;
    *(undefined8 *)(puVar4 + 0x34) = 0xfffffffe0;
    *(undefined2 *)(puVar4 + 4) = 0;
    *(undefined2 *)((long)puVar4 + 0x12) = 0;
    *(undefined2 *)(puVar4 + 5) = 0;
    *(undefined2 *)((long)puVar4 + 0x16) = 0;
    *puVar4 = param_3;
    *(undefined8 *)(puVar4 + 2) = param_1;
    *(undefined4 **)(puVar4 + 0x38) = puVar4 + 0x36;
    *(code **)(puVar4 + 0x3a) = FUN_ffffff80080cc470;
    puVar4[0x3c] = 0;
    FUN_ffffff800806d8e8(puVar4 + 0x3e,s__x_>wait_ffffff8008786bc8,&DAT_ffffff8008aae4f0);
    *(undefined8 *)(puVar4 + 0x44) = 0;
    *(code **)(puVar4 + 0x48) = FUN_ffffff80080cc128;
    FUN_ffffff800806d8e8
              (puVar4 + 0x4a,s__cpu_buffer_>irq_work_waiters_ffffff800878e950,&DAT_ffffff8008aae4f0)
    ;
    FUN_ffffff800806d8e8
              (puVar4 + 0x50,s__cpu_buffer_>irq_work_full_waite_ffffff800878e970,
               &DAT_ffffff8008aae4f0);
    uVar3 = ctr_el0;
    uVar6 = 0xb7;
    if ((uVar3 >> 0x18 & 0xf) != 0) {
      uVar6 = (long)(4 << (ulong)((uint)(uVar3 >> 0x18) & 0xf)) + 0x37;
    }
    uVar3 = ctr_el0;
    uVar7 = uVar3 >> 0x18 & 0xf;
    uVar3 = uVar6 & 0xffffffffffffff80;
    if ((int)uVar7 != 0) {
      uVar3 = -(long)(4 << uVar7) & uVar6;
    }
    lVar5 = FUN_ffffff8008150d68(uVar3,0x24080c0);
    if (lVar5 != 0) {
      *(long *)(puVar4 + 0x12) = lVar5;
      uVar6 = FUN_ffffff8008108e18(0x24000c0,0,&DAT_ffffff8008a86a00,0);
      if (uVar6 != 0) {
        uVar6 = (uVar6 & 0xffffffff) << 6 | 0xffffffc000000000;
        local_10 = &local_10;
        *(ulong *)(lVar5 + 0x30) = uVar6;
        *(undefined8 *)(uVar6 + 8) = 0;
        lVar5 = *(long *)(puVar4 + 0x12);
        *(long *)lVar5 = lVar5;
        *(long *)(lVar5 + 8) = lVar5;
        *(undefined4 **)(puVar4 + 0x30) = puVar4 + 0x30;
        *(undefined4 **)(puVar4 + 0x32) = puVar4 + 0x30;
        local_8 = local_10;
        if (param_2 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(0x800,0xffffff80080cc874);
          (*pcVar1)();
        }
        iVar2 = FUN_ffffff80080cc4a0(param_2);
        if (iVar2 == 0) {
          *(undefined8 ********)(puVar4 + 10) = local_10;
          local_10[1] = local_8;
          *local_8 = local_10;
          *(long *)(puVar4 + 6) = param_2;
          local_10 = (undefined8 *******)&DAT_dead000000000100;
          local_8 = (undefined8 *******)&DAT_dead000000000200;
          FUN_ffffff80080cb180(puVar4);
          lVar5 = *(long *)(puVar4 + 10);
          *(long *)(puVar4 + 0xc) = lVar5;
          *(long *)(puVar4 + 0xe) = lVar5;
          *(long *)(puVar4 + 0x10) = lVar5;
          if (lVar5 == 0) {
            return puVar4;
          }
          **(ulong **)(lVar5 + 8) = **(ulong **)(lVar5 + 8) & 0xfffffffffffffffd | 1;
          return puVar4;
        }
      }
      lVar5 = *(long *)(puVar4 + 0x12);
      FUN_ffffff8008107a28(*(undefined8 *)(lVar5 + 0x30),0);
      FUN_ffffff8008151e68(lVar5);
    }
    FUN_ffffff8008151e68(puVar4);
  }
  return (undefined4 *)0x0;
}


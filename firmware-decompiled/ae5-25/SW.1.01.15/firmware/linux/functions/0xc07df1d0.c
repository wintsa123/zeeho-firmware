// 功能：从 0xc07df1d8 取 0xc0836044 并把该地址写入自身，然后跳回 r9。
// 名称：vfp_testing_entry
// 地址：0xc07df1d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfp_testing_entry(void)

{
  code *UNRECOVERED_JUMPTABLE;

  *(undefined4 *)_VFP_arch_address = _VFP_arch_address;
                    /* WARNING: Could not recover jumptable at 0xc07df1d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

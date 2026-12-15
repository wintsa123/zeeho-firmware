// 功能：文件定位入口 vfs_llseek：检查 FMODE_LSEEK，取 f_op->llseek（缺省 no_llseek）并尾调用执行
// 名称：vfs_llseek
// 地址：0xc0491930
// 组件：Linux
// 反编译器：Ghidra 12.2

void vfs_llseek(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;

  if (*(int *)(param_1 + 0x20) << 0x1d < 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(param_1 + 0x14) + 4);
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = no_llseek + 1;
    }
  }
  else {
    UNRECOVERED_JUMPTABLE = no_llseek + 1;
  }
                    /* WARNING: Could not recover jumptable at 0xc049195a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

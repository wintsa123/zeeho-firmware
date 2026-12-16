// 功能：把全局 CFS 剩余运行时配额分发到各子 cfs_rq：遍历限流链表按权重与配额上限分配 runtime_remaining，更新 expires 供后续周期使用。
// 名称：distribute_cfs_runtime
// 地址：0xc0437ef4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 distribute_cfs_runtime(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)(param_1 + 0x90);
  piVar2 = (int *)*piVar1;
  if (piVar1 == piVar2) {
    param_3 = 0;
    param_4 = 0;
  }
  else {
    while (param_3 != 0 || param_4 != 0) {
      piVar2 = (int *)*piVar2;
      if (piVar1 == piVar2) {
        return 0;
      }
    }
  }
  return CONCAT44(param_4,param_3);
}

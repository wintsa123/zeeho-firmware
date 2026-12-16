// 功能：keyring 的 assoc_array 比较回调：比较两个 key 的类型名和描述串（长度+memcmp），相同返回真。
// 名称：keyring_compare_object
// 地址：0xc05005e0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool keyring_compare_object(uint param_1,int *param_2)

{
  int iVar1;

  param_1 = param_1 & 0xfffffffc;
  if ((*(int *)(param_1 + 0x48) == *param_2) && (*(size_t *)(param_1 + 0x50) == param_2[2])) {
    iVar1 = memcmp(*(void **)(param_1 + 0x4c),(void *)param_2[1],*(size_t *)(param_1 + 0x50));
    return iVar1 == 0;
  }
  return false;
}

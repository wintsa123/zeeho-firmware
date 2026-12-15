// 功能：keyring 搜索辅助：校验搜索凭据权限与 keyring 有效性，用 search_nested_keyrings 搜索目标 keyring 并处理返回的 key 引用/错误码，超时或无效返回相应错误。
// 名称：keyring_search_aux
// 地址：0xc0500abc
// 组件：Linux
// 反编译器：Ghidra 12.2

int keyring_search_aux(uint param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;

  *(byte *)(param_2 + 0x2c) = (byte)param_1 & 1;
  *(undefined4 *)(param_2 + 0x24) = 0xc05006a1;
  *(undefined4 *)(param_2 + 0x30) = 0xfffffff5;
  if (*(undefined **)((param_1 & 0xfffffffe) + 0x48) == &DAT_c081a888) {
    if ((*(int *)(param_2 + 0x20) << 0x1c < 0) ||
       (iVar2 = key_task_permission(param_1,*(undefined4 *)(param_2 + 0xc),8), -1 < iVar2)) {
      current_kernel_time64(auStack_20);
      *(undefined4 *)(param_2 + 0x34) = auStack_20[0];
      *(undefined4 *)(param_2 + 0x38) = uStack_18;
      iVar2 = search_nested_keyrings(param_1 & 0xfffffffe,param_2);
      if (iVar2 != 0) {
        piVar3 = (int *)(*(uint *)(param_2 + 0x30) & 0xfffffffe);
        HintPreloadData(piVar3);
        do {
          ExclusiveAccess(piVar3);
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = *piVar3 + 1;
      }
      return *(int *)(param_2 + 0x30);
    }
  }
  else {
    iVar2 = -0x14;
  }
  return iVar2;
}

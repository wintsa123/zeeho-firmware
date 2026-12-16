// 功能：统计用户 argv/envp 指针数组的项数：逐项 get_user_arg_ptr 读取并校验地址，超过 INT_MAX 报 -E2BIG，校验访问权限与信号，必要时 _cond_resched
// 名称：count.constprop.0
// 地址：0xc0496c00
// 组件：Linux
// 反编译器：Ghidra 12.2

int count_constprop_0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_90 [128];

  iVar3 = 0;
  if (param_1 != 0) {
    iVar3 = 0;
    while (uVar1 = get_user_arg_ptr(param_1,iVar3), uVar1 != 0) {
      if (0xfffff000 < uVar1) {
        return -0xe;
      }
      bVar4 = iVar3 == 0x7fffffff;
      iVar3 = iVar3 + 1;
      if (bVar4) {
        return -7;
      }
      iVar2 = *(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc);
      if ((**(int **)(iVar2 + 4) << 0x1f < 0) && (*(int *)(iVar2 + 0x360) << 0x17 < 0)) {
        return -0x202;
      }
      _cond_resched();
    }
  }
  return iVar3;
}

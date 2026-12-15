// 功能：提交工作队列属性变更：持 wq 锁遍历新 pwq 数组并 link_pwq 挂入队列，同时替换旧 pwq 引用，使新属性生效。
// 名称：apply_wqattrs_commit
// 地址：0xc042aad0
// 组件：Linux
// 反编译器：Ghidra 12.2

void apply_wqattrs_commit(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  mutex_lock(*param_1 + 0x10);
  puVar1 = (undefined4 *)param_1[1];
  puVar2 = *(undefined4 **)(*param_1 + 0x50);
  *puVar2 = *puVar1;
  puVar2[1] = puVar1[1];
  *(undefined1 *)(puVar2 + 2) = *(undefined1 *)(puVar1 + 2);
  iVar5 = param_1[5];
  iVar4 = *param_1;
  link_pwq(iVar5);
  iVar3 = *(int *)(iVar4 + 0x88);
  *(int *)(iVar4 + 0x88) = iVar5;
  param_1[5] = iVar3;
  link_pwq(param_1[4]);
  iVar3 = *(int *)(*param_1 + 0x54);
  *(int *)(*param_1 + 0x54) = param_1[4];
  param_1[4] = iVar3;
  mutex_unlock(*param_1 + 0x10);
  return;
}

// 功能：mounts seq_file 迭代器的 next：调用 seq_list_next 推进 mount 链表节点，并同步 proc_mounts 中缓存的命名空间/位置信息。
// 名称：m_next
// 地址：0xc04a569c
// 组件：Linux
// 反编译器：Ghidra 12.2

void m_next(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x48);
  iVar1 = seq_list_next(param_2,*piVar2 + 0x14,param_3,param_4,param_4);
  piVar2[4] = iVar1;
  iVar1 = param_3[1];
  piVar2[8] = *param_3;
  piVar2[9] = iVar1;
  return;
}

// 功能：缩短Trie节点前缀：把节点的prefixlen调整为与父节点的公共前缀长度，并更新suffix计数，供节点收缩/删除时使用。
// 名称：node_pull_suffix
// 地址：0xc067f134
// 组件：Linux
// 反编译器：Ghidra 12.2

void node_pull_suffix(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (uint)*(byte *)(param_1 + 6);
  uVar1 = (uint)*(byte *)(param_1 + 4);
  if (*(byte *)(param_1 + 4) < param_2) {
    uVar1 = param_2;
  }
  if (uVar1 < uVar3) {
    do {
      uVar1 = update_suffix(param_1);
      if (uVar1 == uVar3) {
        return;
      }
      param_1 = *(int *)(param_1 + -4);
      uVar3 = (uint)*(byte *)(param_1 + 6);
      uVar2 = (uint)*(byte *)(param_1 + 4);
      if (*(byte *)(param_1 + 4) < uVar1) {
        uVar2 = uVar1;
      }
    } while ((uVar2 & 0xff) < uVar3);
  }
  return;
}

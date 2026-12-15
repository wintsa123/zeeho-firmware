// 功能：查找资源树中的下一个节点：优先子资源，否则回溯父节点找下一个兄弟。
// 名称：next_resource.part.0
// 地址：0xc0421c7c
// 组件：Linux
// 反编译器：Ghidra 12.2

void next_resource_part_0(int param_1)

{
  do {
    if (*(int *)(param_1 + 0x18) != 0) {
      return;
    }
    param_1 = *(int *)(param_1 + 0x14);
  } while (param_1 != 0);
  return;
}

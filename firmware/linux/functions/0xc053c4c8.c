// 功能：查询 percpu_ida 的全局空闲标签数组/位图规模，按字段 0xc 计算并返回空闲容量信息。
// 名称：percpu_ida_free_tags
// 地址：0xc053c4c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 percpu_ida_free_tags(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
  }
  else {
    uVar1 = **(undefined4 **)(param_1 + 0xc);
  }
  return uVar1;
}

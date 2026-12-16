// 功能：比较两个异常表条目的指令地址，供表排序使用
// 名称：cmp_ex
// 地址：0xc052e624
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cmp_ex(uint *param_1,uint *param_2)

{
  undefined4 uVar1;

  if (*param_2 < *param_1) {
    return 1;
  }
  if (*param_1 < *param_2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

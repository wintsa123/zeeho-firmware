// 功能：在排序后的异常表中二分查找给定指令地址对应条目
// 名称：search_extable
// 地址：0xc052e6b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int search_extable(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;

  if (param_2 < param_1) {
    return 0;
  }
  do {
    iVar1 = (int)(param_2 - param_1) >> 4;
    uVar2 = *(uint *)(param_1 + iVar1 * 8);
    iVar1 = param_1 + iVar1 * 8;
    if (uVar2 < param_3) {
      param_1 = iVar1 + 8;
    }
    else {
      param_2 = iVar1 - 8;
      if (uVar2 == param_3) {
        return iVar1;
      }
    }
  } while (param_1 <= param_2);
  return 0;
}

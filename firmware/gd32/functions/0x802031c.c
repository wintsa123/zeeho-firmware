// 功能：从位图读取指定标志并归一为 0 或 1，空指针返回 0。
// 名称：FUN_0802031c
// 地址：0x802031c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0802031c(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return 0;
  }
  return (int)(uint)*(byte *)(param_1 + ((param_2 & 0x7ff) >> 3)) >> (param_2 & 7) & 1;
}

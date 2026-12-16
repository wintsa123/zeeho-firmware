// 功能：把前 4 个参数依次写入0x9c007890 的位 0–11、0x9c007894 的位 0–11、0x9c007898 的位 0–11、0x9c00789c 的位 0–11，保留各字其余位。
// 名称：FUN_00f22854
// 地址：0xf22854
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22854(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;

  iVar1 = DAT_00f22890;
  *(uint *)(DAT_00f22890 + 0x890) = *(uint *)(DAT_00f22890 + 0x890) & 0xfffff000 | param_1 & 0xfff;
  *(uint *)(iVar1 + 0x894) = *(uint *)(iVar1 + 0x894) & 0xfffff000 | param_2 & 0xfff;
  *(uint *)(iVar1 + 0x898) = *(uint *)(iVar1 + 0x898) & 0xfffff000 | param_3 & 0xfff;
  *(uint *)(iVar1 + 0x89c) = *(uint *)(iVar1 + 0x89c) & 0xfffff000 | param_4 & 0xfff;
  return;
}

// 功能：把前 2 个参数依次写入0x9c007900 的位 9–11、0x9c007900 的位 12–14，保留各字其余位。
// 名称：FUN_00f22c64
// 地址：0xf22c64
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22c64(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = DAT_00f22c84;
  *(uint *)(DAT_00f22c84 + 0x900) =
       *(uint *)(DAT_00f22c84 + 0x900) & 0xfffff1ff | (param_1 & 7) << 9;
  *(uint *)(iVar1 + 0x900) = *(uint *)(iVar1 + 0x900) & 0xffff8fff | (param_2 & 7) << 0xc;
  return;
}

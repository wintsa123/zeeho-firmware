// 功能：把前 2 个参数依次写入0x9c007884 的位 3、0x9c007884 的位 4，保留各字其余位。
// 名称：FUN_00f22538
// 地址：0xf22538
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f22538(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = DAT_00f22558;
  *(uint *)(DAT_00f22558 + 0x884) =
       *(uint *)(DAT_00f22558 + 0x884) & 0xfffffff7 | (param_1 & 1) << 3;
  *(uint *)(iVar1 + 0x884) = *(uint *)(iVar1 + 0x884) & 0xffffffef | (param_2 & 1) << 4;
  return;
}

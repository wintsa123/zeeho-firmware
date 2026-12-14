// 功能：把前 2 个参数依次写入0x9c007aa0 的位 0–7、0x9c007aa0 的位 8–15，保留各字其余位。
// 名称：FUN_00f23f18
// 地址：0xf23f18
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f23f18(uint param_1,uint param_2)

{
  int iVar1;

  iVar1 = DAT_00f23f38;
  *(uint *)(DAT_00f23f38 + 0xaa0) = *(uint *)(DAT_00f23f38 + 0xaa0) & 0xffffff00 | param_1 & 0xff;
  *(uint *)(iVar1 + 0xaa0) = *(uint *)(iVar1 + 0xaa0) & 0xffff00ff | (param_2 & 0xff) << 8;
  return;
}

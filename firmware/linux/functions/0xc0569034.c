// 功能：/dev/random 读入口：调用 _random_read_part_0 完成读取。
// 名称：random_read
// 地址：0xc0569034
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 random_read(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    return 0;
  }
  uVar1 = _random_read_part_0(*(uint *)(param_1 + 0x1c) & 0x800);
  return uVar1;
}

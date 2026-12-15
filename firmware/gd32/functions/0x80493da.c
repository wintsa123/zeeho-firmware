// 功能：读取第 8 项备份寄存器，返回暂存半字，当前正文未见读取状态检查。
// 名称：FUN_080493da
// 地址：0x80493da
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined2 FUN_080493da(void)

{
  undefined2 local_a [3];

  FUN_0803d080(8,local_a);
  return local_a[0];
}

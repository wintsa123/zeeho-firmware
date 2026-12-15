// 功能：信号 0x30（属性 0x21709603）的取数回调，返回缓冲区 0x200069c4 和长度 8 字节。
// 名称：FUN_08028970
// 地址：0x8028970
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08028970(undefined4 *param_1)

{
  *param_1 = &DAT_200069c4;
  return 8;
}

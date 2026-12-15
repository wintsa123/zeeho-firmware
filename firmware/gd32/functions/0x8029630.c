// 功能：信号 0xd（属性 0x21700033）的取数回调，返回缓冲区 0x20005f8c 和长度 4 字节。
// 名称：FUN_08029630
// 地址：0x8029630
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_08029630(undefined4 *param_1)

{
  _DAT_20005f8c = (uint)CONCAT11(DAT_20007aad,DAT_20007aac);
  *param_1 = &DAT_20005f8c;
  return 4;
}

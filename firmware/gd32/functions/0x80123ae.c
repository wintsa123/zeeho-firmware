// 功能：将 *param_1 & 0xfffff7ff | param_2 写入 *param_1。
// 名称：FUN_080123ae
// 地址：0x80123ae
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080123ae(uint *param_1,uint param_2)

{
  *param_1 = *param_1 & 0xfffff7ff | param_2;
  return;
}

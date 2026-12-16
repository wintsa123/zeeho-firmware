// 功能：图形驱动内核接口从内核对象 +0x18 关联结构的 +0x104 字段取得设置值。
// 名称：gckKERNEL_QuerySettings
// 地址：0xc056b148
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckKERNEL_QuerySettings(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x104);
  return 0;
}

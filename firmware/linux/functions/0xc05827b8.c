// 功能：拆解已启动的 component master：调用 master ops 的 unbind、释放 devres 组并清除启动标志。
// 名称：take_down_master.part.0
// 地址：0xc05827b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void take_down_master_part_0(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0xc) + 4))(*(undefined4 *)(param_1 + 0x10));
  devres_release_group(*(undefined4 *)(param_1 + 0x10),0);
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}

// 功能：图形设备接口清理关联资源并销毁对象。
// 名称：gckGALDEVICE_Destroy
// 地址：0xc056aacc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckGALDEVICE_Destroy(int param_1)

{
  if (param_1 == 0) {
    return 0;
  }
  gckGALDEVICE_Destroy_part_0();
  return 0;
}

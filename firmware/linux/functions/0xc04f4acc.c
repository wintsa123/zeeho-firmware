// 功能：对象解链入口：对象非空且带删除标志（*param_1 位 0x40）时调用 yaffs_unlink_worker 处理解链，否则返回 0。
// 名称：yaffs_unlink_obj
// 地址：0xc04f4acc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_unlink_obj(byte *param_1)

{
  undefined4 uVar1;

  if ((param_1 == (byte *)0x0) || (-1 < (int)((uint)*param_1 << 0x1a))) {
    return 0;
  }
  uVar1 = yaffs_unlink_worker();
  return uVar1;
}

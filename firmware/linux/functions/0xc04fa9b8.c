// 功能：yaffs_verify_obj 入口封装：对象指针有效且未标记删除时转到 yaffs_verify_obj.part.0 执行完整校验。
// 名称：yaffs_verify_obj
// 地址：0xc04fa9b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_verify_obj(int param_1)

{
  if ((param_1 == 0) || ((int)((uint)*(byte *)(param_1 + 1) << 0x1d) < 0)) {
    return;
  }
  yaffs_verify_obj_part_0();
  return;
}

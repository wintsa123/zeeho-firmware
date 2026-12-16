// 功能：从对象头结构读取 64 位文件大小：高 32 位为 0xffffffff 时只取低 32 位作大小，否则拼接高/低 32 位，并按需做端序转换。
// 名称：yaffs_oh_to_size
// 地址：0xc04f562c
// 组件：Linux
// 反编译器：Ghidra 12.2

ulonglong yaffs_oh_to_size(undefined4 param_1,int param_2,int param_3)

{
  uint uStack_10;
  uint uStack_c;

  uStack_c = *(uint *)(param_2 + 0x1f0);
  uStack_10 = *(uint *)(param_2 + 0x124);
  if (uStack_c == 0xffffffff) {
    uStack_c = uStack_10;
    if (param_3 != 0) {
      yaffs_do_endian_u32(param_1,&uStack_c);
    }
    return (ulonglong)uStack_c;
  }
  if (param_3 != 0) {
    yaffs_do_endian_u32(param_1,&uStack_10);
    yaffs_do_endian_u32(param_1,&uStack_c);
  }
  return CONCAT44(uStack_c,uStack_10);
}

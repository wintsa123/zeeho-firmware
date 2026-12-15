// 功能：删除对象扩展属性：把属性名装入 nval 操作结构并以“删除模式”调用 yaffs_update_oh 重写对象头，写回成功返回 0，否则返回 -ENOMEM/错误码 0xffffffe4。
// 名称：yaffs_remove_xattrib
// 地址：0xc04f3898
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_remove_xattrib(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  uStack_20 = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0xffffffe4;
  uStack_1c = param_2;
  iVar1 = yaffs_update_oh(param_1,0,0,0,0,&uStack_20);
  if (iVar1 < 1) {
    uStack_c = 0xffffffe4;
  }
  return uStack_c;
}

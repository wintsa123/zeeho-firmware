// 功能：创建硬链接：若给定目标是硬链接则先取其等价对象并加载详情，然后以 type 4 调用 yaffs_create_obj 创建链接对象，成功返回等价对象。
// 名称：yaffs_link_obj
// 地址：0xc04f497c
// 组件：Linux
// 反编译器：Ghidra 12.2

int yaffs_link_obj(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if ((param_3 != 0) && (*(int *)(param_3 + 100) == 4)) {
    param_3 = *(int *)(param_3 + 0x68);
    yaffs_check_obj_details_loaded(param_3,param_2,param_2);
  }
  iVar1 = yaffs_create_obj(4,param_1,param_2,0,0,0,param_3,0,0);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_3;
  }
  return iVar2;
}

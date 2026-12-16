// 功能：overlay mknod：拦截字符设备且 rdev 为 0 的非法请求（-EPERM），其余转入 ovl_create_object 创建对应类型节点。
// 名称：ovl_mknod
// 地址：0xc04eb6a8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_mknod(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_3 & 0xf000) == 0x2000 && param_4 == 0) {
    return 0xffffffff;
  }
  uVar1 = ovl_create_object(param_2,param_3,param_4,0);
  return uVar1;
}

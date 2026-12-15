// 功能：按路径设置 xattr：user_path_at_empty 解析路径，mnt_want_write 取得写许可后调用 setxattr 设置属性，遇 -ENOENT 时置 LOOKUP_REVAL 重试一次
// 名称：path_setxattr
// 地址：0xc04a94c4
// 组件：Linux
// 反编译器：Ghidra 12.2

int path_setxattr(undefined4 param_1,char *param_2,void *param_3,size_t param_4,int param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_30;
  char *pcStack_2c;

  while( true ) {
    iVar2 = user_path_at_empty(0xffffff9c,param_1,param_6,&uStack_30,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = mnt_want_write(uStack_30);
    if (iVar2 == 0) {
      iVar2 = setxattr(pcStack_2c,param_2,param_3,param_4,param_5);
      mnt_drop_write(uStack_30);
    }
    path_put(&uStack_30);
    if (iVar2 != -0x74) break;
    uVar1 = param_6 & 0x20;
    param_6 = param_6 | 0x20;
    if (uVar1 != 0) {
      return -0x74;
    }
  }
  return iVar2;
}

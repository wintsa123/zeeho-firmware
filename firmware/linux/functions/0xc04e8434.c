// 功能：在控制文件系统添加连接入口：递增根目录链接数，按连接号创建目录并向其中添加 waiting、abort、max_background、congestion_threshold 四个控制文件，失败时调用 fuse_ctl_remove_conn 清理并返回 ENOMEM。
// 名称：fuse_ctl_add_conn
// 地址：0xc04e8434
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 fuse_ctl_add_conn(int param_1)

{
  int iVar1;
  int iVar2;
  char acStack_38 [32];

  if (_DAT_c0845d54 == 0) {
    return 0;
  }
  iVar2 = *(int *)(_DAT_c0845d54 + 0x40);
  inc_nlink(*(undefined4 *)(iVar2 + 0x28));
  sprintf(acStack_38,"%u",*(uint *)(param_1 + 0x200));
  iVar2 = fuse_ctl_add_dentry(iVar2,param_1,acStack_38,0x4140,2,&DAT_c06d3040,&DAT_c06d30c0);
  if ((((iVar2 == 0) ||
       (iVar1 = fuse_ctl_add_dentry(iVar2,param_1,"waiting",0x8100,1,0,&DAT_c06db2c8), iVar1 == 0))
      || (iVar1 = fuse_ctl_add_dentry(iVar2,param_1,"abort",0x8080,1,0,&DAT_c06db340), iVar1 == 0))
     || ((iVar1 = fuse_ctl_add_dentry(iVar2,param_1,"max_background",0x8180,1,0,&DAT_c06db3b8),
         iVar1 == 0 ||
         (iVar2 = fuse_ctl_add_dentry(iVar2,param_1,"congestion_threshold",0x8180,1,0,&DAT_c06db430)
         , iVar2 == 0)))) {
    fuse_ctl_remove_conn(param_1);
    return 0xfffffff4;
  }
  return 0;
}
